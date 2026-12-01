// rea decompile_all
// name: FUN_00033960
// address: 0x33960
// body: available
// range: 0x33960-0x33a15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00033960(int *param_1,int param_2,int *param_3,_Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  bool bVar6;
  
  p_Var5 = (_Rb_tree_node_base *)(param_2 + 4);
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var4 = p_Var5;
LAB_000339a0:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var4) goto LAB_000339b8;
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
    if (*param_3 <= *(int *)(p_Var1 + 0x10)) goto LAB_00033992;
  }
  else {
    iVar3 = *param_3;
    p_Var1 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      iVar2 = *(int *)(p_Var1 + 0x10);
      if (iVar3 < iVar2) {
        param_4 = *(_Rb_tree_node_base **)(p_Var1 + 8);
      }
      if (iVar3 >= iVar2) {
        param_4 = *(_Rb_tree_node_base **)(p_Var1 + 0xc);
      }
      if (param_4 == (_Rb_tree_node_base *)0x0) break;
      p_Var1 = param_4;
    }
    p_Var4 = p_Var1;
    if (iVar3 < iVar2) goto LAB_000339a0;
    if (iVar3 <= iVar2) goto LAB_00033992;
  }
  if (p_Var4 == (_Rb_tree_node_base *)0x0) {
    p_Var1 = (_Rb_tree_node_base *)0x0;
LAB_00033992:
    *param_1 = (int)p_Var1;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_000339b8:
  if (p_Var5 == p_Var4) {
    bVar6 = true;
  }
  else if (*param_3 < *(int *)(p_Var4 + 0x10)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  p_Var1 = operator_new(0x20);
  *(int *)(p_Var1 + 0x10) = *param_3;
  iVar3 = param_3[2];
  iVar2 = param_3[3];
  *(int *)(p_Var1 + 0x14) = param_3[1];
  *(int *)(p_Var1 + 0x18) = iVar3;
  *(int *)(p_Var1 + 0x1c) = iVar2;
  std::_Rb_tree_insert_and_rebalance(bVar6,p_Var1,p_Var4,p_Var5);
  iVar3 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar3 + 1;
  return param_1;
}

