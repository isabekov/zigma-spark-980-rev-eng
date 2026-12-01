
void FUN_001c2664(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  int iVar12;
  int *piVar13;
  _Rb_tree_node_base *p_Var14;
  int iVar15;
  _Rb_tree_node_base *p_Var16;
  int *piVar17;
  uint uVar18;
  void *pvVar19;
  int local_50;
  int local_40;
  int local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  
  iVar15 = param_3 * 0x48;
  local_40 = FUN_001c3bb0((undefined4 *)((undefined4 *)(*param_2 + iVar15)));
  iVar12 = param_4 * 0x48;
  local_3c = FUN_001c3bb0((undefined4 *)((undefined4 *)(*param_2 + iVar12)));
  FUN_001c454c((int *)((int *)(*param_2 + iVar15)),(int *)((int *)(*param_2 + iVar12)));
  iVar9 = *param_2;
  iVar15 = FUN_001c3bb0((undefined4 *)((undefined4 *)(iVar9 + iVar15)));
  FUN_001c3c30((int *)((int *)(iVar9 + iVar12)),(int)(iVar15),(int)(param_5));
  iVar9 = param_2[1];
  iVar15 = iVar12 + *param_2 + 0x48;
  if ((iVar15 != iVar9) && (iVar15 = (iVar9 - iVar15 >> 3) * 0x38e38e39, 0 < iVar15)) {
    iVar9 = iVar12 + *param_2 + 0x20;
    do {
      pvVar2 = (void *)(*(void **)(iVar9 + -0x1c));
      uVar6 = *(undefined4 *)(iVar9 + 0x2c);
      *(undefined4 *)(iVar9 + 0x2c) = 0;
      *(undefined4 *)(iVar9 + -0x1c) = uVar6;
      *(undefined4 *)(iVar9 + -0x20) = *(undefined4 *)(iVar9 + 0x28);
      *(undefined4 *)(iVar9 + -0x18) = *(undefined4 *)(iVar9 + 0x30);
      *(undefined4 *)(iVar9 + 0x30) = 0;
      *(undefined4 *)(iVar9 + -0x14) = *(undefined4 *)(iVar9 + 0x34);
      *(undefined4 *)(iVar9 + 0x34) = 0;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      pvVar2 = (void *)(*(void **)(iVar9 + -0x10));
      uVar6 = *(undefined4 *)(iVar9 + 0x38);
      uVar7 = *(undefined4 *)(iVar9 + 0x3c);
      *(undefined4 *)(iVar9 + 0x38) = 0;
      *(undefined4 *)(iVar9 + 0x3c) = 0;
      *(undefined4 *)(iVar9 + -0x10) = uVar6;
      *(undefined4 *)(iVar9 + -0xc) = uVar7;
      *(undefined4 *)(iVar9 + -8) = *(undefined4 *)(iVar9 + 0x40);
      *(undefined4 *)(iVar9 + 0x40) = 0;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      pvVar2 = (void *)(*(void **)(iVar9 + 4));
      while (pvVar2 != (void *)0x0) {
        FUN_0003226c((undefined4)(iVar9 + -4),(void *)(*(void **)((int)pvVar2 + 0xc)));
        pvVar19 = (void *)(*(void **)((int)pvVar2 + 8));
        operator_delete(pvVar2);
        pvVar2 = (void *)(pvVar19);
      }
      iVar12 = *(int *)(iVar9 + 0x4c);
      *(undefined4 *)(iVar9 + 4) = 0;
      *(int *)(iVar9 + 8) = iVar9;
      *(int *)(iVar9 + 0xc) = iVar9;
      *(undefined4 *)(iVar9 + 0x10) = 0;
      if (iVar12 != 0) {
        uVar6 = *(undefined4 *)(iVar9 + 0x58);
        *(int *)(iVar9 + 4) = iVar12;
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x50);
        *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar9 + 0x54);
        *(int *)(iVar12 + 4) = iVar9;
        *(undefined4 *)(iVar9 + 0x4c) = 0;
        *(undefined4 *)(iVar9 + 0x10) = uVar6;
        *(undefined4 *)(iVar9 + 0x58) = 0;
        *(int *)(iVar9 + 0x50) = iVar9 + 0x48;
        *(int *)(iVar9 + 0x54) = iVar9 + 0x48;
      }
      iVar15 = iVar15 + -1;
      *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar9 + 0x60);
      *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar9 + 100);
      *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar9 + 0x68);
      *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar9 + 0x6c);
      iVar9 = iVar9 + 0x48;
    } while (iVar15 != 0);
    iVar9 = param_2[1];
  }
  pvVar2 = (void *)(*(void **)(iVar9 + -0x24));
  param_2[1] = iVar9 + -0x48;
  while (pvVar2 != (void *)0x0) {
    FUN_0003226c((undefined4)(iVar9 + -0x2c),(void *)(*(void **)((int)pvVar2 + 0xc)));
    pvVar19 = (void *)(*(void **)((int)pvVar2 + 8));
    operator_delete(pvVar2);
    pvVar2 = (void *)(pvVar19);
  }
  if (*(void **)(iVar9 + -0x38) != (void *)0x0) {
    operator_delete(*(void **)(iVar9 + -0x38));
  }
  if (*(void **)(iVar9 + -0x44) != (void *)0x0) {
    operator_delete(*(void **)(iVar9 + -0x44));
  }
  piVar13 = (int *)((int *)*param_2);
  piVar17 = (int *)((int *)param_2[1]);
  piVar4 = (int *)(piVar13);
  if (piVar17 != piVar13) {
    FUN_001c0690((int *)(piVar13),(undefined4)(0x11bc),(int *)(piVar17),
                 (int)((0x1f - LZCOUNT(((int)piVar17 - (int)piVar13 >> 3) * 0x38e38e39)) * 2),
                 (undefined1 *)(FUN_001c3c88 + 1));
    if ((int)piVar17 - (int)piVar13 < 0x4c8) {
      FUN_001bf674((undefined4 *)(piVar13),(undefined4)(extraout_r1),(undefined4 *)(piVar17),(undefined1 *)(FUN_001c3c88 + 1));
    }
    else {
      piVar4 = (int *)(piVar13 + 0x120);
      FUN_001bf674((undefined4 *)(piVar13),(undefined4)(extraout_r1),(undefined4 *)(piVar4),(undefined1 *)(FUN_001c3c88 + 1));
      if (piVar17 != piVar4) {
        do {
          piVar13 = (int *)(piVar4 + 0x12);
          FUN_001bf16c((undefined4 *)(piVar4),(undefined1 *)(FUN_001c3c88 + 1));
          piVar4 = (int *)(piVar13);
        } while (piVar17 != piVar13);
        piVar13 = (int *)((int *)param_2[1]);
        piVar4 = (int *)((int *)*param_2);
        goto LAB_001c2842;
      }
    }
    piVar13 = (int *)((int *)param_2[1]);
    piVar4 = (int *)((int *)*param_2);
  }
