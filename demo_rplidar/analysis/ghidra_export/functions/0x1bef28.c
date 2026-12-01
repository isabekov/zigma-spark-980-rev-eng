
int * FUN_001bef28(int *param_1,int param_2,_Rb_tree_node_base *param_3,int *param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *extraout_r2;
  _Rb_tree_node_base *extraout_r2_00;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  
  p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  if (param_3 != p_Var5) {
    iVar4 = *param_4;
    if (iVar4 < *(int *)(param_3 + 0x10)) {
      p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 0xc));
      if (p_Var6 == param_3) {
        *param_1 = (int)p_Var6;
        param_1[1] = (int)p_Var6;
        return (int *)(param_1);
      }
      iVar1 = std___Rb_tree_decrement(param_3);
      if (*(int *)(iVar1 + 0x10) < iVar4) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = iVar1;
          return (int *)(param_1);
        }
        *param_1 = (int)param_3;
        param_1[1] = (int)param_3;
        return (int *)(param_1);
      }
      p_Var3 = (_Rb_tree_node_base *)(extraout_r2);
      p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
      if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          iVar1 = *(int *)(p_Var2 + 0x10);
          if (iVar4 < iVar1) {
            p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
          }
          if (iVar1 <= iVar4) {
            p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
          }
          if (p_Var3 == (_Rb_tree_node_base *)0x0) break;
          p_Var2 = (_Rb_tree_node_base *)(p_Var3);
        }
        p_Var5 = (_Rb_tree_node_base *)(p_Var2);
        if (iVar1 <= iVar4) goto joined_r0x001bf06e;
      }
      if (p_Var6 == p_Var5) {
        *param_1 = 0;
        param_1[1] = (int)p_Var6;
        return (int *)(param_1);
      }
      p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var5));
      iVar1 = *(int *)(p_Var2 + 0x10);
    }
    else {
      if (iVar4 <= *(int *)(param_3 + 0x10)) {
        *param_1 = (int)param_3;
        param_1[1] = 0;
        return (int *)(param_1);
      }
      p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 0x10));
      if (p_Var2 == param_3) {
        *param_1 = 0;
        param_1[1] = (int)p_Var2;
        return (int *)(param_1);
      }
      iVar1 = std___Rb_tree_increment(param_3);
      if (iVar4 < *(int *)(iVar1 + 0x10)) {
        if (*(int *)(param_3 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = (int)param_3;
          return (int *)(param_1);
        }
        *param_1 = iVar1;
        param_1[1] = iVar1;
        return (int *)(param_1);
      }
      p_Var6 = (_Rb_tree_node_base *)(extraout_r2_00);
      p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
      if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          iVar1 = *(int *)(p_Var2 + 0x10);
          if (iVar4 < iVar1) {
            p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
          }
          if (iVar1 <= iVar4) {
            p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
          }
          if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
          p_Var2 = (_Rb_tree_node_base *)(p_Var6);
        }
        p_Var5 = (_Rb_tree_node_base *)(p_Var2);
        if (iVar1 <= iVar4) goto joined_r0x001bf06e;
      }
      if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_001bf09e;
      p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var5));
      iVar1 = *(int *)(p_Var2 + 0x10);
    }
joined_r0x001bf06e:
    if (iVar1 < iVar4) goto LAB_001befea;
    goto LAB_001bf026;
  }
  if ((*(int *)(param_2 + 0x14) != 0) && (*(int *)(*(int *)(param_2 + 0x10) + 0x10) < *param_4)) {
    param_1[1] = *(int *)(param_2 + 0x10);
    *param_1 = 0;
    return (int *)(param_1);
  }
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001bf078:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) {
LAB_001bf09e:
      *param_1 = 0;
      param_1[1] = (int)p_Var5;
      return (int *)(param_1);
    }
    p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var5));
    iVar1 = *(int *)(p_Var2 + 0x10);
    iVar4 = *param_4;
  }
  else {
    iVar4 = *param_4;
    p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
    while( true ) {
      iVar1 = *(int *)(p_Var2 + 0x10);
      if (iVar4 < iVar1) {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
      }
      else {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = (_Rb_tree_node_base *)(p_Var5);
    }
    p_Var5 = (_Rb_tree_node_base *)(p_Var2);
    if (iVar4 < iVar1) goto LAB_001bf078;
  }
  if (iVar1 < iVar4) {
LAB_001befea:
    *param_1 = 0;
    param_1[1] = (int)p_Var5;
    return (int *)(param_1);
  }
LAB_001bf026:
  *param_1 = (int)p_Var2;
  param_1[1] = 0;
  return (int *)(param_1);
}

