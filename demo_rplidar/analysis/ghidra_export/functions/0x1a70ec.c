
int * FUN_001a70ec(int *param_1,int param_2,int *param_3)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  int iVar3;
  int local_28;
  _Rb_tree_node_base *p_Stack_24;
  
  FUN_001a6fe8((int *)(&local_28),(int)(param_2),(int *)(param_3));
  if (p_Stack_24 == (_Rb_tree_node_base *)0x0) {
    *param_1 = local_28;
    *(undefined1 *)(param_1 + 1) = 0;
    return (int *)(param_1);
  }
  if ((((local_28 != 0) || (p_Stack_24 == (_Rb_tree_node_base *)(param_2 + 4))) ||
      (param_3[1] < *(int *)(p_Stack_24 + 0x14))) ||
     ((bVar2 = false, param_3[1] == *(int *)(p_Stack_24 + 0x14) &&
      (*param_3 < *(int *)(p_Stack_24 + 0x10))))) {
    bVar2 = true;
  }
  p_Var1 = (_Rb_tree_node_base *)(operator_new(0x18));
  iVar3 = param_3[1];
  *(int *)(p_Var1 + 0x10) = *param_3;
  *(int *)(p_Var1 + 0x14) = iVar3;
  std___Rb_tree_insert_and_rebalance(bVar2,p_Var1,p_Stack_24,(_Rb_tree_node_base *)(param_2 + 4));
  iVar3 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar3 + 1;
  return (int *)(param_1);
}

