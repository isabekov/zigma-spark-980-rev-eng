
int * FUN_0012e710(int *param_1,int param_2,int *param_3,_Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  bool bVar6;
  
  p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var4 = (_Rb_tree_node_base *)(p_Var5);
LAB_0012e750:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var4) goto LAB_0012e768;
    p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var4));
    if (*param_3 <= *(int *)(p_Var1 + 0x10)) goto LAB_0012e742;
  }
  else {
    iVar3 = *param_3;
    p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
    while( true ) {
      iVar2 = *(int *)(p_Var1 + 0x10);
      if (iVar3 < iVar2) {
        param_4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 8));
      }
      if (iVar3 >= iVar2) {
        param_4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 0xc));
      }
      if (param_4 == (_Rb_tree_node_base *)0x0) break;
      p_Var1 = (_Rb_tree_node_base *)(param_4);
    }
    p_Var4 = (_Rb_tree_node_base *)(p_Var1);
    if (iVar3 < iVar2) goto LAB_0012e750;
    if (iVar3 <= iVar2) goto LAB_0012e742;
  }
  if (p_Var4 == (_Rb_tree_node_base *)0x0) {
    p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
LAB_0012e742:
    *param_1 = (int)p_Var1;
    *(undefined1 *)(param_1 + 1) = 0;
    return (int *)(param_1);
  }
LAB_0012e768:
  if (p_Var5 == p_Var4) {
    bVar6 = true;
  }
  else if (*param_3 < *(int *)(p_Var4 + 0x10)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  p_Var1 = (_Rb_tree_node_base *)(operator_new(0x18));
  iVar3 = param_3[1];
  *(int *)(p_Var1 + 0x10) = *param_3;
  *(int *)(p_Var1 + 0x14) = iVar3;
  std___Rb_tree_insert_and_rebalance(bVar6,p_Var1,p_Var4,p_Var5);
  iVar3 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar3 + 1;
  return (int *)(param_1);
}

