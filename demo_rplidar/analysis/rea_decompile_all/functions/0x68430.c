// rea decompile_all
// name: FUN_00068430
// address: 0x68430
// body: available
// range: 0x68430-0x68545 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00068430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 != 0)) {
    FUN_00108914(&DAT_00481720);
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
  }
  FUN_00102f80(&DAT_00481720,0);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 != 0)) {
    FUN_00108cac(&DAT_00480d20);
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  FUN_00105518(&DAT_00480d20,1);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 != 0)) {
    FUN_00108cac(&DAT_00480d20);
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  FUN_0011d458(&DAT_00480d20,param_2,param_3,param_4,0);
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_00480d1c << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 == 0)) {
    return DAT_00480d2c;
  }
  FUN_00108cac(&DAT_00480d20);
  __cxa_guard_release(&DAT_00480d1c);
  __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  return DAT_00480d2c;
}

