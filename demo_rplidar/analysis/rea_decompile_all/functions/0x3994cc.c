// rea decompile_all
// name: FUN_003994cc
// address: 0x3994cc
// body: available
// range: 0x3994cc-0x399505 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003994cc(int param_1,undefined4 param_2,undefined1 *param_3)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1a8) = param_2;
  if (param_3 == (undefined1 *)0x0) {
    param_3 = &LAB_00399488_1;
  }
  *(undefined1 **)(param_1 + 0x1a4) = param_3;
  if (*(int *)(param_1 + 0x1a0) != 0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    FUN_00393b74(param_1,"Can\'t set both read_data_fn and write_data_fn in the same structure");
  }
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  return;
}

