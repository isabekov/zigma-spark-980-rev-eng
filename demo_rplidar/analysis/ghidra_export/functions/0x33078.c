
int * FUN_00033078(int *param_1,int param_2,int *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  
  p_Var2 = (_Rb_tree_node_base *)(operator_new(0x2c));
  iVar7 = *param_3;
  p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
  p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  *(int *)(p_Var2 + 0x10) = iVar7;
  iVar3 = param_3[2];
  iVar4 = param_3[3];
  p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)param_3[4]);
  *(int *)(p_Var2 + 0x14) = param_3[1];
  *(int *)(p_Var2 + 0x18) = iVar3;
  *(int *)(p_Var2 + 0x1c) = iVar4;
  *(_Rb_tree_node_base **)(p_Var2 + 0x20) = (_Rb_tree_node_base *)(p_Var5);
  iVar3 = param_3[6];
  *(int *)(p_Var2 + 0x24) = param_3[5];
  *(int *)(p_Var2 + 0x28) = iVar3;
  if (p_Var6 == (_Rb_tree_node_base *)0x0) {
    p_Var5 = (_Rb_tree_node_base *)(p_Var8);
LAB_000330e8:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_000330fe;
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var5));
    iVar3 = *(int *)(p_Var6 + 0x10);
  }
  else {
    while( true ) {
      iVar3 = *(int *)(p_Var6 + 0x10);
      if (iVar7 < iVar3) {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 8));
      }
      if (iVar7 >= iVar3) {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0xc));
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      p_Var6 = (_Rb_tree_node_base *)(p_Var5);
    }
    p_Var5 = (_Rb_tree_node_base *)(p_Var6);
    if (iVar7 < iVar3) goto LAB_000330e8;
  }
  if (iVar3 < iVar7) {
    if (p_Var5 != (_Rb_tree_node_base *)0x0) {
LAB_000330fe:
      if (p_Var8 == p_Var5) {
        bVar1 = true;
      }
      else if (iVar7 < *(int *)(p_Var5 + 0x10)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      std___Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var5,p_Var8);
      iVar3 = *(int *)(param_2 + 0x14);
      *param_1 = (int)p_Var2;
      *(undefined1 *)(param_1 + 1) = 1;
      *(int *)(param_2 + 0x14) = iVar3 + 1;
      return (int *)(param_1);
    }
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  }
  operator_delete(p_Var2);
  *param_1 = (int)p_Var6;
  *(undefined1 *)(param_1 + 1) = 0;
  return (int *)(param_1);
}

