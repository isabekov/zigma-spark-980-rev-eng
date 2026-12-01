// rea decompile_all
// name: FUN_001dbbc0
// address: 0x1dbbc0
// body: available
// range: 0x1dbbc0-0x1dbc21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dbbc0(undefined4 *param_1)

{
  if (DAT_004d3a19 != '\x01') {
    FUN_001d7958();
    FUN_001d79ac(param_1);
  }
  DAT_004d3a08 = *param_1;
  DAT_004d3a0c = param_1[1];
  DAT_004d3a10 = param_1[2];
  DAT_004d3a14 = param_1[3];
  DAT_004d39e8 = 0;
  DAT_004d3a18 = 1;
  return;
}

