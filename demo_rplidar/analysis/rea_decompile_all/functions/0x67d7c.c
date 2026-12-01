// rea decompile_all
// name: FUN_00067d7c
// address: 0x67d7c
// body: available
// range: 0x67d7c-0x67dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00067d7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 != 0)) {
    FUN_00108914(&DAT_00481720);
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
  }
  FUN_00110a3c(&DAT_00481720,param_2,param_3);
  return 0;
}

