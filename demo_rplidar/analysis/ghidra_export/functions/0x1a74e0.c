
void FUN_001a74e0(undefined4 param_1,int param_2,undefined4 *******param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  int local_10c;
  _Rb_tree_node_base *local_100;
  _Rb_tree_node_base *local_fc;
  int *local_f4;
  int local_ec;
  int aiStack_d4 [2];
  int aiStack_cc [2];
  int aiStack_c4 [2];
  _Rb_tree_node_base *local_bc;
  _Rb_tree_node_base *local_b8;
  undefined1 *local_b4;
  undefined1 auStack_b0 [4];
  undefined4 local_ac;
  _Rb_tree_node_base *local_a8;
  _Rb_tree_node_base *local_a4;
  _Rb_tree_node_base *local_a0;
  int local_9c;
  undefined1 local_98 [4];
  undefined4 local_94;
  _Rb_tree_node_base *local_90;
  _Rb_tree_node_base *local_8c;
  _Rb_tree_node_base *local_88;
  int local_84;
  undefined1 local_80 [4];
  undefined4 local_7c;
  _Rb_tree_node_base *local_78;
  _Rb_tree_node_base *local_74;
  _Rb_tree_node_base *local_70;
  int local_6c;
  int aiStack_68 [2];
  int local_60;
  int local_5c;
  int local_58;
  int *local_3c;
  
  p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_5 + 0xc));
  if (p_Var7 != (_Rb_tree_node_base *)(param_5 + 4)) {
    do {
      local_f4 = (int *)(aiStack_68);
      iVar2 = FUN_001a5660((undefined4)(param_1),(int)(param_2),(int *)((int *)(p_Var7 + 0x10)));
      if (iVar2 != 0) {
        FUN_001a706c((int *)(local_f4),(int)(param_2),(int *)((int *)(p_Var7 + 0x10)));
      }
      p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var7));
    } while (p_Var7 != (_Rb_tree_node_base *)(param_5 + 4));
  }
  FUN_000ad5cc((undefined4 *)(aiStack_68),(undefined4 *******)(param_3));
  if (0 < local_60) {
    local_100 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    iVar2 = local_5c;
    iVar10 = local_60;
    do {
      if (0 < iVar2) {
        local_fc = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        do {
          while (local_fc[*local_3c * (int)local_100 + local_58] != (_Rb_tree_node_base)0x7f) {
            local_fc = (_Rb_tree_node_base *)(local_fc + 1);
            if (iVar2 <= (int)local_fc) goto LAB_001a77e0;
          }
          local_94 = 0;
          local_7c = 0;
          local_90 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
          local_78 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
          local_a8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
          local_bc = (_Rb_tree_node_base *)(local_fc);
          local_b8 = (_Rb_tree_node_base *)(local_100);
          local_ac = 0;
          local_9c = 0;
          local_84 = 0;
          local_6c = 0;
          local_a4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ac);
          local_a0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ac);
          local_8c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_94);
          local_88 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_94);
          local_74 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_7c);
          local_70 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_7c);
          FUN_001a70ec((int *)(aiStack_d4),(int)((int)auStack_b0),(int *)((int *)&local_bc));
          local_bc = (_Rb_tree_node_base *)(local_fc);
          local_b8 = (_Rb_tree_node_base *)(local_100);
          FUN_001a70ec((int *)(aiStack_cc),(int)((int)local_80),(int *)((int *)&local_bc));
          local_10c = 0;
          local_ec = 0;
          do {
            local_ec = local_ec + 1;
            p_Var7 = (_Rb_tree_node_base *)(local_8c);
            p_Var6 = (_Rb_tree_node_base *)(local_78);
            if (local_74 != (_Rb_tree_node_base *)&local_7c) {
              p_Var3 = (_Rb_tree_node_base *)(local_74);
              do {
                iVar2 = -1;
                do {
                  iVar10 = -1;
                  do {
                    if (iVar2 != 0 || iVar10 != 0) {
                      iVar13 = iVar10 + *(int *)(p_Var3 + 0x10);
                      iVar8 = *(int *)(p_Var3 + 0x14) + iVar2;
                      if (local_a8 != (_Rb_tree_node_base *)0x0) {
                        p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ac);
                        p_Var6 = (_Rb_tree_node_base *)(local_a8);
                        do {
                          while ((iVar5 = *(int *)(p_Var6 + 0x14),
                                 !(iVar8 == iVar5 || iVar8 < iVar5) ||
                                 ((iVar8 == iVar5 && (*(int *)(p_Var6 + 0x10) < iVar13))))) {
                            p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0xc));
                            if (p_Var6 == (_Rb_tree_node_base *)0x0) goto LAB_001a7822;
                          }
                          p_Var4 = (_Rb_tree_node_base *)(p_Var6 + 8);
                          p_Var7 = (_Rb_tree_node_base *)(p_Var6);
                          p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)p_Var4);
                        } while (*(_Rb_tree_node_base **)p_Var4 != (_Rb_tree_node_base *)0x0);
LAB_001a7822:
                        if (((p_Var7 != (_Rb_tree_node_base *)&local_ac) &&
                            (*(int *)(p_Var7 + 0x14) <= iVar8)) &&
                           ((iVar8 != *(int *)(p_Var7 + 0x14) || (*(int *)(p_Var7 + 0x10) <= iVar13)
                            ))) goto LAB_001a760e;
                      }
                      if ((((-1 < iVar8 && -1 < iVar13) && (bVar14 = true, iVar8 < local_60)) &&
                          (iVar13 < local_5c)) &&
                         (*(char *)(*local_3c * iVar8 + local_58 + iVar13) == '\x7f')) {
                        local_10c = local_10c + 1;
                        if (local_90 == (_Rb_tree_node_base *)0x0) {
                          p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_94);
LAB_001a796a:
                          if (p_Var6 != local_8c) {
                            p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var6));
                            iVar5 = *(int *)(p_Var7 + 0x14);
                            goto LAB_001a7896;
                          }
                        }
                        else {
                          iVar5 = *(int *)(local_90 + 0x14);
                          p_Var7 = (_Rb_tree_node_base *)(local_90);
                          while( true ) {
                            bVar1 = bVar14;
                            if (iVar8 < iVar5) {
                              p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 8));
                            }
                            else if ((iVar8 == iVar5) && (iVar13 < *(int *)(p_Var7 + 0x10))) {
                              p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 8));
                            }
                            else {
                              p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 0xc));
                              bVar1 = false;
                            }
                            if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
                            iVar5 = *(int *)(p_Var6 + 0x14);
                            p_Var7 = (_Rb_tree_node_base *)(p_Var6);
                          }
                          p_Var6 = (_Rb_tree_node_base *)(p_Var7);
                          if (bVar1) goto LAB_001a796a;
