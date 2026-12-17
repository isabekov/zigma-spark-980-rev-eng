# Virtual walls and forbidden zones

A **virtual wall** is a line segment the user draws on the map in the phone app. The robot
treats it as a wall it must not cross, although nothing is physically there. A **forbidden
zone** is a four-cornered area the robot must not enter, either to clean, to mop, or both.

The two features share their code and their messages. In the vendor SLAM process `hoslam`
(decompiled in `demo_rplidar/`), walls are stored as *lines* and zones as *quads* in the
same `VirtualWall` object. The app server (`wifi_app_server_grit/`) only converts the
phone's JSON into hoslam messages and passes the results back.

Notes in this document:
- **[open]** marks something not yet confirmed.
- **[live]** marks something seen in a capture from the robot.
- Line numbers point to the decompiled sources as of this writing.

## 1. Where the code is

| Side | File | Contents |
|---|---|---|
| app server | `wifi_app_server_grit/src/decompiled/wifi_app_recv.c` | `parse_virtual_wall_set` (L547), `parse_forbidden_zone_set` (L29), `get/set_rep_virtual_wall` (`0x220c0` / `0x220cc`), `get/set_rep_fobidden` (`0x220d8`) |
| app server | `wifi_app_server_grit/src/decompiled/wifi_app_send.c` | `set_map_config_operation`, `wifi_app_msg_send_map_config` (map config on shm 3) |
| hoslam | `src/app/virtual_wall/virtual_wall.cpp` | the `VirtualWall` class: line and quad lists, rasterizing them into a grid mask, cell and point tests, saving and loading (`0xa2d78`–`0xa8a08`) |
| hoslam | `src/app/virtual_wall/eslam_virtual_wall.cpp` | `EslamVirtualWall`: checks the robot's pose while it moves (`0x15026c`–`0x15337c`), and `virtual_wall_handle_380_command` |
| hoslam | `src/app/comm_vslam.cpp` | message handlers for 5 / 6, and most of the code that checks walls (§5) |

The glog strings give the vendor's paths, for example
`E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/eslam_virtual_wall.cpp`.

## 2. Phone → app server (JSON)

From [json_messages.md](../../../wifi_app_server_grit/analysis/protocol/json_messages.md).
The keys arrive in mtype 1 (`parse_work_status`):

| Key | Type | Meaning | To hoslam |
|---|---|---|---|
| `laser_wall_line_x`, `laser_wall_line_y` | [int] | two points per wall | message 5, then 0x10 |
| `forbidden_zone_x/y`, `forbidden_mop_zone_x/y`, `forbidden_zone_info` | [int] / objects | forbidden zones; `forbidden_zone_info` is `[{x, y, can_clean, can_mop}]` | message 6 |

Example captures are `in-01-virtual-walls` and `shm-map-config`.

### 2.1 `parse_virtual_wall_set` (`wifi_app_recv.c:547`)

1. Reads `laser_wall_line_x` and `laser_wall_line_y`. Both must be arrays of the same
   length; otherwise it returns -1. The number of walls is half the array length.
2. Locks `robot_config`, logs `virtual wall: %d`, and clears the 0x400-byte scratch packet
   at `g_map_cfg_pkt_len` (0x49e1c).
3. For each wall it writes a 20-byte entry:

   | Offset | Field |
   |---|---|
   | 0 | `u8 type = 3`, then 3 zero bytes |
   | 4 | `f32 x0` |
   | 8 | `f32 y0` |
   | 12 | `f32 x1` |
   | 16 | `f32 y1` |

   The phone's integers become floats unchanged. **Y is negated** (`-item->valueint`),
   because the phone's Y axis points the other way from hoslam's. Each wall is logged as
   `wall[i]: [(x0, y0), (x1, y1)]`. Any coordinate that is not a number stops the loop.
4. `set_map_config_operation(1)`, then
   `send_msg_to_hoslam_app(5, &pkt, n × 0x14 + 8)`.
