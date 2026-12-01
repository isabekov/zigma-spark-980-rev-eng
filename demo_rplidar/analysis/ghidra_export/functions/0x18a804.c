
void FUN_0018a804(int *param_1)

{
  int *piVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  void *pvVar10;
  _Rb_tree_node_base *p_Var11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined1 *local_ac;
  int local_a4;
  int local_98;
  int local_94;
  int *local_90;
  int *local_8c;
  int local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  void *local_78;
  int *local_74;
  int *local_70;
  void *local_6c;
  int *local_68;
  int *local_64;
  undefined4 local_60;
  void *local_5c;
  void *local_58;
  int local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c;
  
  iVar5 = *param_1;
  if (0 < iVar5) {
    local_a4 = 0;
    do {
      while( true ) {
        iVar12 = *(int *)(param_1[0xf] + local_a4 * 4);
        if ((*(int *)(iVar12 + 4) != 1) || (*(int *)(iVar12 + 8) == 4)) break;
        pvVar3 = (void *)(*(void **)(iVar12 + 0x34));
        local_90 = (int *)((int *)0x0);
        local_8c = (int *)((int *)0x0);
        uVar14 = *(int *)(iVar12 + 0x38) - (int)pvVar3;
        local_88 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          piVar1 = (int *)((int *)0x0);
          uVar6 = uVar14;
        }
        else {
          piVar1 = (int *)(local_84);
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) goto LAB_0018af9a;
          piVar1 = (int *)(operator_new(uVar14));
          pvVar3 = (void *)(*(void **)(iVar12 + 0x34));
          uVar6 = *(int *)(iVar12 + 0x38) - (int)pvVar3;
          iVar5 = (int)uVar6 >> 2;
        }
        local_88 = (int)piVar1 + uVar14;
        local_90 = (int *)(piVar1);
        if (iVar5 != 0) {
          local_8c = (int *)(piVar1);
          memmove(piVar1,pvVar3,uVar6);
        }
        local_8c = (int *)((int *)((int)piVar1 + uVar6));
        local_3c = 0;
        local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        local_78 = (void *)((void *)0x0);
        local_74 = (int *)((int *)0x0);
        local_70 = (int *)((int *)0x0);
        local_6c = (void *)((void *)0x0);
        local_68 = (int *)((int *)0x0);
        local_64 = (int *)((int *)0x0);
        local_2c = 0;
        local_34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
        local_30 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
        if (iVar5 != 0) {
          uVar14 = (int)local_8c - (int)piVar1;
          do {
            bVar15 = uVar14 >> 2 != 0;
            local_50 = (void *)((void *)0x0);
            piVar7 = (int *)((int *)0x0);
            if (bVar15) {
              piVar7 = (int *)(&local_98);
            }
            local_4c = (void *)((void *)0x0);
            local_48 = (void *)((void *)0x0);
            if (bVar15) {
              uVar6 = 0;
              do {
                iVar5 = piVar1[uVar6];
                if (*(int *)(iVar5 + 4) == 2) {
                  if (local_74 != local_70) {
                    if (local_74 != (int *)0x0) {
                      *local_74 = iVar5;
                    }
                    local_74 = (int *)(local_74 + 1);
                    goto LAB_0018a99e;
                  }
                  FUN_0018966c((int *)((int *)&local_78),(undefined4 *)(piVar1 + uVar6));
LAB_0018a994:
                  uVar14 = (int)local_8c - (int)local_90;
                  piVar1 = (int *)(local_90);
                }
                else if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 8) != 4)) {
                  p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
                  if (local_38 == (_Rb_tree_node_base *)0x0) {
LAB_0018a930:
                    if (local_68 != local_64) goto LAB_0018a93a;
LAB_0018adfc:
                    FUN_0018966c((int *)((int *)&local_6c),(undefined4 *)(piVar1 + uVar6));
                    iVar5 = local_90[uVar6];
                    local_98 = *(int *)(iVar5 + 0x18);
                    if (local_38 != (_Rb_tree_node_base *)0x0) goto LAB_0018a952;
LAB_0018ae1c:
                    local_84 = (int *)(piVar7);
                    p_Var2 = (_Rb_tree_node_base *)(FUN_001890f8((int)((int)auStack_40),(_Rb_tree_node_base *)(p_Var2),(undefined4 *)(&local_84)));
                    iVar5 = local_90[uVar6];
                  }
                  else {
                    p_Var9 = (_Rb_tree_node_base *)(local_38);
                    p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
                    do {
                      if (*(int *)(p_Var9 + 0x10) < *(int *)(iVar5 + 0x18)) {
                        p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 0xc));
                      }
                      else {
                        p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 8));
                        p_Var11 = (_Rb_tree_node_base *)(p_Var9);
                      }
                      p_Var9 = (_Rb_tree_node_base *)(p_Var8);
                    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
                    if ((p_Var11 == (_Rb_tree_node_base *)&local_3c) ||
                       (*(int *)(iVar5 + 0x18) < *(int *)(p_Var11 + 0x10))) goto LAB_0018a930;
                    if (*(int *)(p_Var11 + 0x14) != -1) goto LAB_0018a99e;
                    if (local_68 == local_64) goto LAB_0018adfc;
LAB_0018a93a:
                    if (local_68 != (int *)0x0) {
                      *local_68 = iVar5;
                    }
                    iVar5 = piVar1[uVar6];
                    local_68 = (int *)(local_68 + 1);
                    local_98 = *(int *)(iVar5 + 0x18);
                    if (local_38 == (_Rb_tree_node_base *)0x0) goto LAB_0018ae1c;
LAB_0018a952:
                    p_Var11 = (_Rb_tree_node_base *)(local_38);
                    do {
                      if (*(int *)(p_Var11 + 0x10) < local_98) {
                        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 0xc));
                      }
                      else {
                        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 8));
                        p_Var2 = (_Rb_tree_node_base *)(p_Var11);
                      }
                      p_Var11 = (_Rb_tree_node_base *)(p_Var9);
                    } while (p_Var9 != (_Rb_tree_node_base *)0x0);
                    if ((p_Var2 == (_Rb_tree_node_base *)&local_3c) ||
                       (local_98 < *(int *)(p_Var2 + 0x10))) goto LAB_0018ae1c;
                  }
                  pvVar3 = (void *)(*(void **)(iVar5 + 0x34));
                  pvVar10 = (void *)(*(void **)(iVar5 + 0x38));
                  *(undefined4 *)(p_Var2 + 0x14) = 2;
                  FUN_0018a56c((int *)((int *)&local_50),(void *)(local_4c),(void *)(pvVar3),(void *)(pvVar10));
                  goto LAB_0018a994;
                }
