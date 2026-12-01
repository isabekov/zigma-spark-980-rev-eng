
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00182848(int param_1,undefined4 *param_2,undefined4 *******param_3,int param_4,
                 undefined4 *******param_5,undefined4 *param_6,undefined4 *param_7,
                 undefined4 *param_8)

{
  char cVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  bool bVar18;
  int local_248;
  uint local_234;
  uint local_230;
  int local_22c;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  int *local_208;
  int *local_204;
  undefined4 local_200;
  void *local_1fc;
  int local_1f8;
  int local_1f4;
  undefined4 ******appppppuStack_1f0 [4];
  int local_1e0;
  int *local_1c4;
  undefined4 ******appppppuStack_1b8 [4];
  int local_1a8;
  int *local_18c;
  undefined4 auStack_180 [14];
  undefined4 auStack_148 [14];
  undefined4 ******appppppuStack_110 [14];
  undefined4 auStack_d8 [2];
  uint local_d0;
  uint local_cc;
  int local_c8;
  int *local_ac;
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_68;
  int *local_64;
  int **local_60;
  undefined4 local_5c;
  int local_58;
  int *local_3c;
  
  FUN_000ad5cc((undefined4 *)(appppppuStack_1f0),(undefined4 *******)(param_5));
  FUN_000ad5cc((undefined4 *)(appppppuStack_1b8),(undefined4 *******)(param_3));
  uVar4 = *(uint *)(param_4 + 0xc);
  if (uVar4 != 0) {
    uVar17 = *(uint *)(param_4 + 8);
    uVar7 = 0;
    do {
      if (uVar17 != 0) {
        uVar4 = 0;
        do {
          cVar1 = *(char *)(**(int **)(param_4 + 0x2c) * uVar4 + *(int *)(param_4 + 0x10) + uVar7);
          if (cVar1 == '\0') {
            *(undefined1 *)(*local_1c4 * uVar4 + local_1e0 + uVar7) = 0;
            uVar17 = *(uint *)(param_4 + 8);
          }
          else if (cVar1 == -1) {
            *(undefined1 *)(local_1a8 + uVar7 + *local_18c * uVar4) = 0;
            uVar17 = *(uint *)(param_4 + 8);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar17);
        uVar4 = *(uint *)(param_4 + 0xc);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar4);
  }
  FUN_0017ed78((int)(param_1),(undefined4 *******)(appppppuStack_1f0),(undefined4 *)(appppppuStack_1f0),(int)(3));
  FUN_0017ed78((int)(param_1),(undefined4 *******)(appppppuStack_1b8),(undefined4 *)(appppppuStack_1b8),(int)(3));
  FUN_000ad5cc((undefined4 *)(auStack_180),(undefined4 *******)(appppppuStack_1f0));
  FUN_000ad5cc((undefined4 *)(auStack_148),(undefined4 *******)(appppppuStack_1b8));
  FUN_000ad5cc((undefined4 *)(appppppuStack_110),(undefined4 *******)(appppppuStack_1f0));
  FUN_000ad5cc((undefined4 *)(auStack_d8),(undefined4 *******)(appppppuStack_1b8));
  local_214 = 0;
  local_210 = 0;
  local_20c = 0;
  local_208 = (int *)((int *)0x0);
  local_204 = (int *)((int *)0x0);
  local_200 = 0;
  opencv_28297c((undefined4 *)(&local_a0),(undefined4)(auStack_148));
  opencv_2829f4((undefined4 *)(&local_68),(undefined4)(auStack_148));
  opencv_305fe0((undefined4 *)(&local_a0),(int *)((int *)&local_68),(uint)(0));
  opencv_2829f4((undefined4 *)(&local_a0),(undefined4)(auStack_148));
  local_64 = (int *)((int *)0x8004000c);
  local_5c = 0;
  local_58 = 0;
  local_1fc = (void *)((void *)0x0);
  local_1f8 = 0;
  local_68 = (int *)(&DAT_004651c8);
  local_60 = (int **)(&local_208);
  opencv_35b17c((undefined4 *)(&local_a0),(int *)((int *)&local_68),(undefined4)(1),(undefined4)(1),(undefined4 *)(&local_1fc));
  piVar2 = (int *)(local_204);
  piVar12 = (int *)(local_208);
  piVar8 = (int *)(local_208);
  if (local_204 == local_208) {
  }
  else {
    do {
      FUN_00182518(2.0,(undefined4 *)(&local_1fc),(int *)(piVar12));
      piVar8[1] = 0;
      piVar8[2] = 0;
      pvVar3 = (void *)((void *)*piVar8);
      *piVar8 = 0;
      *piVar8 = (int)local_1fc;
      local_1fc = (void *)((void *)0x0);
      piVar8[1] = local_1f8;
      local_1f8 = 0;
      piVar8[2] = local_1f4;
      local_1f4 = 0;
      if ((pvVar3 != (void *)0x0) && (operator_delete(pvVar3), local_1fc != (void *)0x0)) {
        operator_delete(local_1fc);
      }
      piVar12 = (int *)(piVar12 + 3);
      piVar8 = (int *)(piVar8 + 3);
    } while (piVar2 != piVar12);
    piVar8 = (int *)(local_204);
  }
  if (((int)piVar8 - (int)local_208 >> 2) * -0x55555555 != 0) {
    local_22c = 0;
    local_230 = 0;
    do {
      local_248 = 0;
      local_234 = 0;
      do {
        if (local_234 != local_230) {
          local_68 = (int *)((int *)0x0);
          local_64 = (int *)((int *)0x0);
          local_60 = (int **)((int **)0x0);
          puVar9 = (uint *)(*(uint **)((int)local_208 + local_22c + 4));
          if (puVar9 != *(uint **)((int)local_208 + local_22c)) {
            iVar15 = 0x7fffffff;
            puVar14 = (uint *)(*(uint **)((int)local_208 + local_22c));
            do {
              puVar13 = (uint *)(puVar14 + 2);
              puVar11 = (uint *)(*(uint **)((int)local_208 + local_248));
              puVar16 = (uint *)(*(uint **)((int)local_208 + local_248 + 4));
              if (puVar16 != puVar11) {
                while( true ) {
                  iVar10 = (*puVar14 - *puVar11) * (*puVar14 - *puVar11) +
                           (puVar14[1] - puVar11[1]) * (puVar14[1] - puVar11[1]);
                  bVar18 = SBORROW4(iVar10,400);
                  iVar5 = iVar10 + -400;
                  if (iVar10 < 0x191) {
                    bVar18 = SBORROW4(iVar10,iVar15);
                    iVar5 = iVar10 - iVar15;
                  }
                  if (iVar5 < 0 != bVar18) {
                    local_98 = param_2[2];
                    local_94 = param_2[3];
                    local_88 = param_2[6];
                    local_a0 = *param_2;
                    local_8c = (int *)((int *)param_2[5]);
                    local_9c = param_2[1];
                    local_90 = param_2[4];
                    local_84 = param_2[7];
                    local_7c = param_2[9];
                    local_80 = param_2[8];
                    local_6c = 0;
                    local_70 = 0;
                    iVar5 = local_9c;
                    if (local_8c != (int *)0x0) {
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(local_8c);
                        bVar18 = (bool)hasExclusiveAccess(local_8c);
                      } while (!bVar18);
                      *local_8c = *local_8c + 1;
                      DataMemoryBarrier(0x1b);
                      iVar5 = param_2[1];
                    }
                    local_78 = (undefined4 *)(&local_98);
                    local_74 = (undefined4 *)(&local_70);
                    if (iVar5 < 3) {
                      local_70 = *(undefined4 *)param_2[0xb];
                      local_6c = ((undefined4 *)param_2[0xb])[1];
                    }
                    else {
                      local_9c = 0;
                      opencv_288510((int)((int)&local_a0),(int)((int)param_2));
                    }
                    pvVar3 = (void *)(FUN_00182158((int)((int)&local_a0),(uint)(*puVar14),(uint)(puVar14[1]),(uint)(*puVar11),(uint)(puVar11[1]),
                                          (int *)((int *)&local_68)));
                    if (local_8c != (int *)0x0) {
                      DataMemoryBarrier(0x1b);
                      do {
                        ExclusiveAccess(local_8c);
                        iVar5 = *local_8c;
                        bVar18 = (bool)hasExclusiveAccess(local_8c);
                      } while (!bVar18);
                      *local_8c = iVar5 + -1;
                      DataMemoryBarrier(0x1b);
                      if (iVar5 == 1) {
                        opencv_28289c((int)((int)&local_a0));
                      }
                    }
                    local_80 = 0;
                    local_84 = 0;
                    local_88 = 0;
                    local_90 = 0;
                    if (0 < local_9c) {
                      iVar5 = 0;
                      puVar6 = (undefined4 *)(local_78 + -1);
                      do {
                        puVar6 = (undefined4 *)(puVar6 + 1);
                        *puVar6 = 0;
                        iVar5 = iVar5 + 1;
                      } while (iVar5 < local_9c);
                    }
                    local_8c = (int *)((int *)0x0);
                    if (local_74 != &local_70) {
                      opencv_27f94c((int)((int)local_74));
                    }
                    if (pvVar3 == (void *)0x0) {
                      iVar15 = iVar10;
                    }
                  }
                  if (puVar16 == puVar11 + 2) break;
                  puVar11 = (uint *)(puVar11 + 2);
                }
              }
              puVar14 = (uint *)(puVar13);
              piVar8 = (int *)(local_68);
            } while (puVar9 != puVar13);
            for (; local_64 != piVar8; piVar8 = (int *)(piVar8 + 2)) {
              *(undefined1 *)(piVar8[1] * *local_ac + local_c8 + *piVar8) = 0x7f;
            }
            if (local_68 != (int *)0x0) {
              operator_delete(local_68);
            }
          }
        }
        local_248 = local_248 + 0xc;
        local_234 = local_234 + 1;
        uVar4 = ((int)local_204 - (int)local_208 >> 2) * -0x55555555;
      } while (local_234 < uVar4);
      local_230 = local_230 + 1;
    } while ((local_230 < uVar4) && (local_22c = local_22c + 0xc, uVar4 != 0));
  }
  FUN_0012aa90((undefined4 *)(param_7),(undefined4 *)(appppppuStack_110));
  FUN_0012aa90((undefined4 *)(param_8),(undefined4 *)(auStack_d8));
  FUN_000ad5cc((undefined4 *)(&local_68),(undefined4 *******)(appppppuStack_110));
  uVar4 = 0;
  if (local_cc != 0) {
    do {
      if (local_d0 != 0) {
        uVar7 = 0;
        do {
          if (*(char *)(*local_ac * uVar7 + local_c8 + uVar4) == '\x7f') {
            *(undefined1 *)(*local_3c * uVar7 + local_58 + uVar4) = 0x7f;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_d0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_cc);
  }
  FUN_0012aa90((undefined4 *)(param_6),(undefined4 *)(&local_68));
  FUN_00050150((int)((int)&local_68));
  FUN_00051af0((undefined4 *)(&local_208));
  FUN_00051af0((undefined4 *)(&local_214));
  FUN_00050150((int)((int)auStack_d8));
  FUN_00050150((int)((int)appppppuStack_110));
  FUN_00050150((int)((int)auStack_148));
  FUN_00050150((int)((int)auStack_180));
  FUN_00050150((int)((int)appppppuStack_1b8));
  FUN_00050150((int)((int)appppppuStack_1f0));
  return;
}

