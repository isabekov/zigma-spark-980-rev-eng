
void FUN_00184550(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c;
  
  iVar9 = *param_2;
  local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_2c = 0;
  local_3c = 0;
  local_34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
  local_30 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
  if ((param_2[1] - iVar9 >> 2) * -0x55555555 != 0) {
    uVar7 = 0;
LAB_001845ec:
    p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
LAB_001845f8:
    local_48 = iVar9 + 4;
    p_Var3 = (_Rb_tree_node_base *)(FUN_001842d0((int)((int)auStack_40),(_Rb_tree_node_base *)(p_Var3),(int *)(&local_48)));
    iVar10 = *param_2;
    iVar8 = param_2[1];
    do {
      uVar7 = uVar7 + 1;
      *(undefined4 *)(p_Var3 + 0x18) = 1;
      if ((uint)((iVar8 - iVar10 >> 2) * -0x55555555) <= uVar7) break;
      iVar9 = iVar10 + uVar7 * 0xc;
      if (local_38 == (_Rb_tree_node_base *)0x0) goto LAB_001845ec;
      iVar6 = *(int *)(iVar9 + 8);
      p_Var1 = (_Rb_tree_node_base *)(local_38);
      p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
      do {
        while( true ) {
          p_Var4 = (_Rb_tree_node_base *)(p_Var1);
          if ((iVar6 <= *(int *)(p_Var4 + 0x14)) &&
             ((*(int *)(p_Var4 + 0x14) != iVar6 || (*(int *)(iVar9 + 4) <= *(int *)(p_Var4 + 0x10)))
             )) break;
          p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
          if (*(_Rb_tree_node_base **)(p_Var4 + 0xc) == (_Rb_tree_node_base *)0x0)
          goto LAB_001845bc;
        }
        p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
        p_Var3 = (_Rb_tree_node_base *)(p_Var4);
      } while (*(_Rb_tree_node_base **)(p_Var4 + 8) != (_Rb_tree_node_base *)0x0);
LAB_001845bc:
      if (p_Var3 == (_Rb_tree_node_base *)&local_3c) goto LAB_001845f8;
      iVar2 = *(int *)(p_Var3 + 0x14);
      if ((iVar2 != iVar6 && iVar6 <= iVar2) ||
         ((iVar2 == iVar6 && (*(int *)(iVar9 + 4) < *(int *)(p_Var3 + 0x10))))) goto LAB_001845f8;
    } while( true );
  }
  iVar9 = *param_3;
  iVar8 = param_3[1] - iVar9;
  if ((iVar8 >> 2) * -0x55555555 != 0) {
    iVar10 = 0;
    uVar7 = 0;
    do {
      iVar6 = iVar9 + iVar10;
      p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
      if (local_38 == (_Rb_tree_node_base *)0x0) {
LAB_001846a8:
        local_44 = iVar6 + 4;
        p_Var3 = (_Rb_tree_node_base *)(FUN_001842d0((int)((int)auStack_40),(_Rb_tree_node_base *)(p_Var3),(int *)(&local_44)));
        iVar9 = *param_3;
        iVar8 = param_3[1] - iVar9;
      }
      else {
        iVar2 = *(int *)(iVar6 + 8);
        p_Var1 = (_Rb_tree_node_base *)(local_38);
        do {
          while( true ) {
            p_Var4 = (_Rb_tree_node_base *)(p_Var1);
            if ((iVar2 <= *(int *)(p_Var4 + 0x14)) &&
               ((*(int *)(p_Var4 + 0x14) != iVar2 ||
                (*(int *)(iVar6 + 4) <= *(int *)(p_Var4 + 0x10))))) break;
            p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
            if (*(_Rb_tree_node_base **)(p_Var4 + 0xc) == (_Rb_tree_node_base *)0x0)
            goto LAB_00184668;
          }
          p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
          p_Var3 = (_Rb_tree_node_base *)(p_Var4);
        } while (*(_Rb_tree_node_base **)(p_Var4 + 8) != (_Rb_tree_node_base *)0x0);
LAB_00184668:
        if (p_Var3 == (_Rb_tree_node_base *)&local_3c) goto LAB_001846a8;
        iVar5 = *(int *)(p_Var3 + 0x14);
        if ((iVar5 != iVar2 && iVar2 <= iVar5) ||
           ((iVar5 == iVar2 && (*(int *)(iVar6 + 4) < *(int *)(p_Var3 + 0x10))))) goto LAB_001846a8;
      }
      uVar7 = uVar7 + 1;
      iVar10 = iVar10 + 0xc;
      *(undefined4 *)(p_Var3 + 0x18) = 1;
    } while (uVar7 < (uint)((iVar8 >> 2) * -0x55555555));
  }
  FUN_001841cc((int)(param_4),(int)((int)auStack_40));
  FUN_0014a574((undefined4)(auStack_40),(void *)(local_38));
  return;
}

