// rea decompile_all
// name: FUN_00067ce0
// address: 0x67ce0
// body: available
// range: 0x67ce0-0x67d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00067ce0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 != 0)) {
    FUN_00108914(&DAT_00481720);
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
  }
  FUN_00103244(&DAT_00481720,param_2,&local_30,&local_28,param_5);
  *param_3 = local_30;
  param_3[1] = uStack_2c;
  *param_4 = local_28;
  param_4[1] = uStack_24;
  return 0;
}

