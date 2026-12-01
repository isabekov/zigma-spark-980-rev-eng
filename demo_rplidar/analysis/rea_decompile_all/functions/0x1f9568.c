// rea decompile_all
// name: FUN_001f9568
// address: 0x1f9568
// body: available
// range: 0x1f9568-0x1f95e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001f9568(void)

{
  uint uVar1;
  byte local_14;
  ushort uStack_12;
  
  uVar1 = FUN_001ea1ba(0x55,0,0);
  local_14 = (byte)uVar1;
  *(byte *)(DAT_004d64d8 + 0x11) = local_14 & 1;
  DAT_004d17bc._0_1_ = (byte)DAT_004d17bc & 0xfe | (byte)((uVar1 & 3) >> 1);
  DAT_004d17d6 = (ushort)(local_14 >> 2);
  DAT_004d17d4 = (ushort)(uVar1 >> 8) & 0xfff;
  DAT_004d17b8._0_2_ = (ushort)(uVar1 >> 0x14);
  return *(undefined1 *)(DAT_004d64d8 + 0x11);
}

