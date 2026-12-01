
undefined4 FUN_001a5660(undefined4 param_1,int param_2,int *param_3)

{
  uint uVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  double in_d0;
  double dVar6;
  double dVar7;
  
  p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 0xc));
  if (p_Var2 != (_Rb_tree_node_base *)(param_2 + 4)) {
    iVar5 = param_3[1];
    iVar4 = *param_3;
    iVar3 = *(int *)(p_Var2 + 0x10) - iVar4;
    dVar7 = BITCAST(double, VCVT_S32_TO_F64(*(int *)(p_Var2 + 0x14) - iVar5,(byte)(in_fpscr >> 0x16) & 3
                                       ));
    while( true ) {
      dVar6 = BITCAST(double, VCVT_S32_TO_F64(iVar3,(byte)(in_fpscr >> 0x16) & 3));
      dVar7 = dVar7 * dVar7 + dVar6 * dVar6;
      uVar1 = in_fpscr & 0xfffffff | (uint)(in_d0 * in_d0 < dVar7) << 0x1f;
      in_fpscr = uVar1 | (uint)(NAN(in_d0 * in_d0) || NAN(dVar7)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        return 0;
      }
      p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var2));
      if (p_Var2 == (_Rb_tree_node_base *)(param_2 + 4)) break;
      iVar3 = *(int *)(p_Var2 + 0x10) - iVar4;
      dVar7 = BITCAST(double, VCVT_S32_TO_F64(*(int *)(p_Var2 + 0x14) - iVar5,
                                          (byte)(in_fpscr >> 0x16) & 3));
    }
  }
  return 1;
}