5. If sending succeeded, it keeps a copy of `{n, walls…}` (`n × 0x14 + 4` bytes) in
   `robot_config+32`, reallocating it when the count changes (`virtual wall: malloc ERROR`
   if that fails).

`parse_forbidden_zone_set` (L29) does the same for zones, with entries of 36 bytes
`{u32 type, 4 × (f32 x, f32 y)}`. The zone types are 0 none, 1 no-mop, 2 no-clean, 3 both.

**[open]** `g_rep_virtual_wall` and `g_rep_fobidden` (the spelling is the vendor's) are
one-byte flags with a getter and a setter. Their meaning ("report" or "repeat") has not
been traced.

## 3. App server ⇄ hoslam (msgq)

From [protocol/README.md](../../../wifi_app_server_grit/analysis/protocol/README.md) §4:

| Direction | mtype | Payload | Meaning |
|---|---|---|---|
| → hoslam | 5 | `{len, n, n × 20 B}` | set virtual walls |
| → hoslam | 6 | `{len, n, n × 36 B {type, 4 × (x, y)}}` | set forbidden zones |
| → hoslam | 0x10 | — | ask for the map configuration (walls and zones) again |
| → app server | 10 | — | wall/zone set result → phone mtype 12 `rsp_cmd: virtual_wall_and_forbidden_set` |
| → app server | 0x11 | `{u32 len, u32 n_walls, u32 n_zones, walls…, n_zones × {u32 type, 4 × (f32 x, f32 y)}}` | current walls and zones → cached, and sent on shm 3 as the map config (`laser_wall_line_x/y`, `forbidden_zone_info`) |
| → app server | 7 | — | map cleared → drop walls, zones and the goto point; send the map config |

**[live]** hoslam sends 0x11 after relocation succeeds. One capture showed
`74000000 00000000 03000000`: length 0x74, 0 walls, 3 forbidden zones (see
[live-2026-12-04.md](../../../wifi_app_server_grit/analysis/protocol/live-2026-12-04.md)).
In Zigma Free's map grid these coordinates are placed at `x_grid = x + 106`,
`y_grid = 82 − y`.

## 4. hoslam: storing the walls

### 4.1 Message handlers (`comm_vslam.cpp`)

**Message 5, walls (around L24960):**
1. If `StateControl_is_stopped()` is false, the request is rejected and the result goes
   back through `send_vw_set_result_info` (log `send_vw_set_result_info, vwType=…,result=…`).
2. Otherwise:
   - if a map is shown (`g_state_control_show_map`), the walls go straight into the live
     set: `VirtualWall_instance_add_lines`;
   - if not, they are attached to the saved map:
     `Relocation_append_virtual_walls_locked(MapData_instance(), …)`.
3. Then `Relocation_set_map_flags_locked(1)`, `Relocation_set_field_0x56c(1)` and
   `hoslam_locked_accessor_48dfc(1)`. This marks the map as changed so that it is saved
   again.

**Message 6, zones (around L23886):**
1. If the robot is not stopped: `send_vw_set_result_info(2)`.
2. Otherwise, depending on `StateControl+0x38` (the same "engaged" flag used by room
   splitting, see [room_segmentation](../room_segmentation/README.md)):
   - flag set: `VirtualWall_instance_add_quads`;
   - flag clear: goes through `Relocation_get_spot_loops_locked` on the saved map.
3. Then `Relocation_set_map_flags_locked(2)` and the same two calls as above.

**[open]** The meaning of each `send_vw_set_result_info` result code.

### 4.2 The `VirtualWall` class (`virtual_wall.cpp`)

There is one shared instance; the `VirtualWall_instance_*` functions lock it and call the
plain method.

| Group | Functions | Notes |
|---|---|---|
| add | `add_lines` (`0xa7804`), `add_quads` (`0xa7f20`), `append`, `set_all`, `set_from_buf` | log `vw: add_lines(count=…`, `add_line %d %f %f %f %f`, `add_quad …`; `count exceed` when a list is full |
| clear | `clear` (`0xa2d78`, log `vw: clear()`), `instance_clear` (`0xa3eb4`), `reset` | |
| map limit | `set_map_limit` (`0xa2e2c`), `get_map_limit`, `clear_map_limit` | log `vw: set_map_limit(`, `vw: clear_map_limit` |
| rasterize | `rasterize_lines` (`0xa31d0`), `rasterize_quads` (`0xa33a8`), `rasterize_circles` (`0xa359c`), `calc_voxels` (`0xa5da8`), `build_mask` (`0xa6c84`), `rebuild_scene` (`0xa7168`), `for_each_voxel` (`0xa73dc`) | draws walls and zones onto a mask with the map's grid. Logs `quad_ex_line[`, `quad_ex_point[`, `calc_voxels, time=`, `vw: map size=`, `for_each_voxels, time=`, `invalid scene`. Entries containing NaN or inf are dropped (`has nan or inf, drop`). Reads `clean_mode` |
| test | `cell_is_forbidden` (`0xa7540`), `point_is_forbidden` (`0xa7638`), `point_in_forbidden` (`0xa309c`) | callers pass the mask at `DAT_00480c44` and 4 |
| enclosed areas | `region_grow` (`0xa5070`), `trace_contour` (`0xa5538`), `find_enclosed_area` (`0xa5a58`) | find the area that walls close off |
| save / load | `save_to_wifiapp_format` (`0xa36fc`), `get_buf_from_vw_info` (`0xa39e8`), `parse_info_buffer` (`0xa6770`), `parse_from_buffer_v1` (`0xa7b1c`), `load_lines_and_quads`, `load_from_file` (`0xa83fc`), `instance_load` (`0xa8684`) | logs `save_to_wifiapp_format l:%d q:%d`, `get_forbidden_lines:%d %f %f %f %f`, `get_forbidden_quads:%d`, `parse_from_buffer_v1_forbidden_lines/quads` |
| backup | `instance_backup` (`0xa401c`), `instance_restore` (`0xa416c`) | |
| counts | `instance_count`, `instance_line_count`, `instance_quad_count`, `instance_size` | |

### 4.3 Saving and restoring

- **Saved with the map.** `map_file.cc:1209` reads the walls and zones from a map file
  with `VirtualWall_instance_parse_from_buffer_v1`.
- **Restored by relocation.** `relocation.cc` keeps its own copy at `self+0xc40`
  (`VirtualWall_instance_append` L2134, `set_from_buf` L2205) and loads it into the live
  set with `VirtualWall_instance_set_all` (L21182). Afterwards hoslam sends message 0x11 so
  the app server and the phone get them back.
- **Cleared with the map.** The "clear hoslam" step of the SLAM state machine calls
  `hoslam_send_reset_map_msg`, `definded_rects_clear` and `VirtualWall_instance_clear`
  (see [spi_protocol/README.md](../spi_protocol/README.md) §SLAM state machine).
- `findpath_testcase.cc` and `eslam_virtual_wall.cpp` load walls from a file with
  `VirtualWall_instance_load` for testing and debugging.

## 5. How the robot obeys them

### 5.1 When planning

These functions test the mask with `VirtualWall_cell_is_forbidden` or
`VirtualWall_point_is_forbidden`:

| Area | Function | Location |
|---|---|---|
| path planning | `FindPath_dispatch` (`0x3944c`) | `hoslam_sdk_main.cc:18404` |
| segment checks | `segment_crosses_virtual_wall` (`0x6564c`), `segment_crosses_wall_or_room` (`0x65b78`) | `comm_vslam.cpp:7716`, `:7922` |
| choosing targets | `GetReachableTarget` (`0x7efb4`), `get_open_enter_point` (`0x7c688`), `find_center_free` (`0x82968`), `find_remote_corner_pose` (`0x83808`) | `comm_vslam.cpp` |
| finding obstacles | `find_near_obstacle` (`0x89090`), `find_large_and_near_obstacle` (`0x8c5a0`), `find_obstacle_in_room` (`0x7ff28`) | `comm_vslam.cpp` |
| regions | `is_in_sub_region` (`0x81ce4`) | `comm_vslam.cpp:33149` |
| room cleaning | `DynamicCleaning_get_next_region` (`0x11a414`) | `room_cleaning.cpp:23491` |
| spot wall-follow | `SpotWfLoop_check_trap_region` (`0xa9f50`) | `spot_wf_loop.cc:1646` |
| room segmentation | `virtual_wall_dist_into_forbidden` (L59065) | `19a98c_gpc_opengm_room_segmentation.cpp` |

### 5.2 While moving (`eslam_virtual_wall.cpp`)

`CommVSLAM_update_eslam_pose` (`0x7d25c`) calls `EslamVirtualWall_update` (`0x1509bc`) on
every pose update. That function:
1. Uses `EslamVirtualWall_dist_into_forbidden` (`0x150340`) to measure how far the robot
   is inside a forbidden area. Logs `vw: dist into forbidden:%d`,
   `vw: dist into thres=%f id=%d`.
2. When the robot is inside one, logs `into forbidden:%d` and
   `pose change(%d,%d)->(%d,%d)`, and compares the robot's heading with the wall's
   direction (the code tests the angle against π and 2π/3). A move in a direction it
   should not take is logged as `vw:not demand dir(…)`.
3. Also logs region state: `vw:outside region`, `vw:in region(thres=%d) in region`,
   `vw:cur=%d,%d,%d`, `vw: ignore %d, th=%f,%f`, `vw: limit %d`.

`EslamVirtualWall_set_borders` (`0x1507cc`) logs
`vw:border[%d]=(%d,%d)(%d,%d)relation=%d`, and `EslamVirtualWall_init` is at `0x150744`.

**[open]** What exactly the robot does when it detects it is inside a forbidden area
(stop, back off or turn). This needs a trace of `EslamVirtualWall_update`.

### 5.3 MCU side (SPI)

From [spi_protocol/README.md](../spi_protocol/README.md):

| Message | Size | Notes |
|---|---|---|
| 0x4081 `VirtualWallCommandRequest` → 0x4082 | 20 | |
| 0x404a `FlatVirtualWall` → 0x404b | 520 | sent by `CommVSLAM_send_virtual_wall` |
| 0x8058 `VirtualWall` (protobuf) | var | |

`virtual_wall_handle_380_command(cmd)` (`0x15337c`) logs
`virtual_wall_handle_380_command(cmd=…)` and, holding the mutex `DAT_004c26ac`, handles:

| cmd | Action |
|---|---|
| 0 | `EslamVirtualWall_set_borders(arg)`: loads the borders (walls) the robot checks while moving |
| 1 | resets the current state: `DAT_004c2ffc = 0`, `DAT_004c2fd0..d8 = -1` |
| 2 | logs `clear_room_lines`, clears a flag bit on 32 border entries, and resets the same state as cmd 1 |

### 5.4 Error code

If setting walls or zones fails, the robot reports error **24,
`VirtualWallForbiddenZoneSettingError`** (see
[protocol/README.md](../../../wifi_app_server_grit/analysis/protocol/README.md), error
codes).

## 6. Open questions

- The units of the phone's integer coordinates. The capture only shows how Zigma Free
  places them on its own map grid.
- The result codes of `send_vw_set_result_info`.
- What `g_rep_virtual_wall` / `g_rep_fobidden` control in the app server.
- Message 6 with the "engaged" flag clear goes through `Relocation_get_spot_loops_locked`.
  That name may be wrong.
- Who sends `virtual_wall_handle_380_command`, and what the state it resets (`DAT_004c2fd0..d8`,
  `DAT_004c2ffc`) means.
- How the robot reacts once `EslamVirtualWall_update` finds it inside a forbidden area.