LAB_0018a99e:
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)((int)uVar14 >> 2));
            }
            FUN_0017f358((int *)((int *)&local_90),(int *)((int *)&local_50));
            if (local_50 != (void *)0x0) {
              operator_delete(local_50);
            }
            uVar14 = (int)local_8c - (int)local_90;
            piVar1 = (int *)(local_90);
          } while (uVar14 >> 2 != 0);
        }
        local_ac = (undefined1 *)(auStack_40);
        if (*param_1 <= local_a4) {
          puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
          *puVar4 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar4,&char_const___typeinfo,0);
        }
        local_60 = *(undefined4 *)(param_1[0xf] + local_a4 * 4);
        local_5c = (void *)((void *)0x0);
        uVar14 = (int)local_74 - (int)local_78;
        local_58 = (void *)((void *)0x0);
        local_54 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          local_58 = (void *)((void *)0x0);
          uVar6 = uVar14;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_58 = (void *)(operator_new(uVar14));
          uVar6 = (int)local_74 - (int)local_78;
          iVar5 = (int)uVar6 >> 2;
        }
        local_54 = uVar14 + (int)local_58;
        local_5c = (void *)(local_58);
        if (iVar5 != 0) {
          local_58 = (void *)(memmove(local_58,local_78,uVar6));
        }
        puVar4 = (undefined4 *)((undefined4 *)param_1[0x13]);
        iVar5 = uVar6 + (int)local_58;
        if (puVar4 == (undefined4 *)param_1[0x14]) {
          local_58 = (void *)((void *)iVar5);
          FUN_0018a720((int *)(param_1 + 0x12),(undefined4 *)(&local_60));
          pvVar3 = (void *)(local_5c);
LAB_0018aec4:
          if (pvVar3 != (void *)0x0) {
            operator_delete(pvVar3);
          }
        }
        else {
          if (puVar4 == (undefined4 *)0x0) {
            param_1[0x13] = 0x10;
            pvVar3 = (void *)(local_58);
            local_58 = (void *)((void *)iVar5);
            goto LAB_0018aec4;
          }
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *puVar4 = local_60;
          puVar4[1] = local_5c;
          puVar4[2] = iVar5;
          puVar4[3] = local_54;
          param_1[0x13] = (int)(puVar4 + 4);
          local_58 = (void *)((void *)iVar5);
        }
        if (*param_1 <= local_a4) {
          puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
          *puVar4 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar4,&char_const___typeinfo,0);
        }
        uVar14 = (int)local_68 - (int)local_6c;
        local_50 = (void *)(*(void **)(param_1[0xf] + local_a4 * 4));
        local_4c = (void *)((void *)0x0);
        local_48 = (void *)((void *)0x0);
        local_44 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          pvVar3 = (void *)((void *)0x0);
          uVar6 = uVar14;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar3 = (void *)(operator_new(uVar14));
          uVar6 = (int)local_68 - (int)local_6c;
          iVar5 = (int)uVar6 >> 2;
        }
        local_44 = uVar14 + (int)pvVar3;
        local_4c = (void *)(pvVar3);
        if (iVar5 != 0) {
          local_48 = (void *)(pvVar3);
          memmove(pvVar3,local_6c,uVar6);
        }
        puVar4 = (undefined4 *)((undefined4 *)param_1[0x16]);
        local_48 = (void *)((void *)(uVar6 + (int)pvVar3));
        if (puVar4 == (undefined4 *)param_1[0x17]) {
          FUN_0018a720((int *)(param_1 + 0x15),(undefined4 *)(&local_50));
          pvVar3 = (void *)(local_4c);
LAB_0018aee4:
          if (pvVar3 != (void *)0x0) {
            operator_delete(pvVar3);
          }
        }
        else {
          if (puVar4 == (undefined4 *)0x0) {
            param_1[0x16] = 0x10;
            goto LAB_0018aee4;
          }
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *puVar4 = local_50;
          puVar4[1] = local_4c;
          puVar4[2] = local_48;
          puVar4[3] = local_44;
          param_1[0x16] = (int)(puVar4 + 4);
        }
        FUN_0003226c((undefined4)(local_ac),(void *)(local_38));
        if (local_6c != (void *)0x0) {
          operator_delete(local_6c);
        }
        if (local_78 != (void *)0x0) {
          operator_delete(local_78);
        }
        if (local_90 != (int *)0x0) {
          operator_delete(local_90);
        }
        iVar5 = *param_1;
        local_a4 = local_a4 + 1;
        if (iVar5 <= local_a4) goto LAB_0018aafe;
      }
      local_a4 = local_a4 + 1;
    } while (local_a4 < iVar5);
  }
