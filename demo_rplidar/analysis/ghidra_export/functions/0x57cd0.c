
int * FUN_00057cd0(int *param_1,int param_2,_Rb_tree_node_base *param_3,int *param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  
  if (param_3 == (_Rb_tree_node_base *)(param_2 + 4)) {
    p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    if ((*(int *)(param_2 + 0x14) == 0) ||
       (p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 0x10)), *param_4 <= *(int *)(p_Var2 + 0x10))) {
LAB_00057d42:
      FUN_00057c74((int *)(param_1),(int)(param_2),(int *)(param_4),(_Rb_tree_node_base *)(p_Var2));
      return (int *)(param_1);
    }
LAB_00057d5e:
    *param_1 = 0;
    param_1[1] = (int)p_Var2;
    return (int *)(param_1);
  }
  iVar3 = *param_4;
  if (iVar3 < *(int *)(param_3 + 0x10)) {
    p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 0xc));
    if (p_Var2 == param_3) {
      *param_1 = (int)p_Var2;
      param_1[1] = (int)p_Var2;
    }
    else {
      iVar1 = std___Rb_tree_decrement(param_3);
      p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(iVar1 + 0x10));
      if (iVar3 <= (int)p_Var2) goto LAB_00057d42;
      if (*(int *)(iVar1 + 0xc) == 0) {
        *param_1 = 0;
        param_1[1] = iVar1;
      }
      else {
        *param_1 = (int)param_3;
        param_1[1] = (int)param_3;
      }
    }
  }
  else {
    if (iVar3 <= *(int *)(param_3 + 0x10)) {
      *param_1 = (int)param_3;
      param_1[1] = 0;
      return (int *)(param_1);
    }
    p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 0x10));
    if (p_Var2 == param_3) goto LAB_00057d5e;
    iVar1 = std___Rb_tree_increment(param_3);
    p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(iVar1 + 0x10));
    if ((int)p_Var2 <= iVar3) goto LAB_00057d42;
    if (*(int *)(param_3 + 0xc) != 0) {
      *param_1 = iVar1;
      param_1[1] = iVar1;
      return (int *)(param_1);
    }
    *param_1 = 0;
    param_1[1] = (int)param_3;
  }
  return (int *)(param_1);
}

