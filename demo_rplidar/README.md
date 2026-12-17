# demo_rplidar — decompiled vendor code (C++)

Decompilation of the vendor ("hoslam" SLAM application) layer of the ZigmaSpark980's
`demo_rplidar` program into C++ translation units, grouped by the original source files.

| Original binary | |
|---|---|
| Path on robot | `/root/firmware/arobot/hoslam/demo_rplidar` (runs from `/root/hoslam`) |
| SHA-256 | `1b2751efd2a4d5afc208fce099401d90c581f0cec41cfe440e9a39d519ece664` |
| Format | ELF32 ARMv7 Thumb-2, hard-float, glibc 2.23 + libstdc++, fully stripped, 4.5 MB (3.8 MB `.text`) |

## Scope

The program is a complete C++ SLAM stack. The vendor code was built from
`.../hoslam/cartographer/src/1.0/app/` and linked statically with open-source libraries.

| Address range | Content | In this project |
|---|---|---|
| `0x1a338`–`0x1fc390` | vendor `app/` code: Lidar drivers, docking, room segmentation, region cleaning, planning (DWA, RRT, GVD), relocation, map files, IPC/RPC, logging, `mini_eslam` | **decompiled** (5,548 functions) |
| `0x1fc390`–end | Cartographer, Ceres, glog, Lua, OpenCV 2.4.13.2, libpng, zlib, boost::filesystem, libbacktrace | identified only (`re/library_ranges.tsv`) |

The vendor range includes the template instantiations (std::, Eigen, Cartographer headers,
opengm) that the vendor translation units instantiated, just as their object files did.
Use the upstream sources for the libraries.

## Build

```sh
./configure        # finds the Buildroot musl SDK; see ./configure --help
make               # -> build/libhoslam_vendor.a  (79 translation units, 5,548 functions)
```

The result is a **compile-checked static library, not a program**. It does not link into a
runnable binary:
- calls into the libraries go to declared but undefined functions (`opencv_2829f4`, `cartographer_…`);
- libstdc++/libc imports are declared variadic (`std__ostream___M_insert_double(...)`);
- objects are manipulated through raw offsets, as the binary does.

Use it to read, search and cross-reference the vendor logic, and as a base for re-implementing parts of it.

## Communication protocols

How `demo_rplidar` talks to the hardware, recovered from this code and checked on a live robot:

| Link | Document | Contents |
|---|---|---|
| Lidar ⇄ SoC, UART `/dev/ttyS1` | [analysis/lidar_protocol/README.md](analysis/lidar_protocol/README.md) | Camsense 36-byte frame format and checksum, receiver state machine, angle/range conversion and scan building, Lidar power via GPIO 34, error escalation, a capture taken during a cleaning run |
| AM380 MCU ⇄ SoC, SPI `/dev/spidev0.1` | [analysis/spi_protocol/README.md](analysis/spi_protocol/README.md) | SPI framing and CRC-16, TX ring, sequence/ack/retransmit RPC layer, flat (0x4xxx) and protobuf (0x8xxx) message tables, SLAM state machine, link sleep/wake, live traffic |
| protobuf schema | [analysis/spi_protocol/hoslam_rpc.proto](analysis/spi_protocol/hoslam_rpc.proto) | the 49 message types used by the 0x8xxx messages, extracted from the binary |
| room segmentation | [analysis/room_segmentation/README.md](analysis/room_segmentation/README.md) | where the code is, room records, the phone/app-server/hoslam/MCU messages, the split-room call chain and geometry, result codes, debug files |
| virtual walls and forbidden zones | [analysis/virtual_wall/README.md](analysis/virtual_wall/README.md) | phone JSON and app-server packet, hoslam messages 5/6/10/0x11, the `VirtualWall` class, saving with the map, where planning and motion check the walls, MCU messages |