LAB_0018aafe:
  if ((((uint)(param_1[0x16] - param_1[0x15]) >> 4 == 0) &&
      (param_1[0x13] - param_1[0x12] >> 4 == 0)) && (0 < iVar5)) {
    iVar12 = 0;
    do {
      iVar13 = *(int *)(param_1[0xf] + iVar12 * 4);
      local_84 = (int *)(*(int **)(iVar13 + 4));
      if ((local_84 == (int *)0x0) && (*(int *)(iVar13 + 8) != 4)) {
        pvVar3 = (void *)(*(void **)(iVar13 + 0x34));
        uVar14 = *(int *)(iVar13 + 0x38) - (int)pvVar3;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          piVar1 = (int *)((int *)0x0);
          uVar6 = uVar14;
        }
        else {
          local_80 = (int *)((int *)0x0);
          local_7c = (int *)((int *)0x0);
          piVar1 = (int *)((int *)0x0);
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
LAB_0018af9a:
            local_84 = (int *)(piVar1);
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_80 = (int *)(local_84);
          local_7c = (int *)(local_84);
          piVar1 = (int *)(operator_new(uVar14));
          pvVar3 = (void *)(*(void **)(iVar13 + 0x34));
          uVar6 = *(int *)(iVar13 + 0x38) - (int)pvVar3;
          iVar5 = (int)uVar6 >> 2;
        }
        local_7c = (int *)((int *)((int)piVar1 + uVar14));
        local_84 = (int *)(piVar1);
        if (iVar5 != 0) {
          local_80 = (int *)(piVar1);
          memmove(piVar1,pvVar3,uVar6);
        }
        local_80 = (int *)((int *)((int)piVar1 + uVar6));
        local_3c = 0;
        local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        local_78 = (void *)((void *)0x0);
        local_74 = (int *)((int *)0x0);
        local_70 = (int *)((int *)0x0);
        local_6c = (void *)((void *)0x0);
        local_68 = (int *)((int *)0x0);
        local_64 = (int *)((int *)0x0);
        local_2c = 0;
        local_34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
        local_30 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
        if (iVar5 != 0) {
          uVar14 = (int)local_80 - (int)piVar1;
          do {
            local_50 = (void *)((void *)0x0);
            local_4c = (void *)((void *)0x0);
            local_48 = (void *)((void *)0x0);
            if (uVar14 >> 2 != 0) {
              uVar6 = 0;
              do {
                iVar5 = piVar1[uVar6];
                if (*(int *)(iVar5 + 4) == 2) {
                  if (local_74 != local_70) {
                    if (local_74 != (int *)0x0) {
                      *local_74 = iVar5;
                    }
                    local_74 = (int *)(local_74 + 1);
                    goto LAB_0018ac88;
                  }
                  FUN_0018966c((int *)((int *)&local_78),(undefined4 *)(piVar1 + uVar6));
LAB_0018ac7e:
                  uVar14 = (int)local_80 - (int)local_84;
                  piVar1 = (int *)(local_84);
                }
                else if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 8) != 4)) {
                  p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
                  if (local_38 == (_Rb_tree_node_base *)0x0) {
LAB_0018ac1a:
                    if (local_68 != local_64) goto LAB_0018ac24;
LAB_0018af18:
                    FUN_0018966c((int *)((int *)&local_6c),(undefined4 *)(piVar1 + uVar6));
                    iVar5 = local_84[uVar6];
                    local_94 = *(int *)(iVar5 + 0x18);
                    if (local_38 != (_Rb_tree_node_base *)0x0) goto LAB_0018ac3c;
LAB_0018af38:
                    local_90 = (int *)(&local_94);
                    p_Var2 = (_Rb_tree_node_base *)(FUN_001890f8((int)((int)auStack_40),(_Rb_tree_node_base *)(p_Var2),(undefined4 *)(&local_90)));
                    iVar5 = local_84[uVar6];
                  }
                  else {
                    p_Var9 = (_Rb_tree_node_base *)(local_38);
                    p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
                    do {
                      if (*(int *)(p_Var9 + 0x10) < *(int *)(iVar5 + 0x18)) {
                        p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 0xc));
                      }
                      else {
                        p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var9 + 8));
                        p_Var11 = (_Rb_tree_node_base *)(p_Var9);
                      }
                      p_Var9 = (_Rb_tree_node_base *)(p_Var8);
                    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
                    if ((p_Var11 == (_Rb_tree_node_base *)&local_3c) ||
                       (*(int *)(iVar5 + 0x18) < *(int *)(p_Var11 + 0x10))) goto LAB_0018ac1a;
                    if (*(int *)(p_Var11 + 0x14) != -1) goto LAB_0018ac88;
                    if (local_68 == local_64) goto LAB_0018af18;
LAB_0018ac24:
                    if (local_68 != (int *)0x0) {
                      *local_68 = iVar5;
                    }
                    iVar5 = piVar1[uVar6];
                    local_68 = (int *)(local_68 + 1);
                    local_94 = *(int *)(iVar5 + 0x18);
                    if (local_38 == (_Rb_tree_node_base *)0x0) goto LAB_0018af38;
LAB_0018ac3c:
                    p_Var11 = (_Rb_tree_node_base *)(local_38);
                    do {
                      if (*(int *)(p_Var11 + 0x10) < local_94) {
                        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 0xc));
                      }
                      else {
                        p_Var9 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 8));
                        p_Var2 = (_Rb_tree_node_base *)(p_Var11);
                      }
                      p_Var11 = (_Rb_tree_node_base *)(p_Var9);
                    } while (p_Var9 != (_Rb_tree_node_base *)0x0);
                    if ((p_Var2 == (_Rb_tree_node_base *)&local_3c) ||
                       (local_94 < *(int *)(p_Var2 + 0x10))) goto LAB_0018af38;
                  }
                  pvVar3 = (void *)(*(void **)(iVar5 + 0x34));
                  pvVar10 = (void *)(*(void **)(iVar5 + 0x38));
                  *(undefined4 *)(p_Var2 + 0x14) = 2;
                  FUN_0018a56c((int *)((int *)&local_50),(void *)(local_4c),(void *)(pvVar3),(void *)(pvVar10));
                  goto LAB_0018ac7e;
                }
