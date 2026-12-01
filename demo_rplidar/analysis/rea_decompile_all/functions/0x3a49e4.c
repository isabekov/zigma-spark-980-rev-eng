// rea decompile_all
// name: FUN_003a49e4
// address: 0x3a49e4
// body: available
// range: 0x3a49e4-0x3a4a25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a4a12 to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a49e4(int param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1a8) = param_2;
    if (param_3 == (undefined1 *)0x0) {
      param_3 = &LAB_003a4988_1;
    }
    *(undefined1 **)(param_1 + 0x1a0) = param_3;
    if (param_4 == (undefined1 *)0x0) {
      param_4 = &LAB_003a49b4_1;
    }
    *(undefined1 **)(param_1 + 0x2c4) = param_4;
    if (*(int *)(param_1 + 0x1a4) != 0) {
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      FUN_00393b74(param_1,"Can\'t set both read_data_fn and write_data_fn in the same structure");
      return;
    }
  }
  return;
}

