// rea decompile_all
// name: FUN_00066d18
// address: 0x66d18
// body: available
// range: 0x66d18-0x66d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00066d18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  DataMemoryBarrier(0x1b);
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0047e3f0), iVar1 != 0)) {
    FUN_000501cc(&DAT_0047e3f4);
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  FUN_00052268(param_5,&DAT_0047e3f4,param_7,&local_30,&local_28);
  return 0;
}

