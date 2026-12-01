
void FUN_0011ca90(int param_1,int *param_2,float *param_3,float *param_4,int *param_5)

{
  float *pfVar1;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  ostream *poVar6;
  int *extraout_r1;
  double *pdVar7;
  int iVar8;
  void *__src;
  int iVar9;
  undefined4 *puVar10;
  int **extraout_r3;
  int **extraout_r3_00;
  int **extraout_r3_01;
  int *piVar11;
  void *pvVar12;
  int *piVar13;
  int **extraout_r3_02;
  int **extraout_r3_03;
  float *pfVar14;
  int **ppiVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  int *piVar28;
  bool bVar29;
  int iVar30;
  int iVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  int **local_e4;
  int *local_e0;
  int local_d8;
  int *local_d0;
  int *local_cc;
  undefined4 auStack_c8 [2];
  undefined4 auStack_c0 [2];
  int local_b8;
  int local_b4;
  int **local_b0;
  int local_ac;
  undefined4 local_a8;
  int **local_a4;
  int local_a0;
  int local_9c;
  int **local_98;
  int *local_94;
  int local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  int **local_80;
  float *local_7c;
  float *local_78;
  float *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  undefined4 local_5c;
  void *local_58;
  float local_54;
  float local_50;
  undefined4 *local_4c;
  double *local_48;
  double *local_44;
  undefined8 local_40;
  double local_38;
  
  puVar19 = (undefined4 *)((undefined4 *)*param_5);
  puVar26 = (undefined4 *)((undefined4 *)param_5[1]);
  param_4[1] = *param_4;
  local_cc = (int *)(param_2);
  for (puVar10 = (undefined4 *)(puVar19); puVar10 != puVar26; puVar10 = (undefined4 *)(puVar10 + 3)) {
    if ((void *)*puVar10 != (void *)0x0) {
      operator_delete((void *)*puVar10);
      local_cc = (int *)(extraout_r1);
    }
  }
  pfVar14 = (float *)((float *)*param_2);
  local_d0 = (int *)((int *)0x0);
  pfVar21 = (float *)((float *)param_2[1]);
  local_94 = (int *)((int *)0x0);
  local_90 = 0;
  param_5[1] = (int)puVar19;
  if (pfVar14 == pfVar21) {
    local_cc = (int *)((int *)0x0);
  }
  local_8c = 0;
  if (pfVar14 != pfVar21) {
    do {
      local_40 = (double)*pfVar14;
      local_38 = (double)pfVar14[1];
      FUN_0010c3a0((int *)((int *)&local_94),(undefined4 *)((undefined4 *)&local_40));
      pfVar14 = (float *)(pfVar14 + 2);
    } while (pfVar14 != pfVar21);
    local_d0 = (int *)((int *)(local_90 - (int)local_94 >> 4));
    local_cc = (int *)(local_94);
  }
  local_b0 = (int **)(&local_d0);
  iVar30 = *(int *)(param_1 + 0x48);
  local_b8 = 1;
  local_b4 = 0;
  if (*(int *)(param_1 + 0x44) != iVar30) {
    bVar29 = false;
    local_e4 = (int **)((int **)(*(int *)(param_1 + 0x44) + 0x38));
    do {
      iVar31 = *(int *)((int)local_e4 + -0x38);
      HintPreloadData((int)local_e4 + 0x1d0);
      local_4c = (undefined4 *)((undefined4 *)0x0);
      local_48 = (double *)((double *)0x0);
      local_44 = (double *)((double *)0x0);
      if (0 < iVar31) {
        iVar22 = 0;
        ppiVar15 = (int **)(local_e4);
        do {
          HintPreloadData(ppiVar15);
          local_40 = (double)*(float *)((int)ppiVar15 + -0x34);
          local_38 = (double)*(float *)((int)ppiVar15 + -0x30);
          if (local_48 == local_44) {
            FUN_0010c31c((int *)((int *)&local_4c),(undefined4 *)((undefined4 *)&local_40));
            iVar31 = *(int *)((int)local_e4 + -0x38);
            if (iVar31 <= iVar22 + 1) break;
          }
          else {
            if (local_48 != (double *)0x0) {
              *local_48 = local_40;
              local_48[1] = local_38;
            }
            local_48 = (double *)(local_48 + 2);
            if (iVar31 <= iVar22 + 1) break;
          }
          iVar22 = iVar22 + 1;
          ppiVar15 = (int **)((int **)((int)ppiVar15 + 8));
        } while( true );
      }
      local_40 = BITCAST(double, CONCAT44(local_4c,iVar31));
      local_a8 = 0;
      local_ac = 1;
      local_a4 = (int **)((int **)&local_40);
      FUN_001a1e48((uint)(0),(int *)(&local_b8),(int *)(&local_ac),(int *)(&local_a0));
      if (bVar29) {
        FUN_001a1dfc((int *)(&local_b8));
      }
      local_b0 = (int **)(local_98);
      local_98 = (int **)((int **)0x0);
      local_b8 = local_a0;
      local_b4 = local_9c;
      local_9c = 0;
      local_a0 = 0;
      if (local_4c != (undefined4 *)0x0) {
        operator_delete(local_4c);
      }
      bVar29 = true;
      if (iVar30 == (int)local_e4 + 0xcc) goto LAB_0011cc20;
      local_e4 = (int **)((int **)((int)local_e4 + 0x104));
    } while( true );
  }
  bVar29 = false;
LAB_0011cc34:
  local_88 = 0;
  iVar31 = 0;
  iVar30 = local_b8;
  do {
    if ((local_b4 == 0) || (local_e4 = (int **)(*(int ***)(local_b4 + iVar31 * 4)), local_e4 == (int **)0x0))
    {
      local_4c = (undefined4 *)((undefined4 *)0x0);
      local_48 = (double *)((double *)0x0);
      local_44 = (double *)((double *)0x0);
      local_40 = 0.0;
      local_38 = BITCAST(double, (BITCAST(ulonglong, local_38) & 0xffffffff00000000));
      if (0 < (int)local_b0[iVar31 * 2]) {
        iVar30 = 0;
        ppiVar15 = (int **)(local_b0);
        do {
          local_58 = (void *)(BITCAST(void *, (float)*(double *)(ppiVar15[iVar31 * 2 + 1] + iVar30 * 4)));
          local_54 = (float)*(double *)((int)(ppiVar15[iVar31 * 2 + 1] + iVar30 * 4) + 8);
          if (local_48 == local_44) {
            FUN_0007a854((int *)((int *)&local_4c),(undefined4 *)(&local_58));
            ppiVar15 = (int **)(local_b0);
            if ((int)local_b0[iVar31 * 2] <= iVar30 + 1) break;
          }
          else {
            if (local_48 != (double *)0x0) {
              *(void **)local_48 = (void *)(local_58);
              *(float *)((int)local_48 + 4) = local_54;
            }
            local_48 = (double *)(local_48 + 1);
            if ((int)ppiVar15[iVar31 * 2] <= iVar30 + 1) break;
          }
          iVar30 = iVar30 + 1;
        } while( true );
      }
      FUN_00102b7c((undefined4 *)(&local_4c));
      FUN_000ca590(*(float *)(param_1 + 4),(int *)((int *)&local_4c),(int *)((int *)&local_40),(float *)((float *)0x0),(int)(0),(char)('\0'));
      piVar28 = (int *)((int *)local_40);
      uVar3 = FUN_00100bb8((int)((int)(int *)local_40),(int)(local_40._4_4_ - (int)(int *)local_40 >> 3),(float *)(param_3));
      if (uVar3 != 0) {
        local_88 = 1;
        local_84 = 0;
        local_e4 = (int **)(local_b0 + iVar31 * 2);
        local_80 = (int **)(local_e4);
        if (piVar28 != (int *)0x0) {
          operator_delete(piVar28);
          local_e4 = (int **)(extraout_r3_02);
        }
        if (local_4c != (undefined4 *)0x0) {
          operator_delete(local_4c);
          local_e4 = (int **)(extraout_r3_03);
        }
        break;
      }
      local_e4 = (int **)(extraout_r3);
      if (piVar28 != (int *)0x0) {
        operator_delete(piVar28);
        local_e4 = (int **)(extraout_r3_00);
      }
      if (local_4c != (undefined4 *)0x0) {
        operator_delete(local_4c);
        local_e4 = (int **)(extraout_r3_01);
      }
      iVar30 = local_b8;
    }
    iVar31 = iVar31 + 1;
  } while (iVar31 < iVar30);
  if (local_88 != 0) {
    if (local_b8 < 1) {
      bVar2 = false;
      local_7c = (float *)((float *)0x0);
      if (local_88 < 1) {
        local_e4 = (int **)(&local_70);
      }
      local_78 = (float *)((float *)0x0);
      local_74 = (float *)((float *)0x0);
      local_70 = (int *)((int *)0x0);
      local_6c = (int *)((int *)0x0);
      local_68 = (int *)((int *)0x0);
      if (0 < local_88) goto LAB_0011cdb8;
    }
    else {
      iVar31 = 0;
      bVar2 = false;
      iVar30 = local_b8;
      do {
        while ((local_b4 == 0 || (*(int *)(local_b4 + iVar31 * 4) == 0))) {
          iVar31 = iVar31 + 1;
          if (iVar30 <= iVar31) goto LAB_0011cd9e;
        }
        local_ac = 1;
        local_a4 = (int **)(local_b0 + iVar31 * 2);
        local_a8 = 0;
        FUN_001a1e48((uint)(0),(int *)(&local_88),(int *)(&local_ac),(int *)(&local_a0));
        if (bVar2) {
          FUN_001a1dfc((int *)(&local_88));
        }
        local_80 = (int **)(local_98);
        local_84 = local_9c;
        iVar31 = iVar31 + 1;
        bVar2 = true;
        local_98 = (int **)((int **)0x0);
        local_9c = 0;
        local_88 = local_a0;
        local_a0 = 0;
        iVar30 = local_b8;
      } while (iVar31 < local_b8);
LAB_0011cd9e:
      local_7c = (float *)((float *)0x0);
      local_78 = (float *)((float *)0x0);
      local_74 = (float *)((float *)0x0);
      local_70 = (int *)((int *)0x0);
      local_6c = (int *)((int *)0x0);
      local_68 = (int *)((int *)0x0);
      if (0 < local_88) {
LAB_0011cdb8:
        local_68 = (int *)((int *)0x0);
        local_6c = (int *)((int *)0x0);
        local_70 = (int *)((int *)0x0);
        local_74 = (float *)((float *)0x0);
        local_78 = (float *)((float *)0x0);
        local_7c = (float *)((float *)0x0);
        iVar31 = 0;
        iVar22 = 0;
        iVar30 = local_88;
        do {
          if ((local_84 == 0) || (*(int *)(local_84 + iVar22 * 4) == 0)) {
            if ((local_7c == local_78) && (0 < *(int *)((int)local_80 + iVar31))) {
              iVar30 = 0;
              ppiVar15 = (int **)(local_80);
              do {
                pdVar7 = (double *)((double *)(*(int *)((int)ppiVar15 + iVar31 + 4) + iVar30 * 0x10));
                fVar32 = (float)*pdVar7;
                fVar34 = (float)pdVar7[1];
                local_40 = BITCAST(double, CONCAT44(fVar34,fVar32));
                if (local_74 == local_78) {
                  FUN_0007a854((int *)((int *)&local_7c),(undefined4 *)((undefined4 *)&local_40));
                  ppiVar15 = (int **)(local_80);
                }
                else {
                  if (local_78 != (float *)0x0) {
                    *local_78 = fVar32;
                    local_78[1] = fVar34;
                  }
                  local_78 = (float *)(local_78 + 2);
                }
                iVar30 = iVar30 + 1;
              } while (iVar30 < *(int *)((int)ppiVar15 + iVar31));
              goto LAB_0011ce6a;
            }
          }
          else {
            if (local_6c == local_68) {
              FUN_0010961c((undefined4 *)(&local_70));
            }
            else {
              if (local_6c != (int *)0x0) {
                *local_6c = 0;
                local_6c[1] = 0;
                local_6c[2] = 0;
              }
              local_6c = (int *)(local_6c + 3);
            }
            iVar30 = (int)local_80 + iVar31;
            if (0 < *(int *)((int)local_80 + iVar31)) {
              iVar16 = 0;
              ppiVar15 = (int **)(local_80);
              do {
                while( true ) {
                  pdVar7 = (double *)((double *)(*(int *)(iVar30 + 4) + iVar16 * 0x10));
                  pfVar14 = (float *)((float *)local_6c[-2]);
                  fVar32 = (float)*pdVar7;
                  fVar34 = (float)pdVar7[1];
                  local_40 = BITCAST(double, CONCAT44(fVar34,fVar32));
                  if (pfVar14 != (float *)local_6c[-1]) break;
                  FUN_0007a854((int *)(local_6c + -3),(undefined4 *)((undefined4 *)&local_40));
                  iVar16 = iVar16 + 1;
                  iVar30 = (int)local_80 + iVar31;
                  ppiVar15 = (int **)(local_80);
                  if (*(int *)((int)local_80 + iVar31) <= iVar16) goto LAB_0011ce6a;
                }
                if (pfVar14 != (float *)0x0) {
                  *pfVar14 = fVar32;
                  pfVar14[1] = fVar34;
                }
                iVar16 = iVar16 + 1;
                local_6c[-2] = (int)(pfVar14 + 2);
                iVar30 = (int)ppiVar15 + iVar31;
              } while (iVar16 < *(int *)((int)ppiVar15 + iVar31));
            }
LAB_0011ce6a:
            iVar30 = local_88;
          }
          iVar22 = iVar22 + 1;
          iVar31 = iVar31 + 8;
        } while (iVar22 < iVar30);
      }
      local_e4 = (int **)(&local_70);
      if (bVar2) {
        FUN_001a1dfc((int *)(&local_88));
      }
    }
    if (bVar29) {
      FUN_001a1dfc((int *)(&local_b8));
    }
    local_64 = (int *)((int *)0x0);
    local_60 = (int *)((int *)0x0);
    local_5c = 0;
    FUN_00109750((undefined4 *)(&local_64),(int *)((int *)&local_7c));
    FUN_0010ea2c((undefined4 *)(&local_64),(int *)(local_60),(int *)(local_70),(int *)(local_6c));
    if ((uint)(((int)local_60 - (int)local_64 >> 2) * -0x55555555) < 9) {
      piVar28 = (int *)(local_64);
      if (local_60 != local_64) {
        local_d8 = 0;
        piVar11 = (int *)(local_64);
        do {
          local_e0 = (int *)(piVar11 + 3);
          local_d8 = local_d8 + (piVar11[1] - *piVar11 >> 3);
          piVar11 = (int *)(local_e0);
        } while (local_60 != local_e0);
        if (0x20 < local_d8) {
          piVar11 = (int *)(local_64);
          do {
            iVar30 = ((int)local_e0 - (int)piVar11 >> 2) * -0x55555555;
            if (iVar30 < 1) {
              iVar22 = 0;
              iVar31 = 0;
            }
            else {
              iVar16 = 0;
              piVar28 = (int *)(piVar11 + 0xd);
              iVar31 = 0;
              iVar22 = 0;
              fVar32 = 3.4028235e+38;
              do {
                iVar23 = piVar28[-0xd];
                HintPreloadData(piVar28);
                iVar20 = piVar28[-0xc] - iVar23 >> 3;
                if (4 < iVar20) {
                  iVar9 = iVar23 + 0x3c;
                  iVar24 = 0;
                  do {
                    iVar8 = iVar20;
                    if (iVar24 != 0) {
                      iVar8 = iVar24;
                    }
                    iVar17 = iVar24 + 1;
                    pfVar21 = (float *)((float *)(iVar23 + (iVar8 + -1) * 8));
                    pfVar14 = (float *)((float *)(iVar9 + -0x38));
                    if (iVar17 < iVar20) {
                      iVar8 = iVar17 * 8;
                    }
                    else {
                      iVar8 = 0;
                    }
                    fVar33 = pfVar21[1];
                    pfVar1 = (float *)((float *)(iVar9 + -0x3c));
                    fVar34 = ((float *)(iVar8 + iVar23))[1];
                    HintPreloadData(iVar9);
                    iVar9 = iVar9 + 8;
                    fVar34 = ABS((fVar34 - fVar33) * *pfVar1 + (*pfVar14 - fVar34) * *pfVar21 +
                                 (fVar33 - *pfVar14) * *(float *)(iVar8 + iVar23)) * 0.5;
                    if (fVar34 < fVar32) {
                      iVar22 = iVar16;
                      fVar32 = fVar34;
                      iVar31 = iVar24;
                    }
                    iVar24 = iVar17;
                  } while (iVar17 != iVar20);
                }
                iVar16 = iVar16 + 1;
                piVar28 = (int *)(piVar28 + 3);
              } while (iVar16 != iVar30);
              iVar31 = iVar31 << 3;
              iVar22 = iVar22 * 0xc;
            }
            pvVar12 = (void *)(*(void **)((int)piVar11 + iVar22 + 4));
            pvVar4 = (void *)((void *)(*(int *)((int)piVar11 + iVar22) + iVar31));
            __src = (void *)((void *)((int)pvVar4 + 8));
            piVar28 = (int *)(piVar11);
            if ((__src != pvVar12) && ((uint)((int)pvVar12 - (int)__src) >> 3 != 0)) {
              memmove(pvVar4,__src,(int)pvVar12 - (int)__src);
              pvVar12 = (void *)(*(void **)((int)piVar11 + iVar22 + 4));
              local_e0 = (int *)(local_60);
              piVar28 = (int *)(local_64);
            }
            *(int *)((int)piVar11 + iVar22 + 4) = (int)pvVar12 + -8;
            local_d8 = local_d8 + -1;
            piVar11 = (int *)(piVar28);
          } while (local_d8 != 0x20);
          if (local_e0 == piVar28) goto LAB_0011d14e;
        }
        piVar11 = (int *)(piVar28 + 6);
        do {
          puVar10 = (undefined4 *)((undefined4 *)piVar11[-6]);
          puVar19 = (undefined4 *)((undefined4 *)piVar11[-5]);
          HintPreloadData(piVar11);
          HintPreloadData(piVar11 + 1);
          iVar30 = (int)puVar19 - (int)puVar10 >> 3;
          if (iVar30 < 1) {
LAB_0011d342:
            if ((puVar10 != puVar19) && (puVar10 < puVar19 + -2)) {
              puVar19 = (undefined4 *)(puVar19 + -4);
              do {
                uVar27 = *puVar10;
                uVar25 = puVar10[1];
                uVar5 = puVar19[2];
                puVar10[1] = puVar19[3];
                *puVar10 = uVar5;
                puVar19[2] = uVar27;
                puVar19[3] = uVar25;
                bVar29 = puVar10 + 2 < puVar19;
                puVar19 = (undefined4 *)(puVar19 + -2);
                puVar10 = (undefined4 *)(puVar10 + 2);
              } while (bVar29);
            }
          }
          else {
            fVar32 = 0.0;
            if (iVar30 < 5) {
              iVar22 = 0;
              iVar31 = 0;
            }
            else {
              iVar20 = 0x18;
              iVar16 = 1;
              iVar22 = 0;
              puVar26 = (undefined4 *)(puVar10 + 0x1b);
              do {
                iVar24 = iVar16 << 3;
                iVar23 = iVar20 + -8;
                if (iVar30 == iVar16) {
                  iVar24 = 0;
                }
                iVar16 = iVar16 + 4;
                if (iVar30 == iVar22 + 2) {
                  iVar23 = 0;
                }
                iVar9 = iVar20;
                if (iVar30 == iVar22 + 3) {
                  iVar9 = 0;
                }
                iVar22 = iVar22 + 4;
                iVar20 = iVar20 + 0x20;
                iVar31 = iVar22 * 8;
                iVar8 = iVar31;
                if (iVar30 == iVar22) {
                  iVar8 = 0;
                }
                HintPreloadData(puVar26);
                fVar32 = fVar32 + (*(float *)(iVar24 + (int)puVar10) - BITCAST(float, puVar26[-0x1b])) *
                                  (((float *)(iVar24 + (int)puVar10))[1] + BITCAST(float, puVar26[-0x1a])) +
                         (*(float *)(iVar23 + (int)puVar10) - BITCAST(float, puVar26[-0x19])) *
                         (BITCAST(float, puVar26[-0x18]) + ((float *)(iVar23 + (int)puVar10))[1]) +
                         (BITCAST(float, puVar26[-0x16]) + ((float *)(iVar9 + (int)puVar10))[1]) *
                         (*(float *)(iVar9 + (int)puVar10) - BITCAST(float, puVar26[-0x17])) +
                         (BITCAST(float, puVar26[-0x14]) + ((float *)(iVar8 + (int)puVar10))[1]) *
                         (*(float *)(iVar8 + (int)puVar10) - BITCAST(float, puVar26[-0x15]));
                puVar26 = (undefined4 *)(puVar26 + 8);
              } while (iVar16 < iVar30 + -3);
            }
            pfVar14 = (float *)((float *)(iVar31 + (int)puVar10));
            do {
              iVar22 = iVar22 + 1;
              iVar31 = (8 - (int)puVar10) + (int)pfVar14;
              if (iVar22 == iVar30) {
                iVar31 = 0;
              }
              fVar32 = fVar32 + (((float *)(iVar31 + (int)puVar10))[1] + pfVar14[1]) *
                                (*(float *)(iVar31 + (int)puVar10) - *pfVar14);
              pfVar14 = (float *)(pfVar14 + 2);
            } while (iVar22 < iVar30);
            if (fVar32 <= 0.0) goto LAB_0011d342;
          }
          piVar13 = (int *)(piVar11 + -3);
          piVar11 = (int *)(piVar11 + 3);
        } while (local_e0 != piVar13);
      }
LAB_0011d14e:
      FUN_0010822c((undefined4 *)(&local_58),(int *)(piVar28));
      piVar28 = (int *)(local_60);
      piVar11 = (int *)(local_64 + 3);
      local_4c = (undefined4 *)((undefined4 *)0x0);
      uVar18 = (int)local_60 - (int)piVar11;
      local_48 = (double *)((double *)0x0);
      local_44 = (double *)((double *)0x0);
      uVar3 = ((int)uVar18 >> 2) * -0x55555555;
      puVar10 = (undefined4 *)((undefined4 *)0x0);
      if (uVar3 != 0) {
        if (0x15555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar10 = (undefined4 *)(operator_new(uVar18));
      }
      local_44 = (double *)((double *)(uVar18 + (int)puVar10));
      local_4c = (undefined4 *)(puVar10);
      local_48 = (double *)((double *)FUN_0011c9d8((int *)(piVar11),(int *)(piVar28),(undefined4 *)(puVar10)));
      pvVar4 = (void *)(BITCAST(void *, *param_4));
      *param_4 = BITCAST(float, local_58);
      param_4[1] = local_54;
      param_4[2] = local_50;
      local_58 = (void *)((void *)0x0);
      local_54 = 0.0;
      local_50 = 0.0;
      pdVar7 = (double *)(local_48);
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
        pdVar7 = (double *)(local_48);
      }
      iVar22 = *param_5;
      *param_5 = (int)local_4c;
      local_4c = (undefined4 *)((undefined4 *)0x0);
      local_48 = (double *)((double *)0x0);
      iVar30 = param_5[2];
      param_5[2] = (int)local_44;
      iVar31 = param_5[1];
      param_5[1] = (int)pdVar7;
      local_38 = BITCAST(double, CONCAT44(local_38._4_4_,iVar30));
      local_44 = (double *)((double *)0x0);
      local_40 = BITCAST(double, CONCAT44(iVar31,iVar22));
      FUN_00107da0((undefined4 *)((undefined4 *)&local_40));
      FUN_00107da0((undefined4 *)(&local_4c));
      if (local_58 != (void *)0x0) {
        operator_delete(local_58);
      }
    }
    else {
      ceres_24f8a8((undefined4 *)((undefined4 *)&local_40),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x1f47));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
      std__operator(poVar6,"too many holes");
      ceres_24ff84((undefined4 *)((undefined4 *)&local_40));
    }
    FUN_00107da0((undefined4 *)(&local_64));
    FUN_00107da0((undefined4 *)(local_e4));
    if (local_7c != (float *)0x0) {
      operator_delete(local_7c);
    }
    goto LAB_0011d328;
  }
LAB_0011d2d2:
  ceres_24f8a8((undefined4 *)(auStack_c0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1f13));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c0)));
  std__operator(poVar6,"null cur contour");
  ceres_24ff84((undefined4 *)(auStack_c0));
  if (bVar29) {
    FUN_001a1dfc((int *)(&local_b8));
  }
LAB_0011d328:
  if (local_94 != (int *)0x0) {
    operator_delete(local_94);
  }
  return;
LAB_0011cc20:
  if (local_b8 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_c8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1efa));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c8)));
    std__operator(poVar6,"null contour");
    ceres_24ff84((undefined4 *)(auStack_c8));
    goto LAB_0011d328;
  }
  bVar29 = true;
  local_88 = 0;
  if (0 < local_b8) goto LAB_0011cc34;
  goto LAB_0011d2d2;
}