Each directory also holds the tools used on the robot (`lidar_peek.py`, `lidar_monitor.sh`,
`spi_peek.py`) and, for the Lidar, the captured frames (`captured_frames.txt`). The functions,
globals and locals these documents identify carry their names in `src/` (see
[RENAMING.md](RENAMING.md#names-from-the-protocol-analyses)).

To watch the Lidar live from an SSH session, see [lidar_stream/](lidar_stream/README.md).

## Layout

```
src/app/<original path>      one file per original vendor source file (.c files built as C++)
src/amicro/...               amicro/compressed_utils.cc
src/unattributed/*.cpp       8 link-order regions with no embedded source path; the names
                             (e.g. 1f5974_mini_eslam_dock_spot) are inferred from strings/RTTI
include/classes.hpp          C++ class hierarchy recovered from RTTI, with every vtable slot
                             mapped to its implementing function (documentation)
include/types.h              data types used by the code, laid out at Ghidra's offsets, with
                             static_assert size checks
include/prototypes.h         prototypes of every defined or called function (+ original names)
include/globals.h            extern declarations of referenced globals (+ original addresses)
include/ghidra_compat.h      Ghidra types/intrinsics, ARM pseudo-ops (ldrex/strex, VFP
                             conversions), bit-exact BITCAST/PARTIAL helpers
original/                    the binary as pulled from the robot
analysis/rea_decompile_all/  REA decompile-all of the whole binary (9,579 functions, 0 failures)
analysis/ghidra_export/      Ghidra export of the vendor range (input of the generator)
analysis/attrib, rtti/       per-function evidence, recovered classes and vtables
analysis/attribution.tsv     function -> source file, with the evidence used
analysis/lidar_protocol/     Lidar UART protocol: analysis, frame decoder, captured frames
analysis/spi_protocol/       MCU SPI protocol: analysis, frame decoder, protobuf schema
analysis/room_segmentation/  room segmentation: messages, split-room trace
analysis/virtual_wall/       virtual walls and forbidden zones
lidar_stream/                live Lidar stream over SSH: how-to, decoder (lidar_stream.py) and
                             on-robot reader of demo_rplidar's buffer (robot/zigma-lidarwatch.c)
re/                          the reproducible pipeline
```

Each function header comment gives its address and attribution evidence, for example
`// ---- LaserYDlidarS3K_vf05 @ 0x1693b8 [anchor]`.

## Naming

| Name form | Meaning |
|---|---|
| `LaserYDlidarS3K_vf05` | virtual method in slot 5 of `amicro::LaserYDlidarS3K`'s vtable. Methods shared by several classes are named after the common base (`LaserAdapter_vf03`). 346 functions. |
| `comm_vslam_log_5f75c` | per-file `printf`-style log helper (`char *fmt, ...`). 49 functions. |
| `opencv_2829f4`, `cartographer_…`, `glog_…` | library function called from vendor code, named after the library range it lies in. 178 functions. |
| `std__…`, `operator_delete` | import, with C++ names turned into identifiers (originals in comments in `prototypes.h`). |
| `Relocation_requestEmployer`, `world_to_cell`, `rpc_SendCtrlCommand`, … | readable names from `re/renames.tsv`: 4,528 of the 4,989 `FUN_` functions (91%) and 121 globals. Locals get pattern-based names (`self`, `log_msg`, `t_start`, …). Every naming form, how each kind was inferred and how far to trust it are in [RENAMING.md](RENAMING.md). |
| `FUN_xxxxxxxx`, `DAT_xxxxxxxx` | not named (461 functions, most globals) |

`src_raw/` (not committed; `make regen` recreates it) holds the generator output before
renaming. Renaming does not change the code: `.text` is byte-identical between the two
builds.

## How it was produced (re/)

1. **Ghidra 12.2 import + auto-analysis** of the binary (`run_ghidra.sh` step 1).
2. **REA `decompile-all`** on that analyzed project (`REA_GHIDRA_PROJECT_PATH`). REA's own cold
   import exceeded its 330 s startup deadline, so it reused the analyzed project instead:
   9,579 functions, 0 failures (`analysis/rea_decompile_all/`).
3. **Missed functions:** auto-analysis missed 1,377 functions (mostly virtual methods reachable
   only through vtables), seeded from `.ARM.exidx` and recovered vtables (`Seed.java`): 11,502 in total.
4. **RTTI recovery** (`rtti.py`): 375 typeinfo objects with the class hierarchy, and 312 vtables.
5. **Attribution to source files** (`attribute.py`):
   - anchors are functions that reference an embedded `__FILE__` path (glog/CHECK/assert);
   - link order (an object file's code is contiguous) fills the gaps;
   - the call graph places the boundaries between files;
   - long anchor-free stretches become labelled `unattributed/` modules.

   Of the 5,548 functions: 567 anchors, 1,387 between same-file anchors, 702 by
   boundary or call graph, 2,892 in unattributed regions.
6. **Export** (`Export.java`):
   - applies names and prototypes;
   - commits the decompiler's parameter inference to the database so definitions and call sites agree;
   - writes call-site prototypes for 910 `printf`-style calls from their format strings;
   - emits C++ on Ghidra's token stream: qualified names become identifiers, float↔int bit
     reinterpretations become `BITCAST`, arguments and pointer assignments are cast to the
     target types, and the referenced data types, prototypes and globals are written out.
7. **Generator** (`gen_project.py`, `fix_headers.py`):
   - groups functions by file and orders the headers;
   - applies generic rewrites for Ghidra syntax (partial pieces, combined locals, labels…);
   - applies 3 hand patches (`re/patches.tsv`), each annotated.
8. **Naming** (`gen_local_renames.py`, `apply_renames.py`): replaces Ghidra's generic names
   with the names in `re/renames.tsv` plus pattern-based local names, keeping the pre-rename
   output in `src_raw/` ([RENAMING.md](RENAMING.md)).

`re/run_ghidra.sh` reruns steps 1–7 from the binary, in about an hour.
`make regen` reruns step 7, then applies the readable names (step 8, `apply_renames.py`; see
[RENAMING.md](RENAMING.md)).

## Known limitations

- **Never executed.** Like any decompiler output, functions may contain mistakes; the attribution
  of the 2,892 functions in `unattributed/` regions is by address range only.
- **Floating-point casts.** In 188 functions the exporter could not account for every
  float/int reinterpretation; those functions carry a `REVIEW(float-cast)` banner.
- **ARM atomics.** `ldrex`/`strex` sequences (shared_ptr reference counts) are modelled as plain,
  non-atomic accesses.
- **Exception handling.** C++ exception handling is not represented: Ghidra drops landing pads,
  so `try`/`catch` cleanup paths are absent.
- **Classes are documentation only.** `classes.hpp` documents the classes but the code does not
  use them as C++ classes; member layouts are not recovered (members are accessed by offset).
- **Undefined register reads.** Where the original read a register it never set, the value
  is 0 (marked in the code).
