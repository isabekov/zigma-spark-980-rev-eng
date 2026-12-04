# JSON messages of wifi_app_server_grit

Every message the app server reads from msgq `ftok("/",1)`, or writes to msgq `ftok("/",2)`
and shm 3, recovered from `src/decompiled/wifi_app_recv.c` and `wifi_app_send.c`. Transport
and rules: [README.md §2 and §5](README.md#5-json-protocol-app-client--app-server). Every
message carries `"ProtocolVersion":"1.0"`; this is left out of the tables below.

The files in [`examples/`](examples/) are complete messages. Their key sets and types come from
the code. Values are illustrative, except in `out-02-status-dustbin.json` and
`out-08-device-info.json`, which hold the values seen on the test robot.

Type column: `str` string, `int` JSON number (read as `valueint`), `bool` JSON true/false
(`cJSON_IsBool`; `ContinueCleaning` accepts any type and uses `valueint`), `num|bool`
(types 1–2 accepted), `[int]` array of numbers.

## Client → server (msgq 1)

### mtype 1: work commands (`parse_work_status`)

| Key | Type | Values / format | Effect | Example |
|---|---|---|---|---|
| `WorkStatus` | str | `AutoClean`, `SpotClean`, `PlanningRect`, `ContinueClean`, `BackCharging`, `Pause`, `Standby`, `MoveFront/Left/Right/Back/Stop`, `LocationAlarm`, `RoomDetect`, `ClearMap`, `PlanningLocation` (`EdgeClean` acts as Pause) | AA `02 22 v`, `02 26 00`, `02 21 dir`, `02 29 01`, hoslam 0x38 / 0x1b; see the [decision flow](diagrams/work_status_cmd.svg) | `in-01-start-auto-clean`, `in-01-pause`, `in-01-stop`, `in-01-dock`, `in-01-manual-move` … |
| `FanStatus` | str | `Normal`, `Strong`, `Quiet` (`Pause`, `None`), or a number string = percent | AA `02 24 v`, or `02 39 percent`. With the tank fitted, the MCU ignores names but stores a percent [live] | `in-01-fan-level`, `in-01-fan-percent` |
| `WaterLevel` | str | `Low`, `Default`, `High`, `Max` (`Pause`, `None`) | AA `02 25 v`; unknown names (e.g. `Normal`) are only logged. With the tank: `Low`/`Default`/`High` applied, `Max` refused; with the dustbin: no effect. Also makes the MCU re-detect the accessory [live] | `in-01-water-level` |
| `ContinueCleaning` | int/bool | 0/1 | AA `02 27 v` | `in-01-continue-after-recharge` |
| `goto_point` | [int] | `[x, y]` in app map units; `[]` clears | AA `02 20 f32 x, f32 −y`; refused while moving | `in-01-goto-point`, `in-01-goto-clear` |
| `planning_rect_x`, `planning_rect_y` | [int] | 4 corners per rectangle, both arrays the same length; `[]` clears | hoslam mtype 4; echo on shm 3 | `in-01-zone-clean` |
| `forbidden_zone_x/y` | [int] | 4 corners per zone (no-go) | hoslam mtype 6, then 0x10 | — |
| `forbidden_mop_zone_x/y` | [int] | 4 corners per zone (no-mop) | together with the above | — |
| `forbidden_zone_info` | array of `{x:[4], y:[4], can_clean: bool, can_mop: bool}` | type: both false → 3, only mop false → 1, only clean false → 2 | hoslam mtype 6, then result mtype 12 | `in-01-forbidden-zones` |
| `laser_wall_line_x/y` | [int] | 2 points per wall | hoslam mtype 5, then 0x10 | `in-01-virtual-walls` |
| `selected_zone` | array of `{room_id: int, times?: int}` | `times` defaults to 1; order = array index | hoslam mtype 0x40; result mtype 12 | `in-01-selected-rooms` |

### mtype 2: Wi-Fi / client status (`parse_wifi_status`)
| Key | Type | Effect |
|---|---|---|
| `Connected` | num/bool | 1 → push status, settings, device info, voice config, map config; Wi-Fi state 5. 0 → state 4 |
| `WifiPwdError` | num/bool | 1 → state 3 |
| `send_map_flag` | num/bool | client online: map pushing on/off (`set_app_online_flag`) |

Examples: `in-02-wifi-connected`, `in-02-wifi-password-error`.

### mtype 3: upgrade (`parse_upgrade`)
| Key | Type | Effect |
|---|---|---|
| `UpgradeStatus` | str | `Downloading` → AA `0b {5}`; `DownloadFailed` → AA `0b {6}` |
| `Upgrade` | [str] (1–2) | `Firmware` and/or `YGclient` |
| `UpgradeVersion` | [str] | same length as `Upgrade` |
| `UpgradeFilePath` | [str] | same length; starts `wifi_app_firmware_upgrade` |

Examples: `in-03-upgrade-status`, `in-03-upgrade-start`.

### mtype 4: settings (`parse_settings`)
| Key | Type | Effect |
|---|---|---|
| `VoiceSwitch` | str `On`/`Off` | voice prompts on/off |
| `Volume` | int | volume (0–100) |
| `SetYMopMode` | bool | AA `02 28 b` |
| `UndisturbMode` | bool | AA `02 2a b` |
| `over_ridge` | bool | AA `02 2c b` |
| `cliff_detect` | str `enable`/`disable` | AA `02 41 0/1` |
| `zone_policy_enable` | bool | room mode; hoslam 0x42/0x41 + 0x2f; echo mtype 4 |
| `ResetRobot` | str (any) | only if no other key was handled: AA `02 40 01` (factory reset) |
| `VoicePackPath`, `VoicePackVersion`, `VoicePackUuid` | str | only if no other key was handled: install a voice pack; reply mtype 4 `SetVoicePack` |

After the settings are applied, mtype 4 `VoiceSwitch`/`Volume` is sent back. Examples:
`in-04-settings`, `in-04-voice-pack`, `in-04-factory-reset`.

### mtype 7, 8: requests without keys
- 7 `parse_log_request` → hoslam 0x12 (logs). Example `in-07-log-request`.
- 8 `parse_device_info_request` → mtype 4 + 8 (firmware version), mtype 2 status, mtype 4
  voice config; hoslam 0x12 if a saved log exists. Example `in-08-device-info-request`.

### mtype 9: maps (`parse_map_cmd`)
| Keys | Effect |
|---|---|
| `cmd:"req_local_map"`, `MapType:"total_local_maps"` | hoslam 0x45 → mtype 9 `TotalHismapFilePath` (tar.gz of all maps) |
| `cmd:"req_local_map"`, `MapType:"current_reuse_map"` (or no `HisMapId`/`HisFilePath`) | hoslam 0x16 → mtype 9 `HisMapId` + `HisFilePath` |
| `cmd:"del_local_map"`, `DelHismapIds:[str]` | hoslam 0x1b per id → mtype 9 `local_map_operation` |
| `HisMapId: str`, `HisFilePath: str`, `extend: any` | unpack the tar.gz to `/tmp/hoslam_map`, hoslam 0x18 → mtype 9 `SetHistMap` (echoes `extend`) |

The `cmd` check uses `strncmp(cmd, literal, strlen(cmd))`, so a **prefix** of the command
name also matches (an empty `cmd` matches `req_local_map`). Examples: `in-09-*`.

### mtype 10: factory (`parse_factory_test`)
`FactoryTestMode` (num/bool, non-zero → AA `24 {1,1}`), `FactoryTestResult`
(`successed` → `{1,2}`, `failed` → `{1,3}`). Example `in-10-factory-test`.

### mtype 11: rooms (`parse_zone_cmd`)
All of these carry `cmd`, `data` and `extend`. `extend` is any JSON and is echoed in the
result on shm 3, whose `cmd` is the matching `*_rsp` name.

| `cmd` | `data` | hoslam | Result `cmd` |
|---|---|---|---|
| `req_zone_info` | — | 0x2d | `zone_info_rsp` |
| `zone_split` | `[{room_id, split_line_x:[2], split_line_y:[2]}]` | 0x24 | `zone_split_rsp` |
| `zone_merge` | `[{merge_room_ids:[a, b]}]` | 0x25 | `zone_merge_rsp` |
| `save_zone_info` | `[{room_id, clean_policy:{times, noisy (fan name), clean_on}, mop_policy:{times, water_rate (water name), ymop_mode, mop_on}, ground_policy:{cliff_enable}}]` | 0x2e | `zone_save_rsp` |
| `set_clean_policy` | `{zone_clean_policy:[{room_id, clean_times, clean_order}]}` | 0x2e | `policy_set_rsp` |

Examples: `in-11-*`.

### mtype 13: debug (`parse_debug_cmd`)
`cmd`: `enter_debug_mode` (runs `/root/bin/startap` and `sshd.sh start`),
`realtime_log_begin`, `realtime_log_stop` (hoslam 0x48). Example `in-13-debug`.

### mtype 14: room policy file (`parse_clean_policy`)
`cmd:"set_clean_policy"`, `policy_file_path` (a JSON file in the format of `save_zone_info`
plus walls and zones; deleted after reading), `extend`. Example `in-14-clean-policy-file`.

### mtypes 5, 6, 12
mtypes 5 and 6 are accepted and ignored; mtype 12 has no handler (dropped).

## Server → client (msgq 2)

| mtype | Keys (type) | When | Example |
|---|---|---|---|
| 1 | `SoftAPMode` ("On"), `BleSupport` (bool) | Wi-Fi button on the robot (MCU AA cmd 0x07) | `out-01-wifi-config` |
| **2** | `WorkStatus` (str, §6.1 of README), `BatteryLevel` (num), **`FanStatus`** (fan name; with the `8723ds.ko` Wi-Fi driver, the fan percent as a string, e.g. `"50"`), **`WaterLevel`** (water name; `None` = no tank), `CleanArea` (num m²), `CleanTime` (num min), `ErrorInfo` (str), `VoicePackVersion`, `VoicePackUuid` (str), `ContinueCleaning` (bool) | on an MCU status change **only after a process whose command line contains `ygclient` has been seen** (a latched `ps -ef | grep` check; under Zigma Free it can turn on at any moment, [live] README §1); always on request (mtype 2 `Connected:1`, mtype 8) | `out-02-status-dustbin`, `out-02-status-tank` (live state with the tank: docked, 100 %, `FanStatus` = percent because of the 8723ds driver, `WaterLevel` High; voice fields illustrative) |
| 3 | `InstallationObject` (`Firmware`/`YGclient`), `InstallationPercentage` (num), `InstallationFinished` (bool) | upgrade progress | `out-03-installation-progress` |
| 4 | `YMopMode`, `UndisturbMode`, `over_ridge` (bool), `cliff_detect` (`enable`/`disable`), `zone_policy_enable` (bool) | a setting changed, or a device-info/connect request | `out-04-settings` |
| 4 | `VoiceSwitch` (`On`/`Off`), `Volume` (num) | after settings / connect | `out-04-voice-config` |
| 4 | `SetVoicePack` (bool) | voice pack installed | `out-04-voice-pack-result` |
| 4 | `zone_policy_enable` (bool) | room mode changed | — |
| 7 | `LogFilePath` (str), `LogType` (`exception_log`) | log ready | `out-07-log-file` |
| 8 | `DeviceType`, `FirmwareVersion`, `SystemVersion` (str) | device-info request / connect | `out-08-device-info` ([live] values) |
| 9 | `HisMapId` [+ `HisFilePath`] / `TotalHismapFilePath` / `NewMap` / `SetHistMap` + `extend` / `rsp_cmd:"local_map_operation"`, `result_code`, `data` | map operations | `out-09-*` |
| 10 | `FactoryTestMode` (bool), `FactoryTestResult` (path) | factory test | `out-10-factory-test` |
| 12 | `rsp_cmd` (`virtual_wall_and_forbidden_set` / `selected_zone_clean`), `result_code` (num), `data` (object) | after walls/zones set, after room selection | `out-12-*` |

## Server → client (shm 3)

Each JSON document is written with `ProtocolVersion` (made by `wifi_app_json_new`).

| Document | Keys | Example |
|---|---|---|
| map frame | `map_id`, `MapHigh`, `MapWidth`, `ChargerPoint [x,y]`, `MapOrigin [x,y]`, `MapResolution`, `MapData` (base64), `MapSize`, `can_edit_zone_info`, `can_select_zone_clean`, `selected_zone`, `room_zone_info`, `PointData`/`PointType` (base64 trajectory), `goto_point`, `laser_goto_path_x/y` | `shm-map` |
| cleaning record | last map frame + `CUploadRecord:true`, `CleanArea`, `CleanTime`, `CleanFinish`, `CStartTime`, `CEndTime` ("%Y-%m-%d %H:%M" UTC), zones/walls/`forbidden_zone_info` | `shm-clean-record` |
| map config | `laser_wall_line_x/y`, `forbidden_zone_info [{x, y, can_clean, can_mop}]` | `shm-map-config` |
| zone clean | `planning_rect_x/y` | `shm-zone-clean` |
| rooms / room result | `room_zone_info [{room_id, clean_policy, mop_policy, ground_policy, clean_order, room_color, room_point_x, room_point_y}]`, `cmd`, `extend`, `result_code`, `map_id` | `shm-room-info` |
| realtime log | `packet_type:"realtime_log"`, `file_name`, `content`, `data` | — |
