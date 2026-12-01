
int * FUN_001a6fe8(int *param_1,int param_2,int *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
  p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  if (p_Var1 != (_Rb_tree_node_base *)0x0) {
    iVar4 = param_3[1];
    iVar3 = *(int *)(p_Var1 + 0x14);
    do {
      if (iVar4 < iVar3) {
        p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 8));
LAB_001a7014:
        bVar5 = true;
      }
      else {
        if ((iVar4 == iVar3) && (*param_3 < *(int *)(p_Var1 + 0x10))) {
          p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 8));
          goto LAB_001a7014;
        }
        p_Var2 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var1 + 0xc));
        bVar5 = false;
      }
      if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_001a7018;
      iVar3 = *(int *)(p_Var2 + 0x14);
      p_Var1 = (_Rb_tree_node_base *)(p_Var2);
    } while( true );
  }
LAB_001a703c:
  if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var2) goto LAB_001a7020;
  p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var2));
  bVar5 = *(int *)(p_Var1 + 0x14) == param_3[1];
  if (*(int *)(p_Var1 + 0x14) < param_3[1]) goto LAB_001a7020;
LAB_001a7052:
  if ((!bVar5) || (*param_3 <= *(int *)(p_Var1 + 0x10))) {
    *param_1 = (int)p_Var1;
    param_1[1] = 0;
    return (int *)(param_1);
  }
LAB_001a7020:
  *param_1 = 0;
  param_1[1] = (int)p_Var2;
  return (int *)(param_1);
LAB_001a7018:
  p_Var2 = (_Rb_tree_node_base *)(p_Var1);
  if (bVar5) goto LAB_001a703c;
  bVar5 = iVar3 == iVar4;
  if (iVar3 < iVar4) goto LAB_001a7020;
  goto LAB_001a7052;
}

