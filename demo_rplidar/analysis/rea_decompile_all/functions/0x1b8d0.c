// rea decompile_all
// name: FUN_0001b8d0
// address: 0x1b8d0
// body: available
// range: 0x1b8d0-0x1b90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b906 to 0xdbe5c FUN_000dbe5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001b8d0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *extraout_r3;
  
  if (((*param_2 == *(int *)*param_1) || (param_2[6] != *(int *)param_1[1])) &&
     (iVar1 = FUN_000dbc80(param_1[2],param_2[6],*(int *)param_1[1]), param_1 = extraout_r3,
     iVar1 == 0)) {
    return;
  }
  FUN_000dbe5c(*(undefined4 *)param_1[4],param_1[2],param_2,param_1[3],param_4);
  return;
}

