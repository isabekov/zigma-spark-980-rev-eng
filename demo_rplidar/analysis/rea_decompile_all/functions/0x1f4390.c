// rea decompile_all
// name: FUN_001f4390
// address: 0x1f4390
// body: available
// range: 0x1f4390-0x1f4419 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4390(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  DAT_00470f80 = *param_3;
  DAT_00470f84 = param_3[1];
  DAT_00470f88 = param_3[2];
  DAT_00470f70 = (undefined2)*param_1;
  DAT_00470f7c = (undefined2)*param_2;
  DAT_00470f72 = 1000;
  DAT_00470f74 = FUN_001e9c92();
  FUN_001eb5d0(DAT_00470f80,DAT_00470f84,DAT_00470f88,DAT_00470f70,DAT_00470f7c,1);
  return;
}

