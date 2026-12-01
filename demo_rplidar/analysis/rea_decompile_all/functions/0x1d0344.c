// rea decompile_all
// name: FUN_001d0344
// address: 0x1d0344
// body: available
// range: 0x1d0344-0x1d03b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d0344(float param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_001f5640();
  if (0.017 <= ABS(param_1 - fVar1)) {
    FUN_001e6ba8(&DAT_004d1a54);
    DAT_004d1a5c = 0.0 < param_1 - fVar1;
    DAT_004d1a60 = 1;
    DAT_004d1a58 = param_1;
  }
  return;
}

