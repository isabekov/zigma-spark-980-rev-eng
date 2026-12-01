
_Rb_tree_node_base * FUN_001890f8(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  
  p_Var2 = (_Rb_tree_node_base *)(operator_new(0x18));
  p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 4));
  p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  iVar7 = *(int *)*param_3;
  *(undefined4 *)(p_Var2 + 0x14) = 0;
  *(int *)(p_Var2 + 0x10) = iVar7;
  if (param_2 == p_Var8) {
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
      p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0x10));
      if ((int)p_Var6 < iVar7) goto LAB_00189144;
    }
    p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 8));
    if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
      p_Var4 = (_Rb_tree_node_base *)(p_Var8);
LAB_001891ce:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var4) {
LAB_001891d4:
        param_2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var4));
        iVar5 = *(int *)(param_2 + 0x10);
        goto LAB_00189202;
      }
    }
    else {
      while( true ) {
        iVar5 = *(int *)(p_Var4 + 0x10);
        if (iVar7 < iVar5) {
          p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
        }
        if (iVar5 <= iVar7) {
          p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
        }
        if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
        p_Var4 = (_Rb_tree_node_base *)(p_Var6);
      }
      if (iVar5 > iVar7) goto LAB_001891ce;
LAB_00189200:
      param_2 = (_Rb_tree_node_base *)(p_Var4);
LAB_00189202:
      if (iVar7 <= iVar5) goto LAB_00189198;
LAB_00189206:
      if (p_Var4 == (_Rb_tree_node_base *)0x0) {
        param_2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
LAB_00189198:
        operator_delete(p_Var2);
        return (_Rb_tree_node_base *)(param_2);
      }
    }
    p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
LAB_00189144:
    bVar1 = true;
    param_2 = (_Rb_tree_node_base *)(p_Var4);
    if (p_Var8 == p_Var4 || p_Var3 != (_Rb_tree_node_base *)0x0) goto LAB_0018915e;
  }
  else {
    if (iVar7 < *(int *)(param_2 + 0x10)) {
      p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0xc));
      if (param_2 != p_Var3) {
        p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(param_2));
        p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0x10));
        if ((int)p_Var6 < iVar7) {
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
          if (*(int *)(p_Var4 + 0xc) == 0) goto LAB_00189144;
          goto LAB_00189140;
        }
        p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 8));
        if (*(_Rb_tree_node_base **)(param_1 + 8) != (_Rb_tree_node_base *)0x0) {
          while( true ) {
            iVar5 = *(int *)(p_Var4 + 0x10);
            if (iVar7 < iVar5) {
              p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
            }
            if (iVar7 >= iVar5) {
              p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
            }
            if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
            p_Var4 = (_Rb_tree_node_base *)(p_Var6);
          }
          if (iVar7 < iVar5) goto LAB_00189210;
          goto LAB_00189200;
        }
        p_Var4 = (_Rb_tree_node_base *)(p_Var8);
LAB_00189210:
        if (p_Var3 != p_Var4) goto LAB_001891d4;
        goto LAB_00189206;
      }
LAB_00189140:
      p_Var3 = (_Rb_tree_node_base *)(param_2);
      p_Var4 = (_Rb_tree_node_base *)(param_2);
      goto LAB_00189144;
    }
    if (iVar7 <= *(int *)(param_2 + 0x10)) goto LAB_00189198;
    if (param_2 != *(_Rb_tree_node_base **)(param_1 + 0x10)) {
      p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(param_2));
      p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var3 + 0x10));
      if (iVar7 < (int)p_Var6) {
        p_Var4 = (_Rb_tree_node_base *)(p_Var3);
        if (*(int *)(param_2 + 0xc) != 0) goto LAB_00189144;
        goto LAB_00189154;
      }
      p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 8));
      if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
        p_Var4 = (_Rb_tree_node_base *)(p_Var8);
      }
      else {
        while( true ) {
          iVar5 = *(int *)(p_Var4 + 0x10);
          if (iVar7 < iVar5) {
            p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
          }
          if (iVar5 <= iVar7) {
            p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
          }
          if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
          p_Var4 = (_Rb_tree_node_base *)(p_Var6);
        }
        if (iVar5 <= iVar7) goto LAB_00189200;
      }
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == p_Var4) goto LAB_00189206;
      goto LAB_001891d4;
    }
  }
LAB_00189154:
  if (iVar7 < *(int *)(param_2 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
LAB_0018915e:
  std___Rb_tree_insert_and_rebalance(bVar1,p_Var2,param_2,p_Var8);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return (_Rb_tree_node_base *)(p_Var2);
}