LAB_001a7896:
                          if (((iVar8 <= iVar5) &&
                              ((iVar8 != iVar5 || (iVar13 <= *(int *)(p_Var7 + 0x10))))) ||
                             (p_Var6 == (_Rb_tree_node_base *)0x0)) goto LAB_001a760e;
                        }
                        if ((p_Var6 != (_Rb_tree_node_base *)&local_94) &&
                           (*(int *)(p_Var6 + 0x14) <= iVar8)) {
                          if (iVar8 == *(int *)(p_Var6 + 0x14)) {
                            bVar14 = iVar13 < *(int *)(p_Var6 + 0x10);
                          }
                          else {
                            bVar14 = false;
                          }
                        }
                        p_Var7 = (_Rb_tree_node_base *)(operator_new(0x18));
                        *(int *)(p_Var7 + 0x10) = iVar13;
                        *(int *)(p_Var7 + 0x14) = iVar8;
                        std___Rb_tree_insert_and_rebalance
                                  (bVar14,p_Var7,p_Var6,(_Rb_tree_node_base *)&local_94);
                        local_84 = local_84 + 1;
                      }
                    }
LAB_001a760e:
                    iVar10 = iVar10 + 1;
                  } while (iVar10 != 2);
                  iVar2 = iVar2 + 1;
                } while (iVar2 != 2);
                p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var3));
                p_Var7 = (_Rb_tree_node_base *)(local_8c);
                p_Var6 = (_Rb_tree_node_base *)(local_78);
              } while (p_Var3 != (_Rb_tree_node_base *)&local_7c);
            }
            for (; p_Var7 != (_Rb_tree_node_base *)&local_94;
                p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var7))) {
              local_78 = (_Rb_tree_node_base *)(p_Var6);
              if (local_a8 != (_Rb_tree_node_base *)0x0) {
                iVar10 = *(int *)(p_Var7 + 0x14);
                iVar2 = *(int *)(local_a8 + 0x14);
                bVar14 = iVar2 == iVar10;
                p_Var6 = (_Rb_tree_node_base *)(local_a8);
                if (!bVar14 && iVar10 <= iVar2) goto LAB_001a7654;
                do {
                  if ((bVar14) && (*(int *)(p_Var7 + 0x10) < *(int *)(p_Var6 + 0x10))) {
                    p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 8));
                    goto LAB_001a7658;
                  }
                  bVar14 = false;
                  p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0xc));
                  p_Var4 = (_Rb_tree_node_base *)(p_Var6);
                  while( true ) {
                    p_Var6 = (_Rb_tree_node_base *)(p_Var3);
                    if (p_Var6 == (_Rb_tree_node_base *)0x0) {
                      p_Var6 = (_Rb_tree_node_base *)(p_Var4);
                      if (!bVar14) goto LAB_001a7676;
                      goto LAB_001a7662;
                    }
                    iVar2 = *(int *)(p_Var6 + 0x14);
                    bVar14 = iVar2 == iVar10;
                    if (iVar2 <= iVar10) break;
LAB_001a7654:
                    p_Var3 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 8));
