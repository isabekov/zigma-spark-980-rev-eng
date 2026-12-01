
/* WARNING: Type propagation algorithm not settling */

void FUN_00113fc8(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  ostream *poVar2;
  _Rb_tree_node_base *p_Var3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  int *local_dc;
  int local_d4;
  int local_c4;
  int local_b8;
  int local_ac;
  int local_98;
  int **local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int local_74 [3];
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int local_50;
  undefined4 local_4c;
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *local_44;
  _Rb_tree_node_base *local_40;
  int local_3c;
  
  local_8c = (int *)((int *)0x0);
  iVar5 = (param_2[1] - *param_2 >> 2) * -0x55555555;
  local_88 = (int *)((int *)0x0);
  local_84 = (int *)((int *)0x0);
  local_50 = 0;
  do {
    if (local_88 == local_84) {
      FUN_00033a18((int *)((int *)&local_8c),(undefined4 *)(&local_50));
    }
    else {
      if (local_88 != (int *)0x0) {
        *local_88 = local_50;
      }
      local_88 = (int *)(local_88 + 1);
    }
    local_50 = local_50 + 1;
  } while (local_50 < 4);
  local_d4 = 0;
  iVar10 = *param_3;
  local_80 = (int *)((int *)0x0);
  local_7c = (int *)((int *)0x0);
  iVar6 = param_3[1] - iVar10;
  local_78 = (int *)((int *)0x0);
  if (3 < iVar6) {
    iVar15 = 0;
    do {
      iVar17 = iVar15 * 4;
      if (*(int *)(iVar10 + iVar15 * 4) != -1) {
        piVar1 = (int *)(FUN_00108164((int *)(local_80),(int *)(local_7c),(int *)((int *)(iVar10 + iVar17))));
        iVar10 = *param_3;
        if (local_7c == piVar1) {
          if (local_7c == local_78) {
            FUN_00033a18((int *)((int *)&local_80),(undefined4 *)((undefined4 *)(iVar10 + iVar17)));
            iVar10 = *param_3;
          }
          else {
            if (local_7c != (int *)0x0) {
              *local_7c = *(int *)(iVar10 + iVar17);
            }
            local_7c = (int *)(local_7c + 1);
          }
        }
        local_d4 = local_d4 + 1;
        iVar6 = param_3[1] - iVar10;
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar6 >> 2);
  }
  ceres_24f8a8((undefined4 *)(&local_50),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x345));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_50)));
  std__operator(poVar2,"getConnectList start...");
  ceres_24ff84((undefined4 *)(&local_50));
  FUN_0010c11c((int *)(local_74),(int *)(param_2));
  ceres_24f8a8((undefined4 *)(&local_5c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x347));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_5c)));
  std__operator(poVar2,"getConnectList end...");
  ceres_24ff84((undefined4 *)(&local_5c));
  if (local_d4 < iVar5) {
    do {
      iVar6 = 0;
      local_c4 = 0;
      local_68 = (int *)((int *)0x0);
      local_4c = 0;
      local_48 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      local_64 = (int *)((int *)0x0);
      local_60 = (int *)((int *)0x0);
      local_3c = 0;
      local_44 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_4c);
      local_40 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_4c);
      do {
        if (*(int *)(*param_3 + local_c4 * 4) == -1) {
          local_5c = (int *)((int *)(*(int *)(local_74[0] + iVar6 + 4) - *(int *)(local_74[0] + iVar6) >> 2))
          ;
          p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_4c);
          p_Var11 = (_Rb_tree_node_base *)(local_48);
          if (local_48 == (_Rb_tree_node_base *)0x0) {
LAB_00114174:
            local_90 = (int **)(&local_5c);
            p_Var3 = (_Rb_tree_node_base *)(FUN_00113eac((int)((int)&local_50),(_Rb_tree_node_base *)(p_Var3),(undefined4 *)(&local_90)));
          }
          else {
            do {
              if ((int)local_5c < *(int *)(p_Var11 + 0x10)) {
                p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 0xc));
              }
              else {
                p_Var12 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 8));
                p_Var3 = (_Rb_tree_node_base *)(p_Var11);
              }
              p_Var11 = (_Rb_tree_node_base *)(p_Var12);
            } while (p_Var12 != (_Rb_tree_node_base *)0x0);
            if ((p_Var3 == (_Rb_tree_node_base *)&local_4c) ||
               (*(int *)(p_Var3 + 0x10) < (int)local_5c)) goto LAB_00114174;
          }
          *(int *)(p_Var3 + 0x14) = local_c4;
        }
        iVar6 = iVar6 + 0xc;
        local_c4 = local_c4 + 1;
      } while (iVar5 != local_c4);
      if (local_3c == 0) {
        FUN_00109508((undefined4)(&local_50),(void *)(local_48));
        if (local_68 != (int *)0x0) {
          operator_delete(local_68);
        }
        break;
      }
      if (local_64 == local_60) {
        FUN_00033a18((int *)((int *)&local_68),(undefined4 *)((undefined4 *)(local_44 + 0x14)));
      }
      else {
        if (local_64 != (int *)0x0) {
          *local_64 = *(int *)(local_44 + 0x14);
        }
        local_64 = (int *)(local_64 + 1);
      }
      if (local_68 != local_64) {
        do {
          local_dc = (int *)(local_64);
          local_d4 = local_d4 + 1;
          piVar1 = (int *)(local_68 + 1);
          iVar6 = *local_68;
          if ((piVar1 != local_64) && ((uint)((int)local_64 - (int)piVar1) >> 2 != 0)) {
            memmove(local_68,piVar1,(int)local_64 - (int)piVar1);
            local_dc = (int *)(local_64);
          }
          iVar10 = iVar6 * 4;
          local_64 = (int *)(local_dc + -1);
          if ((1200.0 <= *(float *)(*param_1 + iVar10)) || (iVar15 = iVar6 + -1, iVar15 < 0)) {
            iVar17 = *param_3;
            puVar18 = (undefined4 *)((undefined4 *)(local_74[0] + iVar6 * 0xc));
          }
          else {
            iVar17 = *param_3;
            puVar18 = (undefined4 *)((undefined4 *)(local_74[0] + iVar6 * 0xc));
            piVar1 = (int *)((int *)(iVar10 + iVar17));
            do {
              piVar1 = (int *)(piVar1 + -1);
              if (*piVar1 != -1) {
                piVar8 = (int *)((int *)*puVar18);
                piVar14 = (int *)((int *)puVar18[1]);
                iVar7 = (int)piVar14 - (int)piVar8;
                if (iVar7 >> 4 < 1) {
LAB_00114286:
                  iVar7 = iVar7 >> 2;
                  if (iVar7 == 2) {
LAB_001144ea:
                    if (*piVar8 == iVar15) goto joined_r0x001144c8;
                    piVar8 = (int *)(piVar8 + 1);
                  }
                  else {
                    if (iVar7 == 3) {
                      if (*piVar8 == iVar15) goto joined_r0x001144c8;
                      piVar8 = (int *)(piVar8 + 1);
                      goto LAB_001144ea;
                    }
                    if (iVar7 != 1) goto LAB_00114298;
                  }
                  if (*piVar8 != iVar15) goto LAB_00114298;
                }
                else if (*piVar8 != iVar15) {
                  if (piVar8[1] == iVar15) {
                    piVar8 = (int *)(piVar8 + 1);
                  }
                  else if (piVar8[2] == iVar15) {
                    piVar8 = (int *)(piVar8 + 2);
                  }
                  else {
                    if (piVar8[3] != iVar15) {
                      piVar4 = (int *)(piVar8 + (iVar7 >> 4) * 4);
                      piVar9 = (int *)(piVar8);
                      while (piVar8 = (int *)(piVar9 + 4), piVar4 != piVar8) {
                        if (piVar9[4] == iVar15) goto joined_r0x001144c8;
                        if (piVar9[5] == iVar15) {
                          piVar8 = (int *)(piVar9 + 5);
                          goto joined_r0x001144c8;
                        }
                        if (piVar9[6] == iVar15) {
                          piVar8 = (int *)(piVar9 + 6);
                          goto joined_r0x001144c8;
                        }
                        if (piVar9[7] == iVar15) {
                          piVar8 = (int *)(piVar9 + 7);
                          goto joined_r0x001144c8;
                        }
                        piVar9 = (int *)(piVar8);
                      }
                      iVar7 = (int)piVar14 - (int)piVar4;
                      piVar8 = (int *)(piVar4);
                      goto LAB_00114286;
                    }
                    piVar8 = (int *)(piVar8 + 3);
                  }
                }
joined_r0x001144c8:
                if (piVar14 != piVar8) {
                  *(int *)(iVar10 + iVar17) = *piVar1;
                  goto LAB_0011444c;
                }
              }
LAB_00114298:
              bVar20 = iVar15 != 0;
              iVar15 = iVar15 + -1;
            } while (bVar20);
          }
          iVar15 = iVar6 * 0xc;
          local_5c = (int *)((int *)0x0);
          local_58 = (int *)((int *)0x0);
          local_54 = (int *)((int *)0x0);
          piVar1 = (int *)((int *)*puVar18);
          piVar8 = (int *)((int *)puVar18[1]);
          if (piVar1 == piVar8) {
            iVar15 = 0;
            local_98 = 0;
LAB_0011455a:
            iVar7 = 0;
            bVar20 = false;
            local_b8 = (int)local_7c - (int)local_80 >> 2;
            piVar1 = (int *)(local_8c);
            if (local_b8 == 4) {
              iVar19 = 0;
              local_b8 = 0;
              local_7c = (int *)(local_80);
            }
            else {
              iVar19 = (int)local_7c - (int)local_80 >> 4;
            }
            do {
              iVar13 = *piVar1;
              iVar16 = local_98;
              piVar8 = (int *)(local_5c);
              if (iVar15 < 1) {
LAB_001145f6:
                if (iVar16 == 2) {
LAB_001147b0:
                  if (*piVar8 != iVar13) {
                    piVar8 = (int *)(piVar8 + 1);
LAB_001147b8:
                    if (*piVar8 != iVar13) goto LAB_00114608;
                  }
                  goto LAB_0011471a;
                }
                if (iVar16 == 3) {
                  if (*piVar8 == iVar13) goto LAB_0011471a;
                  piVar8 = (int *)(piVar8 + 1);
                  goto LAB_001147b0;
                }
                if (iVar16 == 1) goto LAB_001147b8;
LAB_00114608:
                if (!bVar20) {
                  local_ac = iVar7;
                }
                piVar8 = (int *)(local_80);
                if (iVar19 < 1) {
                  iVar16 = local_b8;
LAB_0011467a:
                  if (iVar16 == 2) {
LAB_00114826:
                    if (*piVar8 != iVar13) {
                      piVar8 = (int *)(piVar8 + 1);
LAB_0011482e:
                      if (*piVar8 != iVar13) goto LAB_0011468c;
                    }
                    goto LAB_0011479a;
                  }
                  if (iVar16 == 3) {
                    if (*piVar8 == iVar13) goto LAB_0011479a;
                    piVar8 = (int *)(piVar8 + 1);
                    goto LAB_00114826;
                  }
                  if (iVar16 == 1) goto LAB_0011482e;
                }
                else {
                  if (*local_80 != iVar13) {
                    if (local_80[1] == iVar13) {
                      piVar8 = (int *)(local_80 + 1);
                    }
                    else if (local_80[2] == iVar13) {
                      piVar8 = (int *)(local_80 + 2);
                    }
                    else {
                      if (local_80[3] != iVar13) {
                        piVar14 = (int *)(local_80);
                        iVar16 = iVar19;
                        while( true ) {
                          iVar16 = iVar16 + -1;
                          piVar8 = (int *)(piVar14 + 4);
                          if (iVar16 == 0) break;
                          if (piVar14[4] == iVar13) goto LAB_0011479a;
                          if (piVar14[5] == iVar13) {
                            piVar8 = (int *)(piVar14 + 5);
                            goto LAB_0011479a;
                          }
                          if (piVar14[6] == iVar13) {
                            piVar8 = (int *)(piVar14 + 6);
                            goto LAB_0011479a;
                          }
                          if (piVar14[7] == iVar13) {
                            piVar8 = (int *)(piVar14 + 7);
                            goto LAB_0011479a;
                          }
                          piVar14 = (int *)(piVar8);
                        }
                        iVar16 = (int)local_7c - (int)piVar8 >> 2;
                        goto LAB_0011467a;
                      }
                      piVar8 = (int *)(local_80 + 3);
                    }
                  }
LAB_0011479a:
                  if (piVar8 != local_7c) {
                    bVar20 = true;
                    goto LAB_00114722;
                  }
                }
LAB_0011468c:
                *(int *)(iVar17 + iVar6 * 4) = iVar13;
                goto joined_r0x0011469a;
              }
              if (iVar13 != *local_5c) {
                if (local_5c[1] == iVar13) {
                  piVar8 = (int *)(local_5c + 1);
                }
                else if (local_5c[2] == iVar13) {
                  piVar8 = (int *)(local_5c + 2);
                }
                else {
                  if (local_5c[3] != iVar13) {
                    iVar16 = iVar15;
                    piVar14 = (int *)(local_5c);
                    while( true ) {
                      iVar16 = iVar16 + -1;
                      piVar8 = (int *)(piVar14 + 4);
                      if (iVar16 == 0) break;
                      if (piVar14[4] == iVar13) goto LAB_0011471a;
                      if (piVar14[5] == iVar13) {
                        piVar8 = (int *)(piVar14 + 5);
                        goto LAB_0011471a;
                      }
                      if (piVar14[6] == iVar13) {
                        piVar8 = (int *)(piVar14 + 6);
                        goto LAB_0011471a;
                      }
                      if (piVar14[7] == iVar13) {
                        piVar8 = (int *)(piVar14 + 7);
                        goto LAB_0011471a;
                      }
                      piVar14 = (int *)(piVar8);
                    }
                    iVar16 = (int)local_58 - (int)piVar8 >> 2;
                    goto LAB_001145f6;
                  }
                  piVar8 = (int *)(local_5c + 3);
                }
              }
LAB_0011471a:
              if (piVar8 == local_58) goto LAB_00114608;
LAB_00114722:
              iVar7 = iVar7 + 1;
              piVar1 = (int *)(piVar1 + 1);
            } while (iVar7 != 4);
            if (bVar20) {
              iVar13 = local_8c[local_ac];
            }
            else {
              iVar13 = *local_8c;
            }
            *(int *)(iVar17 + iVar6 * 4) = iVar13;
joined_r0x0011469a:
            piVar1 = (int *)(local_80);
            if (iVar19 < 1) {
joined_r0x001146f2:
              if (local_b8 == 2) {
LAB_00114758:
                if (*piVar1 != iVar13) {
                  piVar1 = (int *)(piVar1 + 1);
LAB_00114760:
                  if (*piVar1 != iVar13) goto LAB_001146fe;
                }
                goto joined_r0x001147ea;
              }
              if (local_b8 == 3) {
                if (*piVar1 == iVar13) goto joined_r0x001147ea;
                piVar1 = (int *)(piVar1 + 1);
                goto LAB_00114758;
              }
              if (local_b8 == 1) goto LAB_00114760;
            }
            else {
              if (*local_80 != iVar13) {
                if (local_80[1] == iVar13) {
                  piVar1 = (int *)(local_80 + 1);
                }
                else if (local_80[2] == iVar13) {
                  piVar1 = (int *)(local_80 + 2);
                }
                else {
                  piVar8 = (int *)(local_80);
                  if (local_80[3] != iVar13) {
                    while( true ) {
                      iVar19 = iVar19 + -1;
                      piVar1 = (int *)(piVar8 + 4);
                      if (iVar19 == 0) break;
                      if (piVar8[4] == iVar13) goto joined_r0x001147ea;
                      if (piVar8[5] == iVar13) {
                        piVar1 = (int *)(piVar8 + 5);
                        goto joined_r0x001147ea;
                      }
                      if (piVar8[6] == iVar13) {
                        piVar1 = (int *)(piVar8 + 6);
                        goto joined_r0x001147ea;
                      }
                      if (piVar8[7] == iVar13) {
                        piVar1 = (int *)(piVar8 + 7);
                        goto joined_r0x001147ea;
                      }
                      piVar8 = (int *)(piVar1);
                    }
                    local_b8 = (int)local_7c - (int)piVar1 >> 2;
                    goto joined_r0x001146f2;
                  }
                  piVar1 = (int *)(local_80 + 3);
                }
              }
joined_r0x001147ea:
              if (piVar1 != local_7c) goto joined_r0x00114780;
            }
LAB_001146fe:
            if (local_78 == local_7c) {
              FUN_00033a18((int *)((int *)&local_80),(undefined4 *)((undefined4 *)(iVar10 + iVar17)));
            }
            else {
              if (local_7c != (int *)0x0) {
                *local_7c = iVar13;
              }
              local_7c = (int *)(local_7c + 1);
            }
          }
          else {
            iVar19 = -1;
            iVar7 = local_74[0];
            fVar22 = -3.4028235e+38;
            do {
              while (local_90 = (int **)(*(int ***)(iVar17 + *piVar1 * 4)), local_90 == (int **)0xffffffff) {
                iVar13 = (int)local_64 - (int)local_68;
                piVar14 = (int *)(local_68);
                if (iVar13 >> 4 < 1) {
LAB_001143f8:
                  iVar13 = iVar13 >> 2;
                  if (iVar13 == 2) {
                    iVar13 = *piVar1;
LAB_00114528:
                    if (*piVar14 != iVar13) {
                      piVar14 = (int *)(piVar14 + 1);
LAB_00114506:
                      if (*piVar14 != iVar13) goto joined_r0x0011440c;
                    }
                    goto joined_r0x0011448e;
                  }
                  if (iVar13 == 3) {
                    iVar13 = *piVar1;
                    if (*piVar14 == iVar13) goto joined_r0x0011448e;
                    piVar14 = (int *)(piVar14 + 1);
                    goto LAB_00114528;
                  }
                  if (iVar13 == 1) {
                    iVar13 = *piVar1;
                    goto LAB_00114506;
                  }
                }
                else {
                  iVar16 = *piVar1;
                  if (iVar16 != *local_68) {
                    if (local_68[1] == iVar16) {
                      piVar14 = (int *)(local_68 + 1);
                    }
                    else if (local_68[2] == iVar16) {
                      piVar14 = (int *)(local_68 + 2);
                    }
                    else {
                      if (local_68[3] != iVar16) {
                        piVar9 = (int *)(local_68);
                        while (piVar14 = (int *)(piVar9 + 4), piVar14 != local_68 + (iVar13 >> 4) * 4) {
                          if (piVar9[4] == iVar16) goto joined_r0x0011448e;
                          if (piVar9[5] == iVar16) {
                            piVar14 = (int *)(piVar9 + 5);
                            goto joined_r0x0011448e;
                          }
                          if (piVar9[6] == iVar16) {
                            piVar14 = (int *)(piVar9 + 6);
                            goto joined_r0x0011448e;
                          }
                          if (piVar9[7] == iVar16) {
                            piVar14 = (int *)(piVar9 + 7);
                            goto joined_r0x0011448e;
                          }
                          piVar9 = (int *)(piVar14);
                        }
                        iVar13 = (int)local_64 - (int)(local_68 + (iVar13 >> 4) * 4);
                        goto LAB_001143f8;
                      }
                      piVar14 = (int *)(local_68 + 3);
                    }
                  }
joined_r0x0011448e:
                  if (local_64 != piVar14) goto LAB_001142d6;
                }
joined_r0x0011440c:
                if (local_60 != local_64) {
                  if (local_64 != (int *)0x0) {
                    *local_64 = *piVar1;
                  }
                  local_64 = (int *)(local_64 + 1);
                  piVar8 = (int *)(*(int **)(iVar7 + iVar15 + 4));
                  goto LAB_001142d6;
                }
                FUN_00033a18((int *)((int *)&local_68),(undefined4 *)(piVar1));
                iVar17 = *param_3;
                piVar8 = (int *)(*(int **)(local_74[0] + iVar15 + 4));
LAB_00114322:
                piVar1 = (int *)(piVar1 + 1);
                iVar7 = local_74[0];
                if (piVar1 == piVar8) goto LAB_00114328;
              }
              if (local_58 == local_54) {
                FUN_00033a18((int *)((int *)&local_5c),(undefined4 *)(&local_90));
              }
              else {
                if (local_58 != (int *)0x0) {
                  *local_58 = (int)local_90;
                }
                local_58 = (int *)(local_58 + 1);
              }
              fVar21 = FUN_0010cdd4((int *)((int *)(*param_2 + iVar15)),(int *)((int *)(*param_2 + *piVar1 * 0xc)));
              if (fVar21 <= fVar22) {
                iVar17 = *param_3;
                piVar8 = (int *)(*(int **)(local_74[0] + iVar15 + 4));
                goto LAB_00114322;
              }
              iVar19 = *piVar1;
              iVar17 = *param_3;
              piVar8 = (int *)(*(int **)(local_74[0] + iVar15 + 4));
              iVar7 = local_74[0];
              fVar22 = fVar21;
LAB_001142d6:
              piVar1 = (int *)(piVar1 + 1);
            } while (piVar1 != piVar8);
LAB_00114328:
            if (iVar19 == -1 || 1200.0 <= *(float *)(*param_1 + iVar10)) {
              local_98 = (int)local_58 - (int)local_5c >> 2;
              iVar15 = (int)local_58 - (int)local_5c >> 4;
              goto LAB_0011455a;
            }
            *(undefined4 *)(iVar17 + iVar6 * 4) = *(undefined4 *)(iVar17 + iVar19 * 4);
          }
joined_r0x00114780:
          if (local_5c != (int *)0x0) {
            operator_delete(local_5c);
          }
LAB_0011444c:
        } while (local_68 != local_64);
      }
      FUN_00109508((undefined4)(&local_50),(void *)(local_48));
      if (local_68 != (int *)0x0) {
        operator_delete(local_68);
      }
    } while (local_d4 < local_c4);
  }
  FUN_00108138((undefined4 *)(local_74));
  if (local_80 != (int *)0x0) {
    operator_delete(local_80);
  }
  if (local_8c != (int *)0x0) {
    operator_delete(local_8c);
  }
  return;
}

