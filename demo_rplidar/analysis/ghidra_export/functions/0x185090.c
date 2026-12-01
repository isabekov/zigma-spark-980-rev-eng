
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00185090(int param_1,undefined4 *******param_2,int param_3,int *param_4,int *param_5,
                 int *param_6)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  uint uVar3;
  _Rb_tree_node_base *p_Var4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 extraout_r2;
  int *piVar15;
  int iVar16;
  _Rb_tree_node_base *p_Var17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  bool bVar22;
  uint local_39c;
  int *local_390;
  int *local_374;
  uint local_370;
  int *local_364;
  uint local_350;
  int local_334;
  int local_330;
  int local_32c;
  int *local_328;
  int *local_324;
  void *local_320;
  int local_31c;
  undefined4 local_318;
  int *local_314;
  int *local_310;
  undefined4 local_30c;
  void *local_308;
  undefined4 local_304;
  undefined4 local_300;
  int *local_2fc;
  int *local_2f8;
  undefined4 local_2f4;
  void *local_2f0;
  int local_2ec;
  undefined4 local_2e8;
  void *local_2e4;
  int local_2e0;
  undefined4 local_2dc;
  int **local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  void *local_2cc;
  int *local_2c8;
  int *local_2c4;
  int local_2c0;
  int local_2bc;
  void *local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  undefined4 *local_2a8;
  int *local_2a4;
  int *local_2a0;
  int *local_29c;
  int local_298;
  int local_294;
  int *local_290;
  int *local_28c;
  int *local_288 [3];
  undefined4 local_27c;
  int *local_278;
  int *local_274;
  int *local_270;
  int local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 *local_238;
  undefined4 *local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 ******appppppuStack_228 [14];
  int *local_1f0;
  int local_1ec;
  int *local_110;
  int *local_10c;
  int *local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  
  local_238 = (undefined4 *)(&local_258);
  local_234 = (undefined4 *)(&local_230);
  local_22c = 0;
  local_230 = 0;
  local_260 = 0x42ff0000;
  local_254 = 0;
  local_258 = 0;
  local_25c = 0;
  local_240 = 0;
  local_244 = 0;
  local_248 = 0;
  local_250 = 0;
  local_24c = 0;
  local_23c = 0;
  FUN_000ad5cc((undefined4 *)(appppppuStack_228),(undefined4 *******)(param_2));
  opencv_2a0c48((undefined4 *)(&local_1f0),(undefined4)(appppppuStack_228));
  (**(code **)(*local_1f0 + 0xc))(local_1f0,&local_1f0,appppppuStack_228,0xffffffff);
  FUN_00069330((int)((int)&local_1f0));
  opencv_2a0b2c((undefined4 *)(&local_110),(undefined4)(appppppuStack_228));
  (**(code **)(*local_110 + 0xc))(local_110,&local_110,appppppuStack_228,0xffffffff);
  FUN_00069330((int)((int)&local_110));
  local_32c = 0;
  local_328 = (int *)((int *)0x0);
  local_324 = (int *)((int *)0x0);
  FUN_0017e5d8((int)(param_1),(int)((int)param_2),(undefined4 *)(&local_260));
  iVar10 = *param_6;
  if ((param_6[1] - iVar10 >> 2) * -0x55555555 == 0) {
    local_390 = (int *)((int *)0xffffffff);
  }
  else {
    iVar18 = 0;
    local_390 = (int *)((int *)0xffffffff);
    local_39c = 0;
    do {
      uVar3 = FUN_0017d390((int)(param_1),(int)((int)&local_260),(int *)((int *)(iVar10 + iVar18 + 4)),(int)(0));
      if (uVar3 == 0x7f) {
        local_390 = (int *)((int *)((int)local_390 + 1));
        local_1f0 = (int *)((int *)0xffffffff);
        local_1ec = -1;
        local_108 = (int *)((int *)0x0);
        local_104 = 0;
        local_100 = 0;
        FUN_00182d50((int)(param_1),(int)((int)&local_260),(undefined4 *******)(appppppuStack_228),(int)(param_3),
                     (int *)((int *)(*param_6 + iVar18 + 4)),(int *)((int *)&local_1f0),(int *)((int *)&local_110),
                     (int)((int)local_390),(char)('\0'),(char)('\0'));
        FUN_00183840((undefined4 *)(&local_32c),(undefined4 *)(&local_110));
        if (local_108 != (int *)0x0) {
          operator_delete(local_108);
        }
      }
      iVar10 = *param_6;
      iVar18 = iVar18 + 0xc;
      local_39c = local_39c + 1;
    } while (local_39c < (uint)((param_6[1] - iVar10 >> 2) * -0x55555555));
  }
  iVar10 = *param_5;
  local_320 = (void *)((void *)0x0);
  local_31c = 0;
  local_318 = 0;
  local_308 = (void *)((void *)0x0);
  local_304 = 0;
  local_314 = (int *)((int *)0x0);
  local_310 = (int *)((int *)0x0);
  local_30c = 0;
  local_300 = 0;
  local_2b8 = (void *)((void *)0x0);
  local_2b4 = 0;
  local_2b0 = 0;
  local_2fc = (int *)((int *)0x0);
  local_2f8 = (int *)((int *)0x0);
  local_2f4 = 0;
  local_2f0 = (void *)((void *)0x0);
  local_2ec = 0;
  local_2e8 = 0;
  if ((param_5[1] - iVar10 >> 2) * -0x55555555 != 0) {
    local_350 = 0;
    p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_3 + 4));
    do {
      iVar18 = local_350 * 0xc;
      local_110 = (int *)(*(int **)(iVar10 + iVar18 + 4));
      local_10c = (int *)(*(int **)(iVar10 + iVar18 + 8));
      p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)FUN_001804f8((int)(param_3),(int *)((int *)&local_110)));
      if ((p_Var4 != p_Var11) && (*(int *)(p_Var4 + 0x18) == 1)) {
        local_110 = (int *)(*(int **)(*param_5 + iVar18 + 4));
        local_10c = (int *)(*(int **)(*param_5 + iVar18 + 8));
        p_Var4 = (_Rb_tree_node_base *)(FUN_001843f8((int)(param_3),(int *)((int *)&local_110)));
        iVar10 = *param_5;
        *(undefined4 *)p_Var4 = 2;
        FUN_001822e4((int)(param_1),(int *)((int *)(iVar10 + iVar18 + 4)),(int)((int)&local_260),(int)(param_3),(undefined4 *)(&local_314),
                     (undefined4 *)(&local_320));
        if ((uint)(local_31c - (int)local_320) >> 3 != 0) {
          local_370 = 0;
          do {
            piVar20 = (int *)((int *)((int)local_390 + 1));
            local_110 = (int *)((int *)0x0);
            local_10c = (int *)((int *)0x0);
            local_108 = (int *)((int *)0x0);
            FUN_0012e7c0((undefined4 *)(&local_110),(undefined4 *)((undefined4 *)(*param_5 + iVar18 + 4)),(undefined4)(iVar18),(undefined4)(0));
            iVar10 = local_370 * 8;
            if (local_10c == local_108) {
              FUN_0012e7c0((undefined4 *)(&local_110),(undefined4 *)((undefined4 *)((int)local_320 + iVar10)),(undefined4)(local_320),(undefined4)(local_10c));
            }
            else {
              if (local_10c != (int *)0x0) {
                iVar12 = ((undefined4 *)((int)local_320 + iVar10))[1];
                *local_10c = *(int *)((int)local_320 + iVar10);
                local_10c[1] = iVar12;
              }
              local_10c = (int *)(local_10c + 2);
            }
            local_2a8 = (undefined4 *)((undefined4 *)0x0);
            uVar3 = (int)local_10c - (int)local_110;
            local_294 = 0;
            local_2a0 = (int *)((int *)0x0);
            local_29c = (int *)((int *)0x0);
            local_298 = 0;
            piVar5 = (int *)((int *)0x0);
            local_2a4 = (int *)(piVar20);
            if ((int)uVar3 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar3 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              piVar5 = (int *)(operator_new(uVar3));
            }
            local_298 = (int)piVar5 + uVar3;
            local_2a0 = (int *)(piVar5);
            if (local_110 == local_10c) {
              local_29c = (int *)(piVar5);
              if (local_328 != local_324) goto LAB_001853e4;
LAB_00185b8a:
              FUN_00183714((undefined4 *)(&local_32c),(undefined4 *)(&local_2a8));
LAB_00185b6c:
              if (local_2a0 != (int *)0x0) {
                operator_delete(local_2a0);
              }
            }
            else {
              piVar7 = (int *)(piVar5);
              piVar9 = (int *)(local_110);
              do {
                if (piVar7 != (int *)0x0) {
                  *piVar7 = *piVar9;
                  piVar7[1] = piVar9[1];
                }
                piVar9 = (int *)(piVar9 + 2);
                piVar7 = (int *)(piVar7 + 2);
              } while (piVar9 != local_10c);
              local_29c = (int *)((int *)(((int)piVar9 - (int)(local_110 + 2) & 0xfffffff8U) + 8 +
                                 (int)piVar5));
              if (local_328 == local_324) goto LAB_00185b8a;
LAB_001853e4:
              if (local_328 == (int *)0x0) {
                local_328 = (int *)((int *)&DAT_00000018);
                goto LAB_00185b6c;
              }
              local_328[2] = 0;
              local_328[3] = 0;
              local_328[4] = 0;
              *local_328 = (int)local_2a8;
              local_328[1] = (int)local_2a4;
              local_328[2] = (int)piVar5;
              local_328[3] = (int)local_29c;
              local_328[5] = local_294;
              local_328[4] = local_298;
              local_328 = (int *)(local_328 + 6);
            }
            FUN_0017d188((int)(param_1),(int)((int)&local_260),(int *)((int *)(*param_5 + iVar18 + 4)),(uint)(~(uint)local_390),
                         (char)('\0'));
            FUN_0017d188((int)(param_1),(int)((int)&local_260),(int *)((int *)((int)local_320 + iVar10)),(uint)(~(uint)local_390),
                         (char)('\0'));
            FUN_001822e4((int)(param_1),(int *)((int *)((int)local_320 + iVar10)),(int)((int)&local_260),(int)(param_3),(undefined4 *)(&local_2fc)
                         ,(undefined4 *)(&local_308));
            uVar3 = (int)local_310 - (int)local_314 >> 3;
            if (uVar3 == 0) {
LAB_001858e6:
              local_390 = (int *)(piVar20);
              if ((uint)((int)local_2f8 - (int)local_2fc) >> 3 == 0) {
                iVar10 = (int)local_310 - (int)local_314;
              }
              else {
                uVar3 = 0;
                do {
                  uVar8 = FUN_0017d390((int)(param_1),(int)((int)&local_260),(int *)(local_2fc + uVar3 * 2),(int)(0));
                  if (uVar8 == 0x7f) {
                    local_390 = (int *)((int *)((int)local_390 + 1));
                    FUN_00183290((int)(param_1),(int)((int)&local_260),(undefined4 *******)(appppppuStack_228),(int)(param_3),
                                 (int *)((int *)((int)local_320 + iVar10)),(int *)(local_2fc + uVar3 * 2),(int *)(&local_2c0),
                                 (int)((int)local_390),(char)('\0'));
                    local_2c0 = 0;
                    local_1ec = *(int *)(local_2b4 + -4);
                    local_1f0 = (int *)(*(int **)(local_2b4 + -8));
                    p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)FUN_001804f8((int)(param_3),(int *)((int *)&local_1f0)));
                    if ((p_Var4 == p_Var11) || (*(int *)(p_Var4 + 0x18) == -1)) {
                      local_2c0 = 3;
                    }
                    if (local_328 == local_324) {
                      FUN_00183714((undefined4 *)(&local_32c),(undefined4 *)(&local_2c0));
                    }
                    else {
                      if (local_328 != (int *)0x0) {
                        local_328[2] = 0;
                        local_328[3] = 0;
                        local_328[4] = 0;
                        local_328[2] = (int)local_2b8;
                        local_328[3] = local_2b4;
                        *local_328 = local_2c0;
                        local_328[1] = local_2bc;
                        local_328[4] = local_2b0;
                        local_328[5] = local_2ac;
                        local_2b8 = (void *)((void *)0x0);
                        local_2b4 = 0;
                        local_2b0 = 0;
                      }
                      local_328 = (int *)(local_328 + 6);
                    }
                  }
                  uVar3 = uVar3 + 1;
                } while (uVar3 < (uint)((int)local_2f8 - (int)local_2fc >> 3));
                iVar10 = (int)local_310 - (int)local_314;
              }
              if (iVar10 >> 3 != 0) goto LAB_00185abc;
            }
            else {
              local_390 = (int *)(piVar20);
              if ((uint)((int)local_2f8 - (int)local_2fc) >> 3 != 0) {
                if (0x1fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                piVar5 = (int *)(operator_new((int)local_310 - (int)local_314));
                uVar3 = (int)local_2f8 - (int)local_2fc >> 3;
                if (local_314 == local_310) {
                  piVar7 = (int *)(piVar5);
                }
                else {
                  piVar7 = (int *)(piVar5);
                  piVar9 = (int *)(local_314);
                  do {
                    if (piVar7 != (int *)0x0) {
                      *piVar7 = *piVar9;
                      piVar7[1] = piVar9[1];
                    }
                    piVar9 = (int *)(piVar9 + 2);
                    piVar7 = (int *)(piVar7 + 2);
                  } while (piVar9 != local_310);
                  piVar7 = (int *)((int *)(((int)piVar9 - (int)(local_314 + 2) & 0xfffffff8U) + 8 +
                                  (int)piVar5));
                }
                if (uVar3 == 0) {
                  local_364 = (int *)((int *)0x0);
                  piVar9 = (int *)((int *)0x0);
                  if (local_2fc == local_2f8) goto LAB_00185bcc;
                }
                else {
                  if (0x1fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  local_364 = (int *)(operator_new((int)local_2f8 - (int)local_2fc));
                  piVar9 = (int *)(local_364);
                  if (local_2fc == local_2f8) {
LAB_00185bcc:
                    local_364 = (int *)(piVar9);
                    piVar9 = (int *)(local_364);
                    goto LAB_00185528;
                  }
                }
                piVar9 = (int *)(local_364);
                piVar6 = (int *)(local_2fc);
                do {
                  if (piVar9 != (int *)0x0) {
                    *piVar9 = *piVar6;
                    piVar9[1] = piVar6[1];
                  }
                  piVar6 = (int *)(piVar6 + 2);
                  piVar9 = (int *)(piVar9 + 2);
                } while (piVar6 != local_2f8);
                piVar9 = (int *)((int *)(((int)piVar6 - (int)(local_2fc + 2) & 0xfffffff8U) + 8 +
                                (int)local_364));
LAB_00185528:
                uVar3 = (int)piVar7 - (int)piVar5 >> 3;
                if (uVar3 == 0) {
                  piVar6 = (int *)((int *)0x0);
                }
                else {
                  if (0x1fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  piVar6 = (int *)(operator_new((int)piVar7 - (int)piVar5));
                }
                if (piVar5 == piVar7) {
                  local_390 = (int *)(piVar6);
                }
                else {
                  piVar13 = (int *)(piVar6);
                  piVar19 = (int *)(piVar5);
                  do {
                    if (piVar13 != (int *)0x0) {
                      iVar12 = piVar19[1];
                      *piVar13 = *piVar19;
                      piVar13[1] = iVar12;
                    }
                    piVar19 = (int *)(piVar19 + 2);
                    piVar13 = (int *)(piVar13 + 2);
                  } while (piVar19 != piVar7);
                  local_390 = (int *)((int *)((int)piVar6 +
                                     ((int)piVar19 - (int)(piVar5 + 2) & 0xfffffff8U) + 8));
                }
                uVar3 = (int)piVar9 - (int)local_364 >> 3;
                if (uVar3 == 0) {
                  piVar7 = (int *)((int *)0x0);
                }
                else {
                  if (0x1fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  piVar7 = (int *)(operator_new((int)piVar9 - (int)local_364));
                }
                if (local_364 == piVar9) {
                  local_374 = (int *)(piVar7);
                }
                else {
                  piVar13 = (int *)(piVar7);
                  piVar19 = (int *)(local_364);
                  do {
                    if (piVar13 != (int *)0x0) {
                      iVar12 = piVar19[1];
                      *piVar13 = *piVar19;
                      piVar13[1] = iVar12;
                    }
                    piVar19 = (int *)(piVar19 + 2);
                    piVar13 = (int *)(piVar13 + 2);
                  } while (piVar19 != piVar9);
                  local_374 = (int *)((int *)((int)piVar7 +
                                     ((int)piVar19 - (int)(local_364 + 2) & 0xfffffff8U) + 8));
                }
                if (piVar6 != local_390) {
                  FUN_00184e98((int *)(piVar6),(int *)(local_390),
                               (int)((0x1f - LZCOUNT((int)local_390 - (int)piVar6 >> 3)) * 2),
                               (undefined1 *)(FUN_0017cd10 + 1));
                  if ((int)local_390 - (int)piVar6 < 0x88) {
                    FUN_0017cf44((int *)(piVar6),(int *)(local_390));
                  }
                  else {
                    FUN_0017cf44((int *)(piVar6),(int *)(piVar6 + 0x20));
                    if (piVar6 + 0x20 != local_390) {
                      piVar9 = (int *)(piVar6 + 0x1e);
                      do {
                        piVar19 = (int *)((int *)piVar9[2]);
                        iVar12 = piVar9[3];
                        HintPreloadData(piVar9 + 0x11);
                        piVar13 = (int *)(piVar9);
                        local_1f0 = (int *)(piVar19);
                        local_1ec = iVar12;
                        while( true ) {
                          bVar2 = FUN_0017cd10((int *)((int *)&local_1f0),(int *)(piVar13));
                          if (!bVar2) break;
                          piVar13[2] = *piVar13;
                          piVar13[3] = piVar13[1];
                          piVar13 = (int *)(piVar13 + -2);
                        }
                        piVar15 = (int *)(piVar9 + 4);
                        piVar13[2] = (int)piVar19;
                        piVar13[3] = iVar12;
                        piVar9 = (int *)(piVar9 + 2);
                      } while (local_390 != piVar15);
                    }
                  }
                }
                if (piVar7 != local_374) {
                  FUN_00184e98((int *)(piVar7),(int *)(local_374),
                               (int)((0x1f - LZCOUNT((int)local_374 - (int)piVar7 >> 3)) * 2),
                               (undefined1 *)(FUN_0017cd10 + 1));
                  if ((int)local_374 - (int)piVar7 < 0x88) {
                    FUN_0017cf44((int *)(piVar7),(int *)(local_374));
                  }
                  else {
                    FUN_0017cf44((int *)(piVar7),(int *)(piVar7 + 0x20));
                    if (piVar7 + 0x20 != local_374) {
                      piVar9 = (int *)(piVar7 + 0x1e);
                      do {
                        piVar19 = (int *)((int *)piVar9[2]);
                        iVar12 = piVar9[3];
                        HintPreloadData(piVar9 + 0x11);
                        piVar13 = (int *)(piVar9);
                        local_1f0 = (int *)(piVar19);
                        local_1ec = iVar12;
                        while( true ) {
                          bVar2 = FUN_0017cd10((int *)((int *)&local_1f0),(int *)(piVar13));
                          if (!bVar2) break;
                          piVar13[2] = *piVar13;
                          piVar13[3] = piVar13[1];
                          piVar13 = (int *)(piVar13 + -2);
                        }
                        piVar15 = (int *)(piVar9 + 4);
                        piVar13[2] = (int)piVar19;
                        piVar13[3] = iVar12;
                        piVar9 = (int *)(piVar9 + 2);
                      } while (local_374 != piVar15);
                    }
                  }
                }
                local_2cc = (void *)((void *)0x0);
                local_2c8 = (int *)((int *)0x0);
                local_2c4 = (int *)((int *)0x0);
                piVar9 = (int *)(piVar6);
                piVar13 = (int *)(piVar7);
LAB_00185712:
                if (piVar9 != local_390) {
                  do {
                    if (piVar13 == local_374) break;
                    iVar16 = *piVar9;
                    iVar14 = *piVar13;
                    bVar2 = SBORROW4(iVar16,iVar14);
                    iVar12 = iVar16 - iVar14;
                    if (iVar16 < iVar14) {
LAB_001858c8:
                      piVar9 = (int *)(piVar9 + 2);
                      goto LAB_00185712;
                    }
                    bVar22 = false;
                    if (iVar16 == iVar14) {
                      iVar14 = piVar9[1];
                      iVar21 = piVar13[1];
                      bVar2 = SBORROW4(iVar14,iVar21);
                      iVar12 = iVar14 - iVar21;
                      bVar22 = iVar14 == iVar21;
                      if (iVar14 < iVar21) goto LAB_001858c8;
                    }
                    if (!bVar22 && iVar12 < 0 == bVar2) goto code_r0x00185730;
                    if (local_2c8 == local_2c4) {
                      FUN_0012e7c0((undefined4 *)(&local_2cc),(undefined4 *)(piVar9),(undefined4)(local_2c8),(undefined4)(iVar16));
                    }
                    else {
                      if (local_2c8 != (int *)0x0) {
                        iVar12 = piVar9[1];
                        *local_2c8 = iVar16;
                        local_2c8[1] = iVar12;
                      }
                      local_2c8 = (int *)(local_2c8 + 2);
                    }
                    piVar9 = (int *)(piVar9 + 2);
                    piVar13 = (int *)(piVar13 + 2);
                    if (piVar9 == local_390) break;
                  } while( true );
                }
                FUN_0006b020((int *)((int *)&local_2f0),(int *)((int *)&local_2cc));
                if (local_2cc != (void *)0x0) {
                  operator_delete(local_2cc);
                }
                if (piVar7 != (int *)0x0) {
                  operator_delete(piVar7);
                }
                if (piVar6 != (int *)0x0) {
                  operator_delete(piVar6);
                }
                if (local_364 != (int *)0x0) {
                  operator_delete(local_364);
                }
                if (piVar5 != (int *)0x0) {
                  operator_delete(piVar5);
                }
                if ((uint)(local_2ec - (int)local_2f0) >> 3 != 0) {
                  uVar3 = 0;
                  do {
                    piVar5 = (int *)((int *)((int)local_2f0 + uVar3 * 8));
                    iVar16 = *(int *)((int)local_2f0 + uVar3 * 8);
                    piVar20 = (int *)((int *)((int)piVar20 + 1));
                    iVar12 = *param_5 + iVar18;
                    iVar21 = piVar5[1] - *(int *)(iVar12 + 8);
                    iVar14 = iVar16 - local_314[local_370 * 2];
                    iVar16 = iVar16 - *(int *)(iVar12 + 4);
                    if (iVar16 * iVar16 + iVar21 * iVar21 <
                        iVar14 * iVar14 +
                        (piVar5[1] - local_314[local_370 * 2 + 1]) *
                        (piVar5[1] - local_314[local_370 * 2 + 1])) {
                      FUN_00183290((int)(param_1),(int)((int)&local_260),(undefined4 *******)(appppppuStack_228),(int)(param_3),
                                   (int *)((int *)(iVar12 + 4)),(int *)(piVar5),(int *)(&local_2c0),(int)((int)piVar20),(char)('\x01'));
                    }
                    else {
                      FUN_00183290((int)(param_1),(int)((int)&local_260),(undefined4 *******)(appppppuStack_228),(int)(param_3),
                                   (int *)((int *)((int)local_320 + iVar10)),(int *)(piVar5),(int *)(&local_2c0),(int)((int)piVar20),
                                   (char)('\x01'));
                    }
                    local_2c0 = 0;
                    local_1ec = *(int *)(local_2b4 + -4);
                    local_1f0 = (int *)(*(int **)(local_2b4 + -8));
                    p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)FUN_001804f8((int)(param_3),(int *)((int *)&local_1f0)));
                    if ((p_Var4 == p_Var11) || (*(int *)(p_Var4 + 0x18) == -1)) {
                      local_2c0 = 3;
                      if (local_328 != local_324) goto LAB_001857f8;
LAB_001858dc:
                      FUN_00183714((undefined4 *)(&local_32c),(undefined4 *)(&local_2c0));
                    }
                    else {
                      if (local_328 == local_324) goto LAB_001858dc;
LAB_001857f8:
                      if (local_328 != (int *)0x0) {
                        local_328[2] = 0;
                        local_328[3] = 0;
                        local_328[4] = 0;
                        local_328[2] = (int)local_2b8;
                        local_328[3] = local_2b4;
                        *local_328 = local_2c0;
                        local_328[4] = local_2b0;
                        local_328[1] = local_2bc;
                        local_328[5] = local_2ac;
                        local_2b8 = (void *)((void *)0x0);
                        local_2b4 = 0;
                        local_2b0 = 0;
                      }
                      local_328 = (int *)(local_328 + 6);
                    }
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < (uint)(local_2ec - (int)local_2f0 >> 3));
                }
                goto LAB_001858e6;
              }
LAB_00185abc:
              local_334 = local_314[local_370 * 2];
              local_330 = local_314[local_370 * 2 + 1];
              p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)FUN_001804f8((int)(param_3),(int *)(&local_334)));
              if ((p_Var4 != p_Var11) && (*(int *)(p_Var4 + 0x18) != -1)) {
                local_1f0 = (int *)((int *)local_314[local_370 * 2]);
                p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_3 + 8));
                local_1ec = local_314[local_370 * 2 + 1];
                p_Var4 = (_Rb_tree_node_base *)(p_Var11);
                if (p_Var17 == (_Rb_tree_node_base *)0x0) {
LAB_00185b16:
                  local_2d8 = (int **)(&local_1f0);
                  p_Var4 = (_Rb_tree_node_base *)(FUN_001842d0((int)(param_3),(_Rb_tree_node_base *)(p_Var4),(int *)((int *)&local_2d8)));
                }
                else {
                  do {
                    while ((iVar10 = *(int *)(p_Var17 + 0x14),
                           !(local_1ec == iVar10 || local_1ec < iVar10) ||
                           ((local_1ec == iVar10 && (*(int *)(p_Var17 + 0x10) < (int)local_1f0)))))
                    {
                      p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var17 + 0xc));
                      if (p_Var17 == (_Rb_tree_node_base *)0x0) goto LAB_00185b08;
                    }
                    p_Var1 = (_Rb_tree_node_base *)(p_Var17 + 8);
                    p_Var4 = (_Rb_tree_node_base *)(p_Var17);
                    p_Var17 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)p_Var1);
                  } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