LAB_001a7658:
                    bVar14 = true;
                    p_Var4 = (_Rb_tree_node_base *)(p_Var6);
                  }
                } while( true );
              }
              p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_ac);
LAB_001a7662:
              if (p_Var6 == local_a4) {
LAB_001a792a:
                if ((p_Var6 == (_Rb_tree_node_base *)&local_ac) ||
                   (*(int *)(p_Var7 + 0x14) < *(int *)(p_Var6 + 0x14))) {
                  bVar14 = true;
                }
                else if (*(int *)(p_Var7 + 0x14) == *(int *)(p_Var6 + 0x14)) {
                  bVar14 = *(int *)(p_Var7 + 0x10) < *(int *)(p_Var6 + 0x10);
                }
                else {
                  bVar14 = false;
                }
                p_Var3 = (_Rb_tree_node_base *)(operator_new(0x18));
                uVar9 = *(undefined4 *)(p_Var7 + 0x14);
                *(undefined4 *)(p_Var3 + 0x10) = *(undefined4 *)(p_Var7 + 0x10);
                *(undefined4 *)(p_Var3 + 0x14) = uVar9;
                std___Rb_tree_insert_and_rebalance
                          (bVar14,p_Var3,p_Var6,(_Rb_tree_node_base *)&local_ac);
                iVar10 = *(int *)(p_Var7 + 0x14);
                iVar2 = *(int *)(p_Var7 + 0x10);
                local_9c = local_9c + 1;
              }
              else {
                p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var6));
                iVar10 = *(int *)(p_Var7 + 0x14);
                iVar2 = *(int *)(p_Var4 + 0x14);
