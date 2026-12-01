// rea decompile_all
// name: FUN_0002bc24
// address: 0x2bc24
// body: available
// range: 0x2bc24-0x2bca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002bc24(void)

{
  int iVar1;
  uint uVar2;
  
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_0048e548 & 1;
  if ((DAT_0048e548 & 1) != 0) {
    FUN_0009bd90(&DAT_0048e54c,1);
    return 0;
  }
  iVar1 = __cxa_guard_acquire(&DAT_0048e548);
  if (iVar1 == 0) {
    FUN_0009bd90(&DAT_0048e54c,1);
    return 0;
  }
  DAT_0048e54c = 1;
  DAT_0048e550 = 1;
  DAT_0048e54d = (undefined1)uVar2;
  DAT_0048e558 = DAT_0048e54d;
  DAT_0048e55c = uVar2;
  DAT_0048e560 = uVar2;
  DAT_0048e564 = uVar2;
  DAT_0048e568 = uVar2;
  DAT_0048e56c = uVar2;
  DAT_0048e570 = uVar2;
  DAT_0048e57c = uVar2;
  DAT_0048e584 = uVar2;
  DAT_0048e588 = uVar2;
  DAT_0048e58d = DAT_0048e54d;
  __cxa_guard_release(&DAT_0048e548);
  __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  FUN_0009bd90(&DAT_0048e54c,1);
  return 0;
}

