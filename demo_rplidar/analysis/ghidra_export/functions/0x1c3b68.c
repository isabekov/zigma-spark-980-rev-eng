
undefined4 FUN_001c3b68(int param_1)

{
  _Rb_tree_node_base *p_Var1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  
  p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x28));
  dVar3 = 0.0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (p_Var1 != (_Rb_tree_node_base *)(param_1 + 0x20)) {
    do {
      dVar2 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(p_Var1 + 0x14),
                                          (byte)(in_fpscr >> 0x16) & 3));
      dVar3 = dVar3 + dVar2;
      *(double *)(param_1 + 0x40) = dVar3;
      p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var1));
    } while (p_Var1 != (_Rb_tree_node_base *)(param_1 + 0x20));
  }
  return SUB84(dVar3,0);
}

