// rea decompile_all
// name: FUN_001d03e8
// address: 0x1d03e8
// body: available
// range: 0x1d03e8-0x1d04a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d03e8(char param_1)

{
  if (param_1 == -0x62) {
    DAT_004d1a66 = 0xf0;
    DAT_004d1a64 = 0xf0;
  }
  else if (param_1 == -0x61) {
    DAT_004d1a66 = 0xff10;
    DAT_004d1a64 = 0xff10;
  }
  else if (param_1 == -0x57) {
    DAT_004d1a66 = 0xff10;
    DAT_004d1a64 = 0;
  }
  else if (param_1 == -0x56) {
    DAT_004d1a66 = 0;
    DAT_004d1a64 = 0xff10;
  }
  else if (param_1 == -0x60) {
    DAT_004d1a66 = 0xf0;
    DAT_004d1a64 = 0;
  }
  else if (param_1 == -0x5f) {
    DAT_004d1a66 = 0;
    DAT_004d1a64 = 0xf0;
  }
  else {
    DAT_004d1a66 = 0;
    DAT_004d1a64 = 0;
  }
  return;
}

