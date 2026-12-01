// rea decompile_all
// name: FUN_0037b0fc
// address: 0x37b0fc
// body: available
// range: 0x37b0fc-0x37b18d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37b178 to 0x2fcbbc FUN_002fcbbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37b18a to 0x2fcbbc FUN_002fcbbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037b0fc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  FUN_002fcec4(param_2,"best_tree_idx",param_1[5]);
  FUN_002fc954(param_2,"nodes",5,0,0,0);
  iVar1 = *param_1;
  if (*(code **)(iVar1 + 0xa4) != FUN_00379c54 + 1) {
    (**(code **)(iVar1 + 0xa4))(param_1,param_2);
    FUN_002fcbbc(param_2);
    return;
  }
  iVar2 = param_1[2];
  do {
    (**(code **)(iVar1 + 0x94))(param_1,param_2,iVar2);
    iVar3 = *(int *)(iVar2 + 0x14);
    if (iVar3 == 0) {
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 == 0) {
LAB_0037b170:
        FUN_002fcbbc(param_2);
        return;
      }
      iVar3 = *(int *)(iVar1 + 0x18);
      if (iVar3 == iVar2) {
        do {
          iVar2 = *(int *)(iVar1 + 0x10);
          if (iVar2 == 0) goto LAB_0037b170;
          iVar3 = *(int *)(iVar2 + 0x18);
          bVar4 = iVar3 == iVar1;
          iVar1 = iVar2;
        } while (bVar4);
      }
    }
    iVar1 = *param_1;
    iVar2 = iVar3;
  } while( true );
}

