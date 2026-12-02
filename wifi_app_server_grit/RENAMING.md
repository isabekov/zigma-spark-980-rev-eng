# wifi_app_server_grit: naming the decompiled code

Ghidra leaves generic names in its output: `FUN_000170b4`, `DAT_00049c44`, `iVar3`,
`param_1`, `acStack_90`, `LAB_0001634e`. This document records the names that replaced
them in `src/decompiled/` and `include/decomp_*.h`, how they were inferred, and the data
layouts that the work uncovered.

## Summary

| | Count |
|---|---|
| `FUN_` helpers named | 20 |
| `DAT_` / `LAB_` globals named | 200 |
| Function-local renames (parameters, locals, stack buffers, goto labels) | 1,701 across all 281 functions |
| Globals left with `DAT_` names | 4 (`0x2b66f`, `0x3f5ac`, `0x3f630`, `0x49e0c`): no code references them |

The renaming does not change the program. A clean build gives 0 warnings, `make verify`
passes, and the stripped binary is byte-identical to the one built before renaming
(MD5 `5db3dbcf9a8ccfc87f20a7e39b4cd5ae`). The program has still never been run.

## How names were chosen

- **Log messages** name most things directly: `"restart wifi fault check timer"`,
  `"cpu power save enter"`, `"init send_json.mutex error"`.
- **JSON keys** name what is stored where: `"forbidden_zone_x"`, `"planning_rect_x"`,
  `"VoicePackVersion"`.
- **Format strings** name struct fields in order. For example
  `"state:%d battery:%d area:%d time:%d errno:%d fan:%d water:%d ..."` gives the layout of
  the 100-byte robot status block.
- **Use** names the rest: what is passed to `fopen`, `semop`, `msgsnd`, `send_packet`.

Where Ghidra reuses one register for two values, the name says both
(`counter_or_gpio`, `ret_or_fifo`). These spots are rough, mainly in the big handlers
`recv_packet`, `parse_work_status` and `send_robot_state`. Registers the original reads
without setting keep a hint in their name (`status_init`, `rssi`, `r0_undefined`).

## Tooling

- `re/renames.tsv` holds every name, one per line: `SCOPE<TAB>OLD<TAB>NEW`. SCOPE is `*`
  (project-wide) or a function's original address (`0x17a50`).
- `re/apply_renames.py` applies the table. It runs as the last step of `make regen`.
  - Renames are whole-word and simultaneous within a scope.
  - It never changes text inside string or character literals. An earlier version renamed a
    local `data` inside the JSON key `"data"` as well. The stripped binary's hash caught it
    (`.rodata` grew by 0x18 bytes).
  - It renames parameters in `include/decomp_protos.h` to match each function body.
  - **It must run on fresh generator output.** It is not idempotent when a new name equals
    another old name in the same scope. In `parse_clean_policy`, `item→extend` and
    `pcVar1→item` form a swap, so a second pass also turns the new `item` into `extend`.
- `src_raw/` is a copy of `src/` as generated, before renaming (not committed).
- `re/overrides/` and `re/patches.tsv` still use the generated `DAT_`/`FUN_` names, because
  they are applied before the renaming.

## Data layouts found

These are still raw offsets or separate accessors in the code. Recovering them as C structs
would be the next step.

### Robot status block (`g_sysinfo_state`, 0x49c44, 100 bytes)

Copied whole from hoslam packet 6 in `recv_packet`, reported by `report_robot_state`.

| Offset | Field | Global |
|---|---|---|
| 0x00 | state | `g_sysinfo_state` |
| 0x04 | fan | |
| 0x08 | water | |
| 0x0c | battery | `g_sysinfo_battery` |
| 0x10 | continuous clean | |
| 0x14 | Y-type mop | |
| 0x18 | do-not-disturb mode | `g_sysinfo_dnd_mode` |
| 0x1c | obstacle crossing | |
| 0x20 | cliff detect | |
| 0x24 / 0x28 | clean area / clean time | |
| 0x2c | error number | |
| 0x30 | power-save mode (0..3) | |
| 0x34 | AFW version string (40 bytes) | |
| 0x5c / 0x60 | unknown / fan percent | |

