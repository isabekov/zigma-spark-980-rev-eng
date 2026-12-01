// rea decompile_all
// name: FUN_00371bc8
// address: 0x371bc8
// body: available
// range: 0x371bc8-0x371c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00371bc8(int *param_1)

{
  if (param_1[0x10] != 0) {
    (**(code **)(*param_1 + 0x34))(param_1,0,0x3fffffff);
    FUN_002defc4(param_1[0x10] + 0x2c);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  param_1[0x10] = 0;
  param_1[2] = 0;
  FUN_002d389c(param_1 + 0x11);
  FUN_002d389c(param_1 + 0x12);
  FUN_002d389c(param_1 + 0x14);
  FUN_002d389c(param_1 + 0x15);
  FUN_002d389c(param_1 + 0x16);
  FUN_002d389c(param_1 + 0x17);
  FUN_002d389c(param_1 + 0x18);
  FUN_002d389c(param_1 + 0x19);
  *(undefined1 *)(param_1 + 0x1a) = 0;
  return;
}

