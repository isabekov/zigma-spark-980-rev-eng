# demo_rplidar decompilation: task summary

## Task

Decompile the `demo_rplidar` program from the ZigmaSpark980 robot into a project with a
Makefile and configure scripts, using:

- the REA skill
- the musl toolchain
- Ghidra (`$GHIDRA_INSTALL_DIR`)
- SSH access to the robot (`root@192.168.0.79`)

## Decisions taken with the user

- **Scope: vendor code only.** The binary turned out to be a 4.5 MB, fully stripped C++ SLAM stack. Most of it is
  statically linked open source: OpenCV 2.4.13.2, Cartographer, Ceres, glog, Lua, libpng, zlib
  and boost::filesystem. Only the vendor `hoslam` layer was decompiled; the libraries are
  identified and documented.
- **Language: C++.** 73 of the 75 vendor source files are C++. C++ keeps the class/vtable
  structure and expresses Ghidra's bit-level semantics precisely (templates, conversion operators).

## Result

`zigma-spark-980-rev-eng/demo_rplidar/`:

```sh
./configure && make      # -> build/libhoslam_vendor.a
```

- 5,548 vendor functions in 79 translation units, mirroring the original source tree
  (`src/app/laser_ydlidar_s3k.cc`, `src/app/room_segmentation/room_cleaning.cpp`, …).
- All of them compile with the musl ARM `g++` (0 errors, 0 warnings). The static library
  defines all 5,548 functions.
- The result is a compile-checked reference library. It does not link into a runnable program,
  because library callees are declared but not defined.
- `README.md` documents the layout, naming, pipeline and limitations.

## What was done

### 1. Acquire and identify
- Found the running process (PID 185, `/root/firmware/arobot/hoslam/demo_rplidar`) and copied
  it read-only. The robot's SSH server has no SFTP, so the copy used legacy `scp -O`.
- SHA-256: `1b2751efd2a4d5afc208fce099401d90c581f0cec41cfe440e9a39d519ece664`
- Format: ARMv7 hard-float, glibc + libstdc++, no exported symbols.
- Identified the libraries from embedded paths and strings. The vendor code was built from
  `.../hoslam/cartographer/src/1.0/app/`, and 75 of its source file names are embedded.

### 2. Ghidra analysis and REA
- **Persistent Ghidra project:** imported and analysed once into a reusable Ghidra project (6.5 min).
- **REA `decompile-all`:** REA's own cold import hit its 330 s startup deadline. Following the
  skill's guidance, REA was run on the analyzed project (`REA_GHIDRA_PROJECT_PATH`):
  9,579 functions, 0 failures, 18.6 min.
- **Missed functions:** Ghidra's auto-analysis had missed many functions, mostly virtual methods
  reachable only through vtables. 1,377 were seeded from `.ARM.exidx` and vtables, for a total of 11,502.

### 3. C++ structure recovery
- **RTTI:** Ghidra recovered RTTI only for imported libstdc++ types, so a custom pass rebuilt
  the hierarchy from the ELF itself: 375 typeinfo objects and 312 vtables.
  For example, `LaserYDlidarS3K → LaserAdapter` and `CommVSLAM → CommAdapter`.
- **Names:**
  - 346 virtual methods named `<Class>_vfNN`; methods shared by several classes are named
    after their common base
  - 49 per-file `printf`-style loggers, with variadic prototypes
  - 178 library callees named after their library

### 4. Attribution to original source files
- **Anchors:** functions that reference an embedded `__FILE__` path.
- **Link order:** object files are contiguous in `.text`, which fills the gaps between anchors.
- **Call graph:** places the boundaries between different files.
- **Result:**
  - 2,656 functions placed in 71 named source files
  - 2,892 in 8 anchor-free regions, labelled from their strings and classes (e.g. GPC polygon
    clipper + opengm room segmentation, `mini_eslam` dock/control/RPC, serialization)

### 5. Export and compile loop
- **Exporter:** extended to emit valid C++ from Ghidra's token stream:
  - qualified C++ names become identifiers
  - the referenced types are emitted as packed structs with layout assertions
  - prototypes, `extern` globals and libc/libstdc++ imports are declared
  - arguments and pointer assignments are cast to their target types
  - Ghidra's decompiler-inferred signatures are committed so definitions and calls agree
- **Variadic calls:** call-site prototypes for 910 `printf`-style calls, from their format strings.
- **Compile loop:** errors went from about 6,500 to 0. Almost all fixes were generic:
  - p-code-exact helpers: `BITCAST`, `PARTIALn`, `CONCATxy`/`SUBxy` of any width
  - bitwise conversions on structs
  - templates for the VFP fixed-point/convert pseudo-ops
  - a model for `ldrex`/`strex`
  - only 3 hand patches, each annotated
- **Large function:** `0x40540` (in `hoslam_sdk_main.cc`) needed a longer decompile timeout.

### 6. Build system
- **`configure`:** finds the SDK and checks for C++17, a 32-bit little-endian target and `-fpermissive`.
- **`Makefile`:** builds the static library; also has `regen`, `ghidra` and `stats` targets.
- **`re/run_ghidra.sh`:** reruns the whole pipeline from the binary in about an hour.

## Limitations and open items
- **Not runnable:** the library cannot link into a working program.
- **Float casts:** 188 functions carry `REVIEW(float-cast)` banners, where the exporter could
  not place every float/int reinterpretation automatically.
- **Unattributed regions:** functions in `unattributed/` are grouped by address range only.
- **Exceptions:** C++ exception cleanup paths are absent (Ghidra drops landing pads).
- **Atomics:** `ldrex`/`strex` sequences are modelled as non-atomic.
- **Classes:** documented in `include/classes.hpp`, but member layouts are not recovered.
- **Size:** `analysis/` is about 130 MB (REA output 89 MB). Consider whether to commit it.
- **Nothing is committed to git yet.**
