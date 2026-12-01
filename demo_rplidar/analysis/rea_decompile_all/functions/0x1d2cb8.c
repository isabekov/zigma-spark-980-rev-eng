// rea decompile_all
// name: FUN_001d2cb8
// address: 0x1d2cb8
// body: available
// range: 0x1d2cb8-0x1d2cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d2cb8(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (((DAT_004d1ed0 & 1) == 0) || (uVar1 = FUN_001cf7cc(DAT_004d1ee0), uVar1 < DAT_004d1ee4)) {
    uVar2 = 0;
  }
  else {
    DAT_004d1f28 = 2;
    uVar2 = 1;
  }
  return uVar2;
}

