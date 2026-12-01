
int * FUN_00057c74(int *param_1,int param_2,int *param_3,_Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  
  p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
    iVar4 = *param_3;
    p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
    while( true ) {
      iVar3 = *(int *)(p_Var1 + 0x10);
      if (iVar4 < iVar3) {
        param_4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 8));
      }
      if (iVar3 <= iVar4) {
        param_4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 0xc));
      }
      if (param_4 == (_Rb_tree_node_base *)0x0) break;
      p_Var1 = (_Rb_tree_node_base *)(param_4);
    }
    p_Var2 = (_Rb_tree_node_base *)(p_Var1);
    if (iVar3 <= iVar4) goto LAB_00057c9e;
  }
  if (p_Var2 == *(_Rb_tree_node_base **)(param_2 + 0xc)) {
    *param_1 = 0;
    param_1[1] = (int)p_Var2;
    return (int *)(param_1);
  }
  p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var2));
  iVar4 = *param_3;
  iVar3 = *(int *)(p_Var1 + 0x10);
LAB_00057c9e:
  if (iVar3 < iVar4) {
    *param_1 = 0;
    param_1[1] = (int)p_Var2;
  }
  else {
    *param_1 = (int)p_Var1;
    param_1[1] = 0;
  }
  return (int *)(param_1);
}

