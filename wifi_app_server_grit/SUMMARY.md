# wifi_app_server_grit decompilation: task summary

## Task

Decompile the `wifi_app_server_grit` program from the ZigmaSpark980 robot into a C project
with a `Makefile` and `configure` script. Constraints:

- Use the REA reverse-engineering skill.
- Use the musl toolchain in `zigma-spark-980-free/src/robot/build/toolchain/armv5-eabi--musl--stable-2026.08-1`.
- Use Ghidra from `$GHIDRA_INSTALL_DIR`.
- The robot is reachable over SSH (`root@192.168.0.79`).

## Result

`zigma-spark-980-rev-eng/wifi_app_server_grit/` is a self-contained project:

```sh
./configure && make      # -> build/wifi_app_server_grit (static ARM EABI5, musl)
make verify              # static consistency checks
```

- 281 decompiled functions, about 14,400 lines, in 18 modules that follow the original object-file layout.
- The build produces zero compiler warnings.
- The pipeline is reproducible: `make ghidra` re-runs the Ghidra pass, and `make regen` regenerates the sources.
- `README.md` documents the layout, the pipeline and the limitations.

## What was done

### 1. Acquire and identify the target

- Found the running process on the robot (`/proc/176/exe`). Its path is `/root/firmware/arobot/app_server/wifi_app_server_grit`.
- Copied it to `original/`. The robot was only read from.
- SHA-256: `8084000b686d071f8f0590448087ff88d71deee3e55e772c86d41f27d704516c`
- Version string: `V3.0.12 23/7/27`
- Format: ELF32 ARMv7-A, Thumb-2, VFPv3 hard-float, glibc 2.23, stripped.
- It was linked with `-rdynamic`, so about 310 function names survive in the dynamic symbol table.
- Identified the embedded third-party code:
  - cJSON 1.7.7
  - RFC 1321 MD5
  - arduino-base64
  - statically linked libgcc division helpers

### 2. Decompile with REA

- Ran `rea decompile-all` with the Ghidra provider: 602 functions, 0 failures.
- Comparing against `.ARM.exidx` showed that REA's Ghidra import had missed 31 Thumb functions. These included most of the JSON message handlers.
- REA's single-shot CLI cannot create missing functions or apply edits, so a second Ghidra pass was needed.

### 3. Ghidra pass 2 (`re/Pass2.java`, `re/run_ghidra.sh`)

- **Missing functions:** seeded functions from `.ARM.exidx` and from a dispatch-table entry. This recovered 402 functions in total.
- **Types and prototypes:** loaded recovered types (`re/ghidra_types.h`: cJSON, MD5_CTX, queue, timer). Applied 213 prototypes and names (`re/prototypes.txt`):
  - the cJSON API
  - the variadic loggers
  - the libgcc helpers
  - fixes for functions whose argument count Ghidra got wrong
  - names for the worker threads, taken from `main`'s error strings
  - names for the 25 message handlers in the two dispatch tables
- **Variadic calls:** wrote call-site prototypes for 704 `printf`-style calls. Each one is computed from the call's constant format string. This fixed 31 calls that were missing arguments, some of them crash risks with `%s`.
- **Float handling:** wrote a custom emitter that walks Ghidra's token stream and p-code.
  - Every float↔int bit reinterpretation is now written as `BITCAST()`. Ghidra prints these as ordinary C casts, and C would turn them into numeric conversions.
  - VFP `vcvt` instructions are now written as width-specific `VCVT_*` helpers.
  - The emitter counts the casts in each function to detect any it could not rewrite.

### 4. Project generator (`re/gen_project.py`)

- **Library code replaced:**
  - cJSON is vendored (1.7.19).
  - MD5 and base64 were rewritten cleanly to match the original behaviour.
  - CRT startup code and the libgcc helpers were dropped.
- **Address-faithful data image (`src/data_image.c`):** `.rodata` and `.data/.bss` are kept byte-for-byte. The 128 pointer words in them are relocated symbolically. Globals are accessed through `G(addr)` macros, so the code's struct-offset accesses keep working.
- **Stack frames:** each function's Ghidra stack variables are placed at their original offsets in one frame array. This fixes buffers that Ghidra had split into separate variables (`memset` across them, `pipe(&local_18)`). Libc structs whose size differs between glibc and musl stay as normal locals.
- **Fixes for other decompiler artifacts:**
  - partial-variable access syntax
  - `SUB`/`CONCAT` operations on raw bits
  - 3-byte stores
  - doubles split across two registers
  - alignment-padding pseudo-arguments
  - registers the original reads but never sets, which are now 0 and marked in the source
- **Hand fixes, each tied to the disassembly:**
  - `re/overrides/`: 12 rewritten functions, including `main`, `sys_log`, `sys_shell`, `sys_timer_create` and the remote-control timer.
  - `re/patches.tsv`: one-line fixes.

### 5. Build system

- **`configure`** is hand-written POSIX sh. It:
  - auto-detects the SDK
  - checks the target is 32-bit little-endian
  - detects the C library
  - checks `-fpermissive`, `execinfo.h`, the needed libraries and static linking
  - writes `config.mk` and `include/config.h`
- **`Makefile`** targets: `all`, `verify`, `regen`, `ghidra`, `strip`, `install`, `info`, `clean`, `distclean`.
- **glibc→musl shims:**
  - `__isoc99_sscanf`, `__xpg_basename`, `__ctype_tolower_loc`
  - `backtrace` fallbacks

### 6. Verification

- **Clean rebuild:** builds from a clean tree with zero warnings.
- **Extra warning scan:** the decompiled code was also compiled with `-Wuninitialized -Warray-bounds -Wstringop-overflow -Wimplicit-function-declaration`. Nothing was reported.
- **`make verify`, format strings:** every variadic call matches its format string.
- **`make verify`, data:**
  - 7,451 words are identical to the original.
  - All 128 relocated pointers resolve to the same function or string as in the original.
  - 0 mismatches.

## Limitations and open items

- **Runtime behaviour is not verified.** There is no ARM emulator on the host, and the binary has not been run on the robot. The safest first step is to copy it to `/tmp` on the robot and run `-v`. A full test means stopping the running service.
- **ABI and C library differ from the original.** It is built soft-float against musl and statically linked. The original is hard-float, glibc and dynamically linked.
- **No stack frames in crash logs.** musl has no `backtrace()`, so the SIGSEGV handler logs no frames.
- **Original bugs are kept.** The clean-policy handler null-checks the previous room's `times` object instead of the current one. The SIGSEGV handler is installed without `SA_ONSTACK`.
- **Many names and structs are still unrecovered.** Many globals are still `DAT_xxxxxxxx`, about 40 helpers keep `FUN_` names, and struct fields are partly raw offsets.
- **Nothing is committed to git.**
