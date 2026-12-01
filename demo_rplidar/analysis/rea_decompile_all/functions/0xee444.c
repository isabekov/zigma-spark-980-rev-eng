// rea decompile_all
// name: FUN_000ee444
// address: 0xee444
// body: available
// range: 0xee444-0xee4a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_000ee444(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  bVar1 = FUN_0004badc("HOSLAM_SAVE_ADEBUG",1,param_3,param_4,param_4);
  bVar2 = FUN_0004be1c();
  bVar3 = FUN_000f2e7c();
  if ((bVar3 & bVar1 & bVar2) == 0) {
    return (undefined *)0x0;
  }
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_004a5970 << 0x1f) < 0) || (iVar4 = __cxa_guard_acquire(), iVar4 == 0)) {
    return &DAT_004a5b80;
  }
  FUN_000ee2e4(&DAT_004a5b80);
  __cxa_guard_release(&DAT_004a5970);
  __aeabi_atexit(&DAT_004a5b80,&LAB_000edf78_1,&DAT_004687e8);
  return &DAT_004a5b80;
}

