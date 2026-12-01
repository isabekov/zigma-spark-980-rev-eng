
_Rb_tree_node_base * FUN_0018db94(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;
  
  p_Var9 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 4));
  p_Var2 = (_Rb_tree_node_base *)(operator_new(0x2c));
  p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  iVar8 = *(int *)*param_3;
  *(_Rb_tree_node_base **)(p_Var2 + 0x14) = (_Rb_tree_node_base *)(p_Var2 + 0x1c);
  *(undefined4 *)(p_Var2 + 0x18) = 0;
  *(int *)(p_Var2 + 0x10) = iVar8;
  p_Var2[0x1c] = (_Rb_tree_node_base)0x0;
  if (param_2 == p_Var9) {
    p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
      p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0x10));
      if ((int)p_Var7 < iVar8) goto LAB_0018dbe6;
    }
    p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 8));
    if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
      p_Var3 = (_Rb_tree_node_base *)(p_Var9);
LAB_0018dc9c:
      p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0xc));
      if (p_Var4 != p_Var3) {
LAB_0018dca2:
        param_2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var3));
        iVar5 = *(int *)(param_2 + 0x10);
        goto joined_r0x0018dcd0;
      }
    }
    else {
      while( true ) {
        iVar5 = *(int *)(p_Var3 + 0x10);
        if (iVar8 < iVar5) {
          p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 8));
        }
        if (iVar5 <= iVar8) {
          p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0xc));
        }
        if (p_Var7 == (_Rb_tree_node_base *)0x0) break;
        p_Var3 = (_Rb_tree_node_base *)(p_Var7);
      }
      param_2 = (_Rb_tree_node_base *)(p_Var3);
      if (iVar5 > iVar8) goto LAB_0018dc9c;
joined_r0x0018dcd0:
      p_Var4 = (_Rb_tree_node_base *)(p_Var3);
      if (iVar8 <= iVar5) goto LAB_0018dc66;
joined_r0x0018dcde:
      param_2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      if (p_Var4 == (_Rb_tree_node_base *)0x0) {
LAB_0018dc66:
        operator_delete(p_Var2);
        return (_Rb_tree_node_base *)(param_2);
      }
    }
    p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
LAB_0018dbe6:
    bVar1 = true;
    param_2 = (_Rb_tree_node_base *)(p_Var4);
    if (p_Var9 == p_Var4 || p_Var3 != (_Rb_tree_node_base *)0x0) goto LAB_0018dc02;
  }
  else {
    if (iVar8 < *(int *)(param_2 + 0x10)) {
      p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0xc));
      if (param_2 != p_Var7) {
        p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(param_2));
        p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0x10));
        if ((int)p_Var6 < iVar8) {
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
          if (*(int *)(p_Var4 + 0xc) == 0) goto LAB_0018dbe6;
          goto LAB_0018dbe2;
        }
        p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 8));
        if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
          p_Var3 = (_Rb_tree_node_base *)(p_Var9);
        }
        else {
          while( true ) {
            iVar5 = *(int *)(p_Var3 + 0x10);
            if (iVar8 < iVar5) {
              p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 8));
            }
            if (iVar5 <= iVar8) {
              p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0xc));
            }
            if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
            p_Var3 = (_Rb_tree_node_base *)(p_Var6);
          }
          param_2 = (_Rb_tree_node_base *)(p_Var3);
          if (iVar5 <= iVar8) goto joined_r0x0018dcd0;
        }
        p_Var4 = (_Rb_tree_node_base *)(p_Var3);
        if (p_Var7 != p_Var3) goto LAB_0018dca2;
        goto joined_r0x0018dcde;
      }
LAB_0018dbe2:
      p_Var3 = (_Rb_tree_node_base *)(param_2);
      p_Var4 = (_Rb_tree_node_base *)(param_2);
      goto LAB_0018dbe6;
    }
    if (iVar8 <= *(int *)(param_2 + 0x10)) goto LAB_0018dc66;
    if (param_2 != *(_Rb_tree_node_base **)(param_1 + 0x10)) {
      p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(param_2));
      p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0x10));
      if (iVar8 < (int)p_Var7) {
        p_Var4 = (_Rb_tree_node_base *)(p_Var3);
        if (*(int *)(param_2 + 0xc) != 0) goto LAB_0018dbe6;
        goto LAB_0018dbf8;
      }
      p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 8));
      if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
        p_Var3 = (_Rb_tree_node_base *)(p_Var9);
      }
      else {
        while( true ) {
          iVar5 = *(int *)(p_Var3 + 0x10);
          if (iVar8 < iVar5) {
            p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 8));
          }
          if (iVar5 <= iVar8) {
            p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0xc));
          }
          if (p_Var7 == (_Rb_tree_node_base *)0x0) break;
          p_Var3 = (_Rb_tree_node_base *)(p_Var7);
        }
        param_2 = (_Rb_tree_node_base *)(p_Var3);
        if (iVar5 <= iVar8) goto joined_r0x0018dcd0;
      }
      p_Var4 = (_Rb_tree_node_base *)(p_Var3);
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == p_Var3) goto joined_r0x0018dcde;
      param_2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var3));
      iVar5 = *(int *)(param_2 + 0x10);
      goto joined_r0x0018dcd0;
    }
  }
LAB_0018dbf8:
  if (iVar8 < *(int *)(param_2 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
LAB_0018dc02:
  std___Rb_tree_insert_and_rebalance(bVar1,p_Var2,param_2,p_Var9);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return (_Rb_tree_node_base *)(p_Var2);
}

