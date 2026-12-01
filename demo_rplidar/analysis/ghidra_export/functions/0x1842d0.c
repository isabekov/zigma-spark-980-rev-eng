
_Rb_tree_node_base * FUN_001842d0(int param_1,_Rb_tree_node_base *param_2,int *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  bool bVar10;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  
  p_Var2 = (_Rb_tree_node_base *)(operator_new(0x1c));
  p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 4));
  p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  iVar9 = *(int *)*param_3;
  iVar7 = ((int *)*param_3)[1];
  *(undefined4 *)(p_Var2 + 0x18) = 0;
  *(int *)(p_Var2 + 0x10) = iVar9;
  *(int *)(p_Var2 + 0x14) = iVar7;
  if (p_Var8 == param_2) {
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
      if ((*(int *)(p_Var3 + 0x14) < iVar7) ||
         ((*(int *)(p_Var3 + 0x14) == iVar7 && (*(int *)(p_Var3 + 0x10) < iVar9))))
      goto LAB_0018432a;
    }
LAB_00184396:
    FUN_0018424c((int *)((int *)&local_30),(int)(param_1),(int *)((int *)(p_Var2 + 0x10)));
    p_Var3 = (_Rb_tree_node_base *)(local_2c);
    p_Var6 = (_Rb_tree_node_base *)(local_30);
    param_2 = (_Rb_tree_node_base *)(local_30);
    if (local_2c == (_Rb_tree_node_base *)0x0) {
LAB_00184366:
      operator_delete(p_Var2);
      return (_Rb_tree_node_base *)(param_2);
    }
LAB_0018432a:
    bVar10 = true;
    param_2 = (_Rb_tree_node_base *)(p_Var3);
    if (p_Var6 != (_Rb_tree_node_base *)0x0 || p_Var8 == p_Var3) goto LAB_00184348;
    iVar5 = *(int *)(p_Var3 + 0x14);
    if (iVar7 < iVar5) {
      bVar10 = true;
      goto LAB_00184348;
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 0x14);
    bVar10 = SBORROW4(iVar5,iVar7);
    iVar1 = iVar5 - iVar7;
    if (iVar7 < iVar5) {
LAB_0018430e:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == param_2) {
        p_Var3 = (_Rb_tree_node_base *)(param_2);
        p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0xc));
      }
      else {
        p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(param_2));
        if ((iVar7 <= *(int *)(p_Var3 + 0x14)) &&
           ((*(int *)(p_Var3 + 0x14) != iVar7 || (iVar9 <= *(int *)(p_Var3 + 0x10)))))
        goto LAB_00184396;
        p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        if (*(int *)(p_Var3 + 0xc) != 0) {
          p_Var3 = (_Rb_tree_node_base *)(param_2);
          p_Var6 = (_Rb_tree_node_base *)(param_2);
        }
      }
      goto LAB_0018432a;
    }
    if (iVar5 == iVar7) {
      iVar4 = *(int *)(param_2 + 0x10);
      bVar10 = SBORROW4(iVar4,iVar9);
      iVar1 = iVar4 - iVar9;
      if (iVar9 < iVar4) goto LAB_0018430e;
    }
    if (iVar1 < 0 == bVar10) goto LAB_00184366;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(param_2));
      if ((*(int *)(p_Var3 + 0x14) <= iVar7) &&
         ((*(int *)(p_Var3 + 0x14) != iVar7 || (*(int *)(p_Var3 + 0x10) <= iVar9))))
      goto LAB_00184396;
      if (*(int *)(param_2 + 0xc) != 0) {
        p_Var6 = (_Rb_tree_node_base *)(p_Var3);
        goto LAB_0018432a;
      }
    }
  }
  if (iVar5 == iVar7) {
    bVar10 = iVar9 < *(int *)(param_2 + 0x10);
  }
  else {
    bVar10 = false;
  }
LAB_00184348:
  std___Rb_tree_insert_and_rebalance(bVar10,p_Var2,param_2,p_Var8);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return (_Rb_tree_node_base *)(p_Var2);
}

