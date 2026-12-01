
void FUN_001846e4(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c;
  
  iVar10 = *param_2;
  local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_3c = 0;
  local_2c = 0;
  uVar7 = 0;
  local_34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
  local_30 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
  if ((param_2[1] - iVar10 >> 2) * -0x55555555 != 0) {
    uVar7 = 0;
LAB_0018477e:
    p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
LAB_0018478a:
    local_48 = iVar10 + 4;
    p_Var3 = (_Rb_tree_node_base *)(FUN_001842d0((int)((int)auStack_40),(_Rb_tree_node_base *)(p_Var3),(int *)(&local_48)));
    iVar11 = *param_2;
    iVar9 = param_2[1];
    do {
      *(uint *)(p_Var3 + 0x18) = uVar7;
      uVar7 = uVar7 + 1;
      if ((uint)((iVar9 - iVar11 >> 2) * -0x55555555) <= uVar7) break;
      iVar10 = iVar11 + uVar7 * 0xc;
      if (local_38 == (_Rb_tree_node_base *)0x0) goto LAB_0018477e;
      iVar6 = *(int *)(iVar10 + 8);
      p_Var1 = (_Rb_tree_node_base *)(local_38);
      p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
      do {
        while( true ) {
          p_Var4 = (_Rb_tree_node_base *)(p_Var1);
          if ((iVar6 <= *(int *)(p_Var4 + 0x14)) &&
             ((*(int *)(p_Var4 + 0x14) != iVar6 || (*(int *)(iVar10 + 4) <= *(int *)(p_Var4 + 0x10))
              ))) break;
          p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
          if (*(_Rb_tree_node_base **)(p_Var4 + 0xc) == (_Rb_tree_node_base *)0x0)
          goto LAB_00184750;
        }
        p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
        p_Var3 = (_Rb_tree_node_base *)(p_Var4);
      } while (*(_Rb_tree_node_base **)(p_Var4 + 8) != (_Rb_tree_node_base *)0x0);
LAB_00184750:
      if (p_Var3 == (_Rb_tree_node_base *)&local_3c) goto LAB_0018478a;
      iVar2 = *(int *)(p_Var3 + 0x14);
      if ((iVar2 != iVar6 && iVar6 <= iVar2) ||
         ((iVar2 == iVar6 && (*(int *)(iVar10 + 4) < *(int *)(p_Var3 + 0x10))))) goto LAB_0018478a;
    } while( true );
  }
  iVar10 = *param_3;
  iVar9 = param_3[1] - iVar10;
  if ((iVar9 >> 2) * -0x55555555 != 0) {
    uVar8 = 0;
    do {
      iVar6 = uVar7 + uVar8;
      iVar11 = iVar10 + uVar8 * 0xc;
      p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
      if (local_38 == (_Rb_tree_node_base *)0x0) {
LAB_00184840:
        local_44 = iVar11 + 4;
        p_Var3 = (_Rb_tree_node_base *)(FUN_001842d0((int)((int)auStack_40),(_Rb_tree_node_base *)(p_Var3),(int *)(&local_44)));
        iVar10 = *param_3;
        iVar9 = param_3[1] - iVar10;
      }
      else {
        iVar2 = *(int *)(iVar11 + 8);
        p_Var1 = (_Rb_tree_node_base *)(local_38);
        do {
          while( true ) {
            p_Var4 = (_Rb_tree_node_base *)(p_Var1);
            if ((iVar2 <= *(int *)(p_Var4 + 0x14)) &&
               ((*(int *)(p_Var4 + 0x14) != iVar2 ||
                (*(int *)(iVar11 + 4) <= *(int *)(p_Var4 + 0x10))))) break;
            p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 0xc));
            if (*(_Rb_tree_node_base **)(p_Var4 + 0xc) == (_Rb_tree_node_base *)0x0)
            goto LAB_00184800;
          }
          p_Var1 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var4 + 8));
          p_Var3 = (_Rb_tree_node_base *)(p_Var4);
        } while (*(_Rb_tree_node_base **)(p_Var4 + 8) != (_Rb_tree_node_base *)0x0);
LAB_00184800:
        if (p_Var3 == (_Rb_tree_node_base *)&local_3c) goto LAB_00184840;
        iVar5 = *(int *)(p_Var3 + 0x14);
        if ((iVar5 != iVar2 && iVar2 <= iVar5) ||
           ((iVar5 == iVar2 && (*(int *)(iVar11 + 4) < *(int *)(p_Var3 + 0x10)))))
        goto LAB_00184840;
      }
      uVar8 = uVar8 + 1;
      *(int *)(p_Var3 + 0x18) = iVar6;
    } while (uVar8 < (uint)((iVar9 >> 2) * -0x55555555));
  }
  FUN_001841cc((int)(param_4),(int)((int)auStack_40));
  FUN_0014a574((undefined4)(auStack_40),(void *)(local_38));
  return;
}