LAB_00185b08:
                  if (((p_Var4 == p_Var11) || (local_1ec < *(int *)(p_Var4 + 0x14))) ||
                     ((local_1ec == *(int *)(p_Var4 + 0x14) &&
                      ((int)local_1f0 < *(int *)(p_Var4 + 0x10))))) goto LAB_00185b16;
                }
                *(undefined4 *)(p_Var4 + 0x18) = 2;
              }
            }
            if (local_110 != (int *)0x0) {
              operator_delete(local_110);
            }
            local_370 = local_370 + 1;
          } while (local_370 < (uint)(local_31c - (int)local_320 >> 3));
        }
        if ((uint)((int)local_310 - (int)local_314) >> 3 != 0) {
          uVar3 = 0;
          do {
            uVar8 = FUN_0017d390((int)(param_1),(int)((int)&local_260),(int *)(local_314 + uVar3 * 2),(int)(0));
            if (uVar8 == 0x7f) {
              local_390 = (int *)((int *)((int)local_390 + 1));
              local_108 = (int *)((int *)0x0);
              local_104 = 0;
              local_100 = 0;
              FUN_00183290((int)(param_1),(int)((int)&local_260),(undefined4 *******)(appppppuStack_228),(int)(param_3),
                           (int *)((int *)(*param_5 + iVar18 + 4)),(int *)(local_314 + uVar3 * 2),(int *)((int *)&local_110),
                           (int)((int)local_390),(char)('\0'));
              local_1ec = *(int *)(local_104 + -4);
              local_1f0 = (int *)(*(int **)(local_104 + -8));
              p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)FUN_001804f8((int)(param_3),(int *)((int *)&local_1f0)));
              if ((p_Var4 == p_Var11) || (*(int *)(p_Var4 + 0x18) == -1)) {
                local_2e4 = (void *)((void *)0x0);
                local_2e0 = 0;
                local_2dc = 0;
                local_2d8 = (int **)((int **)0x0);
                local_2d4 = 0;
                local_2d0 = 0;
                local_2a8 = (undefined4 *)((undefined4 *)0x0);
                local_2a4 = (int *)((int *)0x0);
                local_2a0 = (int *)((int *)0x0);
                local_2cc = (void *)((void *)0x0);
                local_2c8 = (int *)((int *)0x0);
                local_2c4 = (int *)((int *)0x0);
                FUN_000bdfb4((undefined4 *)(&local_1f0),(int *)((int *)&local_108));
                FUN_00181d38((int)(param_1),(int *)((int *)(local_1ec + -8)),(int)((int)&local_260),(int)(param_3),
                             (int *)((int *)&local_2e4),(int *)((int *)&local_2d8),(int)((int)local_390));
                if ((uint)(local_2e0 - (int)local_2e4) >> 3 != 0) {
                  uVar8 = 0;
                  do {
                    FUN_00181d38((int)(param_1),(int *)((int *)((int)local_2e4 + uVar8 * 8)),(int)((int)&local_260),(int)(param_3)
                                 ,(int *)((int *)&local_2cc),(int *)((int *)&local_2a8),(int)((int)local_390));
                    if ((uint)((int)local_2a4 - (int)local_2a8) >> 3 != 0) {
                      FUN_00181d14((undefined4 *)(&local_1f0),(undefined4 *)((undefined4 *)((int)local_2e4 + uVar8 * 8)),(undefined4)(local_2a8));
                      FUN_00181d14((undefined4 *)(&local_1f0),(undefined4 *)(local_2a8),(undefined4)(extraout_r2));
                      break;
                    }
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < (uint)(local_2e0 - (int)local_2e4 >> 3));
                }
                local_274 = (int *)(*(int **)(local_1ec + -4));
                local_278 = (int *)(*(int **)(local_1ec + -8));
                p_Var4 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)FUN_001804f8((int)(param_3),(int *)((int *)&local_278)));
                if ((p_Var4 == p_Var11) || (*(int *)(p_Var4 + 0x18) == -1)) {
                  local_290 = (int *)((int *)0x3);
                  local_28c = (int *)(local_390);
                  FUN_000bdfb4((undefined4 *)(local_288),(int *)((int *)&local_1f0));
                  local_10c = (int *)(local_28c);
                  local_27c = 0xbf800000;
                  local_110 = (int *)(local_290);
                  FUN_0017cd30((undefined4 *)(&local_108),(undefined4 *)(local_288));
                  local_fc = local_27c;
                  piVar20 = (int *)(local_288[0]);
joined_r0x00185da4:
                  if (piVar20 != (int *)0x0) {
                    operator_delete(piVar20);
                  }
                }
                else {
                  local_278 = (int *)((int *)0x0);
                  local_274 = (int *)(local_390);
                  FUN_000bdfb4((undefined4 *)(&local_270),(int *)((int *)&local_1f0));
                  piVar20 = (int *)(local_108);
                  local_110 = (int *)(local_278);
                  local_10c = (int *)(local_274);
                  local_108 = (int *)(local_270);
                  local_264 = 0xbf800000;
                  local_270 = (int *)((int *)0x0);
                  local_104 = local_26c;
                  local_26c = 0;
                  local_100 = local_268;
                  local_268 = 0;
                  if (piVar20 != (int *)0x0) {
                    operator_delete(piVar20);
                    local_fc = local_264;
                    piVar20 = (int *)(local_270);
                    goto joined_r0x00185da4;
                  }
                  local_fc = 0xbf800000;
                }
                if (local_1f0 != (int *)0x0) {
                  operator_delete(local_1f0);
                }
                if (local_2a8 != (undefined4 *)0x0) {
                  operator_delete(local_2a8);
                }
                if (local_2cc != (void *)0x0) {
                  operator_delete(local_2cc);
                }
                if (local_2d8 != (int **)0x0) {
                  operator_delete(local_2d8);
                }
                if (local_2e4 != (void *)0x0) {
                  operator_delete(local_2e4);
                }
              }
              else {
                local_110 = (int *)((int *)0x0);
              }
              FUN_00183840((undefined4 *)(&local_32c),(undefined4 *)(&local_110));
              if (local_108 != (int *)0x0) {
                operator_delete(local_108);
              }
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < (uint)((int)local_310 - (int)local_314 >> 3));
        }
      }
      iVar10 = *param_5;
      local_350 = local_350 + 1;
    } while (local_350 < (uint)((param_5[1] - iVar10 >> 2) * -0x55555555));
  }
  iVar10 = *(int *)(param_1 + 0x70);
  if (0 < iVar10) {
    iVar18 = *(int *)(param_1 + 0x74);
    iVar12 = 0;
    do {
      if (0 < iVar18) {
        piVar20 = (int *)((int *)0x0);
        do {
          while( true ) {
            local_390 = (int *)((int *)((int)local_390 + 1));
            local_1f0 = (int *)(piVar20);
            local_1ec = iVar12;
            uVar3 = FUN_0017d390((int)(param_1),(int)((int)&local_260),(int *)((int *)&local_1f0),(int)(0));
            if (uVar3 == 0x7f) break;
LAB_00185dc2:
            iVar18 = *(int *)(param_1 + 0x74);
            piVar20 = (int *)((int *)((int)piVar20 + 1));
            if (iVar18 <= (int)piVar20) goto LAB_00185e60;
          }
          local_110 = (int *)((int *)0xffffffff);
          local_10c = (int *)((int *)0xffffffff);
          FUN_00182d50((int)(param_1),(int)((int)&local_260),(undefined4 *******)(appppppuStack_228),(int)(param_3),(int *)((int *)&local_1f0),
                       (int *)((int *)&local_110),(int *)(&local_2c0),(int)((int)local_390),(char)('\0'),(char)('\0'));
          if (local_2c0 == 1) goto LAB_00185dc2;
          if (local_328 == local_324) {
            FUN_00183714((undefined4 *)(&local_32c),(undefined4 *)(&local_2c0));
            goto LAB_00185dc2;
          }
          if (local_328 != (int *)0x0) {
            local_328[2] = 0;
            local_328[3] = 0;
            local_328[4] = 0;
            local_328[2] = (int)local_2b8;
            *local_328 = local_2c0;
            local_328[3] = local_2b4;
            local_328[1] = local_2bc;
            local_328[5] = local_2ac;
            local_328[4] = local_2b0;
            local_2b8 = (void *)((void *)0x0);
            local_2b4 = 0;
            local_2b0 = 0;
          }
          local_328 = (int *)(local_328 + 6);
          piVar20 = (int *)((int *)((int)piVar20 + 1));
          iVar18 = *(int *)(param_1 + 0x74);
        } while ((int)piVar20 < iVar18);
LAB_00185e60:
        iVar10 = *(int *)(param_1 + 0x70);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar10);
  }
  FUN_0017ef8c((int *)(param_4),(int *)(&local_32c));
  if (local_2f0 != (void *)0x0) {
    operator_delete(local_2f0);
  }
  if (local_2fc != (int *)0x0) {
    operator_delete(local_2fc);
  }
  if (local_308 != (void *)0x0) {
    operator_delete(local_308);
  }
  if (local_2b8 != (void *)0x0) {
    operator_delete(local_2b8);
  }
  if (local_314 != (int *)0x0) {
    operator_delete(local_314);
  }
  if (local_320 != (void *)0x0) {
    operator_delete(local_320);
  }
  FUN_0017ef60((int *)(&local_32c));
  FUN_00050150((int)((int)appppppuStack_228));
  FUN_00050150((int)((int)&local_260));
  return;
code_r0x00185730:
  piVar13 = (int *)(piVar13 + 2);
  goto LAB_00185712;
}

