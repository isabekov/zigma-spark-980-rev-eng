// rea decompile_all
// name: FUN_00067848
// address: 0x67848
// body: available
// range: 0x67848-0x6791b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00067848(int param_1)

{
  int iVar1;
  byte bVar2;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 != 0)) {
    FUN_00108914(&DAT_00481720);
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
  }
  FUN_00102f80(&DAT_00481720,1);
  if ((*(int *)(param_1 + 0x1fd4) == 0) || (iVar1 = (**(code **)(param_1 + 0x1fd8))(), iVar1 == 0))
  {
    DataMemoryBarrier(0x1b);
    bVar2 = DAT_00480d1c & 1;
    if ((DAT_00480d1c & 1) == 0) goto LAB_00067890;
    bVar2 = 0;
    FUN_00105518(&DAT_00480d20);
  }
  else {
    DataMemoryBarrier(0x1b);
    if (-1 < (int)((uint)DAT_00480d1c << 0x1f)) {
      bVar2 = 1;
LAB_00067890:
      iVar1 = __cxa_guard_acquire(&DAT_00480d1c);
      if (iVar1 != 0) {
        FUN_00108cac(&DAT_00480d20);
        __cxa_guard_release(&DAT_00480d1c);
        __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
      }
      FUN_00105518(&DAT_00480d20,0);
      return bVar2;
    }
    bVar2 = 1;
    FUN_00105518(&DAT_00480d20,0);
  }
  return bVar2;
}

