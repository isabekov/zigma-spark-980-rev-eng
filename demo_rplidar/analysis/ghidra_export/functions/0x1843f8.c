
_Rb_tree_node_base * FUN_001843f8(int param_1,int *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  bool bVar6;
  int *local_1c [2];
  
  p_Var5 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 4));
  if (*(_Rb_tree_node_base **)(param_1 + 8) != (_Rb_tree_node_base *)0x0) {
    iVar4 = param_2[1];
    p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 8));
    p_Var3 = (_Rb_tree_node_base *)(p_Var5);
    do {
      while( true ) {
        p_Var2 = (_Rb_tree_node_base *)(p_Var1);
        if ((*(int *)(p_Var2 + 0x14) < iVar4) ||
           ((*(int *)(p_Var2 + 0x14) == iVar4 && (*(int *)(p_Var2 + 0x10) < *param_2)))) break;
        p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
        p_Var3 = (_Rb_tree_node_base *)(p_Var2);
        if (*(_Rb_tree_node_base **)(p_Var2 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_00184416;
      }
      p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
    } while (*(_Rb_tree_node_base **)(p_Var2 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_00184416:
    bVar6 = p_Var5 != p_Var3;
    p_Var5 = (_Rb_tree_node_base *)(p_Var3);
    if (((bVar6) && (*(int *)(p_Var3 + 0x14) <= iVar4)) &&
       ((*(int *)(p_Var3 + 0x14) != iVar4 || (*(int *)(p_Var3 + 0x10) <= *param_2)))) {
      return (_Rb_tree_node_base *)(p_Var3 + 0x18);
    }
  }
  local_1c[0] = (int *)(param_2);
  p_Var5 = (_Rb_tree_node_base *)(FUN_001842d0((int)(param_1),(_Rb_tree_node_base *)(p_Var5),(int *)((int *)local_1c)));
  return (_Rb_tree_node_base *)(p_Var5 + 0x18);
}

