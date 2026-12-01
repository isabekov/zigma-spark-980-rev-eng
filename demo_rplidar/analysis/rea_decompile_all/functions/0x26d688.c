// rea decompile_all
// name: FUN_0026d688
// address: 0x26d688
// body: available
// range: 0x26d688-0x26d6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26d6a2 to 0x25a860 FUN_0025a860 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26d6c0 to 0x25a860 FUN_0025a860 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26d6d2 to 0x26506c FUN_0026506c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26d6f8 to 0x25a848 FUN_0025a848 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026d688(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_2 < (int)(uint)*(byte *)(param_1 + 5)) {
    iVar1 = param_1[param_2 * 2 + 7];
    if (iVar1 == -1) {
      FUN_0026506c(param_1[3],"unfinished capture");
    }
    else if (iVar1 == -2) {
      iVar1 = (param_1[param_2 * 2 + 6] - *param_1) + 1;
      FUN_0025a848(param_1[3],0xffffffff,iVar1,iVar1 >> 0x1f);
      return;
    }
    FUN_0025a860(param_1[3],param_1[param_2 * 2 + 6],iVar1);
    return;
  }
  if (param_2 == 0) {
    FUN_0025a860(param_1[3],param_3,param_4 - param_3);
    return;
  }
  FUN_0026506c(param_1[3],"invalid capture index %%%d",param_2 + 1);
  return;
}

