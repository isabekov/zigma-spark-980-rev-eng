# wifi_app_server_grit — recovered C source

Decompilation of the ZigmaSpark980 robot's `wifi_app_server_grit` (app-server
daemon bridging the Wi-Fi/cloud app, the `hoslam` navigation process and the
firmware upgrader) into a buildable C project.

| Original binary | |
|---|---|
| Path on robot | `/root/firmware/arobot/app_server/wifi_app_server_grit` (version string `V3.0.12 23/7/27`) |
| SHA-256 | `8084000b686d071f8f0590448087ff88d71deee3e55e772c86d41f27d704516c` |
| Format | ELF32 ARM, ARMv7-A Thumb-2, VFPv3-D16 hard-float, glibc 2.23, dynamically linked, stripped (built with `-rdynamic`, so ~310 global names survive) |

## Build

```sh
./configure            # finds the Buildroot musl SDK; see ./configure --help
make                   # -> build/wifi_app_server_grit (static, ARM EABI5, musl)
make verify            # static consistency checks (see below)
```

`configure` options: `--with-toolchain=DIR` (or `$ZIGMA_TOOLCHAIN`), `--host=TRIPLET`,
`--enable/--disable-static`, `--enable-debug`, `--prefix`. It refuses targets
that are not 32-bit little-endian, because the decompiled code assumes 4-byte pointers.

## Layout

```
src/decompiled/*.c     281 functions decompiled by Ghidra, grouped by original object file
                       (address ranges follow the link order; see header of each file)
src/data_image.c       byte-exact images of the original .rodata and .data/.bss, with
                       pointer words relocated symbolically (128 pointers)
src/md5.c, base64.c    clean re-implementations of the embedded RFC 1321 MD5 and
                       arduino-base64 libraries (same API and behaviour as the binary)
third_party/cjson/     cJSON 1.7.19 (the binary embeds 1.7.7; API-compatible)
src/thunks.c           two exported one-instruction tail-call functions
src/glibc_compat.c     musl fallbacks for glibc-only interfaces (backtrace, ctype table)
include/ghidra_compat.h  Ghidra types/intrinsics (undefined4, CONCAT*, SUB*, BITCAST, VCVT_*)
include/decomp_*.h     generated prototypes and typed accessors for global data
original/              the binary as pulled from the robot
analysis/              REA decompile-all output, Ghidra exports (inputs to the generator)
                       analysis/protocol/: protocol + architecture document, JSON catalog,
                       state diagrams, tools (appmsg, decode_app_packet.py)
re/                    the reproducible pipeline (scripts, prototypes, overrides, patches)
```

Module map: `main.c` (startup, threads), `sys_*.c` (shell/popen/log/queue/sem/timer/uart
helpers), `robot_comm.c` (packet protocol to hoslam), `ipc_msg.c` (SysV message queues),
`shmfifo*.c` (shared-memory FIFOs, receiver threads), `wifi_app_recv.c` / `wifi_app_send.c`
(JSON protocol with the Wi-Fi app; dispatch tables at 0x2c1ac / 0x2d1f0), `voice.c`,
`map_log.c`, `firmware_upgrade.c`, `factory_test.c`, `ulog.c`, `wifi_app_data.c`.

## How it was produced (re/)

1. **REA** `decompile-all` with Ghidra 12.2: 602 functions, 0 failures
   (`analysis/rea_decompile_all/`).
2. **Ghidra pass 2** (`re/run_ghidra.sh` → `re/Pass2.java`), because REA's ephemeral
   import missed 31 Thumb functions and cannot apply edits:
   - seeds functions from `.ARM.exidx` and dispatch tables (`re/function_seeds.txt`);
   - loads recovered types (`re/ghidra_types.h`) and 213 prototypes/names
     (`re/prototypes.txt`), e.g. the cJSON API, variadic loggers, libgcc division helpers;
   - writes call-site prototypes for 704 `printf`-style calls, computed from each
     constant format string, so variadic calls get exactly the right arguments;
   - emits C with float↔int **bit reinterpretations** as `BITCAST()` (Ghidra prints them
     as ordinary casts, which C would turn into numeric conversions) and VFP `vcvt`
     as width-specific `VCVT_*`.
