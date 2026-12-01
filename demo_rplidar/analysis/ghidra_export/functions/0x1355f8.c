
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001355f8(int *param_1,int param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  ostream *poVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  void **ppvVar16;
  uint *puVar17;
  void **ppvVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  uint *puVar22;
  void **ppvVar23;
  undefined4 *puVar24;
  int iVar25;
  undefined4 *puVar26;
  int iVar27;
  undefined4 uVar28;
  bool bVar29;
  ulonglong uVar30;
  int local_1f0;
  undefined4 uStack_1ec;
  undefined4 *local_1d4;
  int local_1d0;
  int local_1b4;
  int local_1b0;
  undefined4 auStack_1ac [2];
  void *local_1a4 [3];
  undefined1 *local_198;
  int local_194;
  undefined1 auStack_190 [16];
  undefined1 *local_180;
  int local_17c;
  undefined1 auStack_178 [16];
  void *local_168;
  int *local_164;
  int *local_160;
  uint *local_15c;
  uint *local_158;
  uint *local_154;
  undefined8 local_150;
  undefined8 local_148;
  int *local_140;
  int local_13c;
  int local_138;
  undefined4 local_134;
  int local_130;
  int *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int *local_118;
  int *local_114;
  int local_110;
  undefined4 local_10c;
  int *local_108 [2];
  undefined1 auStack_100 [4];
  int local_fc;
  undefined4 local_f0;
  int *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  int local_d8;
  undefined1 *local_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [4];
  int local_c4;
  undefined4 local_b8;
  int *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a0;
  undefined1 *local_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [4];
  int local_8c;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68;
  undefined1 *local_64;
  undefined1 auStack_60 [60];
  
  local_168 = (void *)((void *)0x0);
  local_164 = (int *)((int *)0x0);
  local_160 = (int *)((int *)0x0);
  local_15c = (uint *)((uint *)0x0);
  local_158 = (uint *)((uint *)0x0);
  local_154 = (uint *)((uint *)0x0);
  uVar30 = FUN_0004be44();
  local_150 = __aeabi_uldivmod(uVar30,1000);
  ppvVar16 = (void **)((void **)*param_4);
  ppvVar23 = (void **)((void **)param_4[1]);
  local_148._0_4_ = 0;
  local_148._4_4_ = 0;
  bVar29 = ppvVar23 != ppvVar16;
  *param_4 = 0;
  param_4[1] = 0;
  ppvVar18 = (void **)(&local_168);
  if (bVar29) {
    ppvVar18 = (void **)(ppvVar16);
  }
  param_4[2] = 0;
  while (bVar29) {
    if (*ppvVar18 != (void *)0x0) {
      operator_delete(*ppvVar18);
    }
    ppvVar18 = (void **)(ppvVar18 + 3);
    bVar29 = ppvVar23 != ppvVar18;
  }
  if (ppvVar16 != (void **)0x0) {
    operator_delete(ppvVar16);
  }
  iVar8 = param_3[1];
  iVar11 = *param_3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar1 = iVar8 - iVar11 >> 2;
  if (uVar1 == 0) {
    param_1[2] = 0;
    puVar13 = (undefined4 *)((undefined4 *)0x0);
  }
  else {
    if (0x15555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar3 = (undefined4 *)(operator_new(uVar1 * 0xc));
    puVar13 = (undefined4 *)(puVar3 + uVar1 * 3);
    param_1[2] = (int)puVar13;
    *param_1 = (int)puVar3;
    param_1[1] = (int)puVar3;
    uVar19 = uVar1;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
      }
      uVar19 = uVar19 - 1;
      puVar3 = (undefined4 *)(puVar3 + 3);
    } while (uVar19 != 0);
  }
  param_1[1] = (int)puVar13;
  if (0 < (int)uVar1) {
    iVar20 = 0;
    do {
      local_17c = **(int **)(param_2 + 0x28);
      opencv_2a365c((undefined4 *)(local_108),(undefined4 *)(&local_180),(undefined4)(0));
      local_118 = (int *)(&local_138);
      local_140 = (int *)((int *)0x42ff0000);
      local_10c = 0;
      local_110 = 0;
      local_134 = 0;
      local_138 = 0;
      local_13c = 0;
      local_120 = 0;
      local_124 = 0;
      local_128 = 0;
      local_130 = 0;
      local_12c = (int *)((int *)0x0);
      local_11c = 0;
      local_114 = (int *)(&local_110);
      (**(code **)(*local_108[0] + 0xc))(local_108[0],local_108,&local_140,0xffffffff);
      if (local_7c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_7c);
          iVar12 = *local_7c;
          bVar29 = (bool)hasExclusiveAccess(local_7c);
        } while (!bVar29);
        *local_7c = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 1) {
          opencv_28289c((int)((int)auStack_90));
        }
      }
      iVar12 = 0;
      local_70 = 0;
      local_74 = 0;
      local_78 = 0;
      local_80 = 0;
      if (0 < local_8c) {
        puVar13 = (undefined4 *)((undefined4 *)(local_68 + -4));
        do {
          puVar13 = (undefined4 *)(puVar13 + 1);
          *puVar13 = 0;
          iVar12 = iVar12 + 1;
        } while (iVar12 < local_8c);
      }
      local_7c = (int *)((int *)0x0);
      if (local_64 != auStack_60) {
        opencv_27f94c((int)((int)local_64));
      }
      if (local_b4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_b4);
          iVar12 = *local_b4;
          bVar29 = (bool)hasExclusiveAccess(local_b4);
        } while (!bVar29);
        *local_b4 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 1) {
          opencv_28289c((int)((int)auStack_c8));
        }
      }
      iVar12 = 0;
      local_a8 = 0;
      local_ac = 0;
      local_b0 = 0;
      local_b8 = 0;
      if (0 < local_c4) {
        puVar13 = (undefined4 *)((undefined4 *)(local_a0 + -4));
        do {
          puVar13 = (undefined4 *)(puVar13 + 1);
          *puVar13 = 0;
          iVar12 = iVar12 + 1;
        } while (iVar12 < local_c4);
      }
      local_b4 = (int *)((int *)0x0);
      if (local_9c != auStack_98) {
        opencv_27f94c((int)((int)local_9c));
      }
      if (local_ec != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_ec);
          iVar12 = *local_ec;
          bVar29 = (bool)hasExclusiveAccess(local_ec);
        } while (!bVar29);
        *local_ec = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 1) {
          opencv_28289c((int)((int)auStack_100));
        }
      }
      iVar12 = 0;
      local_e0 = 0;
      local_e4 = 0;
      local_e8 = 0;
      local_f0 = 0;
      if (0 < local_fc) {
        puVar13 = (undefined4 *)((undefined4 *)(local_d8 + -4));
        do {
          puVar13 = (undefined4 *)(puVar13 + 1);
          *puVar13 = 0;
          iVar12 = iVar12 + 1;
        } while (iVar12 < local_fc);
      }
      local_ec = (int *)((int *)0x0);
      if (local_d4 != auStack_d0) {
        opencv_27f94c((int)((int)local_d4));
      }
      iVar12 = *(int *)(param_2 + 8);
      if (iVar12 < 1) {
LAB_00135c40:
        puVar13 = (undefined4 *)((undefined4 *)param_4[1]);
        if (puVar13 == (undefined4 *)param_4[2]) {
          puVar3 = (undefined4 *)((undefined4 *)*param_4);
          iVar12 = (int)puVar13 - (int)puVar3;
          iVar25 = iVar12 >> 2;
          uVar19 = iVar25 * -0x55555555;
          if (uVar19 == 0) {
            uVar19 = 0xc;
LAB_00135ce8:
            puVar7 = (undefined4 *)(operator_new(uVar19));
            local_1d0 = (int)puVar7 + uVar19;
            local_1d4 = (undefined4 *)(puVar7 + 3);
            puVar13 = (undefined4 *)((undefined4 *)param_4[1]);
            puVar3 = (undefined4 *)((undefined4 *)*param_4);
            iVar12 = (int)puVar13 - (int)puVar3;
            piVar6 = (int *)(param_4);
          }
          else {
            if ((CARRY4(uVar19,uVar19)) || (0x15555555 < (uint)(iVar25 * 0x55555556))) {
              uVar19 = 0xfffffffc;
              goto LAB_00135ce8;
            }
            if (iVar25 * 0x55555556 != 0) {
              uVar19 = iVar25 * 8;
              goto LAB_00135ce8;
            }
            piVar6 = (int *)((int *)&DAT_0000000c);
            local_1d4 = (undefined4 *)((undefined4 *)&DAT_0000000c);
            puVar7 = (undefined4 *)((undefined4 *)0x0);
            local_1d0 = 0;
          }
          iVar25 = (int)puVar7 + iVar12;
          if (iVar25 != 0) {
            piVar6 = (int *)((int *)0x0);
          }
          if (iVar25 != 0) {
            *(int **)((int)puVar7 + iVar12) = (int *)(piVar6);
            *(int **)(iVar25 + 4) = (int *)(piVar6);
            *(int **)(iVar25 + 8) = (int *)(piVar6);
          }
          if (puVar13 != puVar3) {
            puVar24 = (undefined4 *)(puVar3 + 3);
            uVar19 = ((uint)((int)puVar13 - (int)puVar24) >> 2) * 0x2aaaaaab & 0x3fffffff;
            puVar10 = (undefined4 *)(puVar24);
            puVar26 = (undefined4 *)(puVar7);
            puVar2 = (undefined4 *)(puVar7);
            do {
              if (puVar26 != (undefined4 *)0x0) {
                puVar2[1] = 0;
                puVar2[2] = 0;
                *puVar2 = 0;
                *puVar2 = puVar10[-3];
                puVar10[-3] = 0;
                uVar28 = puVar2[1];
                puVar2[1] = puVar10[-2];
                puVar10[-2] = uVar28;
                uVar28 = puVar2[2];
                puVar2[2] = puVar10[-1];
                puVar10[-1] = uVar28;
              }
              puVar26 = (undefined4 *)(puVar26 + 3);
              puVar10 = (undefined4 *)(puVar10 + 3);
              puVar2 = (undefined4 *)(puVar2 + 3);
            } while (puVar26 != puVar7 + (uVar19 + 1) * 3);
            local_1d4 = (undefined4 *)(puVar7 + uVar19 * 3 + 6);
            while( true ) {
              if ((void *)*puVar3 != (void *)0x0) {
                operator_delete((void *)*puVar3);
              }
              if (puVar24 == puVar13) break;
              puVar3 = (undefined4 *)(puVar24);
              puVar24 = (undefined4 *)(puVar24 + 3);
            }
            puVar3 = (undefined4 *)((undefined4 *)*param_4);
          }
          if (puVar3 != (undefined4 *)0x0) {
            operator_delete(puVar3);
          }
          *param_4 = (int)puVar7;
          param_4[1] = (int)local_1d4;
          param_4[2] = local_1d0;
        }
        else {
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = 0;
            puVar13[1] = 0;
            puVar13[2] = 0;
          }
          param_4[1] = (int)(puVar13 + 3);
        }
      }
      else {
        iVar25 = *(int *)(param_2 + 0xc);
        iVar27 = 0;
        bVar29 = false;
        do {
          if (0 < iVar25) {
            iVar12 = 0;
            do {
              while (*(int *)(*(int *)(param_2 + 0x10) + iVar12 * 4 +
                             **(int **)(param_2 + 0x2c) * iVar27) != *(int *)(*param_3 + iVar20)) {
                iVar12 = iVar12 + 1;
                if (iVar25 <= iVar12) goto LAB_001358cc;
              }
              bVar29 = true;
              *(undefined1 *)(*local_114 * iVar27 + local_130 + iVar12) = 0xff;
              iVar12 = iVar12 + 1;
              iVar25 = *(int *)(param_2 + 0xc);
            } while (iVar12 < iVar25);
LAB_001358cc:
            iVar12 = *(int *)(param_2 + 8);
          }
          iVar27 = iVar27 + 1;
        } while (iVar27 < iVar12);
        if (!bVar29) goto LAB_00135c40;
        FUN_00132f24((undefined4 *)(local_1a4),(undefined4)(&local_140));
        FUN_00134d78((int *)(param_4),(undefined4 *)(local_1a4));
        if (local_1a4[0] != (void *)0x0) {
          operator_delete(local_1a4[0]);
        }
      }
      if (local_12c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_12c);
          iVar12 = *local_12c;
          bVar29 = (bool)hasExclusiveAccess(local_12c);
        } while (!bVar29);
        *local_12c = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 1) {
          opencv_28289c((int)((int)&local_140));
        }
      }
      iVar12 = 0;
      local_120 = 0;
      local_124 = 0;
      local_128 = 0;
      local_130 = 0;
      if (0 < local_13c) {
        piVar6 = (int *)(local_118 + -1);
        do {
          piVar6 = (int *)(piVar6 + 1);
          *piVar6 = 0;
          iVar12 = iVar12 + 1;
        } while (iVar12 < local_13c);
      }
      local_12c = (int *)((int *)0x0);
      if (local_114 != &local_110) {
        opencv_27f94c((int)((int)local_114));
      }
      iVar20 = iVar20 + 4;
    } while (iVar8 - iVar11 != iVar20);
  }
  local_198 = (undefined1 *)(auStack_190);
  FUN_0013266c((uint *)((uint *)&local_198),(undefined1 *)("1"),(int)(0x3dd2ad));
  if (local_158 == local_154) {
    FUN_0002f0c8((undefined4 *)(&local_15c),(undefined4 *)(&local_198));
  }
  else {
    puVar4 = (uint *)((uint *)0x0);
    if (local_158 != (uint *)0x0) {
      *local_158 = (uint)(local_158 + 2);
      FUN_0013266c((uint *)(local_158),(undefined1 *)(local_198),(int)((int)(local_198 + local_194)));
      puVar4 = (uint *)(local_158);
    }
    local_158 = (uint *)(puVar4 + 6);
  }
  uVar30 = FUN_0004be44();
  uVar30 = __aeabi_uldivmod(uVar30,1000);
  local_1f0 = (int)local_150;
  uStack_1ec = local_150._4_4_;
  local_1b4 = ((int)uVar30 - (int)local_150) - (int)local_148;
  if (local_164 == local_160) {
    FUN_00033a18((int *)((int *)&local_168),(undefined4 *)(&local_1b4));
    local_1f0 = (int)local_150;
    uStack_1ec = local_150._4_4_;
  }
  else {
    if (local_164 != (int *)0x0) {
      *local_164 = local_1b4;
    }
    local_164 = (int *)(local_164 + 1);
  }
  local_148 = uVar30 - CONCAT44(uStack_1ec,local_1f0);
  if (local_198 != auStack_190) {
    operator_delete(local_198);
  }
  local_140 = (int *)((int *)0x0);
  if (0 < (int)uVar1) {
    do {
      piVar6 = (int *)(local_140);
      local_108[0] = (int *)((int *)0x0);
      do {
        if (local_108[0] != piVar6) {
          piVar14 = (int *)(*(int **)(*param_1 + (int)local_108[0] * 0xc));
          piVar9 = (int *)(*(int **)(*param_1 + (int)local_108[0] * 0xc + 4));
          iVar8 = (int)piVar9 - (int)piVar14;
          if (iVar8 >> 4 < 1) {
LAB_00135a94:
            iVar8 = iVar8 >> 2;
            if (iVar8 == 2) {
LAB_00135c26:
              if ((int *)*piVar14 != piVar6) {
                piVar14 = (int *)(piVar14 + 1);
LAB_00135c2e:
                if ((int *)*piVar14 != piVar6) goto LAB_00135aa6;
              }
              goto joined_r0x00135c00;
            }
            if (iVar8 == 3) {
              if ((int *)*piVar14 == piVar6) goto joined_r0x00135c00;
              piVar14 = (int *)(piVar14 + 1);
              goto LAB_00135c26;
            }
            if (iVar8 == 1) goto LAB_00135c2e;
          }
          else {
            if ((int *)*piVar14 != piVar6) {
              if ((int *)piVar14[1] == piVar6) {
                piVar14 = (int *)(piVar14 + 1);
              }
              else if ((int *)piVar14[2] == piVar6) {
                piVar14 = (int *)(piVar14 + 2);
              }
              else {
                if ((int *)piVar14[3] != piVar6) {
                  piVar21 = (int *)(piVar14 + (iVar8 >> 4) * 4);
                  piVar15 = (int *)(piVar14);
                  while (piVar14 = (int *)(piVar15 + 4), piVar21 != piVar14) {
                    if ((int *)piVar15[4] == piVar6) goto joined_r0x00135c00;
                    if ((int *)piVar15[5] == piVar6) {
                      piVar14 = (int *)(piVar15 + 5);
                      goto joined_r0x00135c00;
                    }
                    if ((int *)piVar15[6] == piVar6) {
                      piVar14 = (int *)(piVar15 + 6);
                      goto joined_r0x00135c00;
                    }
                    if ((int *)piVar15[7] == piVar6) {
                      piVar14 = (int *)(piVar15 + 7);
                      goto joined_r0x00135c00;
                    }
                    piVar15 = (int *)(piVar14);
                  }
                  iVar8 = (int)piVar9 - (int)piVar21;
                  piVar14 = (int *)(piVar21);
                  goto LAB_00135a94;
                }
                piVar14 = (int *)(piVar14 + 3);
              }
            }
joined_r0x00135c00:
            if (piVar9 != piVar14) goto LAB_00135ac4;
          }
LAB_00135aa6:
          bVar29 = FUN_00135348((int *)((int *)(*param_4 + (int)piVar6 * 0xc)),
                                (int *)((int *)(*param_4 + (int)local_108[0] * 0xc)));
          if (bVar29) {
            iVar8 = *param_1;
            piVar6 = (int *)((int *)(iVar8 + (int)local_140 * 0xc));
            puVar13 = (undefined4 *)((undefined4 *)piVar6[1]);
            if (puVar13 == (undefined4 *)piVar6[2]) {
              FUN_00033a18((int *)(piVar6),(undefined4 *)(local_108));
              iVar8 = *param_1;
            }
            else {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = local_108[0];
              }
              piVar6[1] = (int)(puVar13 + 1);
            }
            piVar6 = (int *)((int *)(iVar8 + (int)local_108[0] * 0xc));
            puVar13 = (undefined4 *)((undefined4 *)piVar6[1]);
            if (puVar13 != (undefined4 *)piVar6[2]) {
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = local_140;
              }
              piVar6[1] = (int)(puVar13 + 1);
              piVar6 = (int *)(local_140);
              goto LAB_00135ac4;
            }
            FUN_00033a18((int *)(piVar6),(undefined4 *)(&local_140));
          }
          piVar6 = (int *)(local_140);
        }
LAB_00135ac4:
        local_108[0] = (int *)((int *)((int)local_108[0] + 1));
      } while ((int)local_108[0] < (int)uVar1);
      local_140 = (int *)((int *)((int)piVar6 + 1));
    } while ((int)local_140 < (int)uVar1);
  }
  local_180 = (undefined1 *)(auStack_178);
  FUN_0013266c((uint *)((uint *)&local_180),(undefined1 *)("2"),(int)(0x3f0cf1));
  if (local_158 == local_154) {
    FUN_0002f0c8((undefined4 *)(&local_15c),(undefined4 *)(&local_180));
  }
  else {
    puVar4 = (uint *)((uint *)0x0);
    if (local_158 != (uint *)0x0) {
      *local_158 = (uint)(local_158 + 2);
      FUN_0013266c((uint *)(local_158),(undefined1 *)(local_180),(int)((int)(local_180 + local_17c)));
      puVar4 = (uint *)(local_158);
    }
    local_158 = (uint *)(puVar4 + 6);
  }
  uVar30 = FUN_0004be44();
  uVar30 = __aeabi_uldivmod(uVar30,1000);
  local_1b0 = ((int)uVar30 - (int)local_150) - (int)local_148;
  if (local_164 == local_160) {
    FUN_00033a18((int *)((int *)&local_168),(undefined4 *)(&local_1b0));
  }
  else {
    if (local_164 != (int *)0x0) {
      *local_164 = local_1b0;
    }
    local_164 = (int *)(local_164 + 1);
  }
  local_148 = uVar30 - CONCAT44(local_150._4_4_,(int)local_150);
  if (local_180 != auStack_178) {
    operator_delete(local_180);
  }
  ceres_24f8a8((undefined4 *)(auStack_1ac),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_full_segmentation_factory.cpp")
               ,(undefined4)(0x3b4));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1ac)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"getConnectList, t=",0x12);
  FUN_00029584((uint *)((uint *)&local_140),(int *)((int *)&local_168));
  std____ostream_insert_char_std__char_traits_char(poVar5,(char *)local_140,local_13c);
  if (local_140 != &local_138) {
    operator_delete(local_140);
  }
  ceres_24ff84((undefined4 *)(auStack_1ac));
  puVar4 = (uint *)(local_158);
  if (local_15c != local_158) {
    puVar22 = (uint *)(local_15c + 2);
    puVar17 = (uint *)(local_15c);
    do {
      if ((uint *)puVar22[-2] != puVar22) {
        operator_delete((uint *)puVar22[-2]);
      }
      puVar17 = (uint *)(puVar17 + 6);
      puVar22 = (uint *)(puVar22 + 6);
    } while (puVar4 != puVar17);
    puVar4 = (uint *)(local_15c);
  }
  if (puVar4 != (uint *)0x0) {
    operator_delete(puVar4);
  }
  if (local_168 != (void *)0x0) {
    operator_delete(local_168);
  }
  return (int *)(param_1);
}

