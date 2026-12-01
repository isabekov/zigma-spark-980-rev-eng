// rea decompile_all
// name: FUN_000675e0
// address: 0x675e0
// body: available
// range: 0x675e0-0x67663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_000675e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5)

{
  int iVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_28 = param_4[1];
  local_20 = param_5[1];
  local_24 = -*param_4;
  local_1c = -*param_5;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0047e3f0), iVar1 != 0)) {
    FUN_000501cc(&DAT_0047e3f4);
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  FUN_000533ec(&DAT_0047e3f4,param_2,param_3,&local_28,&local_20);
  return 0;
}

