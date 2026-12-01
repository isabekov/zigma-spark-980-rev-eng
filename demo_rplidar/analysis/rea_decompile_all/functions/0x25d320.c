// rea decompile_all
// name: FUN_0025d320
// address: 0x25d320
// body: available
// range: 0x25d320-0x25d38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25d388 to 0x25e5b0 FUN_0025e5b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d320(undefined4 param_1,int param_2)

{
  FUN_0025e5b0(param_1,*(undefined4 *)(param_2 + 0x30),*(int *)(param_2 + 0x14) << 2,0);
  FUN_0025e5b0(param_1,*(undefined4 *)(param_2 + 0x34),*(int *)(param_2 + 0x1c) << 2,0);
  FUN_0025e5b0(param_1,*(undefined4 *)(param_2 + 0x2c),*(int *)(param_2 + 0x10) << 4,0);
  FUN_0025e5b0(param_1,*(undefined4 *)(param_2 + 0x38),*(int *)(param_2 + 0x18) << 2,0);
  FUN_0025e5b0(param_1,*(undefined4 *)(param_2 + 0x3c),*(int *)(param_2 + 0x20) * 0xc,0);
  FUN_0025e5b0(param_1,*(undefined4 *)(param_2 + 0x40),*(int *)(param_2 + 0xc) << 3,0);
  FUN_0025e5b0(param_1,param_2,0x50,0);
  return;
}

