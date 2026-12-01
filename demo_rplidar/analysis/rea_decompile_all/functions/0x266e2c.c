// rea decompile_all
// name: FUN_00266e2c
// address: 0x266e2c
// body: available
// range: 0x266e2c-0x266e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x266e52 to 0x266cc8 FUN_00266cc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266e2c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00266b58();
  if (*param_2 == 7) {
    FUN_002665e4(param_1,param_2 + 2);
  }
  FUN_00266a44(param_1,1);
  FUN_00266cc8(param_1,param_2,*(byte *)(param_1 + 0x2c) - 1,param_4);
  return;
}

