
undefined4 FUN_001c4318(int param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  uint in_fpscr;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  
  p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x24));
  if (p_Var2 == (_Rb_tree_node_base *)0x0) {
    return 0;
  }
  p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 0x20));
  p_Var4 = (_Rb_tree_node_base *)(p_Var2);
  p_Var3 = (_Rb_tree_node_base *)(p_Var6);
  do {
    if (*(int *)(p_Var4 + 0x10) < 0) {
      p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
    }
    else {
      p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
      p_Var3 = (_Rb_tree_node_base *)(p_Var4);
    }
    p_Var4 = (_Rb_tree_node_base *)(p_Var5);
  } while (p_Var5 != (_Rb_tree_node_base *)0x0);
  if ((p_Var6 == p_Var3) || (p_Var4 = (_Rb_tree_node_base *)(p_Var6), 0 < *(int *)(p_Var3 + 0x10))) {
    uVar7 = 0;
  }
  else {
    do {
      if (*(int *)(p_Var2 + 0x10) < 0) {
        p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
      }
      else {
        p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
        p_Var4 = (_Rb_tree_node_base *)(p_Var2);
      }
      p_Var2 = (_Rb_tree_node_base *)(p_Var3);
    } while (p_Var3 != (_Rb_tree_node_base *)0x0);
    if ((p_Var6 == p_Var4) || (0 < *(int *)(p_Var4 + 0x10))) {
      p_Var2 = (_Rb_tree_node_base *)(operator_new(0x18));
      *(undefined4 *)(p_Var2 + 0x10) = 0;
      *(undefined4 *)(p_Var2 + 0x14) = 0;
      FUN_001bef28((int *)((int *)&local_30),(int)(param_1 + 0x1c),(_Rb_tree_node_base *)(p_Var4),(int *)((int *)(p_Var2 + 0x10)));
      if (local_2c == (_Rb_tree_node_base *)0x0) {
        operator_delete(p_Var2);
        p_Var4 = (_Rb_tree_node_base *)(local_30);
      }
      else {
        bVar1 = local_30 != (_Rb_tree_node_base *)0x0 || p_Var6 == local_2c;
        if (local_30 == (_Rb_tree_node_base *)0x0 && p_Var6 != local_2c) {
          if (*(int *)(local_2c + 0x10) < 1) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
        }
        std___Rb_tree_insert_and_rebalance(bVar1,p_Var2,local_2c,p_Var6);
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        p_Var4 = (_Rb_tree_node_base *)(p_Var2);
      }
    }
    p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x28));
    dVar9 = 0.0;
    dVar10 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(p_Var4 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                        ));
    *(undefined8 *)(param_1 + 0x40) = 0;
    for (; p_Var6 != p_Var2; p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var2))) {
      dVar8 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(p_Var2 + 0x14),
                                          (byte)(in_fpscr >> 0x16) & 3));
      dVar9 = dVar9 + dVar8;
      *(double *)(param_1 + 0x40) = dVar9;
    }
    uVar7 = SUB84(dVar10 / dVar9,0);
  }
  return uVar7;
}

