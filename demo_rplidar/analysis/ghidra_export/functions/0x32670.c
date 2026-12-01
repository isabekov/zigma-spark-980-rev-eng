
int * FUN_00032670(int *param_1,int param_2,int *param_3,_Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  
  p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var3 = (_Rb_tree_node_base *)(p_Var6);
LAB_000326b2:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var3) goto LAB_000326ca;
    p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var3));
    if (*param_3 <= *(int *)(p_Var1 + 0x10)) goto LAB_000326a4;
  }
  else {
    iVar5 = *param_3;
    p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
    while( true ) {
      iVar2 = *(int *)(p_Var1 + 0x10);
      if (iVar5 < iVar2) {
        param_4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 8));
      }
      if (iVar5 >= iVar2) {
        param_4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 0xc));
      }
      if (param_4 == (_Rb_tree_node_base *)0x0) break;
      p_Var1 = (_Rb_tree_node_base *)(param_4);
    }
    p_Var3 = (_Rb_tree_node_base *)(p_Var1);
    if (iVar5 < iVar2) goto LAB_000326b2;
    if (iVar5 <= iVar2) goto LAB_000326a4;
  }
  if (p_Var3 == (_Rb_tree_node_base *)0x0) {
    p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
LAB_000326a4:
    *param_1 = (int)p_Var1;
    *(undefined1 *)(param_1 + 1) = 0;
    return (int *)(param_1);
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
  p_Var1 = (_Rb_tree_node_base *)(operator_new(0x14));
  *(int *)(p_Var1 + 0x10) = *param_3;
  std___Rb_tree_insert_and_rebalance(bVar4,p_Var1,p_Var3,p_Var6);
  iVar5 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar5 + 1;
  return (int *)(param_1);
}

