
/* WARNING: Type propagation algorithm not settling */

void FUN_00114918(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  ostream *poVar3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int local_bc;
  int local_b4;
  int local_b0;
  int local_a0;
  int local_9c;
  int **local_80;
  int *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int local_64 [3];
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  undefined4 local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  int local_2c;
  
  local_7c = (int *)((int *)0x0);
  local_78 = (int *)((int *)0x0);
  iVar5 = (param_1[1] - *param_1 >> 2) * -0x55555555;
  local_74 = (int *)((int *)0x0);
  local_40 = 0;
  do {
    if (local_78 == local_74) {
      FUN_00033a18((int *)((int *)&local_7c),(undefined4 *)(&local_40));
    }
    else {
      if (local_78 != (int *)0x0) {
        *local_78 = local_40;
      }
      local_78 = (int *)(local_78 + 1);
    }
    local_40 = local_40 + 1;
  } while (local_40 < 4);
  iVar14 = 0;
  local_70 = (int *)((int *)0x0);
  local_6c = (int *)((int *)0x0);
  iVar9 = *param_2;
  local_68 = (int *)((int *)0x0);
  iVar6 = param_2[1] - iVar9;
  if (iVar6 < 4) {
    local_bc = 0;
  }
  else {
    local_bc = 0;
    do {
      iVar17 = iVar14 * 4;
      if (*(int *)(iVar9 + iVar14 * 4) != -1) {
        piVar2 = (int *)(FUN_00108164((int *)(local_70),(int *)(local_6c),(int *)((int *)(iVar9 + iVar17))));
        iVar9 = *param_2;
        if (local_6c == piVar2) {
          if (local_6c == local_68) {
            FUN_00033a18((int *)((int *)&local_70),(undefined4 *)((undefined4 *)(iVar9 + iVar17)));
            iVar9 = *param_2;
          }
          else {
            if (local_6c != (int *)0x0) {
              *local_6c = *(int *)(iVar9 + iVar17);
            }
            local_6c = (int *)(local_6c + 1);
          }
        }
        iVar6 = param_2[1] - iVar9;
        local_bc = local_bc + 1;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar6 >> 2);
  }
  ceres_24f8a8((undefined4 *)(&local_4c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x299));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_4c)));
  std__operator(poVar3,"getConnectList start...");
  ceres_24ff84((undefined4 *)(&local_4c));
  FUN_0010c11c((int *)(local_64),(int *)(param_1));
  ceres_24f8a8((undefined4 *)(&local_40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x29b));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
  std__operator(poVar3,"getConnectList end...");
  ceres_24ff84((undefined4 *)(&local_40));
  if (local_bc < iVar5) {
    do {
      iVar6 = 0;
      local_58 = (int *)((int *)0x0);
      local_b4 = 0;
      local_54 = (int *)((int *)0x0);
      local_3c = 0;
      local_38 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      local_50 = (int *)((int *)0x0);
      local_2c = 0;
      local_34 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
      local_30 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
      do {
        if (*(int *)(*param_2 + local_b4 * 4) == -1) {
          local_4c = (int *)((int *)(*(int *)(local_64[0] + iVar6 + 4) - *(int *)(local_64[0] + iVar6) >> 2))
          ;
          p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_3c);
          p_Var10 = (_Rb_tree_node_base *)(local_38);
          if (local_38 == (_Rb_tree_node_base *)0x0) {
LAB_00114ac6:
            local_80 = (int **)(&local_4c);
            p_Var4 = (_Rb_tree_node_base *)(FUN_00113eac((int)((int)&local_40),(_Rb_tree_node_base *)(p_Var4),(undefined4 *)(&local_80)));
          }
          else {
            do {
              if ((int)local_4c < *(int *)(p_Var10 + 0x10)) {
                p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 0xc));
              }
              else {
                p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var10 + 8));
                p_Var4 = (_Rb_tree_node_base *)(p_Var10);
              }
              p_Var10 = (_Rb_tree_node_base *)(p_Var11);
            } while (p_Var11 != (_Rb_tree_node_base *)0x0);
            if ((p_Var4 == (_Rb_tree_node_base *)&local_3c) ||
               (*(int *)(p_Var4 + 0x10) < (int)local_4c)) goto LAB_00114ac6;
          }
          *(int *)(p_Var4 + 0x14) = local_b4;
        }
        iVar6 = iVar6 + 0xc;
        local_b4 = local_b4 + 1;
      } while (local_b4 != iVar5);
      if (local_2c == 0) {
        FUN_00109508((undefined4)(&local_40),(void *)(local_38));
        if (local_58 != (int *)0x0) {
          operator_delete(local_58);
        }
        break;
      }
      if (local_54 == local_50) {
        FUN_00033a18((int *)((int *)&local_58),(undefined4 *)((undefined4 *)(local_34 + 0x14)));
      }
      else {
        if (local_54 != (int *)0x0) {
          *local_54 = *(int *)(local_34 + 0x14);
        }
        local_54 = (int *)(local_54 + 1);
      }
      if (local_58 != local_54) {
        do {
          piVar2 = (int *)(local_58 + 1);
          iVar6 = *local_58;
          if ((piVar2 != local_54) && ((uint)((int)local_54 - (int)piVar2) >> 2 != 0)) {
            memmove(local_58,piVar2,(int)local_54 - (int)piVar2);
          }
          local_54 = (int *)(local_54 + -1);
          local_4c = (int *)((int *)0x0);
          local_48 = (int *)((int *)0x0);
          local_44 = (int *)((int *)0x0);
          piVar15 = (int *)(*(int **)(local_64[0] + iVar6 * 0xc));
          iVar9 = local_64[0] + iVar6 * 0xc;
          piVar2 = (int *)(*(int **)(iVar9 + 4));
          if (piVar2 == piVar15) {
            iVar9 = 0;
            local_9c = 0;
            iVar14 = *param_2;
          }
          else {
            iVar14 = *param_2;
LAB_00114b5e:
            do {
              local_80 = (int **)(*(int ***)(iVar14 + *piVar15 * 4));
              if (local_80 == (int **)0xffffffff) {
                iVar17 = (int)local_54 - (int)local_58;
                piVar8 = (int *)(local_58);
                if (iVar17 >> 4 < 1) {
LAB_00114bea:
                  iVar17 = iVar17 >> 2;
                  if (iVar17 == 2) {
                    iVar17 = *piVar15;
LAB_00114f42:
                    if (*piVar8 != iVar17) {
                      piVar8 = (int *)(piVar8 + 1);
LAB_00114f20:
                      if (*piVar8 != iVar17) goto joined_r0x00114c00;
                    }
                    goto joined_r0x00114e68;
                  }
                  if (iVar17 == 3) {
                    iVar17 = *piVar15;
                    if (*piVar8 == iVar17) goto joined_r0x00114e68;
                    piVar8 = (int *)(piVar8 + 1);
                    goto LAB_00114f42;
                  }
                  if (iVar17 == 1) {
                    iVar17 = *piVar15;
                    goto LAB_00114f20;
                  }
                }
                else {
                  iVar12 = *piVar15;
                  if (iVar12 != *local_58) {
                    if (iVar12 == local_58[1]) {
                      piVar8 = (int *)(local_58 + 1);
                    }
                    else if (iVar12 == local_58[2]) {
                      piVar8 = (int *)(local_58 + 2);
                    }
                    else {
                      if (iVar12 != local_58[3]) {
                        piVar7 = (int *)(local_58);
                        while (piVar8 = (int *)(piVar7 + 4), piVar8 != local_58 + (iVar17 >> 4) * 4) {
                          if (iVar12 == piVar7[4]) goto joined_r0x00114e68;
                          if (iVar12 == piVar7[5]) {
                            piVar8 = (int *)(piVar7 + 5);
                            goto joined_r0x00114e68;
                          }
                          if (iVar12 == piVar7[6]) {
                            piVar8 = (int *)(piVar7 + 6);
                            goto joined_r0x00114e68;
                          }
                          if (iVar12 == piVar7[7]) {
                            piVar8 = (int *)(piVar7 + 7);
                            goto joined_r0x00114e68;
                          }
                          piVar7 = (int *)(piVar8);
                        }
                        iVar17 = (int)local_54 - (int)(local_58 + (iVar17 >> 4) * 4);
                        goto LAB_00114bea;
                      }
                      piVar8 = (int *)(local_58 + 3);
                    }
                  }
joined_r0x00114e68:
                  if (local_54 != piVar8) goto LAB_00114b58;
                }
joined_r0x00114c00:
                if (local_50 != local_54) {
                  if (local_54 != (int *)0x0) {
                    *local_54 = *piVar15;
                  }
                  local_54 = (int *)(local_54 + 1);
                  piVar15 = (int *)(piVar15 + 1);
                  piVar2 = (int *)(*(int **)(iVar9 + 4));
                  if (piVar15 == piVar2) break;
                  goto LAB_00114b5e;
                }
                FUN_00033a18((int *)((int *)&local_58),(undefined4 *)(piVar15));
LAB_00114e76:
                iVar9 = local_64[0] + iVar6 * 0xc;
                iVar14 = *param_2;
                piVar2 = (int *)(*(int **)(iVar9 + 4));
              }
              else {
                if (local_48 == local_44) {
                  FUN_00033a18((int *)((int *)&local_4c),(undefined4 *)(&local_80));
                  goto LAB_00114e76;
                }
                if (local_48 != (int *)0x0) {
                  *local_48 = (int)local_80;
                }
                local_48 = (int *)(local_48 + 1);
                piVar2 = (int *)(*(int **)(iVar9 + 4));
              }
LAB_00114b58:
              piVar15 = (int *)(piVar15 + 1);
            } while (piVar15 != piVar2);
            local_9c = (int)local_48 - (int)local_4c >> 2;
            iVar9 = (int)local_48 - (int)local_4c >> 4;
          }
          iVar17 = 0;
          bVar1 = false;
          local_b0 = (int)local_6c - (int)local_70 >> 2;
          piVar2 = (int *)(local_7c);
          if (local_b0 == 4) {
            iVar12 = 0;
            local_b0 = 0;
            local_6c = (int *)(local_70);
          }
          else {
            iVar12 = (int)local_6c - (int)local_70 >> 4;
          }
          do {
            iVar13 = *piVar2;
            iVar16 = local_9c;
            piVar8 = (int *)(local_4c);
            piVar15 = (int *)(local_70);
            if (iVar9 < 1) {
LAB_00114cd4:
              if (iVar16 == 2) {
LAB_00114f00:
                if (*piVar8 != iVar13) {
                  piVar8 = (int *)(piVar8 + 1);
LAB_00114f08:
                  if (*piVar8 != iVar13) goto LAB_00114ce6;
                }
                goto LAB_00114e86;
              }
              if (iVar16 == 3) {
                if (*piVar8 == iVar13) goto LAB_00114e86;
                piVar8 = (int *)(piVar8 + 1);
                goto LAB_00114f00;
              }
              if (iVar16 == 1) goto LAB_00114f08;
LAB_00114ce6:
              if (!bVar1) {
                local_a0 = iVar17;
              }
              piVar8 = (int *)(local_70);
              if (iVar12 < 1) {
                iVar16 = local_b0;
LAB_00114d58:
                if (iVar16 == 2) {
LAB_00114fbc:
                  if (*piVar8 != iVar13) {
                    piVar8 = (int *)(piVar8 + 1);
LAB_00114fc4:
                    if (*piVar8 != iVar13) goto LAB_00114d6a;
                  }
                  goto LAB_00114f14;
                }
                if (iVar16 == 3) {
                  if (*piVar8 == iVar13) goto LAB_00114f14;
                  piVar8 = (int *)(piVar8 + 1);
                  goto LAB_00114fbc;
                }
                if (iVar16 == 1) goto LAB_00114fc4;
              }
              else {
                if (*local_70 != iVar13) {
                  if (local_70[1] == iVar13) {
                    piVar8 = (int *)(local_70 + 1);
                  }
                  else if (local_70[2] == iVar13) {
                    piVar8 = (int *)(local_70 + 2);
                  }
                  else {
                    if (local_70[3] != iVar13) {
                      iVar16 = iVar12;
                      piVar7 = (int *)(local_70);
                      while( true ) {
                        iVar16 = iVar16 + -1;
                        piVar8 = (int *)(piVar7 + 4);
                        if (iVar16 == 0) break;
                        if (piVar7[4] == iVar13) goto LAB_00114f14;
                        if (piVar7[5] == iVar13) {
                          piVar8 = (int *)(piVar7 + 5);
                          goto LAB_00114f14;
                        }
                        if (piVar7[6] == iVar13) {
                          piVar8 = (int *)(piVar7 + 6);
                          goto LAB_00114f14;
                        }
                        if (piVar7[7] == iVar13) {
                          piVar8 = (int *)(piVar7 + 7);
                          goto LAB_00114f14;
                        }
                        piVar7 = (int *)(piVar8);
                      }
                      iVar16 = (int)local_6c - (int)piVar8 >> 2;
                      goto LAB_00114d58;
                    }
                    piVar8 = (int *)(local_70 + 3);
                  }
                }
LAB_00114f14:
                if (piVar8 != local_6c) {
                  bVar1 = true;
                  goto LAB_00114e8c;
                }
              }
LAB_00114d6a:
              *(int *)(iVar14 + iVar6 * 4) = iVar13;
              goto LAB_00114d78;
            }
            if (iVar13 != *local_4c) {
              if (iVar13 == local_4c[1]) {
                piVar8 = (int *)(local_4c + 1);
              }
              else if (iVar13 == local_4c[2]) {
                piVar8 = (int *)(local_4c + 2);
              }
              else {
                if (local_4c[3] != iVar13) {
                  iVar16 = iVar9;
                  piVar7 = (int *)(local_4c);
                  while( true ) {
                    iVar16 = iVar16 + -1;
                    piVar8 = (int *)(piVar7 + 4);
                    if (iVar16 == 0) break;
                    if (piVar7[4] == iVar13) goto LAB_00114e86;
                    if (piVar7[5] == iVar13) {
                      piVar8 = (int *)(piVar7 + 5);
                      goto LAB_00114e86;
                    }
                    if (piVar7[6] == iVar13) {
                      piVar8 = (int *)(piVar7 + 6);
                      goto LAB_00114e86;
                    }
                    if (piVar7[7] == iVar13) {
                      piVar8 = (int *)(piVar7 + 7);
                      goto LAB_00114e86;
                    }
                    piVar7 = (int *)(piVar8);
                  }
                  iVar16 = (int)local_48 - (int)piVar8 >> 2;
                  goto LAB_00114cd4;
                }
                piVar8 = (int *)(local_4c + 3);
              }
            }
LAB_00114e86:
            if (piVar8 == local_48) goto LAB_00114ce6;
LAB_00114e8c:
            iVar17 = iVar17 + 1;
            piVar2 = (int *)(piVar2 + 1);
          } while (iVar17 != 4);
          if (bVar1) {
            iVar13 = local_7c[local_a0];
            puVar18 = (undefined4 *)((undefined4 *)(iVar14 + iVar6 * 4));
            *(int *)(iVar14 + iVar6 * 4) = iVar13;
            if (0 < iVar12) goto LAB_00114d7e;
joined_r0x00114ec0:
            if (local_b0 == 2) {
LAB_00114ec2:
              if (*piVar15 != iVar13) {
                piVar15 = (int *)(piVar15 + 1);
LAB_00114eca:
                if (*piVar15 != iVar13) goto LAB_00114de8;
              }
              goto joined_r0x00114f68;
            }
            if (local_b0 == 3) {
              if (*piVar15 == iVar13) goto joined_r0x00114f68;
              piVar15 = (int *)(piVar15 + 1);
              goto LAB_00114ec2;
            }
            if (local_b0 == 1) goto LAB_00114eca;
LAB_00114de8:
            if (local_68 != local_6c) goto LAB_00114dee;
LAB_00114eda:
            FUN_00033a18((int *)((int *)&local_70),(undefined4 *)(puVar18));
          }
          else {
            iVar13 = *local_7c;
            *(int *)(iVar14 + iVar6 * 4) = iVar13;
LAB_00114d78:
            puVar18 = (undefined4 *)((undefined4 *)(iVar14 + iVar6 * 4));
            if (iVar12 < 1) goto joined_r0x00114ec0;
LAB_00114d7e:
            if (*local_70 != iVar13) {
              if (local_70[1] == iVar13) {
                piVar15 = (int *)(local_70 + 1);
              }
              else if (local_70[2] == iVar13) {
                piVar15 = (int *)(local_70 + 2);
              }
              else {
                piVar2 = (int *)(local_70);
                if (local_70[3] != iVar13) {
                  while( true ) {
                    iVar12 = iVar12 + -1;
                    piVar15 = (int *)(piVar2 + 4);
                    if (iVar12 == 0) break;
                    if (piVar2[4] == iVar13) goto joined_r0x00114f68;
                    if (piVar2[5] == iVar13) {
                      piVar15 = (int *)(piVar2 + 5);
                      goto joined_r0x00114f68;
                    }
                    if (piVar2[6] == iVar13) {
                      piVar15 = (int *)(piVar2 + 6);
                      goto joined_r0x00114f68;
                    }
                    if (piVar2[7] == iVar13) {
                      piVar15 = (int *)(piVar2 + 7);
                      goto joined_r0x00114f68;
                    }
                    piVar2 = (int *)(piVar15);
                  }
                  local_b0 = (int)local_6c - (int)piVar15 >> 2;
                  goto joined_r0x00114ec0;
                }
                piVar15 = (int *)(local_70 + 3);
              }
            }
joined_r0x00114f68:
            if (piVar15 == local_6c) {
              if (local_68 == local_6c) goto LAB_00114eda;
LAB_00114dee:
              if (local_6c != (int *)0x0) {
                *local_6c = iVar13;
              }
              local_6c = (int *)(local_6c + 1);
            }
          }
          local_bc = local_bc + 1;
          if (local_4c != (int *)0x0) {
            operator_delete(local_4c);
          }
        } while (local_58 != local_54);
      }
      FUN_00109508((undefined4)(&local_40),(void *)(local_38));
      if (local_58 != (int *)0x0) {
        operator_delete(local_58);
      }
    } while (local_bc < local_b4);
  }
  FUN_00108138((undefined4 *)(local_64));
  if (local_70 != (int *)0x0) {
    operator_delete(local_70);
  }
  if (local_7c != (int *)0x0) {
    operator_delete(local_7c);
  }
  return;
}