LAB_001c2842:
  if (((int)piVar13 - (int)piVar4 >> 3) * 0x38e38e39 != 0) {
    uVar18 = 0;
    local_50 = 0;
    do {
      puVar3 = (undefined4 *)((undefined4 *)FUN_001c3ae0((int)((int)piVar4 + local_50)));
      piVar4 = (int *)(FUN_001bee74((int *)((int *)*puVar3),(int *)((int *)puVar3[1]),(int *)(&local_3c)));
      if ((int *)puVar3[1] != piVar4) {
        piVar13 = (int *)(FUN_001bee74((int *)((int *)*puVar3),(int *)((int *)puVar3[1]),(int *)(&local_40)));
        piVar17 = (int *)((int *)puVar3[1]);
        if (piVar17 == piVar13) {
          *piVar4 = local_40;
        }
        else {
          piVar13 = (int *)(piVar4 + 1);
          if ((piVar17 != piVar13) && ((uint)((int)piVar17 - (int)piVar13) >> 2 != 0)) {
            memmove(piVar4,piVar13,(int)piVar17 - (int)piVar13);
            piVar17 = (int *)((int *)puVar3[1]);
          }
          puVar3[1] = piVar17 + -1;
        }
      }
      iVar15 = FUN_001c3a70((int)(*param_2 + local_50));
      p_Var5 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(iVar15 + 8));
      p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar15 + 4));
      if (p_Var5 != (_Rb_tree_node_base *)0x0) {
        p_Var8 = (_Rb_tree_node_base *)(p_Var5);
        p_Var14 = (_Rb_tree_node_base *)(p_Var16);
        do {
          if (*(int *)(p_Var8 + 0x10) < local_3c) {
            p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 0xc));
          }
          else {
            p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 8));
            p_Var14 = (_Rb_tree_node_base *)(p_Var8);
          }
          p_Var8 = (_Rb_tree_node_base *)(p_Var10);
        } while (p_Var10 != (_Rb_tree_node_base *)0x0);
        if ((p_Var16 != p_Var14) && (*(int *)(p_Var14 + 0x10) <= local_3c)) {
          p_Var8 = (_Rb_tree_node_base *)(p_Var16);
          p_Var10 = (_Rb_tree_node_base *)(p_Var5);
          do {
            if (*(int *)(p_Var10 + 0x10) < local_40) {
              p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0xc));
            }
            else {
              p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 8));
              p_Var8 = (_Rb_tree_node_base *)(p_Var10);
            }
            p_Var10 = (_Rb_tree_node_base *)(p_Var11);
          } while (p_Var11 != (_Rb_tree_node_base *)0x0);
          if (p_Var16 == p_Var8) {
LAB_001c2950:
            do {
              if (*(int *)(p_Var5 + 0x10) < local_40) {
                p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var5 + 0xc));
              }
              else {
                p_Var10 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var5 + 8));
                p_Var8 = (_Rb_tree_node_base *)(p_Var5);
              }
              p_Var5 = (_Rb_tree_node_base *)(p_Var10);
            } while (p_Var10 != (_Rb_tree_node_base *)0x0);
            if ((p_Var16 == p_Var8) || (local_40 < *(int *)(p_Var8 + 0x10))) {
              p_Var5 = (_Rb_tree_node_base *)(operator_new(0x18));
              iVar9 = local_40;
              *(undefined4 *)(p_Var5 + 0x14) = 0;
              *(int *)(p_Var5 + 0x10) = local_40;
              FUN_001bef28((int *)((int *)&local_38),(int)(iVar15),(_Rb_tree_node_base *)(p_Var8),(int *)((int *)(p_Var5 + 0x10)));
              p_Var8 = (_Rb_tree_node_base *)(local_38);
              if (local_34 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var5);
              }
              else {
                bVar1 = local_38 != (_Rb_tree_node_base *)0x0 || p_Var16 == local_34;
                if ((local_38 == (_Rb_tree_node_base *)0x0 && p_Var16 != local_34) &&
                   (bVar1 = false, iVar9 < *(int *)(local_34 + 0x10))) {
                  bVar1 = true;
                }
                std___Rb_tree_insert_and_rebalance(bVar1,p_Var5,local_34,p_Var16);
                *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + 1;
                p_Var8 = (_Rb_tree_node_base *)(p_Var5);
              }
            }
            *(undefined4 *)(p_Var8 + 0x14) = *(undefined4 *)(p_Var14 + 0x14);
          }
          else {
            if (local_40 < *(int *)(p_Var8 + 0x10)) {
              p_Var8 = (_Rb_tree_node_base *)(p_Var16);
              goto LAB_001c2950;
            }
            *(int *)(p_Var8 + 0x14) = *(int *)(p_Var8 + 0x14) + *(int *)(p_Var14 + 0x14);
          }
          pvVar2 = (void *)((void *)std___Rb_tree_rebalance_for_erase(p_Var14,p_Var16));
          operator_delete(pvVar2);
          *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + -1;
        }
      }
      piVar4 = (int *)((int *)*param_2);
      uVar18 = uVar18 + 1;
      local_50 = local_50 + 0x48;
    } while (uVar18 < (uint)((param_2[1] - (int)piVar4 >> 3) * 0x38e38e39));
  }
  return;
}

