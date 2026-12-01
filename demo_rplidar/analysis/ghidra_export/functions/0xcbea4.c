
void FUN_000cbea4(float param_1,float param_2,int param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;
  float fVar5;
  
  p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_3 + 0x48));
  p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_3 + 0x4c));
  if (*(_Rb_tree_node_base **)(param_3 + 0x4c) == (_Rb_tree_node_base *)0x0) {
    p_Var2 = (_Rb_tree_node_base *)(p_Var3);
LAB_000cbf84:
    if (p_Var2 == *(_Rb_tree_node_base **)(param_3 + 0x50)) goto LAB_000cbf1e;
    p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var2));
    fVar5 = *(float *)(p_Var1 + 0x10);
  }
  else {
    do {
      while( true ) {
        p_Var1 = (_Rb_tree_node_base *)(p_Var2);
        fVar5 = *(float *)(p_Var1 + 0x10);
        bVar4 = true;
        if ((fVar5 <= param_1) && (*(float *)(p_Var1 + 0x14) <= param_2)) break;
        p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 8));
        if (*(_Rb_tree_node_base **)(p_Var1 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_000cbf0c;
      }
      bVar4 = false;
      p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 0xc));
    } while (*(_Rb_tree_node_base **)(p_Var1 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_000cbf0c:
    p_Var2 = (_Rb_tree_node_base *)(p_Var1);
    if (bVar4) goto LAB_000cbf84;
  }
  if ((param_1 <= fVar5) && (param_2 <= *(float *)(p_Var1 + 0x14))) {
    return;
  }
  if (p_Var2 == (_Rb_tree_node_base *)0x0) {
    return;
  }
LAB_000cbf1e:
  if ((p_Var3 == p_Var2) || (param_1 < *(float *)(p_Var2 + 0x10))) {
    bVar4 = true;
  }
  else if (param_2 < *(float *)(p_Var2 + 0x14)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  p_Var1 = (_Rb_tree_node_base *)(operator_new(0x1c));
  *(float *)(p_Var1 + 0x10) = param_1;
  *(float *)(p_Var1 + 0x14) = param_2;
  *(undefined4 *)(p_Var1 + 0x18) = 0x3f800000;
  std___Rb_tree_insert_and_rebalance(bVar4,p_Var1,p_Var2,p_Var3);
  *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
  return;
}

