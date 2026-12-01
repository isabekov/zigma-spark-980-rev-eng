
/* WARNING: Removing unreachable block (ram,0x001b44d2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff00 : 0x001b413c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001b3eb8(int *param_1,int *param_2,int *param_3,int param_4)

{
  void **ppvVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  void **ppvVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  bool bVar13;
  uint *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  int *local_1d0;
  int local_1b0;
  int local_1a0;
  uint local_190;
  uint local_184;
  int local_180;
  uint local_17c;
  undefined1 auStack_178 [20];
  undefined1 *local_164;
  int local_160;
  uint local_15c;
  int aiStack_158 [5];
  int *local_144;
  uint *local_140;
  uint local_13c;
  undefined1 auStack_138 [20];
  undefined1 *local_124;
  uint local_120;
  uint local_11c;
  uint local_118 [5];
  uint *local_104;
  uint local_100;
  uint local_fc;
  undefined1 local_f8 [20];
  undefined1 *local_e4;
  double local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [20];
  undefined1 *local_bc;
  void *local_b8 [4];
  int *local_a8;
  void *local_a4;
  void *local_a0 [2];
  undefined1 local_98 [8];
  uint *local_90;
  uint uStack_8c;
  uint local_88;
  int *local_70;
  uint local_6c;
  int *local_68;
  int local_64;
  uint *local_60;
  uint local_5c;
  int aiStack_58 [5];
  int *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  
  puVar14 = (uint *)((uint *)param_1[5]);
  local_164 = (undefined1 *)(auStack_178);
  local_180 = 0;
  local_17c = 5;
  if (puVar14 == (uint *)0x0) {
    local_68 = (int *)((int *)0x0);
    local_64 = 0;
    local_44 = (int *)(aiStack_58);
    local_5c = 5;
    local_60 = (uint *)(puVar14);
    FUN_001a8604((undefined4 *)(param_1));
    FUN_001a46d0((int)((int)param_1),(undefined4 *)(&local_90));
    puVar11 = (undefined4 *)((undefined4 *)(*param_1 + (int)local_90 * 8));
    *puVar11 = local_68;
    puVar11[1] = local_64;
    piVar2 = (int *)(local_44);
    uVar6 = local_5c;
    goto joined_r0x001b3fe8;
  }
  iVar10 = param_4 - (int)param_3 >> 2;
  local_144 = (int *)(aiStack_158);
  local_124 = (undefined1 *)(auStack_138);
  local_160 = 0;
  local_15c = 5;
  local_120 = 0;
  local_100 = 0;
  local_90 = (uint *)((uint *)0x0);
  local_140 = (uint *)((uint *)0x0);
  local_104 = (uint *)(local_118);
  local_e4 = (undefined1 *)(local_f8);
  local_11c = 5;
  local_fc = 5;
  local_13c = 5;
  do {
    if (iVar10 == 0) {
LAB_001b3f50:
      FUN_001a9160((int *)(&local_180),(undefined4 *)((undefined4 *)(*param_2 + (int)local_90 * 4)));
      local_68 = (int *)(*(int **)(param_1[2] + (int)local_90 * 4));
      FUN_001a9160((int *)((int *)&local_120),(undefined4 *)(&local_68));
      FUN_001a9160((int *)((int *)&local_100),(undefined4 *)(&local_90));
    }
    else {
      iVar17 = *(int *)(*param_2 + (int)local_90 * 4);
      piVar2 = (int *)(param_3);
      if (iVar17 != *param_3) {
        iVar5 = 0;
        do {
          piVar2 = (int *)(piVar2 + 1);
          iVar5 = iVar5 + 1;
          if (iVar10 == iVar5) goto LAB_001b3f50;
        } while (*piVar2 != iVar17);
      }
      FUN_001a9160((int *)(&local_160),(undefined4 *)(piVar2));
      local_68 = (int *)(*(int **)(param_1[2] + (int)local_90 * 4));
      FUN_001a9160((int *)((int *)&local_140),(undefined4 *)(&local_68));
    }
    local_90 = (uint *)((uint *)((int)local_90 + 1));
  } while (local_90 < puVar14);
  if (puVar14 == local_140) {
    FUN_001ad938((int *)(param_1),(double *)((double *)&local_90));
    FUN_001a8604((undefined4 *)(param_1));
    ppvVar9 = (void **)(local_b8);
    local_68 = (int *)((int *)0x0);
    local_64 = 0;
    local_b8[0] = (void *)((void *)0x0);
    FUN_001b3e30((int *)(param_1),(uint *)((uint *)ppvVar9),(uint *)((uint *)ppvVar9),(undefined4 *)(&local_68));
    uVar6 = param_1[5];
    iVar10 = 0;
    if (uVar6 != 0) {
      if (uVar6 < 9) {
        iVar10 = 0;
        uVar12 = 0;
      }
      else {
        iVar10 = 0;
        uVar18 = 0;
        uVar12 = (uVar6 - 9 & 0xfffffff8) + 8;
        ppvVar1 = (void **)((void **)local_98);
        piVar2 = (int *)((int *)param_1[4]);
        do {
          ppvVar9 = (void **)(ppvVar1);
          uVar18 = uVar18 + 8;
          HintPreloadData(ppvVar9 + 0xc);
          iVar10 = iVar10 + (int)ppvVar9[-1] * piVar2[7] +
                            (int)ppvVar9[-2] * piVar2[6] +
                            (int)ppvVar9[-3] * piVar2[5] +
                            (int)ppvVar9[-4] * piVar2[4] +
                            (int)ppvVar9[-5] * piVar2[3] +
                            (int)ppvVar9[-6] * piVar2[2] +
                            *piVar2 * (int)ppvVar9[-8] + (int)ppvVar9[-7] * piVar2[1];
          ppvVar1 = (void **)(ppvVar9 + 8);
          piVar2 = (int *)(piVar2 + 8);
        } while (uVar18 != uVar12);
      }
      ppvVar9 = (void **)(ppvVar9 + -1);
      piVar2 = (int *)((int *)param_1[4] + uVar12);
      do {
        uVar12 = uVar12 + 1;
        ppvVar9 = (void **)(ppvVar9 + 1);
        iVar10 = (int)*ppvVar9 * *piVar2 + iVar10;
        piVar2 = (int *)(piVar2 + 1);
      } while (uVar12 < uVar6);
      iVar10 = iVar10 * 8;
    }
    iVar5 = *param_1;
    iVar17 = *param_2;
    *(uint *)(iVar10 + iVar5) = (uint)local_90;
    ((uint *)(iVar10 + iVar5))[1] = uStack_8c;
    param_2[1] = iVar17;
  }
  else if (local_140 != (uint *)0x0) {
    local_b8[0] = (void *)((void *)0x0);
    local_68 = (int *)((int *)0x0);
    local_64 = 0;
    local_b8[2] = (void *)((void *)0x0);
    local_b8[3] = (void *)((void *)0x0);
    local_a8 = (int *)((int *)0x0);
    local_a4 = (void *)((void *)0x0);
    local_a0[0] = (void *)((void *)0x0);
    local_a0[1] = (void *)((void *)0x1);
    local_98[0] = 1;
    FUN_001b3e30((int *)((int *)local_b8),(uint *)(local_104),(uint *)(local_104 + local_120),(undefined4 *)(&local_68));
    uVar6 = local_120;
    local_184 = 0;
    local_90 = (uint *)(local_104);
    FUN_001ab300((uint *)(&uStack_8c),(uint)(local_120),(uint *)(&local_184));
    local_6c = uVar6;
    local_e0 = BITCAST(double, (BITCAST(ulonglong, local_e0) & 0xffffffff00000000));
    local_64 = 0;
    local_68 = (int *)(param_1);
    FUN_001ab300((uint *)((uint *)&local_60),(uint)((uint)puVar14),(uint *)((uint *)&local_e0));
    local_3c = (uint *)(&local_100);
    if (local_100 == 0) {
LAB_001b40aa:
      puVar7 = (uint *)((uint *)0x0);
      uVar6 = 0;
      local_1a0 = 1;
      iVar10 = local_64 << 2;
      do {
        if (uVar6 < local_100) {
          puVar11 = (undefined4 *)((undefined4 *)(local_e4 + uVar6 * 4));
          if (*(uint **)(local_e4 + uVar6 * 4) != puVar7) {
            uVar12 = uVar6;
            do {
              uVar12 = uVar12 + 1;
              if (uVar12 == local_100) goto LAB_001b40e2;
              puVar11 = (undefined4 *)(puVar11 + 1);
            } while ((uint *)*puVar11 != puVar7);
          }
          uVar6 = uVar6 + 1;
        }
        else {
LAB_001b40e2:
          local_1a0 = *(int *)(local_68[2] + iVar10) * local_1a0;
        }
        puVar7 = (uint *)((uint *)((int)puVar7 + 1));
        iVar10 = iVar10 + 4;
      } while (puVar7 < puVar14);
    }
    else {
      uVar6 = 0;
      piVar2 = (int *)((int *)(local_e4 + -4));
      piVar4 = (int *)(local_70 + -1);
      do {
        piVar2 = (int *)(piVar2 + 1);
        uVar6 = uVar6 + 1;
        piVar4 = (int *)(piVar4 + 1);
        local_44[*piVar2] = *piVar4;
      } while (uVar6 < local_100);
      if (puVar14 != (uint *)0x0) goto LAB_001b40aa;
      local_1a0 = 1;
    }
    if (local_a0[0] != (void *)0x0) {
      local_190 = 0;
      local_bc = (undefined1 *)(auStack_d0);
      do {
        local_e0 = -INFINITY;
        if (puVar14 != (uint *)0x0) {
          puVar7 = (uint *)((uint *)0x0);
          piVar2 = (int *)(local_44 + -1);
          do {
            puVar7 = (uint *)((uint *)((int)puVar7 + 1));
            piVar2 = (int *)(piVar2 + 1);
            *piVar2 = 0;
          } while (puVar7 < puVar14);
        }
        if (local_100 != 0) {
          uVar6 = 0;
          piVar4 = (int *)(local_70 + -1);
          piVar2 = (int *)((int *)(local_e4 + -4));
          do {
            piVar2 = (int *)(piVar2 + 1);
            uVar6 = uVar6 + 1;
            piVar4 = (int *)(piVar4 + 1);
            local_44[*piVar2] = *piVar4;
          } while (uVar6 < local_100);
        }
        if (local_1a0 != 0) {
          iVar10 = *param_1;
          local_1b0 = 0;
          do {
            uVar6 = param_1[5];
            iVar17 = 0;
            if (uVar6 != 0) {
              if (uVar6 < 9) {
                iVar17 = 0;
                uVar12 = 0;
                piVar2 = (int *)(local_44);
              }
              else {
                iVar17 = 0;
                uVar18 = 0;
                uVar12 = (uVar6 - 9 & 0xfffffff8) + 8;
                piVar3 = (int *)((int *)param_1[4]);
                piVar4 = (int *)(local_44);
                do {
                  piVar2 = (int *)(piVar4 + 8);
                  uVar18 = uVar18 + 8;
                  HintPreloadData(piVar4 + 0x14);
                  iVar17 = iVar17 + piVar3[7] * piVar4[7] +
                                    piVar3[6] * piVar4[6] +
                                    piVar3[5] * piVar4[5] +
                                    piVar3[4] * piVar4[4] +
                                    piVar3[3] * piVar4[3] +
                                    piVar3[2] * piVar4[2] +
                                    *piVar3 * *piVar4 + piVar3[1] * piVar4[1];
                  piVar3 = (int *)(piVar3 + 8);
                  piVar4 = (int *)(piVar2);
                } while (uVar18 != uVar12);
              }
              piVar2 = (int *)(piVar2 + -1);
              piVar4 = (int *)((int *)param_1[4] + uVar12);
              do {
                uVar12 = uVar12 + 1;
                piVar2 = (int *)(piVar2 + 1);
                iVar17 = *piVar2 * *piVar4 + iVar17;
                piVar4 = (int *)(piVar4 + 1);
              } while (uVar12 < uVar6);
              iVar17 = iVar17 * 8;
            }
            if (local_e0 < *(double *)(iVar17 + iVar10)) {
              local_e0 = *(double *)(iVar17 + iVar10);
            }
            if (puVar14 != (uint *)0x0) {
              puVar7 = (uint *)((uint *)0x0);
              uVar6 = 0;
              local_1d0 = (int *)(local_44);
              do {
                if (uVar6 < local_100) {
                  uVar12 = local_100 - 7;
                  bVar19 = uVar6 + 1 < uVar12;
                  bVar13 = 6 < local_100 && bVar19;
                  if (6 < local_100 && bVar19) {
                    bVar13 = false;
                    uVar8 = uVar6;
                    puVar15 = (undefined1 *)(local_e4 + (uVar6 + 0x17) * 4);
                    do {
                      uVar18 = uVar8 + 8;
                      uVar16 = uVar8 + 9;
                      if (*(uint **)(puVar15 + -0x5c) == puVar7) {
                        bVar13 = true;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x58)) {
                        bVar13 = true;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x54)) {
                        bVar13 = true;
                      }
                      HintPreloadData(puVar15);
                      if (puVar7 == *(uint **)(puVar15 + -0x50)) {
                        bVar13 = true;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x4c)) {
                        bVar13 = true;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x48)) {
                        bVar13 = true;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x44)) {
                        bVar13 = true;
                      }
                      uVar8 = (uint)(*(uint **)(puVar15 + -0x5c) == puVar7);
                      if (puVar7 == *(uint **)(puVar15 + -0x58)) {
                        uVar8 = uVar8 + 1;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x54)) {
                        uVar8 = uVar8 + 1;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x50)) {
                        uVar8 = uVar8 + 1;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x4c)) {
                        uVar8 = uVar8 + 1;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x48)) {
                        uVar8 = uVar8 + 1;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x44)) {
                        uVar8 = uVar8 + 1;
                      }
                      if (puVar7 == *(uint **)(puVar15 + -0x40)) {
                        bVar13 = true;
                      }
                      uVar6 = uVar6 + uVar8 + (puVar7 == *(uint **)(puVar15 + -0x40));
                      uVar8 = uVar18;
                      puVar15 = (undefined1 *)(puVar15 + 0x20);
                    } while (uVar16 < uVar12);
                  }
                  else {
                    uVar18 = uVar6;
                  }
                  puVar11 = (undefined4 *)((undefined4 *)(local_e4 + uVar18 * 4));
                  do {
                    uVar18 = uVar18 + 1;
                    if (puVar7 == (uint *)*puVar11) {
                      bVar13 = true;
                    }
                    uVar6 = uVar6 + (puVar7 == (uint *)*puVar11);
                    puVar11 = (undefined4 *)(puVar11 + 1);
                  } while (uVar18 < local_100);
                  if (!bVar13) goto LAB_001b4374;
                }
                else {
LAB_001b4374:
                  iVar17 = *(int *)(local_68[2] + (local_64 + (int)puVar7) * 4);
                  if (*local_1d0 != iVar17 + -1) {
                    *local_1d0 = *local_1d0 + 1;
                    break;
                  }
                  if ((uint *)((int)puVar14 + -1) == puVar7) {
                    *local_1d0 = iVar17;
                    break;
                  }
                  *local_1d0 = 0;
                }
                puVar7 = (uint *)((uint *)((int)puVar7 + 1));
                local_1d0 = (int *)(local_1d0 + 1);
              } while (puVar7 < puVar14);
            }
            local_1b0 = local_1b0 + 1;
          } while (local_1b0 != local_1a0);
        }
        iVar10 = 0;
        if (local_a4 != (void *)0x0) {
          if (local_a4 < 9) {
            iVar10 = 0;
            uVar6 = 0;
            piVar2 = (int *)(local_70);
          }
          else {
            iVar10 = 0;
            uVar12 = 0;
            uVar6 = ((int)local_a4 - 9U & 0xfffffff8) + 8;
            piVar3 = (int *)(local_a8);
            piVar4 = (int *)(local_70);
            do {
              piVar2 = (int *)(piVar4 + 8);
              uVar12 = uVar12 + 8;
              HintPreloadData(piVar4 + 0x14);
              iVar10 = iVar10 + piVar3[7] * piVar4[7] +
                                piVar3[6] * piVar4[6] +
                                piVar4[5] * piVar3[5] +
                                piVar3[4] * piVar4[4] +
                                piVar4[3] * piVar3[3] +
                                piVar4[2] * piVar3[2] + *piVar3 * *piVar4 + piVar3[1] * piVar4[1];
              piVar3 = (int *)(piVar3 + 8);
              piVar4 = (int *)(piVar2);
            } while (uVar6 != uVar12);
          }
          piVar2 = (int *)(piVar2 + -1);
          piVar4 = (int *)(local_a8 + uVar6);
          do {
            uVar6 = uVar6 + 1;
            piVar2 = (int *)(piVar2 + 1);
            iVar10 = *piVar2 * *piVar4 + iVar10;
            piVar4 = (int *)(piVar4 + 1);
          } while (uVar6 < local_a4);
          iVar10 = iVar10 * 8;
        }
        *(double *)((int)local_b8[0] + iVar10) = local_e0;
        if (local_6c != 0) {
          iVar10 = *local_70;
          piVar2 = (int *)(local_70);
          if ((*local_90 - 1 == iVar10) && (local_6c != 1)) {
            uVar6 = 0;
            puVar7 = (uint *)(local_90);
            do {
              uVar6 = uVar6 + 1;
              *piVar2 = 0;
              if (local_6c <= uVar6) goto LAB_001b44d8;
              puVar7 = (uint *)(puVar7 + 1);
              piVar2 = (int *)(piVar2 + 1);
              iVar10 = *piVar2;
            } while ((iVar10 == *puVar7 - 1) && (local_6c - 1 != uVar6));
          }
          *piVar2 = iVar10 + 1;
        }
LAB_001b44d8:
        local_d4 = 5;
        local_d8 = 0;
        local_190 = local_190 + 1;
      } while (local_190 < local_a0[0]);
    }
    local_40 = (uint *)(&uStack_8c);
    local_38 = (uint *)(puVar14);
    FUN_001a9068((int *)(param_1),(int *)((int *)local_b8));
    FUN_001ad180((undefined4 *)(param_2),(void *)(local_164),(int)((int)(local_164 + local_180 * 4)));
    if ((5 < local_5c) && (local_44 != (int *)0x0)) {
      operator_delete_f71457(local_44);
    }
    if ((5 < local_88) && (local_70 != (int *)0x0)) {
      operator_delete_f71457(local_70);
    }
    operator_delete(local_b8[0]);
    operator_delete(local_b8[2]);
  }
  if ((5 < local_fc) && (local_e4 != (undefined1 *)0x0)) {
    operator_delete_f71457(local_e4);
  }
  if ((5 < local_11c) && (local_104 != (uint *)0x0)) {
    operator_delete_f71457(local_104);
  }
  piVar2 = (int *)(local_144);
  uVar6 = local_15c;
  if ((5 < local_13c) && (local_124 != (undefined1 *)0x0)) {
    operator_delete_f71457(local_124);
    piVar2 = (int *)(local_144);
    uVar6 = local_15c;
  }
joined_r0x001b3fe8:
  if ((5 < uVar6) && (piVar2 != (int *)0x0)) {
    operator_delete_f71457(piVar2);
  }
  if ((5 < local_17c) && (local_164 != (undefined1 *)0x0)) {
    operator_delete_f71457(local_164);
  }
  return;
}

