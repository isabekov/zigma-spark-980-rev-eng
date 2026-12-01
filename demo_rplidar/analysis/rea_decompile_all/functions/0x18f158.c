// rea decompile_all
// name: FUN_0018f158
// address: 0x18f158
// body: available
// range: 0x18f158-0x18f1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018f158(_List_node_base *param_1,_List_node_base *param_2)

{
  int iVar1;
  _List_node_base *p_Var2;
  int iVar3;
  _List_node_base *p_Var4;
  _List_node_base *p_Var5;
  
  if (param_2 == param_1) {
    return;
  }
  p_Var5 = *(_List_node_base **)param_1;
  p_Var4 = *(_List_node_base **)param_2;
LAB_0018f166:
  if (param_1 == p_Var5 || param_2 == p_Var4) {
LAB_0018f18c:
    if (param_2 != p_Var4) {
      std::__detail::_List_node_base::_M_transfer(param_1,p_Var4);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + *(int *)(param_2 + 8);
    *(undefined4 *)(param_2 + 8) = 0;
    return;
  }
  do {
    iVar3 = *(int *)(p_Var4 + 0x2c);
    if (iVar3 < 0) {
      iVar1 = *(int *)(p_Var5 + 0x2c);
      if (iVar1 < iVar3) goto LAB_0018f1ae;
    }
    else {
      iVar1 = *(int *)(p_Var5 + 0x2c);
      if ((iVar1 < 0) || (iVar3 < iVar1)) {
LAB_0018f1ae:
        p_Var2 = *(_List_node_base **)p_Var4;
        std::__detail::_List_node_base::_M_transfer(p_Var5,p_Var4);
        p_Var4 = p_Var2;
        goto LAB_0018f166;
      }
    }
    if ((iVar3 == iVar1) &&
       (iVar3 = strcmp(*(char **)(p_Var4 + 0x38),*(char **)(p_Var5 + 0x38)), iVar3 < 0)) break;
    p_Var5 = *(_List_node_base **)p_Var5;
    if (param_1 == p_Var5 || param_2 == p_Var4) goto LAB_0018f18c;
  } while( true );
  p_Var2 = *(_List_node_base **)p_Var4;
  std::__detail::_List_node_base::_M_transfer(p_Var5,p_Var4);
  p_Var4 = p_Var2;
  goto LAB_0018f166;
}