3. **Generator** (`re/gen_project.py`, `make regen`) turns that into the project:
   - places each function's Ghidra stack variables in one frame array at their original
     offsets (Ghidra splits buffers that the code `memset`s as a whole);
   - maps globals onto the address-faithful data image (`G(addr)`), so struct-offset
     accesses keep working;
   - rewrites partial-variable syntax, drops alignment-padding pseudo-arguments, and applies
     hand fixes: `re/overrides/<addr>.c` (12 whole functions, e.g. `main`, `sys_log`,
     `sys_timer_create`) and `re/patches.tsv` (single-line fixes, each citing the instruction).
4. **Names** (`re/apply_renames.py`, the last step of `make regen`) replace Ghidra's generic
   names with descriptive ones from `re/renames.tsv`: 20 `FUN_` helpers, about 200 `DAT_`
   globals, and the parameters, locals, stack buffers and labels of every function
   (`iVar3`, `param_1`, `acStack_90`, `LAB_0001634e`, ...). Each line is
   `SCOPE<TAB>OLD<TAB>NEW`, where SCOPE is `*` (project-wide) or a function's address.
   Renames are whole-word and skip string literals. The tool must run on fresh generator
   output: `item→extend` plus `pcVar1→item` in one function is a swap, not idempotent.
   Renaming does not change the code: the stripped binary is byte-identical with and without it.
   `src_raw/` keeps a copy of the sources as generated, before renaming.

Files under `src/decompiled/` and `include/decomp_*.h` are generated: fix code through
`re/overrides/` or `re/patches.tsv` (written against the generated `DAT_`/`FUN_` names),
fix names in `re/renames.tsv`, and run `make regen`.

## Verification done

- Builds warning-free; the decompiled code was additionally scanned with
  `-Wuninitialized -Warray-bounds -Wstringop-overflow -Wimplicit-function-declaration`:
  no findings remain.
- `make verify`: every variadic call matches its format string; the rebuilt data image matches
  the original `.rodata`/`.data` in all 7,451 plain words, and all 128 relocated pointers
  resolve to the same function or string as in the original.
- Float code with ambiguous decompiler output was checked against the disassembly
  (annotated in the source).

**Not verified:** runtime behaviour. The rebuilt binary has not been executed (no ARM
emulator on the build host, and it has not been run on the robot). It talks to `hoslam`,
the Wi-Fi app and the upgrader over SysV IPC, so test it on a device you can recover.

## Known differences and limitations

- **ABI/libc:** built armv5 soft-float, statically linked against musl. The original is ARMv7
  hard-float, dynamically linked against glibc. The static binary runs on the robot without the
  robot's libraries.
- **No `backtrace()` under musl:** the SIGSEGV handler (`exception_signal_handler`) logs no
  stack frames.
- **Undefined register values:** where the original reads a register it never set
  (for example the RSSI when no `Quality=` line is found in `wifi_app_factory_wifi_connection_test`),
  the value was undefined; the rebuild uses 0. These spots are marked
  `register value undefined in the original`.
- **Original bugs kept as-is**, e.g. `parse_clean_policy` → `parse_room_zone_save` null-checks the
  previous room's `times` object instead of the current one; `main` installs the SIGSEGV
  handler without `SA_ONSTACK` although it sets up an alternate stack.
- Struct layouts are only partly recovered: globals are named but remain separate accessors
  into the data image (e.g. `g_sysinfo_state`, `g_sysinfo_battery` are fields of one 100-byte
  status block), and many fields are raw offsets (`PARTIAL4(robot_config,20)`). Four globals
  that no code references keep their `DAT_` names. Names were inferred from log strings,
  JSON keys and usage; where Ghidra reuses one register for several values, the name says so
  (`counter_or_gpio`).
- The decompiled code is built with `-fpermissive -fno-strict-aliasing -fwrapv` because
  it mixes pointers and integers freely, as Ghidra output does.
