# Room segmentation

Room segmentation divides the Lidar occupancy map into rooms, each with a `room_id`. The
app's per-room features are built on those ids: the room list, per-room clean and mop
policies, cleaning order, split and merge, and "clean only these rooms".

The segmentation itself runs in the vendor SLAM process `hoslam` (decompiled in this
folder's parent, `demo_rplidar/`). The app server (`wifi_app_server_grit/`) only asks for
it and passes the results to and from the phone.

Notes in this document:
- **[open]** marks something not yet confirmed.
- Line numbers point to the decompiled sources as of this writing.

## 1. Where the code is

| File | Functions | Contents |
|---|---|---|
| `src/app/room_segmentation/room_cleaning.cpp` | 250 | `RoomCleaning` (the map manager's room list): split, merge, sort by order, clean queue, debug dumps |
| `src/app/room_segmentation/room_full_segmentation_factory.cpp` | 32 | segmentation of the whole map at once |
| `src/app/room_segmentation/room_dynamic_segmentation_factory.cpp` | 25 | segmentation that grows with the map during a run |
| `src/unattributed/19a98c_gpc_opengm_room_segmentation.cpp` | 996 | statically linked GPC/clipper (polygon clipping) and OpenGM (graphical-model inference) code, plus C helpers. Many helpers still have `FUN_` names ([RENAMING.md](../../RENAMING.md), "Not done yet") |

The method is a Voronoi random field (`VRF` in the function names, see
[RENAMING.md](../../RENAMING.md)). The rooms are found on a Voronoi graph of the free space,
and OpenGM inference labels the graph's segments.

The vendor's build path is in the glog strings:
`E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp`.

### Room records

| Side | Size | Notes |
|---|---|---|
| hoslam `RoomCleaning` | 0x42c bytes | stored in `std::vector`; the compiler's `* -0x57403d5d` is division by 0x42c. `+4` is the number of outline points, `+8` holds the points (`float x, y`) |
| app server | 0x17c bytes | filled by `parse_clean_policy`, referenced from `robot_config` (0x4ab60). See [wifi_app_server_grit/RENAMING.md](../../../wifi_app_server_grit/RENAMING.md) |

`RoomCleaning` holds two room lists, at `self+0x60` and `self+0x6c`. Which list is used is
chosen by the "engaged" flag (§4.2). **[open]** They are probably the working and editing
lists that the app server asks for with 0x2c / 0x2d.

## 2. Messages

### 2.1 Phone ⇄ app server (JSON, mtype 11, `parse_zone_cmd`)

Every command carries `cmd`, `data` and `extend`. `extend` is any JSON value, and the
result on shm 3 returns it unchanged under the matching `*_rsp` name. Full list:
[json_messages.md](../../../wifi_app_server_grit/analysis/protocol/json_messages.md).

| `cmd` | `data` | to hoslam | Result `cmd` |
|---|---|---|---|
| `req_zone_info` | — | 0x2d | `zone_info_rsp` |
| `zone_split` | `[{room_id, split_line_x:[2], split_line_y:[2]}]` | 0x24 | `zone_split_rsp` |
| `zone_merge` | `[{merge_room_ids:[a, b]}]` | 0x25 | `zone_merge_rsp` |
| `save_zone_info` | `[{room_id, clean_policy:{times, noisy, clean_on}, mop_policy:{times, water_rate, ymop_mode, mop_on}, ground_policy:{cliff_enable}}]` | 0x2e | `zone_save_rsp` |
| `set_clean_policy` | `{zone_clean_policy:[{room_id, clean_times, clean_order}]}` | 0x2e | `policy_set_rsp` |

### 2.2 App server → hoslam (msgq)

From [protocol/README.md](../../../wifi_app_server_grit/analysis/protocol/README.md) §4.1:

| mtype | Payload | Meaning |
|---|---|---|
| 0x24 / 0x25 | split line / two room ids | split / merge a room |
| 0x29 | — | editing rooms (v1) |
| 0x2b | — | ask whether the map is editable |
| 0x2c / 0x2d | — | ask for the working / editing room list (v2) |
| 0x2e | `{…}` | save the room policies |
| 0x2f | — | ask for the current room |
| 0x38 | — | start room detection |
| 0x40 | `{len, n, n × {room_id, order, times, …}}` | selected rooms |
| 0x41 / 0x42 | — | room mode off / on |

### 2.3 hoslam → app server (msgq 0xf)

| mtype | Meaning → action |
|---|---|
| 0x20, 0x22, 0x24, 0x25, 0x28, 0x2e | room segment / set / split / merge / clear results → zone result on shm 3 |
| 0x2b | map editable flag → `zone_policy_enable` |
| 0x2c, 0x2d | working / editing room list → shm 3 `room_zone_info` |
| 0x2f | current room `{u32 4, u32 room}` → per-room strategy, MCU command 0x25 (room mode only). Seen live: sent each time the robot enters another room (2 → 1 → 0 → 3 → 4) |
| 0x40 | selected-room result → mtype 12 `selected_zone_clean` |
| 0x50 | room segmentation finished → ask for the rooms and the map config |
| 7 | map cleared → also clears the room list |

### 2.4 SoC ⇄ MCU (SPI)

From [spi_protocol/README.md](../spi_protocol/README.md):

| Message | Size | Reply |
|---|---|---|
| 0x4065 `RoomSegmentRequest` | 4 | 0x4066 |
| 0x4067 `RoomsGetNextRoomRequest` | 4 | 0x4068 |
| 0x4069 `RoomsSetResultRequest` | 8 | 0x406a |
| `GeneralOperationRequest` (0x4089) sub-op 0x2c | — | map manager `RoomCleaning_set_room_segment_candidate(arg)` |

## 3. Splitting a room: the call chain

```
phone  zone_split {room_id, split_line_x, split_line_y}
  └─ app server  parse_zone_cmd → hoslam msg 0x24
       └─ hoslam  comm_vslam.cpp:24331  case 0x24
            ├─ robot not stopped → "not standby", ack -100
            └─ RoomCleaning_split_room_from_backup (0x1248bc)
                 └─ RoomCleaning_split_room (0x123fb4)
                      └─ RoomCleaning_split_room_impl (0x115cb8)   once, or once per room
       ack → app server → shm 3 zone_split_rsp
```

Merge (0x25) takes the same path into `RoomCleaning_merge_room_from_backup` (not traced yet).

## 4. Splitting a room: the functions

### 4.1 The message handler (`src/app/comm_vslam.cpp:24331`)

1. If `StateControl_is_stopped()` is false, it prints `not standby` and acks `0xffffff9c` (-100).
2. Otherwise it reads `StateControl+0x38` and calls
   `RoomCleaning_split_room_from_backup(RoomCleaning_instance(), msg, StateControl+0x38 != 0)`.
   The return value becomes the ack.

### 4.2 `RoomCleaning_split_room_from_backup` (`0x1248bc`)

This function picks which map to split:

| flag ("engaged") | Map source |
|---|---|
| 0 | `Relocation_GetMapFromBackup(MapData_instance(), &map)`, the saved map |
| ≠ 0 | a callback stored at `self+0xd8` / `self+0xdc`, called with `self+0xd0`. **[open]** probably the live map |

If neither gives a map, it logs ` map fail` and returns -1. Otherwise it returns
`RoomCleaning_split_room(self, map, msg, flag)`.

### 4.3 `RoomCleaning_split_room` (`0x123fb4`, `room_cleaning.cpp:31111`)

Arguments: `(self, map, req, engaged)`, where `req` is `{int room_id, float x1, y1, x2, y2}`.

1. Logs `RoomCleaning::split_room(room_id=…, p1=(x1,y1),p2=(x2,y2),engaged=…)`, starts a
   timer and locks the mutex at `self+0x100`.
2. Saves `req` at `self+0x148..0x158`. `RoomCleaning_dump_split_room` (`0x1247ac`) reads it
   from there to replay the last split offline.
3. Chooses the room list: `self+0x60` if engaged, `self+0x6c` otherwise.
4. If `is_debug_enabled()`, writes `<debug_dir>/<timestamp>.fsplit` (the map, via
   `pack_debug_info_map_path`) and `.ful` (the rooms, via `RoomCleaning_pack_debug_info`).
5. **Lengthens the cut line.** If `hypot(p1 − p2) > 0.01`, each end moves outward along the
   line by `2 × *(float *)(self+0x2c)`. This lets a line drawn just short of a wall still
   reach it. **[open]** the unit of `self+0x2c` (grid resolution or robot radius).
6. **Splits:**
   - **`room_id ≥ 0`:** finds the room's index with `RoomCleaning_locked_accessor_103668`
     and calls `split_room_impl`. On success (≥ 0) it removes that record (`memmove` over
     it) and inserts the new pieces in its place (`vector_range_insert_10f144`).
   - **`room_id < 0`:** calls `split_room_impl` on every room in turn and logs
     `=== room[i], split result=r ===` for each. The new list is the rooms that failed,
     unchanged, plus the pieces of the rooms that split. It replaces the old list if at
     least one room split, and the result is then the new number of rooms. If no room
     split, or the list is empty, the result is -1.
7. `RoomCleaning_sort_room_by_order`, then `FUN_00103b6c(self, rooms)` **[open]**.
8. Logs ` result=…, t(split_room)=…`, unlocks and returns the result.

### 4.4 `RoomCleaning_split_room_impl` (`0x115cb8`, `room_cleaning.cpp:19047`)

Arguments: `(self, map, rooms, line[4], index, out_rooms)`.

1. **Index check.** If `index` is out of range, logs `split_room fail, index=i/n` and
   returns -1.
2. Copies the room's outline out of its 0x42c-byte record.
3. `RoomCleaning_trim_contours(self, map, …)` cleans up the map outlines.
4. `RoomCleaning_split_room_impl_helper_2` cuts along the line and logs
   `before process split=N`.
5. **One piece only (the line missed a wall).** Finds the outline points closest to each
   line end (`contour_find_in_grid`, step 0.01) and logs `try close point, dist=d1,d2`. If
   both are under **0.1** (m), it moves the ends onto those points and cuts again.
6. **Area check.** Computes the area of each piece with `room_contour_area` and logs
   `area[i]=…`. The threshold is based on the robot's footprint,
   `(robot_cfg_width_mm()/1000)²` m² (log `area=a/thr`). Logs
   `satisfy area thres=…, count=…`.
7. If at least two pieces are big enough, each small sliver is merged into a piece it
   touches (`RoomCleaning_find_room_contours`, log ` merge i into j`). The result is
   written as new room records to `out_rooms`.
8. If fewer than two pieces are big enough, logs `split area too small` and returns **-4**.

### 4.5 Result codes (the ack, and `zone_split_rsp` on the app side)

| Value | Meaning |
|---|---|
| ≥ 0 | split succeeded |
| -1 | room index out of range, no rooms, or no map |
| -4 | the line did not make two pieces big enough |
| -100 (`0xffffff9c`) | robot not in standby |

## 5. Debug files

When hoslam debug is on (`is_debug_enabled()`), each split writes these files to the debug
directory, named after a timestamp:

| Suffix | Contents | Written by | Read by |
|---|---|---|---|
| `.fsplit` | the map the split ran on (points) | `pack_debug_info_map_path` | `debug_info_serialize_points` in `RoomCleaning_dump_split_room` |
| `.ful` | the room list | `RoomCleaning_pack_debug_info` | `RoomCleaning_build_clean_queue` in `RoomCleaning_dump_split_room` |

`RoomCleaning_dump_split_room` loads both files and runs `RoomCleaning_split_room` again on
the request saved at `self+0x148`, with `engaged = 1`. It returns 1 if the split succeeded.

## 6. Open questions

- What "engaged" (`StateControl+0x38`) means, beyond choosing the room list and the map
  source.
- The unit of `self+0x2c`, used to lengthen the cut line.
- What `FUN_00103b6c` does after each split.
- `RoomCleaning_merge_room_from_backup` (message 0x25), not traced yet.
- How the full and dynamic segmentation factories are chosen, and what message 0x38
  (start room detection) and SPI 0x4065 `RoomSegmentRequest` start in them.
