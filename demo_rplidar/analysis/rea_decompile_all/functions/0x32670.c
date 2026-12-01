// rea decompile_all
// name: FUN_00032670
// address: 0x32670
// body: available
// range: 0x32670-0x32717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00032670(int *param_1,int param_2,int *param_3,_Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  
  p_Var6 = (_Rb_tree_node_base *)(param_2 + 4);
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var3 = p_Var6;
LAB_000326b2:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var3) goto LAB_000326ca;
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
    if (*param_3 <= *(int *)(p_Var1 + 0x10)) goto LAB_000326a4;
  }
  else {
    iVar5 = *param_3;
    p_Var1 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      iVar2 = *(int *)(p_Var1 + 0x10);
      if (iVar5 < iVar2) {
        param_4 = *(_Rb_tree_node_base **)(p_Var1 + 8);
      }
      if (iVar5 >= iVar2) {
        param_4 = *(_Rb_tree_node_base **)(p_Var1 + 0xc);
      }
      if (param_4 == (_Rb_tree_node_base *)0x0) break;
      p_Var1 = param_4;
    }
    p_Var3 = p_Var1;
    if (iVar5 < iVar2) goto LAB_000326b2;
    if (iVar5 <= iVar2) goto LAB_000326a4;
  }
  if (p_Var3 == (_Rb_tree_node_base *)0x0) {
    p_Var1 = (_Rb_tree_node_base *)0x0;
LAB_000326a4:
    *param_1 = (int)p_Var1;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_000326ca:
  if (p_Var6 == p_Var3) {
    bVar4 = true;
  }
  else if (*param_3 < *(int *)(p_Var3 + 0x10)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  p_Var1 = operator_new(0x14);
  *(int *)(p_Var1 + 0x10) = *param_3;
  std::_Rb_tree_insert_and_rebalance(bVar4,p_Var1,p_Var3,p_Var6);
  iVar5 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar5 + 1;
  return param_1;
}