LAB_0018ac88:
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)((int)uVar14 >> 2));
            }
            FUN_0017f358((int *)((int *)&local_84),(int *)((int *)&local_50));
            if (local_50 != (void *)0x0) {
              operator_delete(local_50);
            }
            uVar14 = (int)local_80 - (int)local_84;
            piVar1 = (int *)(local_84);
          } while (uVar14 >> 2 != 0);
        }
        local_ac = (undefined1 *)(auStack_40);
        if (*param_1 <= iVar12) {
          puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
          *puVar4 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar4,&char_const___typeinfo,0);
        }
        local_60 = *(undefined4 *)(param_1[0xf] + iVar12 * 4);
        local_5c = (void *)((void *)0x0);
        uVar14 = (int)local_74 - (int)local_78;
        local_58 = (void *)((void *)0x0);
        local_54 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          local_58 = (void *)((void *)0x0);
          uVar6 = uVar14;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_58 = (void *)(operator_new(uVar14));
          uVar6 = (int)local_74 - (int)local_78;
          iVar5 = (int)uVar6 >> 2;
        }
        local_54 = uVar14 + (int)local_58;
        local_5c = (void *)(local_58);
        if (iVar5 != 0) {
          local_58 = (void *)(memmove(local_58,local_78,uVar6));
        }
        puVar4 = (undefined4 *)((undefined4 *)param_1[0x19]);
        iVar5 = uVar6 + (int)local_58;
        if (puVar4 == (undefined4 *)param_1[0x1a]) {
          local_58 = (void *)((void *)iVar5);
          FUN_0018a720((int *)(param_1 + 0x18),(undefined4 *)(&local_60));
          pvVar3 = (void *)(local_5c);
LAB_0018afa2:
          if (pvVar3 == (void *)0x0) goto LAB_0018ad30;
          operator_delete(pvVar3);
          iVar5 = *param_1;
        }
        else {
          if (puVar4 == (undefined4 *)0x0) {
            param_1[0x19] = 0x10;
            pvVar3 = (void *)(local_58);
            local_58 = (void *)((void *)iVar5);
            goto LAB_0018afa2;
          }
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *puVar4 = local_60;
          puVar4[1] = local_5c;
          puVar4[2] = iVar5;
          puVar4[3] = local_54;
          param_1[0x19] = (int)(puVar4 + 4);
          local_58 = (void *)((void *)iVar5);
LAB_0018ad30:
          iVar5 = *param_1;
        }
        if (iVar5 <= iVar12) {
          puVar4 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
          *puVar4 = "\n\t\tgetNode size wrong\n";
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar4,&char_const___typeinfo,0);
        }
        local_50 = (void *)(*(void **)(param_1[0xf] + iVar12 * 4));
        local_4c = (void *)((void *)0x0);
        uVar14 = (int)local_68 - (int)local_6c;
        local_48 = (void *)((void *)0x0);
        local_44 = 0;
        if ((int)uVar14 >> 2 == 0) {
          iVar5 = 0;
          pvVar3 = (void *)((void *)0x0);
          uVar6 = uVar14;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar14 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar3 = (void *)(operator_new(uVar14));
          uVar6 = (int)local_68 - (int)local_6c;
          iVar5 = (int)uVar6 >> 2;
        }
        local_44 = (int)pvVar3 + uVar14;
        local_4c = (void *)(pvVar3);
        if (iVar5 != 0) {
          local_48 = (void *)(pvVar3);
          memmove(pvVar3,local_6c,uVar6);
        }
        puVar4 = (undefined4 *)((undefined4 *)param_1[0x1c]);
        local_48 = (void *)((void *)(uVar6 + (int)pvVar3));
        if (puVar4 == (undefined4 *)param_1[0x1d]) {
          FUN_0018a720((int *)(param_1 + 0x1b),(undefined4 *)(&local_50));
          pvVar3 = (void *)(local_4c);
LAB_0018b01c:
          if (pvVar3 != (void *)0x0) {
            operator_delete(pvVar3);
          }
        }
        else {
          if (puVar4 == (undefined4 *)0x0) {
            param_1[0x1c] = 0x10;
            goto LAB_0018b01c;
          }
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          *puVar4 = local_50;
          puVar4[1] = local_4c;
          puVar4[2] = local_48;
          puVar4[3] = local_44;
          param_1[0x1c] = (int)(puVar4 + 4);
        }
        FUN_0003226c((undefined4)(local_ac),(void *)(local_38));
        if (local_6c != (void *)0x0) {
          operator_delete(local_6c);
        }
        if (local_78 != (void *)0x0) {
          operator_delete(local_78);
        }
        if (local_84 != (int *)0x0) {
          operator_delete(local_84);
        }
        iVar5 = *param_1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar5);
  }
  return;
}

