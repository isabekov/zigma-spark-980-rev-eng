// rea decompile_all
// name: FUN_0002a9a8
// address: 0x2a9a8
// body: available
// range: 0x2a9a8-0x2aa2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0002a9a8(void)

{
  int iVar1;
  uint uVar2;
  
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_00474f14 & 1;
  if ((DAT_00474f14 & 1) != 0) {
    return &DAT_00474f18;
  }
  iVar1 = __cxa_guard_acquire(&DAT_00474f14);
  if (iVar1 == 0) {
    return &DAT_00474f18;
  }
  DAT_00474f68 = 0;
  DAT_00474f6c = 0;
  DAT_00474f18 = uVar2;
  DAT_00474f1c = uVar2;
  DAT_00474f20 = uVar2;
  DAT_00474f24 = uVar2;
  DAT_00474f28 = uVar2;
  DAT_00474f2c = uVar2;
  DAT_00474f30 = uVar2;
  DAT_00474f34 = uVar2;
  DAT_00474f38 = uVar2;
  DAT_00474f3c = uVar2;
  DAT_00474f40 = uVar2;
  DAT_00474f44 = uVar2;
  DAT_00474f48 = uVar2;
  DAT_00474f4c = uVar2;
  DAT_00474f50 = uVar2;
  DAT_00474f5c = uVar2;
  DAT_00474f70 = uVar2;
  DAT_00474f74 = uVar2;
  DAT_00474f78 = uVar2;
  DAT_00474f7c = uVar2;
  DAT_00474f80 = uVar2;
  DAT_00474f84 = uVar2;
  __cxa_guard_release(&DAT_00474f14);
  __aeabi_atexit(&DAT_00474f18,FUN_00026a6c + 1,&DAT_004687e8);
  return &DAT_00474f18;
}

