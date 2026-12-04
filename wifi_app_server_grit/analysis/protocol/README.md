# wifi_app_server_grit protocols and architecture

How the app server (`wifi_app_server_grit` V3.0.12) talks to the app client (`ygclient`, or
`zigma-core` under Zigma Free), to hoslam (`demo_rplidar`), to the AM380 MCU (through
hoslam) and to the firmware upgrader. It also covers the state machines it runs. The
document was recovered from `src/decompiled/` and checked on a live robot on 2026-12-04. It
also checks the claims of
[zigma-spark-980-free issue #31](https://github.com/bultza/zigma-spark-980-free/issues/31)
(mop/vacuum mode and water level).

Labels: **[live]** = observed on the robot; **[code]** = read from the decompiled code;
**[inferred]** = meaning guessed from names, strings or field use.

| File | Contents |
|---|---|
| `README.md` | this document |
| [`json_messages.md`](json_messages.md) | every JSON message in both directions: keys, types, values, handlers |
| [`examples/`](examples/) | one example `.json` file per message, named `<dir>-<mtype>-<name>.json` |
| [`diagrams/`](diagrams/) | Graphviz sources and SVGs of the architecture and state machines (`make -C diagrams`) |
| [`tables.txt`](tables.txt) | enum and dispatch tables dumped from the original ELF by `tools/dump_tables.py` |
| [`live-2026-12-04.md`](live-2026-12-04.md) | raw evidence of the live tests |
| `tools/appmsg.c` | sends one JSON command to the app server (msgq `ftok("/",1)`), like the app client does |
| `tools/decode_app_packet.py` | decodes AA app packets (commands and the MCU status) |
| `tools/dump_tables.py` | dumps the tables from `original/wifi_app_server_grit` |

## Contents

1. [Architecture](#1-architecture)
2. [Transport layers](#2-transport-layers)
3. [App packets (AA): app server ⇄ MCU](#3-app-packets-aa-app-server--mcu)
4. [hoslam queues: app server ⇄ demo_rplidar](#4-hoslam-queues-app-server--demo_rplidar)
5. [JSON protocol: app client ⇄ app server](#5-json-protocol-app-client--app-server)
6. [Enumerations](#6-enumerations)
7. [State machines](#7-state-machines)
8. [Sequences](#8-sequences)
9. [Issue #31: verification](#9-issue-31-verification)
10. [Open points](#10-open-points)

## 1. Architecture

![Architecture](diagrams/architecture.svg)

The app server is the robot's "business logic". It turns app JSON into byte commands for the
MCU and map/zone requests for hoslam. It turns the MCU status into app JSON and keeps the
cleaning record, the room table and the map cache. It also drives voice prompts, power save,
the Wi-Fi LED state and firmware upgrades. It does not talk to the MCU directly:
outside factory test (UART `/dev/ttyS0`) every MCU byte goes through hoslam.

**Threads** [code] (`main.c`):

| Thread | Input | Work |
|---|---|---|
| `thread_recv_wifi_msg` | msgq `ftok("/",1)` | `recv_wifi_msg` → `wifi_app_msg_parse` → JSON handler by mtype (§5.2). Leaves CPU power-save first. |
| `thread_recv_hoslam_msg` | msgq `ftok("/",0xf)` | `recv_packet(mtype, …)`: mtype 3 = AA packet from the MCU (§3.3), others = hoslam results (§4.2) |
| `thread_recv_hoslam_map` | shm `0xb` (0x64000 B) + sem `0xc` | map frames: type 0 grid map, 1 pose, 3 path, 4 trajectory → `recv_data` → send events `0xf`, (3), `0xf3`, `0xf7` |
| `thread_recv_upgrade_msg` | msgq `ftok("/",0x16)` | upgrader status → event `0xb` (§7.8) |
| `wifi_app_voice_mgr` | internal queue | plays prompts with `madplay`/`tinyplay` |
| `wifi_app_firmware_upgrade_backup_check` | — | runs once and resumes an interrupted upgrade |
| main loop | — | every 10 s: CPU-load log, USB-log probe |
| `sys_timer` threads | — | remote-control tick (§7.6), working-rooms refresh (8 s), Wi-Fi fault check (30 s), CPU wakeup (30 s) |

**Startup** [code]: create the map shm (key 3/4). Send hoslam mtype `0x33`, `0x34 {4,1}`,
`0x36 {4,1}` and `0x1a {4,6}`. Read the room-mode flag. Wait for the network interfaces,
then run `wifi_fault_check(0)`. When the first MCU status arrives (`system_info_init`), send
hoslam mtype `0x2b` (map editable flag) and write `/root/app_server/version`.

**Shared state** [code]: `g_sysinfo_state` (100 B @ `0x49c44`, the decoded MCU status, §3.3).
`robot_config` (68 B @ `0x4ab60`) holds the goto point, zones, walls, forbidden zones,
selected rooms, room table and pause flag, guarded by `g_robot_config_mutex`. The binary is
not PIE, so these addresses can be read live from `/proc/<pid>/mem`.

## 2. Transport layers

The IPC keys are `ftok("/", N)`, created with mode `0x3b6` (see
[docs/architecture/oem-overview.md](../../../docs/architecture/oem-overview.md)). Every
message queue uses `mtext` of **0x1000 bytes**. `msgsnd(…, 0x1000, IPC_NOWAIT)`: the full
buffer is sent every time.

| Link | Carrier | Unit |
|---|---|---|
| client → app server | msgq 1 | `mtype` = message class 1..14 (§5.2); `mtext` = NUL-terminated JSON with `"ProtocolVersion":"1.0"` (otherwise dropped) |
| app server → client | msgq 2 | `mtype` = reply class 1..12 (§5.3); `mtext` = JSON |
| app server → client (big) | shm 3 (0x32000 B) + sem 4 (2 sems: 0 = free, 1 = full) | one JSON document: maps, records, zone/room results (§5.4) |
| app server → hoslam | msgq 0xe | `mtype` = command (§4.1); `mtext` = binary struct. **mtype 1 = AA packet for the MCU** |
| hoslam → app server | msgq 0xf | `mtype` = event (§4.2); **mtype 3 = AA packet from the MCU** |
| hoslam ⇄ MCU | SPI, see [spi_protocol](../../../demo_rplidar/analysis/spi_protocol/README.md) | AA packets ride in flat messages **0x404f** SendAppControl (SoC→MCU, reliable, reply 0x4050) and **0x4001** (MCU→SoC, 64 B) |
| app server ⇄ upgrader | msgq 0x15 / 0x16 | `{u32 type, u32 code, u32 progress}` / `{u32 type, char folder[128]}` |

![Command path](diagrams/command_path.svg)

## 3. App packets (AA): app server ⇄ MCU

### 3.1 Frame

```
 AA  <len>  <cmd>  <data[len-1]>  <sum>        sum = (cmd + data[0] + … + data[len-2]) & 0xFF
```

`send_packet(cmd, data, n)` (`0x17f58`) builds `AA, n+1, cmd, data, sum` and sends it to hoslam
as msgq 0xe **mtype 1** with `mtext = {u32 n+4, AA …}`. hoslam's
`app_ctrl_msg_receive_func` (`demo_rplidar` `0x76e90`) wakes the SPI link if needed. It then
sends `{u32 0x404f, u32 len, AA …}` as an RPC request and waits for 0x4050. In the other
direction, the MCU's 64-byte 0x4001 body is copied unchanged to msgq 0xf mtype 3. **[live]**
Every captured frame's checksum verifies (`tools/decode_app_packet.py`).

### 3.2 SoC → MCU commands

`cmd 0x02` is the **app-control** command; its first data byte is a sub-opcode. **[code]**,
**[live]** for 0x24 and 0x25.

| AA cmd | sub | data | Meaning | Sent by |
|---|---|---|---|---|
| 0x02 | 0x20 | `f32 x, f32 y` (LE, 13-byte payload) | go to point (map metres; y negated from the app) | `goto_point`, `PlanningLocation` |
| 0x02 | 0x21 | dir 0..4 | remote control: Front, Left, Right, Back, Stop. Repeated by a timer (§7.6) | `MoveFront`… |
| 0x02 | 0x22 | mode | start: 1 Spot, 2 Auto, 3 BackCharging, 4 PlanningRect, 12 ContinueClean; `0x0a` = "fullgo" (`robot_start_fullgo`) | `WorkStatus` |
| 0x02 | **0x24** | fan 0..2 | suction: 0 Normal, 1 Strong, 2 Quiet. **[live]** `aa 03 02 24 00 26` | `FanStatus` (a name) |
| 0x02 | **0x25** | water 0..3 | water pump: 2 Low, 0 Default, 1 High, 3 Max. **[live]** `aa 03 02 25 02 29` | `WaterLevel` |
| 0x02 | 0x26 | 0 | pause/stop (the app server alone decides whether it shows as Pause or Standby) | `Pause`, `Standby`, (`EdgeClean`, §6.2) |
| 0x02 | 0x27 | bool | continue cleaning after recharge | `ContinueCleaning` |
| 0x02 | 0x28 | bool | Y-pattern mopping | `SetYMopMode` |
| 0x02 | 0x29 | 1 | locate ("find me") | `LocationAlarm` |
| 0x02 | 0x2a | bool | do-not-disturb | `UndisturbMode` |
| 0x02 | 0x2c | bool | cross thresholds | `over_ridge` |
| 0x02 | 0x39 | percent | suction in percent | `FanStatus` (a number string, e.g. `"60"`) |
| 0x02 | 0x40 | 1 | factory reset | `ResetRobot` |
| 0x02 | 0x41 | 0/1 | cliff sensors: **0 = enable, 1 = disable** | `cliff_detect` |
| 0x05 | — | `{b0, b1, b2}` | Wi-Fi state for LED/voice (§7.5) | `report_wifi_state` |
| 0x09 | — | result | factory-test result | `factory_report_result` |
| 0x0a | — | `{1, v}` | voice playback finished | `inform_voice_play_complete` |
| 0x0b | — | state | upgrade state: 2 start, 4 retry, 5 downloading, 6 download failed | `inform_upgrade_state` |
| 0x0c | — | 9 B | reply: system/app-server version type | reply to MCU cmd 0x0c |
| 0x21 | — | `u8[4]` | voice-pack version `a.b.c.d` | reply to MCU cmd 0x21 |
| 0x22 | — | volume | reply: current volume | reply to MCU cmd 0x22 `{ff}` |
| 0x23 | — | — | Wi-Fi factory test | `factory_report_grit` |
| 0x24 | — | `{1, v}` | factory-mode state: 1 enter, 2 success, 3 fail | `FactoryTestMode/Result` |
| **0x25** | — | `{3, fan, water, ymop, ground}` | **per-room strategy** while room mode is on, sent when hoslam reports the current room | `recv_packet` case 0x2f |
| 0x33 | — | 12 B | reply: gyro kgtg, laser angle, ToF offset (×1e6, i32 BE) | reply to MCU cmd 0x33 |
| 0xff | — | `{1, 1}` | USB log error | main loop |

> **Three different "0x25"s:** sub-opcode 0x25 of cmd 0x02 (WaterLevel, SoC→MCU);
> top-level cmd 0x25 (per-room strategy, SoC→MCU); and top-level cmd 0x25 `{1}` MCU→SoC
> ("cleaning finished": the app server sets CleanDone and asks hoslam for the map).

### 3.3 MCU → SoC packets

| AA cmd | Data | Handling in `recv_packet` (`0x184b0`) |
|---|---|---|
| **0x06** | 60 B status, below | decode → `g_sysinfo_state`; on change: log line, power-save logic, `report_robot_state` |
| 0x07 | — | start Wi-Fi config (button): send `SoftAPMode` JSON (mtype 1) and Wi-Fi state 2 |
| 0x09 | item | factory test request |
| 0x0a | `{id, n[, arg]}` | play voice prompt |
| 0x0c | — | ask for versions → reply cmd 0x0c |
| 0x21 | — | ask for voice version → reply cmd 0x21 |
| 0x22 | volume / `ff` | set volume / ask for volume |
| 0x23 | SSID/password | Wi-Fi connection test (factory) |
| 0x24 | `{1}` / `{2, item, result}` | factory: report result / store item result |
| 0x25 | `{1}` | cleaning finished → CleanDone, `NewMap` JSON, hoslam 0x2c |
| 0x33 | — | ask for calibration → reply cmd 0x33 |
| 0xff | text | AM380 debug request |

**Status packet (cmd 0x06)**, offsets from the `AA` byte (`p[0]`). **[live]** capture
`aa 3d 06 00 00 00 1e 0b 00 01 01 01 … 64 2c 00 30 00 04 05 38 00 00 01 00 00 … 32 66`:

| Offset | Field | `g_sysinfo_state` word | Live (docked, dustbin) |
|---|---|---|---|
| p[1] | length 0x3d (61) | — | 61 |
| p[3..5] | unknown | — | 0 |
| p[6] | **work state** (§6.1) | [0] | 30 PileCharging |
| p[7] | **water level** (§6.4); 11 = no tank | [2] | 11 None |
| p[8] | **fan level** (§6.3); 11 = no suction (tank) | [1] | 0 Normal |
| p[9] | power-save level 0..3 (anything else → 0) | [12] | 1 |
| p[10] | continue-clean setting | [4] | 1 |
| p[11] | Y-mop mode setting (`YMopMode`) | [5] | 1 |
| p[27] | error code (§6.5) | [11] | 0 |
| p[28] | battery % | [3] | 100 |
| p[29..30] | clean area, u16 LE (m²) | [9] | 44 |
| p[31..32] | clean time, u16 LE (minutes) | [10] | 48 |
| p[33..35] | MCU firmware `a.bb.cc` | [13..22] (string) | 4.05.56 |
| p[37] | do-not-disturb | [6] | 0 |
| p[38] | cross thresholds | [7] | 1 |
| p[39] | cliff: `1` = disabled → app value `p[39] != 1` | [8] | 1 (enabled) |
| p[40] | relocation running → WorkStatus `Relocation` | [23] | 0 |
| p[62] | fan percent | [24] | 50 |
| p[63] | checksum | — | 0x66 ✓ |

The log line `state:%d battery:%d area:%d time:%d errno:%d fan:%d water:%d con_clean:%d
y_type_mop:%d dnd_mode:%d obstacles_cross:%d cliff_detect:%d fan_precent : %d` prints these
values. It is written only when the 100-byte record changes.

## 4. hoslam queues: app server ⇄ demo_rplidar

### 4.1 App server → hoslam (msgq 0xe)

| mtype | Payload | Meaning [code; names inferred from the callers] |
|---|---|---|
| **1** | `{u32 len, AA packet}` | **MCU app packet** (§3), forwarded as SPI 0x404f |
| 4 | `{u32 len, u32 n, n × {f32 x0,y0,x1,y1}}` | zone-clean rectangles (`planning_rect_x/y`) |
| 5 | `{n, n × 20 B}` | virtual walls (`laser_wall_line_x/y`) |
| 6 | `{n, n × 36 B {type, 4 × (x, y)}}` | forbidden zones (type: 0 none, 1 no-mop, 2 no-clean, 3 both) |
| 8 | — | entering power save |
| 9 | — | wakeup acknowledged |
| 0x10 | — | request the map configuration (walls/zones) again |
| 0x12 | — | request logs |
| 0x16 | — | request the current map file |
| 0x18 | `{0x84, map_id, char path[128]}` | load a saved map (`/tmp/hoslam_map`) |
| 0x1a | `{4, 6}` | startup |
| 0x1b | `{4, map_id}` / `map_id` | delete map (ClearMap / `del_local_map`) |
| 0x24 / 0x25 | split line / two room ids | split / merge a room |
| 0x29 | — | editing rooms (v1) |
| 0x2b | — | ask whether the map is editable |
| 0x2c / 0x2d | — | ask for the working / editing room list (v2) |
| 0x2e | `{…}` | save the room policies |
| 0x2f | — | ask for the current room |
| 0x33, 0x34, 0x36 | `{4, 1}` | startup |
| 0x38 | — | start room detection |
| 0x40 | `{len, n, n × {room_id, order, times, …}}` | selected rooms |
| 0x41 / 0x42 | — | room mode off / on |
| 0x45 | — | export all maps (`total_local_maps`) |
| 0x48 | `{4, on}` | realtime log on/off |

### 4.2 hoslam → app server (msgq 0xf), `recv_packet` cases

| mtype | Meaning → action |
|---|---|
| **3** | AA packet from the MCU (§3.3) |
| 7 | map cleared → drop walls, zones and goto point; send map config; clear the room list |
| 9 / 0xb | wake up / enter CPU power save |
| 10 | wall/zone set result → mtype 12 `virtual_wall_and_forbidden_set` |
| 0x11 | current virtual walls + forbidden zones → cache + shm 3 map config |
| 0x13, 0x35 | logs |
| 0x15, 0x17 | current map id / file → mtype 9 |
| 0x19 | set-map result → mtype 9 `SetHistMap` |
| 0x1b | delete result → mtype 9 `local_map_operation` |
| 0x1c, 0x45 | map list (0x45 also packs `/tmp/local_map.tar.gz` → mtype 9 `TotalHismapFilePath`) |
| 0x20, 0x22, 0x24, 0x25, 0x28, 0x2e | room segment / set / split / merge / clear results → zone result on shm 3 |
| 0x2b | map editable flag → `zone_policy_enable` |
| 0x2c, 0x2d | working / editing room list → shm 3 `room_zone_info` |
| 0x2f | current room → per-room strategy, AA cmd 0x25 |
| 0x33 | grid-map data type (logged) |
| 0x40 | selected-room result → mtype 12 `selected_zone_clean` |
| 0x41, 0x42 | set default / restore result (logged) |
| 0x50 | room segmentation finished → ask for rooms and map config |

## 5. JSON protocol: app client ⇄ app server

The full key lists and examples are in [`json_messages.md`](json_messages.md) and
[`examples/`](examples/). Summary:

### 5.1 Rules [code]
- Every message is a JSON object with `"ProtocolVersion":"1.0"` (a string). Anything else is
  dropped silently. Unknown keys are ignored, so `cmd_origin` (sent by Zigma Free) is never
  read.
- One message can carry several independent keys. In mtype 1, `WorkStatus` is handled first,
  then `FanStatus`, `WaterLevel`, `ContinueCleaning`, `goto_point`, `planning_rect_*`,
  `forbidden_*`/`laser_wall_*`, `selected_zone`.
- Name lookups are exact, case-sensitive `strcmp`. If a name is not in the table, the key is
  logged (`"%s: %s"`) and nothing else happens. The log line therefore proves only that the
  message arrived, not that it was applied.
- Map coordinates in the app use y pointing the other way: the server negates y on input and
  output.

### 5.2 Client → server (msgq 1), dispatch table @ `0x2c1ac`

| mtype | Handler | Keys |
|---|---|---|
| 1 | `parse_work_status` | `WorkStatus`, `FanStatus`, `WaterLevel`, `ContinueCleaning`, `goto_point`, `planning_rect_x/y`, `forbidden_zone_x/y`, `forbidden_mop_zone_x/y`, `forbidden_zone_info`, `laser_wall_line_x/y`, `selected_zone` |
| 2 | `parse_wifi_status` | `Connected`, `WifiPwdError`, `send_map_flag` |
| 3 | `parse_upgrade` | `UpgradeStatus`, or `Upgrade` + `UpgradeVersion` + `UpgradeFilePath` |
| 4 | `parse_settings` | `VoiceSwitch`, `Volume`, `SetYMopMode`, `UndisturbMode`, `over_ridge`, `cliff_detect`, `zone_policy_enable`, `ResetRobot`, `VoicePackPath/Version/Uuid` |
| 5, 6 | ignored | — |
| 7 | `parse_log_request` | (none) → hoslam 0x12 |
| 8 | `parse_device_info_request` | (none) → status, voice config, device info |
| 9 | `parse_map_cmd` | `cmd` (`req_local_map`, `del_local_map`), `MapType`, `DelHismapIds`, `HisMapId`, `HisFilePath`, `extend` |
| 10 | `parse_factory_test` | `FactoryTestMode`, `FactoryTestResult` |
| 11 | `parse_zone_cmd` | `cmd` (`req_zone_info`, `zone_split`, `zone_merge`, `save_zone_info`, `set_clean_policy`), `data`, `extend` |
| 12 | — | not handled |
| 13 | `parse_debug_cmd` | `cmd` (`enter_debug_mode`, `realtime_log_begin`, `realtime_log_stop`) |
| 14 | `parse_clean_policy` | `cmd` = `set_clean_policy`, `extend`, `policy_file_path` |

### 5.3 Server → client (msgq 2)

| mtype | Producer | Keys |
|---|---|---|
| 1 | `send_wifi_config_cloud` | `SoftAPMode:"On"`, `BleSupport` |
| **2** | `send_robot_state` | **`WorkStatus`, `BatteryLevel`, `FanStatus`, `WaterLevel`**, `CleanArea`, `CleanTime`, `ErrorInfo`, `VoicePackVersion`, `VoicePackUuid`, `ContinueCleaning` |
| 3 | `send_installation_progress` | `InstallationObject`, `InstallationPercentage`, `InstallationFinished` |
| 4 | `send_robot_state`, `send_voice_config`, `send_voice_pack_flag`, `wifi_app_msg_send_zone_enable` | `YMopMode`, `UndisturbMode`, `over_ridge`, `cliff_detect`, `zone_policy_enable` / `VoiceSwitch`, `Volume` / `SetVoicePack` |
| 7 | `send_log_file(_typed)` | `LogFilePath`, `LogType` |
| 8 | `send_device_info` | `DeviceType`, `FirmwareVersion`, `SystemVersion` |
| 9 | map-file replies | `HisMapId`, `HisFilePath`, `TotalHismapFilePath`, `NewMap`, `SetHistMap`, `rsp_cmd:"local_map_operation"` |
| 10 | `send_factory_test_result` | `FactoryTestMode`, `FactoryTestResult` |
| 12 | command results | `rsp_cmd` (`virtual_wall_and_forbidden_set`, `selected_zone_clean`), `result_code`, `data` |

`send_robot_state` sends mtype 2 on every status change. It also sends mtype 4 when the
settings change or after a device-info request. The internal event numbers of the send
dispatch table @ `0x2d1f0` (4, 6, 7, 0xb, 0xf, 0x24, 0xf3–0xf8) are **not** the queue mtypes
(see `tables.txt`).

### 5.4 Server → client (shm 3 + sem 4)

There is one JSON document per write; the reader takes semaphore 1 and gives back semaphore 0.
| Document | Producer | Recognizable by |
|---|---|---|
| grid map | `send_map_data` / `wifi_app_msg_send_map` | `MapData` (base64), `MapWidth/High`, `MapOrigin`, `MapResolution`, `ChargerPoint`, `PointData`/`PointType` (trajectory), `room_zone_info`, `goto_point`, `laser_goto_path_x/y` |
| cleaning record | `send_robot_state` | `CUploadRecord:true`, `CleanArea`, `CleanTime`, `CleanFinish`, `CStartTime`, `CEndTime` |
| map config | `wifi_app_msg_send_map_config` | `laser_wall_line_x/y`, `forbidden_zone_info` |
| zone clean | `wifi_app_msg_send_zone_clean` | `planning_rect_x/y` |
| room results | `*_rooms`, `zone_operate_result` | `room_zone_info`, `cmd`, `extend`, `result_code`, `map_id` |
| realtime log | `real_log_send` | `packet_type:"realtime_log"` |

## 6. Enumerations

All of these come from `tables.txt` (`enum_map_lookup`, `{int value, char *name}` pairs).
Value → name lookups return the **first** match. Name → value lookups also return the first
match, so duplicate values (Standby 1/2, Pause/EdgeClean 0) matter.

### 6.1 Work state (status `p[6]` → `WorkStatus`)
| Code | WorkStatus | Code | WorkStatus |
|---|---|---|---|
| 1, 2 | `Standby` (`Pause` when the pause flag is set) | 20 | `PlanningLocation` |
| 3 | `Malfunction` | 21 | `DirectionControl` |
| 4 | `Hibernating` | 22 | `BackCharging` |
| 10 | `EdgeClean` | 30 | `PileCharging` |
| 11 | `AutoClean` | 31 | `DirCharging` |
| 12 | `RoomDetect` | 50 | `LocationAlarm` |
| 13 | `PlanningRect` | 70 | `CleanDone` |
| 14 | `SpotClean` | — | synthesized: `ChargeDone` (battery 100 in 30/31), `Reached`, `UnReachable`, `Relocation`, `Unknown` |
| 15 | `SelectClean` | | |

`is_robot_moving()` is true for 10–15, 20–22 and 50.

### 6.2 Commands in `WorkStatus` (client → server)
- Manual: `MoveFront` 0, `MoveLeft` 1, `MoveRight` 2, `MoveBack` 3, `MoveStop` 4.
- Clean mode: `EdgeClean` 0, `SpotClean` 1, `AutoClean` 2, `BackCharging` 3,
  `PlanningRect` 4, `Pause` 0, `ContinueClean` 12. **`EdgeClean` and `Pause` share value 0.**
  The handler treats 0 as pause, so `EdgeClean` pauses the robot. Edge cleaning cannot be
  started through this server. [code]
- `Standby` 0 (stop), plus the plain strings `LocationAlarm`, `RoomDetect`, `ClearMap` and
  `PlanningLocation`.

### 6.3 Fan (`FanStatus`, room `noisy`)
`Normal` 0 · `Strong` 1 · `Quiet` 2 · `Pause` 10 · `None` 11. A `FanStatus` string that is
not one of these is sent through `atoi` as a **percent** (sub-opcode 0x39).

### 6.4 Water (`WaterLevel`, room `water_rate`)
`Low` 2 · `Default` 0 · `High` 1 · `Max` 3 · `Pause` 10 · `None` 11. There is no `Normal`.

### 6.5 Errors (`ErrorInfo`)
1 `LeftWheelSuspend`, 2 `RollingBrushWinded`, 3 `RightWheelSuspend`, 4 `LeftWheelWinded`,
5 `RightWheelWinded`, 7 `SideBrushWinded`, 9 `AbnormalCollisionSwitch`, 10 `NoDustBox`,
11 `NoWaterBox`, 12 `AbnormalAntiFallingFunction`, 15 `VacuumMotorTangled`,
16 `OperatingCurrentOverrun`, 17 `BottomNotOpenedWhenCharging`, 19 `RobotStuck`,
20 `RobotBeTrapped`, 21 `LaserHeadCoverStuck`, 22 `AbnormalLaserHead`,
23 `WallSensorBlocked`, 24 `VirtualWallForbiddenZoneSettingError`, 25 `ChargingError`,
26 `WheelSuspendInMidair`; any other value → `NoError`. Codes 0x50/0x51 end a goto or zone run
as `UnReachable`.

## 7. State machines

### 7.1 Robot work state
![Robot work state](diagrams/robot_state.svg)

The MCU owns this state machine. The app server sends commands and reads the result back
from the status packet. The transitions are therefore **[inferred]**, but the commands on the
orange edges are **[code]**.

### 7.2 WorkStatus command handling
![WorkStatus decision flow](diagrams/work_status_cmd.svg)

Filters [code]: `AutoClean` is ignored while moving (except while docking, state 22) and when
it repeats within 3 s. `BackCharging` is ignored while docking or charging. `Standby` is
ignored when not moving. Manual moves are ignored while moving unless already in 21. Goto and
zone commands are refused while moving.

### 7.3 Vacuum / mop accessory
![Accessory mode](diagrams/accessory_mode.svg)

### 7.4 Cleaning record
![Cleaning record](diagrams/clean_record.svg)

### 7.5 Wi-Fi state (to the MCU)
![Wi-Fi state](diagrams/wifi_state.svg)

### 7.6 Remote control
![Remote control](diagrams/remote_control.svg)

### 7.7 Power save
![Power save](diagrams/powersave.svg)

### 7.8 Firmware upgrade
![Firmware upgrade](diagrams/upgrade.svg)

## 8. Sequences

GitHub renders these Mermaid blocks.

**Setting the water level** [code] [live]
```mermaid
sequenceDiagram
    participant C as client (zigma-core / ygclient)
    participant A as wifi_app_server_grit
    participant H as demo_rplidar
    participant M as AM380 MCU
    C->>A: msgq 1, mtype 1 {"ProtocolVersion":"1.0","WaterLevel":"High"}
    A->>A: log "WaterLevel: High"; map_water_adjust → 1
    A->>H: msgq 0xe, mtype 1 {06 00 00 00, AA 03 02 25 01 28}
    H->>M: SPI 0x404f SendAppControl (reliable)
    M-->>H: SPI 0x4050 reply
    Note over M: pump level changes only when the tank is detected
    M->>H: SPI 0x4001 AA 3d 06 … (status, water = 1)
    H->>A: msgq 0xf, mtype 3 (same bytes)
    A->>A: g_sysinfo_state changes → log "state:… fan:11 water:1 …"
    A->>C: msgq 2, mtype 2 {"WorkStatus":…,"FanStatus":"None","WaterLevel":"High",…}
```

**Start a zone clean** [code; the two-message order is inferred from the handler logic]
```mermaid
sequenceDiagram
    participant C as client
    participant A as app server
    participant H as hoslam
    participant M as MCU
    C->>A: mtype 1 {"WorkStatus":"PlanningRect","planning_rect_x":[…],"planning_rect_y":[…]}
    A->>H: msgq 0xe mtype 4 (rectangles, y negated)
    A->>C: shm 3 {"planning_rect_x":…,"planning_rect_y":…}
    C->>A: mtype 1 {"WorkStatus":"PlanningRect"}
    A->>M: AA 03 02 22 04 sum (via hoslam)
    M->>A: status state 13 … then 1
    A->>C: mtype 2 WorkStatus "PlanningRect" … "Standby"; zone cleared
```

**Client connect** [code]
```mermaid
sequenceDiagram
    participant C as client
    participant A as app server
    participant M as MCU
    C->>A: mtype 2 {"Connected":1,"send_map_flag":1}
    A->>C: mtype 4 settings, mtype 8 device info (firmware version)
    A->>C: mtype 2 status, mtype 4 voice config, shm 3 map config
    A->>M: AA 05 {0,1,1} (Wi-Fi connected)
```

## 9. Issue #31: verification

Robot: Spark 980, MCU firmware 4.05.56, `wifi_app_server_grit` V3.0.12 (the same app server
as in the issue, whose robot runs 4.05.58), Zigma Free running, robot docked with the
**dustbin** installed. Evidence: [`live-2026-12-04.md`](live-2026-12-04.md).

| Claim in the issue | Verdict | Evidence |
|---|---|---|
| The status log line has `fan:`, `water:`, `y_type_mop:` | **correct** | format string in `recv_packet`; fields = status bytes p[8], p[7], p[11] |
| `11` is the firmware's "None" code | **correct** | fan table and water table both have `None` = 11 |
| Dustbin: `water:11`, fan follows suction | **correct** [live] | status `water 0x0b`, `fan 0`; `robot_config+0x10 = 1` |
| Tank: `fan:11`, water = current level | **consistent with code**; not reproduced (no tank fitted) | `recv_packet` sets `robot_config+0x10 = 3` when fan = 11 |
| Re-detected only at run start / state change | not checkable from this side (MCU behaviour) | the app server only mirrors the status bytes |
| `{"ProtocolVersion":"1.0","WaterLevel":"<name>","cmd_origin":"app"}` on queue type 1 is accepted | **correct** [live] | log `WaterLevel: High`; `cmd_origin` is ignored |
| Forwarded to the MCU as opcode `0x25`, same path as FanStatus `0x24` | **correct**, more precisely: **sub-opcode 0x25 of AA app-control command 0x02** | [live] SPI 0x404f bodies `aa 03 02 25 02 29` (Low) and `aa 03 02 24 00 26` (fan Normal) |
| `Low`=2, `Default`=0, `High`=1, `Max`=3, `Pause`=0xa, `None`=0xb | **correct** | table @ `0x2bcf4` |
| `Normal` is not a water name | **correct** [live] | `WaterLevel: Normal` is logged, but no 0x404f frame and no packet |
| No tank: command accepted, no effect | **correct** [live] | water stayed 0x0b after `High` and `Low` |

**What the issue did not mention, and what helps implement it:**

1. **Fan and water already reach the client as JSON.** Every status change sends an mtype-2
   message with `"FanStatus"` and `"WaterLevel"` as names. A missing accessory reads `"None"`
   (`WaterLevel:"None"` = vacuuming, `FanStatus:"None"` = mopping). Exception: in BLE Wi-Fi
   mode (`read_wifi_mode_value() == 2`), `FanStatus` carries the fan **percent** as a
   string. Zigma Free's `zigma-core` looks for `FanStatus`/`WaterLevel` only in **mtype 4**
   (`metadata_message(in, type == 4)`), where the app server never puts them. Reading them
   from mtype 2 is enough; the log does not need parsing.
2. **The observer already reads the same values.** `zigma-observe` reads the app server's
   100-byte status cache (`a[]`, the same as `g_sysinfo_state`). It uses `a[1]` (fan) and
   `a[24]` (fan percent). **`a[2]` is the water level** (in the layout of the `zigma-issue04`
   profile; the 88-byte legacy layout is shifted), so
   `mode = a[1]==11 ? "mopping" : a[2]==11 ? "vacuuming" : "unknown"` and
   `water_level = a[2]` need no new data source.
3. **`y_type_mop` is not the accessory.** It is the Y-pattern mopping setting
   (`SetYMopMode`, reported as `YMopMode` in mtype 4). It was 1 with the dustbin installed.
4. **Water names for a UI:** `Low` 2, `Default` 0, `High` 1 (and `Max` 3, which may not be
   supported by this MCU). The voice prompts "low/medium/high" suggest that `Default` is
   "medium" [inferred].
5. **Per-room water rate:** room policies (`mop_policy.water_rate` in mtype 11
   `save_zone_info`) use the same names. When room mode is on, the server sends them as
   top-level AA cmd 0x25 when the robot enters a room. That is a different byte from the
   sub-opcode 0x25.
6. **Suction can also be set in percent:** `FanStatus:"60"` → sub-opcode 0x39.

## 10. Open points

- The tank-installed case (fan = 11, water updates) was not reproduced: the test robot had
  the dustbin fitted.
- MCU-side behaviour (exact state transitions, when the accessory is re-detected, whether
  `Max` is supported) is not visible from the SoC.
- Status bytes p[3..5], p[12..26], p[36] and p[41..61] are not read by the app server.
- The exact layouts of hoslam mtypes 0x24/0x25/0x2e/0x40 payloads are summarized, not fully
  typed.
- The meanings of the three bytes of AA cmd 0x05 are inferred from the case logic.
