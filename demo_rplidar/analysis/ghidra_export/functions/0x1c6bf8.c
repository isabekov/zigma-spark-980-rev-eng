
int * FUN_001c6bf8(int *param_1,int param_2,_Rb_tree_node_base *param_3,uint *param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  
  p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  if (param_3 != p_Var5) {
    uVar4 = *param_4;
    if (uVar4 < *(uint *)(param_3 + 0x10)) {
      p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 0xc));
      if (p_Var6 == param_3) {
        *param_1 = (int)p_Var6;
        param_1[1] = (int)p_Var6;
        return (int *)(param_1);
      }
      iVar1 = std___Rb_tree_decrement(param_3);
      if (*(uint *)(iVar1 + 0x10) < uVar4) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = iVar1;
          return (int *)(param_1);
        }
        *param_1 = (int)param_3;
        param_1[1] = (int)param_3;
        return (int *)(param_1);
      }
      p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
      if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          uVar3 = *(uint *)(p_Var2 + 0x10);
          if (uVar4 < uVar3) {
            p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
          }
          else {
            p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
          }
          if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
          p_Var2 = (_Rb_tree_node_base *)(p_Var5);
        }
        p_Var5 = (_Rb_tree_node_base *)(p_Var2);
        if (uVar4 >= uVar3) goto joined_r0x001c6d3e;
      }
      if (p_Var6 == p_Var5) {
        *param_1 = 0;
        param_1[1] = (int)p_Var6;
        return (int *)(param_1);
      }
      p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var5));
      uVar3 = *(uint *)(p_Var2 + 0x10);
    }
    else {
      if (uVar4 == *(uint *)(param_3 + 0x10)) {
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
      if (uVar4 < *(uint *)(iVar1 + 0x10)) {
        if (*(int *)(param_3 + 0xc) == 0) {
          *param_1 = 0;
          param_1[1] = (int)param_3;
          return (int *)(param_1);
        }
        *param_1 = iVar1;
        param_1[1] = iVar1;
        return (int *)(param_1);
      }
      p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
      if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
        while( true ) {
          uVar3 = *(uint *)(p_Var2 + 0x10);
          if (uVar4 < uVar3) {
            p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
          }
          else {
            p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
          }
          if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
          p_Var2 = (_Rb_tree_node_base *)(p_Var5);
        }
        p_Var5 = (_Rb_tree_node_base *)(p_Var2);
        if (uVar4 >= uVar3) goto joined_r0x001c6d3e;
      }
      if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_001c6d6e;
      p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var5));
      uVar3 = *(uint *)(p_Var2 + 0x10);
    }
joined_r0x001c6d3e:
    if (uVar3 < uVar4) goto LAB_001c6cba;
    goto LAB_001c6cf6;
  }
  if ((*(int *)(param_2 + 0x14) != 0) && (*(uint *)(*(int *)(param_2 + 0x10) + 0x10) < *param_4)) {
    param_1[1] = *(int *)(param_2 + 0x10);
    *param_1 = 0;
    return (int *)(param_1);
  }
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c6d48:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) {
LAB_001c6d6e:
      *param_1 = 0;
      param_1[1] = (int)p_Var5;
      return (int *)(param_1);
    }
    p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var5));
    uVar3 = *(uint *)(p_Var2 + 0x10);
    uVar4 = *param_4;
  }
  else {
    uVar4 = *param_4;
    p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
    while( true ) {
      uVar3 = *(uint *)(p_Var2 + 0x10);
      if (uVar4 < uVar3) {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
      }
      else {
        p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = (_Rb_tree_node_base *)(p_Var5);
    }
    p_Var5 = (_Rb_tree_node_base *)(p_Var2);
    if (uVar4 < uVar3) goto LAB_001c6d48;
  }
  if (uVar3 < uVar4) {
LAB_001c6cba:
    *param_1 = 0;
    param_1[1] = (int)p_Var5;
    return (int *)(param_1);
  }
LAB_001c6cf6:
  *param_1 = (int)p_Var2;
  param_1[1] = 0;
  return (int *)(param_1);
}

