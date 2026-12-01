
_Rb_tree_node_base * FUN_00113eac(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  
  p_Var2 = (_Rb_tree_node_base *)(operator_new(0x18));
  p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 4));
  p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  iVar7 = *(int *)*param_3;
  *(undefined4 *)(p_Var2 + 0x14) = 0;
  *(int *)(p_Var2 + 0x10) = iVar7;
  if (p_Var8 == param_2) {
    p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
      p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0x10));
      if (iVar7 < (int)p_Var3) goto LAB_00113efe;
    }
LAB_00113f6e:
    FUN_00113e50((int *)((int *)&local_28),(int)(param_1),(int *)((int *)(p_Var2 + 0x10)),(_Rb_tree_node_base *)(p_Var3));
    param_2 = (_Rb_tree_node_base *)(local_28);
    p_Var6 = (_Rb_tree_node_base *)(local_24);
joined_r0x00113f7e:
    p_Var5 = (_Rb_tree_node_base *)(param_2);
    if (p_Var6 == (_Rb_tree_node_base *)0x0) {
LAB_00113f54:
      operator_delete(p_Var2);
      return (_Rb_tree_node_base *)(param_2);
    }
LAB_00113efe:
    bVar1 = true;
    if (p_Var5 != (_Rb_tree_node_base *)0x0 || p_Var8 == p_Var6) goto LAB_00113f1c;
  }
  else {
    if (*(int *)(param_2 + 0x10) < iVar7) {
      p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0xc));
      if (p_Var6 == param_2) {
LAB_00113f4e:
        p_Var5 = (_Rb_tree_node_base *)(p_Var6);
      }
      else {
        p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(param_2));
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0x10));
        if ((int)p_Var5 <= iVar7) {
          p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 8));
          if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
            p_Var3 = (_Rb_tree_node_base *)(p_Var8);
LAB_00113fae:
            if (p_Var6 != p_Var3) {
              param_2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var3));
              iVar4 = *(int *)(param_2 + 0x10);
              goto LAB_00113fa0;
            }
          }
          else {
            while( true ) {
              iVar4 = *(int *)(p_Var3 + 0x10);
              if (iVar4 < iVar7) {
                p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 8));
              }
              if (iVar4 >= iVar7) {
                p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0xc));
              }
              if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
              p_Var3 = (_Rb_tree_node_base *)(p_Var5);
            }
            if (iVar4 < iVar7) goto LAB_00113fae;
            param_2 = (_Rb_tree_node_base *)(p_Var3);
LAB_00113fa0:
            if (iVar4 <= iVar7) goto LAB_00113f54;
          }
          param_2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
          p_Var6 = (_Rb_tree_node_base *)(p_Var3);
          goto joined_r0x00113f7e;
        }
        p_Var6 = (_Rb_tree_node_base *)(p_Var3);
        p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        if (*(int *)(p_Var3 + 0xc) != 0) {
          p_Var6 = (_Rb_tree_node_base *)(param_2);
          p_Var5 = (_Rb_tree_node_base *)(param_2);
        }
      }
      goto LAB_00113efe;
    }
    if (*(int *)(param_2 + 0x10) <= iVar7) goto LAB_00113f54;
    p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(param_2));
      p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0x10));
      if (iVar7 <= (int)p_Var3) goto LAB_00113f6e;
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_00113f4e;
      p_Var6 = (_Rb_tree_node_base *)(param_2);
    }
  }
  if (*(int *)(p_Var6 + 0x10) < iVar7) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
LAB_00113f1c:
  std___Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var6,p_Var8);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return (_Rb_tree_node_base *)(p_Var2);
}