LAB_001a7676:
                if (iVar2 < iVar10) {
LAB_001a7926:
                  if (p_Var6 != (_Rb_tree_node_base *)0x0) goto LAB_001a792a;
                  iVar2 = *(int *)(p_Var7 + 0x10);
                }
                else if (iVar10 == iVar2) {
                  iVar2 = *(int *)(p_Var7 + 0x10);
                  if (*(int *)(p_Var4 + 0x10) < iVar2) goto LAB_001a7926;
                }
                else {
                  iVar2 = *(int *)(p_Var7 + 0x10);
                }
              }
              *(undefined1 *)(*local_3c * iVar10 + local_58 + iVar2) = 0xff;
              p_Var6 = (_Rb_tree_node_base *)(local_78);
            }
            local_fc[*local_3c * (int)local_100 + local_58] = (_Rb_tree_node_base)0xff;
            if (p_Var6 == (_Rb_tree_node_base *)0x0) {
              local_b8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
            }
            else {
              p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_70 + 8));
              *(undefined4 *)(p_Var6 + 4) = 0;
              local_b8 = (_Rb_tree_node_base *)(local_70);
              if (p_Var7 != (_Rb_tree_node_base *)0x0) {
                local_b8 = (_Rb_tree_node_base *)(p_Var7);
              }
            }
            local_78 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
            local_6c = 0;
            local_bc = (_Rb_tree_node_base *)(p_Var6);
            local_b4 = (undefined1 *)(local_80);
            if (local_90 == (_Rb_tree_node_base *)0x0) {
              local_74 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_7c);
              local_70 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_7c);
            }
            else {
              local_74 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_7c);
              local_70 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_7c);
              local_78 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)
                         FUN_001a7398((undefined4)(local_80),(undefined4 *)((undefined4 *)local_90),
                                      (undefined4)((_Rb_tree_node_base *)&local_7c),(undefined4 *)(&local_bc)));
              local_74 = (_Rb_tree_node_base *)(local_78);
              while( true ) {
                local_70 = (_Rb_tree_node_base *)(local_78);
                if (*(_Rb_tree_node_base **)(local_74 + 8) == (_Rb_tree_node_base *)0x0) break;
                local_74 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_74 + 8));
              }
              for (; *(_Rb_tree_node_base **)(local_70 + 0xc) != (_Rb_tree_node_base *)0x0;
                  local_70 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(local_70 + 0xc))) {
              }
              local_6c = local_84;
            }
            FUN_00180544((undefined4)(local_b4),(void *)(local_bc));
          } while (local_10c <= param_6 && local_ec < param_7);
          if (param_8 <= local_10c) {
            local_bc = (_Rb_tree_node_base *)(local_fc);
            local_b8 = (_Rb_tree_node_base *)(local_100);
            if (local_a4 != (_Rb_tree_node_base *)&local_ac) {
              iVar2 = *(int *)(param_4 + 0x10);
              piVar12 = (int *)(*(int **)(param_4 + 0x2c));
              p_Var7 = (_Rb_tree_node_base *)(local_a4);
              p_Var6 = (_Rb_tree_node_base *)(local_100);
              p_Var3 = (_Rb_tree_node_base *)(local_fc);
              do {
                while( true ) {
                  p_Var4 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 0x14));
                  p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 0x10));
                  if (((byte)p_Var3[*piVar12 * (int)p_Var6 + iVar2] <=
                       (byte)p_Var11[*piVar12 * (int)p_Var4 + iVar2]) ||
                     (iVar10 = FUN_001a5660((undefined4)(param_1),(int)(param_2),(int *)((int *)(p_Var7 + 0x10))), iVar10 == 0))
                  break;
                  local_bc = (_Rb_tree_node_base *)(p_Var11);
                  local_b8 = (_Rb_tree_node_base *)(p_Var4);
                  p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var7));
                  p_Var6 = (_Rb_tree_node_base *)(p_Var4);
                  p_Var3 = (_Rb_tree_node_base *)(p_Var11);
                  if (p_Var7 == (_Rb_tree_node_base *)&local_ac) goto LAB_001a77a6;
                }
                p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var7));
              } while (p_Var7 != (_Rb_tree_node_base *)&local_ac);
            }
LAB_001a77a6:
            iVar2 = FUN_001a5660((undefined4)(param_1),(int)(param_2),(int *)((int *)&local_bc));
            if (iVar2 != 0) {
              FUN_001a706c((int *)(aiStack_c4),(int)(param_2),(int *)((int *)&local_bc));
            }
          }
          FUN_00180544((undefined4)(local_80),(void *)(local_78));
          FUN_00180544((undefined4)(local_98),(void *)(local_90));
          FUN_00180544((undefined4)(auStack_b0),(void *)(local_a8));
          local_fc = (_Rb_tree_node_base *)(local_fc + 1);
          iVar2 = local_5c;
        } while ((int)local_fc < local_5c);
LAB_001a77e0:
        iVar10 = local_60;
      }
      local_100 = (_Rb_tree_node_base *)(local_100 + 1);
    } while ((int)local_100 < iVar10);
  }
  FUN_00050150((int)((int)aiStack_68));
  return;
}

