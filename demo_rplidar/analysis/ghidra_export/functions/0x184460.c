
void FUN_00184460(undefined4 param_1,int *param_2,int param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c;
  
  iVar8 = *param_2;
  local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_2c = 0;
  local_3c = 0;
  local_34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
  local_30 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
  if ((param_2[1] - iVar8 >> 2) * -0x55555555 == 0) {
LAB_0018452c:
    FUN_001841cc((int)(param_3),(int)((int)auStack_40));
    FUN_0014a574((undefined4)(auStack_40),(void *)(local_38));
    return;
  }
  uVar7 = 0;
LAB_001844f8:
  p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
LAB_00184504:
  local_44 = iVar8 + 4;
  p_Var4 = (_Rb_tree_node_base *)(FUN_001842d0((int)((int)auStack_40),(_Rb_tree_node_base *)(p_Var4),(int *)(&local_44)));
  iVar5 = param_2[1];
  iVar9 = *param_2;
  do {
    uVar7 = uVar7 + 1;
    *(undefined4 *)(p_Var4 + 0x18) = 1;
    if ((uint)((iVar5 - iVar9 >> 2) * -0x55555555) <= uVar7) goto LAB_0018452c;
    iVar8 = iVar9 + uVar7 * 0xc;
    if (local_38 == (_Rb_tree_node_base *)0x0) goto LAB_001844f8;
    iVar6 = *(int *)(iVar8 + 8);
    p_Var1 = (_Rb_tree_node_base *)(local_38);
    p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
    do {
      while( true ) {
        p_Var2 = (_Rb_tree_node_base *)(p_Var1);
        if ((iVar6 <= *(int *)(p_Var2 + 0x14)) &&
           ((*(int *)(p_Var2 + 0x14) != iVar6 || (*(int *)(iVar8 + 4) <= *(int *)(p_Var2 + 0x10)))))
        break;
        p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
        if (*(_Rb_tree_node_base **)(p_Var2 + 0xc) == (_Rb_tree_node_base *)0x0) goto LAB_001844c8;
      }
      p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
      p_Var4 = (_Rb_tree_node_base *)(p_Var2);
    } while (*(_Rb_tree_node_base **)(p_Var2 + 8) != (_Rb_tree_node_base *)0x0);
LAB_001844c8:
    if (p_Var4 == (_Rb_tree_node_base *)&local_3c) goto LAB_00184504;
    iVar3 = *(int *)(p_Var4 + 0x14);
    if ((iVar3 != iVar6 && iVar6 <= iVar3) ||
       ((iVar3 == iVar6 && (*(int *)(iVar8 + 4) < *(int *)(p_Var4 + 0x10))))) goto LAB_00184504;
  } while( true );
}