`send_robot_state` keeps the previous block in `g_prev_robot_state` (0x4a29c), whose fields
5..8 are the Y-mop, undisturb, over-ridge and cliff settings (`g_prev_ymop_mode` ...).

### `robot_config` (0x4ab60, 68 bytes, guarded by `g_robot_config_mutex`)

| Offset | Meaning |
|---|---|
| 0 | map cleared: drop goto/zone targets on next map send |
| 4 | map config must be re-sent |
| 12 | pause flag |
| 16 (byte) | clean mode override |
| 20 | goto position (malloc'd `float[2]`) |
| 24 | zone-clean rectangles (count + 8 floats each) |
| 32 | virtual walls (count + 0x14-byte entries) |
| 40 | forbidden zones (count + 0x24-byte entries: type, 4 points) |
| 44 | selected rooms for room clean (count + 0x10-byte entries) |
| 48 | map editable flag |
| 60 / 64 | editable room count / room array (0x17c bytes per room) |

Forbidden-zone type: 1 = no mop, 2 = no clean, 3 = no clean and no mop.

### Room record (0x17c bytes)

`+0` room id, `+4` clean order, `+8` sweep count, `+0xa` mop count, `+0xc` colour,
`+0x14` forbid flags (bit 0 sweep, bit 1 mop), `+0x18` fan, `+0x19` water, `+0x1a` Y-mop,
`+0x1b` cliff, `+0x78` point count, `+0x7c` points (`float x, y` pairs). The older
"working rooms" message uses 0x114-byte records with the same id/times/order prefix.

### Map-config scratch packet (`g_map_cfg_pkt_len`, 0x49e1c, 0x400 bytes)

Reused for every message to hoslam that carries geometry: length word, count word
(`g_map_cfg_count`), then entries starting at 0x49e24. Each entry is a type byte, 3 padding
bytes and up to 4 points (`g_map_cfg_entry_x0` ... `g_map_cfg_entry_y3`). Entries are 0x24
bytes for forbidden zones, 0x14 for virtual walls and 0x10 for zone-clean rectangles and
selected rooms.

### hoslam serial packet (`send_packet`, buffer at 0x49a3c)

4-byte little-endian length, `0xAA`, length, command, data, checksum (sum of the
command and data bytes; see `packet_checksum`), sent as message type 1 to the hoslam queue.

### Shared-memory FIFO (`sys_shmfifo_create` / `_create_`)

Handle: `[0]` shmid, `[1]` shared header, `[2]` data start, `[3]` data end,
`[4]` pending release, then the semaphore set id at `[5]` (`sys_shmfifo_create`) or the
block size at `[5]` and the semaphore set id at `[6]` (`sys_shmfifo_create_`).
Shared header: size, free bytes, write offset, read offset, reserve, block size.
Records start with magic `0x55AA5AA5`, a ready flag and a length. Semaphores: 0 = mutex,
1 = free blocks, 2 = used blocks.

### Firmware `.arf` header (`arobot_arf_file_format_parse`)

12-byte ident: magic, CRC16, machine, version, header size (0x214 for v1). The v1 header adds
flags, mode, payload size and four 128-byte strings: hash, key, path, startup. The parser
strips the header in place and truncates the file to the payload.

### Saved map file (`prase_totol_map_data`)

Checksum byte at +8, map id +0x8c, resolution +0x9c, width +0xa0, height +0xa4, origin
+0xa8, show size +0xb0, charger position +0xb8, forbidden-zone offset +0xc8, virtual-wall
count +0xcc, room offset +0xd4, forbidden-zone count +0xd8, room count +0x100, grid data
from +0x10c.

### Voice player state (0x49d90)

Enable, volume level (tinymix 0x35..0x3f), volume percent, audio state, current queue item,
version string (16 bytes), UUID (36 bytes). `report_voice_config` sends the block from 0x49d90.

### Clean record state machine (`send_robot_state`)

`g_clean_record_mode/state/start/restart/area/time` (0x4a300..0x4a314) track one cleaning
run. A record (map, path, area, time, start/end time, zones, walls) is uploaded only if the
run lasted at least 60 s and had a non-zero time.

## Renamed functions

| Address | Ghidra name | New name | Module |
|---|---|---|---|
| `0x170b4` | `FUN_000170b4` | `sys_log_snapshot_to_tmp` | `sys_util.c` |
| `0x17a50` | `FUN_00017a50` | `handle_am380_debug_request` | `robot_comm.c` |
| `0x17bb4` | `FUN_00017bb4` | `handle_hoslam_log_report` | `robot_comm.c` |
| `0x17d44` | `FUN_00017d44` | `wifi_fault_check_timer_cb` | `robot_comm.c` |
| `0x17db4` | `FUN_00017db4` | `cpu_power_save_exit` | `robot_comm.c` |
| `0x17de4` | `FUN_00017de4` | `cpu_power_save_enter` | `robot_comm.c` |
| `0x17e10` | `FUN_00017e10` | `cpu_wakeup_timeout_cb` | `robot_comm.c` |
| `0x17e44` | `FUN_00017e44` | `handle_rooms_set_result` | `robot_comm.c` |
| `0x18068` | `FUN_00018068` | `report_voice_version_to_hoslam` | `robot_comm.c` |
| `0x192c8` | `FUN_000192c8` | `factory_stop_network_services` | `factory_test.c` |
| `0x1b5b4` | `FUN_0001b5b4` | `voice_audio_enable` | `voice.c` |
| `0x1b608` | `FUN_0001b608` | `voice_audio_disable` | `voice.c` |
| `0x1b640` | `FUN_0001b640` | `voice_file_filter` | `voice.c` |
| `0x1ec74` | `FUN_0001ec74` | `parse_forbidden_zone_set` | `wifi_app_recv.c` |
| `0x1fb84` | `FUN_0001fb84` | `parse_virtual_wall_set` | `wifi_app_recv.c` |
| `0x1fd80` | `FUN_0001fd80` | `parse_room_zone_save` | `wifi_app_recv.c` |
| `0x223c4` | `FUN_000223c4` | `send_json_mutex_unlock` | `wifi_app_send.c` |
| `0x2271c` | `FUN_0002271c` | `send_json_mutex_lock` | `wifi_app_send.c` |
| `0x22664` | `FUN_00022664` | `working_rooms_update_timer_cb` | `wifi_app_send.c` |
| `0x2268c` | `FUN_0002268c` | `take_zone_operation_cmd` | `wifi_app_send.c` |

## Renamed globals

| Address | Ghidra name | New name | First used in |
|---|---|---|---|
| `0x27f3e` | `DAT_00027f3e` | `s_sh_dash_c` | `sys_util.c` |
| `0x28621` | `DAT_00028621` | `g_recv_data_msg_map` | `robot_comm.c` |
| `0x29ad0` | `DAT_00029ad0` | `s_uart_test_probe` | `factory_test.c` |
| `0x2b9bc` | `LAB_0002b9bc` | `g_enum_robot_status` | `wifi_app_data.c` |
| `0x2ba44` | `LAB_0002ba44` | `g_enum_robot_pause_status` | `wifi_app_data.c` |
| `0x2bacc` | `LAB_0002bacc` | `g_enum_error_info` | `wifi_app_data.c` |
| `0x2bb74` | `DAT_0002bb74` | `g_enum_factory_test_item` | `wifi_app_data.c` |
| `0x2bc4c` | `DAT_0002bc4c` | `g_enum_factory_test_result` | `wifi_app_data.c` |
| `0x2bc64` | `DAT_0002bc64` | `g_enum_manual_control` | `wifi_app_data.c` |
| `0x2bc8c` | `DAT_0002bc8c` | `g_enum_clean_mode` | `wifi_app_data.c` |
| `0x2bcc4` | `DAT_0002bcc4` | `g_enum_start_pause` | `wifi_app_data.c` |
| `0x2bccc` | `DAT_0002bccc` | `g_enum_fan` | `wifi_app_data.c` |
| `0x2bcf4` | `DAT_0002bcf4` | `g_enum_water` | `wifi_app_data.c` |
| `0x2c1ac` | `DAT_0002c1ac` | `g_wifi_msg_dispatch_type` | `wifi_app_recv.c` |
| `0x2c1b0` | `DAT_0002c1b0` | `g_wifi_msg_dispatch_handler` | `wifi_app_recv.c` |
| `0x2d1f0` | `DAT_0002d1f0` | `g_wifi_send_dispatch_type` | `wifi_app_send.c` |
| `0x2d1f4` | `DAT_0002d1f4` | `g_wifi_send_dispatch_handler` | `wifi_app_send.c` |
| `0x3f5ec` | `DAT_0003f5ec` | `g_wifi_mode_read` | `sys_util.c` |
| `0x3f5f0` | `DAT_0003f5f0` | `g_wifi_app_msqid` | `ipc_msg.c` |
| `0x3f5f4` | `DAT_0003f5f4` | `g_map_shmid` | `ipc_msg.c` |
| `0x3f5f8` | `DAT_0003f5f8` | `g_map_semid` | `ipc_msg.c` |
| `0x3f5fc` | `DAT_0003f5fc` | `g_hoslam_msqid` | `ipc_msg.c` |
| `0x3f600` | `DAT_0003f600` | `g_upgrade_msqid` | `ipc_msg.c` |
| `0x3f604` | `DAT_0003f604` | `g_usb_log_mode` | `wifi_app_send.c` |
| `0x3f608` | `DAT_0003f608` | `g_audio_speaker_gpio` | `voice.c` |
| `0x3f60c` | `DAT_0003f60c` | `g_audio_pa_gpio` | `voice.c` |
| `0x3f61c` | `DAT_0003f61c` | `g_map_resolution` | `wifi_app_send.c` |
| `0x3f620` | `DAT_0003f620` | `g_app_requested_info` | `wifi_app_send.c` |
| `0x3f624` | `DAT_0003f624` | `g_map_config_pending` | `wifi_app_send.c` |
| `0x3f628` | `DAT_0003f628` | `g_map_file_tag` | `wifi_app_send.c` |
| `0x3f638` | `DAT_0003f638` | `g_popen_child_pids` | `sys_util.c` |
| `0x3f63c` | `DAT_0003f63c` | `g_popen_max_fds` | `sys_util.c` |
| `0x3f640` | `DAT_0003f640` | `g_popen_pid_table_size` | `sys_util.c` |
| `0x3f644` | `DAT_0003f644` | `g_fw_partition_checked` | `sys_util.c` |
| `0x3f648` | `DAT_0003f648` | `g_fw_partition_exists` | `sys_util.c` |
| `0x3f64c` | `DAT_0003f64c` | `g_proc_stat_line` | `sys_util.c` |
| `0x3f750` | `DAT_0003f750` | `g_cpu_user` | `sys_util.c` |
| `0x3f754` | `DAT_0003f754` | `g_cpu_user_hi` | `sys_util.c` |
| `0x3f758` | `DAT_0003f758` | `g_cpu_nice` | `sys_util.c` |
| `0x3f75c` | `DAT_0003f75c` | `g_cpu_nice_hi` | `sys_util.c` |
| `0x3f760` | `DAT_0003f760` | `g_cpu_system` | `sys_util.c` |
| `0x3f764` | `DAT_0003f764` | `g_cpu_system_hi` | `sys_util.c` |
| `0x3f768` | `DAT_0003f768` | `g_cpu_idle` | `sys_util.c` |
| `0x3f76c` | `DAT_0003f76c` | `g_cpu_idle_hi` | `sys_util.c` |
| `0x3f770` | `DAT_0003f770` | `g_cpu_iowait` | `sys_util.c` |
| `0x3f774` | `DAT_0003f774` | `g_cpu_iowait_hi` | `sys_util.c` |
| `0x3f778` | `DAT_0003f778` | `g_cpu_irq` | `sys_util.c` |
| `0x3f77c` | `DAT_0003f77c` | `g_cpu_irq_hi` | `sys_util.c` |
| `0x3f780` | `DAT_0003f780` | `g_cpu_softirq` | `sys_util.c` |
| `0x3f784` | `DAT_0003f784` | `g_cpu_softirq_hi` | `sys_util.c` |
| `0x3f788` | `DAT_0003f788` | `g_cpu_steal` | `sys_util.c` |
| `0x3f78c` | `DAT_0003f78c` | `g_cpu_steal_hi` | `sys_util.c` |
| `0x3f790` | `DAT_0003f790` | `g_cpu_total` | `sys_util.c` |
| `0x3f794` | `DAT_0003f794` | `g_cpu_total_hi` | `sys_util.c` |
| `0x3f798` | `DAT_0003f798` | `g_cpu_busy` | `sys_util.c` |
| `0x3f79c` | `DAT_0003f79c` | `g_cpu_busy_hi` | `sys_util.c` |
| `0x3f7a0` | `DAT_0003f7a0` | `g_cpu_prev_sample` | `sys_util.c` |
| `0x3f7b8` | `DAT_0003f7b8` | `g_cpu_prev_idle` | `sys_util.c` |
| `0x3f7bc` | `DAT_0003f7bc` | `g_cpu_prev_idle_hi` | `sys_util.c` |
| `0x3f7e0` | `DAT_0003f7e0` | `g_cpu_prev_total` | `sys_util.c` |
| `0x3f7e4` | `DAT_0003f7e4` | `g_cpu_prev_total_hi` | `sys_util.c` |
| `0x3f7f0` | `DAT_0003f7f0` | `g_wifi_driver_type` | `sys_util.c` |
| `0x3f7f4` | `DAT_0003f7f4` | `g_log_fp` | `sys_util.c` |
| `0x3f7f8` | `DAT_0003f7f8` | `g_log_line_buf` | `sys_util.c` |
| `0x3f9f8` | `DAT_0003f9f8` | `g_log_console_buf` | `sys_util.c` |
| `0x499f8` | `DAT_000499f8` | `g_wifi_fault_check_timer` | `robot_comm.c` |
| `0x499fc` | `DAT_000499fc` | `g_cpu_busy_state` | `robot_comm.c` |
| `0x49a00` | `DAT_00049a00` | `g_powersave_mode` | `robot_comm.c` |
| `0x49a04` | `DAT_00049a04` | `g_cpu_power_save` | `robot_comm.c` |
| `0x49a08` | `DAT_00049a08` | `g_cpu_wakeup_timer` | `robot_comm.c` |
| `0x49a0c` | `DAT_00049a0c` | `g_clean_finish_flag` | `robot_comm.c` |
| `0x49a0d` | `DAT_00049a0d` | `g_clean_finish_state` | `robot_comm.c` |
| `0x49a10` | `DAT_00049a10` | `g_robot_config_mutex` | `robot_comm.c` |
| `0x49a28` | `DAT_00049a28` | `g_remote_control_active` | `robot_comm.c` |
| `0x49a2c` | `DAT_00049a2c` | `g_remote_control_last_cmd` | `robot_comm.c` |
| `0x49a30` | `DAT_00049a30` | `g_remote_control_cmd` | `robot_comm.c` |
| `0x49a34` | `DAT_00049a34` | `g_remote_control_idle_ticks` | `robot_comm.c` |
| `0x49a38` | `DAT_00049a38` | `g_remote_control_timer` | `robot_comm.c` |
| `0x49a3c` | `DAT_00049a3c` | `g_hoslam_pkt_len_lo` | `robot_comm.c` |
| `0x49a3d` | `DAT_00049a3d` | `g_hoslam_pkt_len_hi` | `robot_comm.c` |
| `0x49a3e` | `DAT_00049a3e` | `g_hoslam_pkt_len_b2` | `robot_comm.c` |
| `0x49a3f` | `DAT_00049a3f` | `g_hoslam_pkt_len_b3` | `robot_comm.c` |
| `0x49a40` | `DAT_00049a40` | `g_hoslam_pkt_header` | `robot_comm.c` |
| `0x49a41` | `DAT_00049a41` | `g_hoslam_pkt_length` | `robot_comm.c` |
| `0x49a42` | `DAT_00049a42` | `g_hoslam_pkt_cmd` | `robot_comm.c` |
| `0x49a43` | `DAT_00049a43` | `g_hoslam_pkt_data` | `robot_comm.c` |
| `0x49c3c` | `DAT_00049c3c` | `g_wifi_config_in_progress` | `robot_comm.c` |
| `0x49c40` | `DAT_00049c40` | `g_wifi_fault_timer_started` | `robot_comm.c` |
| `0x49c44` | `DAT_00049c44` | `g_sysinfo_state` | `robot_comm.c` |
| `0x49c50` | `DAT_00049c50` | `g_sysinfo_battery` | `robot_comm.c` |
| `0x49c5c` | `DAT_00049c5c` | `g_sysinfo_dnd_mode` | `robot_comm.c` |
| `0x49c78` | `DAT_00049c78` | `g_default_fw_version` | `robot_comm.c` |
| `0x49ca8` | `DAT_00049ca8` | `g_fw_version` | `robot_comm.c` |
| `0x49cc8` | `DAT_00049cc8` | `g_last_robot_state` | `robot_comm.c` |
| `0x49cd0` | `DAT_00049cd0` | `g_seat_charge_pending` | `robot_comm.c` |
| `0x49cd4` | `DAT_00049cd4` | `g_ygclient_running` | `robot_comm.c` |
| `0x49cd8` | `DAT_00049cd8` | `g_sys_version_type` | `robot_comm.c` |
| `0x49cd9` | `DAT_00049cd9` | `g_sys_version` | `robot_comm.c` |
| `0x49ce1` | `DAT_00049ce1` | `g_cli_data_pkt` | `robot_comm.c` |
| `0x49ce2` | `DAT_00049ce2` | `g_cli_data_pkt_1` | `robot_comm.c` |
| `0x49ce3` | `DAT_00049ce3` | `g_cli_data_pkt_2` | `robot_comm.c` |
| `0x49ce4` | `DAT_00049ce4` | `g_cli_data_pkt_3` | `robot_comm.c` |
| `0x49ce5` | `DAT_00049ce5` | `g_cli_data_pkt_4` | `robot_comm.c` |
| `0x49ce6` | `DAT_00049ce6` | `g_cli_data_pkt_5` | `robot_comm.c` |
| `0x49ce7` | `DAT_00049ce7` | `g_cli_data_pkt_6` | `robot_comm.c` |
| `0x49ce8` | `DAT_00049ce8` | `g_cli_data_pkt_7` | `robot_comm.c` |
| `0x49ce9` | `DAT_00049ce9` | `g_cli_data_pkt_8` | `robot_comm.c` |
| `0x49cea` | `DAT_00049cea` | `g_cli_data_pkt_9` | `robot_comm.c` |
| `0x49ceb` | `DAT_00049ceb` | `g_cli_data_pkt_10` | `robot_comm.c` |
| `0x49cec` | `DAT_00049cec` | `g_cli_data_pkt_11` | `robot_comm.c` |
| `0x49cf0` | `DAT_00049cf0` | `g_upgrade_folder_valid` | `firmware_upgrade.c` |
| `0x49cf4` | `DAT_00049cf4` | `g_upgrade_folder` | `firmware_upgrade.c` |
| `0x49d74` | `DAT_00049d74` | `g_hoslam_extra_rx_shm` | `ipc_msg.c` |
| `0x49d78` | `DAT_00049d78` | `g_hoslam_extra_rx_semid` | `ipc_msg.c` |
| `0x49d7c` | `DAT_00049d7c` | `g_hoslam_extra_tx_shm` | `ipc_msg.c` |
| `0x49d80` | `DAT_00049d80` | `g_hoslam_extra_tx_semid` | `ipc_msg.c` |
| `0x49d84` | `DAT_00049d84` | `g_real_log_retry_count` | `wifi_app_send.c` |
| `0x49d88` | `DAT_00049d88` | `g_usb_log_counter` | `wifi_app_send.c` |
| `0x49d8c` | `DAT_00049d8c` | `g_usb_log_setting` | `wifi_app_send.c` |
| `0x49d90` | `DAT_00049d90` | `g_voice_enable` | `voice.c` |
| `0x49d91` | `DAT_00049d91` | `g_voice_volume_level` | `voice.c` |
| `0x49d92` | `DAT_00049d92` | `g_voice_volume_percent` | `voice.c` |
| `0x49d93` | `DAT_00049d93` | `g_voice_audio_state` | `voice.c` |
| `0x49d94` | `DAT_00049d94` | `g_voice_current_id` | `voice.c` |
| `0x49d94` | `_DAT_00049d94` | `g_voice_current_item` | `voice.c` |
| `0x49d96` | `DAT_00049d96` | `g_voice_current_arg` | `voice.c` |
| `0x49d98` | `DAT_00049d98` | `g_voice_version` | `voice.c` |
| `0x49da8` | `DAT_00049da8` | `g_voice_uuid` | `voice.c` |
| `0x49dcc` | `DAT_00049dcc` | `g_voice_play_id` | `voice.c` |
| `0x49dd0` | `DAT_00049dd0` | `g_voice_queue` | `voice.c` |
| `0x49dd4` | `DAT_00049dd4` | `g_voice_queue_mutex` | `voice.c` |
| `0x49dec` | `DAT_00049dec` | `g_map_log_seq` | `map_log.c` |
| `0x49df0` | `DAT_00049df0` | `g_last_path_count` | `map_log.c` |
| `0x49df4` | `DAT_00049df4` | `g_path_log_seq` | `map_log.c` |
| `0x49df8` | `DAT_00049df8` | `g_last_traj_count` | `map_log.c` |
| `0x49dfc` | `DAT_00049dfc` | `g_traj_log_seq` | `map_log.c` |
| `0x49e00` | `DAT_00049e00` | `g_navi_log_seq` | `map_log.c` |
| `0x49e1c` | `DAT_00049e1c` | `g_map_cfg_pkt_len` | `wifi_app_recv.c` |
| `0x49e20` | `DAT_00049e20` | `g_map_cfg_count` | `wifi_app_recv.c` |
| `0x49e24` | `DAT_00049e24` | `g_map_cfg_entry_type` | `wifi_app_recv.c` |
| `0x49e24` | `_DAT_00049e24` | `g_map_cfg_entry_word0` | `wifi_app_recv.c` |
| `0x49e25` | `DAT_00049e25` | `g_map_cfg_entry_pad1` | `wifi_app_recv.c` |
| `0x49e26` | `DAT_00049e26` | `g_map_cfg_entry_pad2` | `wifi_app_recv.c` |
| `0x49e27` | `DAT_00049e27` | `g_map_cfg_entry_pad3` | `wifi_app_recv.c` |
| `0x49e28` | `DAT_00049e28` | `g_map_cfg_entry_x0` | `wifi_app_recv.c` |
| `0x49e2c` | `DAT_00049e2c` | `g_map_cfg_entry_y0` | `wifi_app_recv.c` |
| `0x49e30` | `DAT_00049e30` | `g_map_cfg_entry_x1` | `wifi_app_recv.c` |
| `0x49e34` | `DAT_00049e34` | `g_map_cfg_entry_y1` | `wifi_app_recv.c` |
| `0x49e38` | `DAT_00049e38` | `g_map_cfg_entry_x2` | `wifi_app_recv.c` |
| `0x49e3c` | `DAT_00049e3c` | `g_map_cfg_entry_y2` | `wifi_app_recv.c` |
| `0x49e40` | `DAT_00049e40` | `g_map_cfg_entry_x3` | `wifi_app_recv.c` |
| `0x49e44` | `DAT_00049e44` | `g_map_cfg_entry_y3` | `wifi_app_recv.c` |
| `0x4a21c` | `DAT_0004a21c` | `g_wifi_state_to_report` | `wifi_app_recv.c` |
| `0x4a220` | `DAT_0004a220` | `g_last_work_cmd` | `wifi_app_recv.c` |
| `0x4a240` | `DAT_0004a240` | `g_last_work_cmd_time` | `wifi_app_recv.c` |
| `0x4a244` | `DAT_0004a244` | `g_rep_forbidden` | `wifi_app_recv.c` |
| `0x4a245` | `DAT_0004a245` | `g_rep_virtual_wall` | `wifi_app_recv.c` |
| `0x4a248` | `DAT_0004a248` | `g_last_map_json` | `wifi_app_send.c` |
| `0x4a250` | `DAT_0004a250` | `g_send_json_mutex_inited` | `wifi_app_send.c` |
| `0x4a254` | `DAT_0004a254` | `g_send_json_mutex` | `wifi_app_send.c` |
| `0x4a26c` | `DAT_0004a26c` | `g_goto_path_x` | `wifi_app_send.c` |
| `0x4a270` | `DAT_0004a270` | `g_goto_path_y` | `wifi_app_send.c` |
| `0x4a274` | `DAT_0004a274` | `g_rooms_json` | `wifi_app_send.c` |
| `0x4a278` | `DAT_0004a278` | `g_working_rooms_timer` | `wifi_app_send.c` |
| `0x4a27c` | `DAT_0004a27c` | `g_zone_operation_cmd` | `wifi_app_send.c` |
| `0x4a280` | `DAT_0004a280` | `g_zone_operation_extend` | `wifi_app_send.c` |
| `0x4a284` | `DAT_0004a284` | `g_editing_rooms_requested` | `wifi_app_send.c` |
| `0x4a288` | `DAT_0004a288` | `g_map_origin_x` | `wifi_app_send.c` |
| `0x4a28c` | `DAT_0004a28c` | `g_map_origin_y_flipped` | `wifi_app_send.c` |
| `0x4a290` | `DAT_0004a290` | `g_current_map_id` | `wifi_app_send.c` |
| `0x4a298` | `DAT_0004a298` | `g_app_online` | `wifi_app_send.c` |
| `0x4a29c` | `DAT_0004a29c` | `g_prev_robot_state` | `wifi_app_send.c` |
| `0x4a2b0` | `DAT_0004a2b0` | `g_prev_ymop_mode` | `wifi_app_send.c` |
| `0x4a2b4` | `DAT_0004a2b4` | `g_prev_undisturb_mode` | `wifi_app_send.c` |
| `0x4a2b8` | `DAT_0004a2b8` | `g_prev_over_ridge` | `wifi_app_send.c` |
| `0x4a2bc` | `DAT_0004a2bc` | `g_prev_cliff_detect` | `wifi_app_send.c` |
| `0x4a300` | `DAT_0004a300` | `g_clean_record_mode` | `wifi_app_send.c` |
| `0x4a304` | `DAT_0004a304` | `g_clean_record_state` | `wifi_app_send.c` |
| `0x4a308` | `DAT_0004a308` | `g_clean_record_start` | `wifi_app_send.c` |
| `0x4a30c` | `DAT_0004a30c` | `g_clean_record_restart` | `wifi_app_send.c` |
| `0x4a310` | `DAT_0004a310` | `g_clean_record_area` | `wifi_app_send.c` |
| `0x4a314` | `DAT_0004a314` | `g_clean_record_time` | `wifi_app_send.c` |
| `0x4a318` | `DAT_0004a318` | `g_virtual_wall_op_pending` | `wifi_app_send.c` |
| `0x4a31c` | `DAT_0004a31c` | `g_virtual_wall_op_result` | `wifi_app_send.c` |
| `0x4a320` | `DAT_0004a320` | `g_forbidden_op_pending` | `wifi_app_send.c` |
| `0x4a324` | `DAT_0004a324` | `g_forbidden_op_result` | `wifi_app_send.c` |
| `0x4a328` | `DAT_0004a328` | `g_del_result_count` | `wifi_app_send.c` |
| `0x4a32c` | `DAT_0004a32c` | `g_reuse_map_extend` | `wifi_app_send.c` |
| `0x4a330` | `DAT_0004a330` | `g_editing_rooms_empty` | `wifi_app_send.c` |
| `0x4a334` | `DAT_0004a334` | `g_real_log_send_now` | `ulog.c` |
| `0x4a338` | `DAT_0004a338` | `g_real_log_switch` | `ulog.c` |
| `0x4a33c` | `DAT_0004a33c` | `g_real_log_len` | `ulog.c` |
| `0x4a340` | `DAT_0004a340` | `g_ulog_fifo` | `ulog.c` |
| `0x4a344` | `DAT_0004a344` | `g_ulog_record_type` | `ulog.c` |
| `0x4a345` | `DAT_0004a345` | `g_ulog_record_name_len_hi` | `ulog.c` |
| `0x4a346` | `DAT_0004a346` | `g_ulog_record_name_len_lo` | `ulog.c` |
| `0x4a347` | `DAT_0004a347` | `g_ulog_record_body` | `ulog.c` |
| `0x4ab44` | `DAT_0004ab44` | `g_ulog_hoslam_dir_started` | `ulog.c` |
| `0x4ab48` | `DAT_0004ab48` | `g_ulog_log_dir_started` | `ulog.c` |
| `0x4ab4c` | `DAT_0004ab4c` | `g_ulog_appserver_dir_started` | `ulog.c` |
