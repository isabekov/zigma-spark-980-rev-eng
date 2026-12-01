
void FUN_001b67f8(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  void *pvVar12;
  undefined1 *puVar13;
  void *pvVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint *puVar22;
  int iVar23;
  char *pcVar24;
  uint uVar25;
  uint local_7c;
  int local_70;
  int local_6c;
  int local_68;
  char *local_64;
  int local_60;
  uint local_58;
  uint local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  if (*(int *)(param_1 + 0x28) - (int)*(int **)(param_1 + 0x24) >> 2 == 0) {
    FUN_001a7bd8((int *)((int *)(param_1 + 0x24)),(uint)(**(uint **)(param_1 + 4)),(int *)(*(int **)(param_1 + 0x24)));
    puVar22 = (uint *)(*(uint **)(param_1 + 4));
    uVar7 = 0;
    if (*puVar22 != 0) {
      puVar6 = (uint *)((uint *)(*(int *)(param_1 + 0x24) + -4));
      uVar1 = 0;
      do {
        puVar6 = (uint *)(puVar6 + 1);
        *puVar6 = uVar1;
        uVar1 = uVar1 + 1;
        uVar7 = *puVar22;
      } while (uVar1 < uVar7);
    }
  }
  else {
    uVar7 = **(uint **)(param_1 + 4);
  }
  piVar18 = (int *)(*(int **)(param_1 + 0x50));
  local_50 = 0;
  local_48 = 0;
  iVar10 = (int)piVar18 - *(int *)(param_1 + 0x4c) >> 3;
  local_44 = 0;
  local_40 = 0;
  uVar1 = iVar10 * -0x55555555;
  local_3c = 0;
  if (uVar1 < uVar7) {
    FUN_001b1514((int *)((int *)(param_1 + 0x4c)),(int *)(piVar18),(uint)(uVar7 + iVar10 * 0x55555555),(int *)((int *)&local_50));
  }
  else if (uVar7 < uVar1) {
    piVar20 = (int *)((int *)(*(int *)(param_1 + 0x4c) + uVar7 * 0x18));
    for (piVar16 = (int *)(piVar20); piVar18 != piVar16; piVar16 = (int *)(piVar16 + 6)) {
      pvVar14 = (void *)((void *)piVar16[4]);
      pvVar12 = (void *)((void *)piVar16[3]);
      if ((void *)piVar16[3] != pvVar14) {
        do {
          pvVar11 = (void *)((void *)((int)pvVar12 + 0x54));
          operator_delete(*(void **)((int)pvVar12 + 0x2c));
          operator_delete(*(void **)((int)pvVar12 + 0x34));
          operator_delete(*(void **)((int)pvVar12 + 4));
          operator_delete(*(void **)((int)pvVar12 + 0xc));
          pvVar12 = (void *)(pvVar11);
        } while (pvVar14 != pvVar11);
        pvVar14 = (void *)((void *)piVar16[3]);
      }
      if (pvVar14 != (void *)0x0) {
        operator_delete(pvVar14);
      }
      if ((void *)*piVar16 != (void *)0x0) {
        operator_delete((void *)*piVar16);
      }
    }
    *(int **)(param_1 + 0x50) = (int *)(piVar20);
  }
  FUN_001a5ec0((undefined4 *)((undefined4 *)&local_50));
  puVar22 = (uint *)(*(uint **)(param_1 + 4));
  if (*puVar22 != 0) {
    local_70 = 0;
    local_7c = 0;
    do {
      piVar18 = (int *)((int *)(*(int *)(param_1 + 0x4c) + local_70));
      iVar15 = piVar18[4];
      iVar10 = iVar15 - piVar18[3] >> 2;
      iVar17 = *(int *)(puVar22[5] + local_7c * 0x10 + 4) - *(int *)(puVar22[5] + local_7c * 0x10);
      uVar7 = iVar17 >> 2;
      uVar1 = iVar10 * 0x3cf3cf3d;
      if (uVar1 < uVar7) {
        FUN_001b1afc((int *)(piVar18 + 3),(uint)(uVar7 + iVar10 * -0x3cf3cf3d));
        iVar10 = *piVar18;
        pvVar12 = (void *)((void *)piVar18[1]);
        uVar1 = (int)pvVar12 - iVar10 >> 2;
        if (uVar1 < uVar7) goto LAB_001b6e80;
LAB_001b693e:
        if (uVar7 < uVar1) {
          piVar18[1] = iVar10 + iVar17;
        }
      }
      else {
        if (uVar7 < uVar1) {
          iVar23 = uVar7 * 0x54 + piVar18[3];
          for (iVar10 = iVar23; iVar15 != iVar10; iVar10 = iVar10 + 0x54) {
            operator_delete(*(void **)(iVar10 + 0x2c));
            operator_delete(*(void **)(iVar10 + 0x34));
            operator_delete(*(void **)(iVar10 + 4));
            operator_delete(*(void **)(iVar10 + 0xc));
          }
          piVar18[4] = iVar23;
        }
        iVar10 = *piVar18;
        pvVar12 = (void *)((void *)piVar18[1]);
        uVar1 = (int)pvVar12 - iVar10 >> 2;
        if (uVar7 <= uVar1) goto LAB_001b693e;
LAB_001b6e80:
        uVar1 = uVar7 - uVar1;
        if ((uint)(piVar18[2] - (int)pvVar12 >> 2) < uVar1) {
          FUN_001a4f10((int *)(piVar18),(uint)(uVar1));
        }
        else {
          memset(pvVar12,0,uVar1 * 4);
          piVar18[1] = (int)((int)pvVar12 + uVar1 * 4);
        }
      }
      iVar10 = 0;
      uVar1 = 0;
      if (uVar7 != 0) {
        do {
          local_58 = puVar22[1];
          local_50 = 0;
          puVar13 = (undefined1 *)((undefined1 *)(piVar18[3] + iVar10));
          if (local_58 == 0) {
            uVar25 = *(uint *)(puVar13 + 0x1c);
            if (uVar25 != 0) {
              puVar3 = (undefined8 *)(*(undefined8 **)(puVar13 + 4));
              if (uVar25 < 5) {
                uVar9 = 0;
              }
              else {
                uVar9 = (uVar25 - 5 & 0xfffffffc) + 4;
                uVar2 = 0;
                puVar4 = (undefined8 *)(puVar3);
                do {
                  *puVar4 = 0;
                  uVar2 = uVar2 + 4;
                  HintPreloadData(puVar4 + 0x17);
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4 = (undefined8 *)(puVar4 + 4);
                } while (uVar9 != uVar2);
              }
              puVar3 = (undefined8 *)(puVar3 + uVar9);
              do {
                uVar9 = uVar9 + 1;
                *puVar3 = 0;
                puVar3 = (undefined8 *)(puVar3 + 1);
              } while (uVar9 < uVar25);
            }
            uVar25 = *(uint *)(puVar13 + 0x44);
            if (uVar25 != 0) {
              puVar3 = (undefined8 *)(*(undefined8 **)(puVar13 + 0x2c));
              if (uVar25 < 5) {
                uVar9 = 0;
              }
              else {
                uVar2 = 0;
                uVar9 = (uVar25 - 5 & 0xfffffffc) + 4;
                puVar4 = (undefined8 *)(puVar3);
                do {
                  uVar2 = uVar2 + 4;
                  HintPreloadData(puVar4 + 0x17);
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4 = (undefined8 *)(puVar4 + 4);
                } while (uVar9 != uVar2);
              }
              puVar3 = (undefined8 *)(puVar3 + uVar9);
              do {
                uVar9 = uVar9 + 1;
                *puVar3 = 0;
                puVar3 = (undefined8 *)(puVar3 + 1);
              } while (uVar9 < uVar25);
            }
          }
          else {
            FUN_001b3e30((int *)((int *)(puVar13 + 4)),(uint *)(&local_58),(uint *)(&local_54),(undefined4 *)((undefined4 *)&local_50));
            FUN_001b3e30((int *)((int *)(puVar13 + 0x2c)),(uint *)(&local_58),(uint *)(&local_54),(undefined4 *)((undefined4 *)&local_50));
          }
          uVar1 = uVar1 + 1;
          iVar10 = iVar10 + 0x54;
          *puVar13 = 0;
        } while (uVar7 != uVar1);
      }
      puVar22 = (uint *)(*(uint **)(param_1 + 4));
      local_7c = local_7c + 1;
      local_70 = local_70 + 0x18;
    } while (local_7c < *puVar22);
  }
  piVar18 = (int *)(*(int **)(param_1 + 0x44));
  iVar10 = (int)(puVar22[9] - puVar22[8]) >> 3;
  iVar15 = (int)piVar18 - *(int *)(param_1 + 0x40) >> 2;
  uVar1 = iVar10 * -0x55555555;
  uVar7 = iVar15 * -0x49249249;
  local_50 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  if (uVar7 < uVar1) {
    FUN_001b17ec((int *)((int *)(param_1 + 0x40)),(int *)(piVar18),(uint)(uVar1 + iVar15 * 0x49249249),(undefined4 *)((undefined4 *)&local_50)
                );
  }
  else if (uVar1 < uVar7) {
    piVar20 = (int *)((int *)(*(int *)(param_1 + 0x40) + iVar10 * -0x5555554c));
    for (piVar16 = (int *)(piVar20); piVar18 != piVar16; piVar16 = (int *)(piVar16 + 7)) {
      pvVar14 = (void *)((void *)piVar16[5]);
      pvVar12 = (void *)((void *)piVar16[4]);
      if ((void *)piVar16[4] != pvVar14) {
        do {
          pvVar11 = (void *)((void *)((int)pvVar12 + 0x54));
          operator_delete(*(void **)((int)pvVar12 + 0x2c));
          operator_delete(*(void **)((int)pvVar12 + 0x34));
          operator_delete(*(void **)((int)pvVar12 + 4));
          operator_delete(*(void **)((int)pvVar12 + 0xc));
          pvVar12 = (void *)(pvVar11);
        } while (pvVar14 != pvVar11);
        pvVar14 = (void *)((void *)piVar16[4]);
      }
      if (pvVar14 != (void *)0x0) {
        operator_delete(pvVar14);
      }
      if ((void *)piVar16[1] != (void *)0x0) {
        operator_delete((void *)piVar16[1]);
      }
    }
    *(int **)(param_1 + 0x44) = (int *)(piVar20);
  }
  FUN_001a5f08((int)((int)&local_50));
  iVar15 = *(int *)(param_1 + 4);
  iVar10 = *(int *)(iVar15 + 0x20);
  if ((*(int *)(iVar15 + 0x24) - iVar10 >> 3) * -0x55555555 != 0) {
    uVar7 = 0;
    local_6c = 0;
    local_60 = 0;
    local_68 = 84000000;
    local_64 = (char *)("nter.y - 1.6f) < 0.00001f");
    do {
      iVar23 = *(int *)(param_1 + 0x40) + local_60;
      *(int *)(*(int *)(param_1 + 0x40) + local_60) = iVar10 + local_6c;
      iVar17 = *(int *)(iVar23 + 0x14);
      iVar10 = iVar17 - *(int *)(iVar23 + 0x10) >> 2;
      local_70 = *(int *)(iVar15 + 0x20) + local_6c;
      local_7c = *(uint *)(local_70 + 0x14);
      uVar1 = iVar10 * 0x3cf3cf3d;
      if (uVar1 < local_7c) {
        FUN_001b1afc((int *)((int *)(iVar23 + 0x10)),(uint)(local_7c + iVar10 * -0x3cf3cf3d));
        local_70 = *(int *)(iVar15 + 0x20) + local_6c;
        local_7c = *(uint *)(local_70 + 0x14);
      }
      else if (local_7c < uVar1) {
        iVar10 = local_7c * 0x54 + *(int *)(iVar23 + 0x10);
        if (iVar17 != iVar10) {
          iVar21 = iVar10;
          do {
            iVar19 = iVar21 + 0x54;
            operator_delete(*(void **)(iVar21 + 0x2c));
            operator_delete(*(void **)(iVar21 + 0x34));
            operator_delete(*(void **)(iVar21 + 4));
            operator_delete(*(void **)(iVar21 + 0xc));
            iVar21 = iVar19;
          } while (iVar17 != iVar19);
          local_70 = *(int *)(iVar15 + 0x20) + local_6c;
          local_7c = *(uint *)(local_70 + 0x14);
        }
        *(int *)(iVar23 + 0x14) = iVar10;
      }
      pvVar12 = (void *)(*(void **)(iVar23 + 8));
      uVar1 = (int)pvVar12 - *(int *)(iVar23 + 4) >> 2;
      if (uVar1 < local_7c) {
        uVar1 = local_7c - uVar1;
        if ((uint)(*(int *)(iVar23 + 0xc) - (int)pvVar12 >> 2) < uVar1) {
          FUN_001a4f10((int *)((int *)(iVar23 + 4)),(uint)(uVar1));
          local_70 = *(int *)(iVar15 + 0x20) + local_6c;
          local_7c = *(uint *)(local_70 + 0x14);
        }
        else {
          memset(pvVar12,0,uVar1 * 4);
          *(void **)(iVar23 + 8) = (void *)((void *)(uVar1 * 4 + (int)pvVar12));
        }
      }
      else if (local_7c < uVar1) {
        *(uint *)(iVar23 + 8) = *(int *)(iVar23 + 4) + local_7c * 4;
      }
      if (local_7c != 0) {
        uVar1 = 0;
        do {
          iVar21 = uVar1 * 0x54;
          local_54 = *(uint *)(iVar15 + 4);
          iVar19 = *(int *)(iVar23 + 0x10);
          iVar17 = *(int *)(**(int **)(local_70 + 0xc) + (*(int *)(local_70 + 0x10) + uVar1) * 4);
          iVar10 = iVar19 + iVar21;
          local_50 = 0;
          if (local_54 == 0) {
            uVar25 = *(uint *)(iVar10 + 0x1c);
            if (uVar25 != 0) {
              puVar3 = (undefined8 *)(*(undefined8 **)(iVar10 + 4));
              if (uVar25 < 5) {
                uVar9 = 0;
              }
              else {
                uVar9 = (uVar25 - 5 & 0xfffffffc) + 4;
                uVar2 = 0;
                puVar4 = (undefined8 *)(puVar3);
                do {
                  *puVar4 = 0;
                  uVar2 = uVar2 + 4;
                  HintPreloadData(puVar4 + 0x17);
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4 = (undefined8 *)(puVar4 + 4);
                } while (uVar9 != uVar2);
              }
              puVar3 = (undefined8 *)(puVar3 + uVar9);
              do {
                uVar9 = uVar9 + 1;
                *puVar3 = 0;
                puVar3 = (undefined8 *)(puVar3 + 1);
              } while (uVar9 < uVar25);
            }
            uVar25 = *(uint *)(iVar10 + 0x44);
            if (uVar25 != 0) {
              puVar3 = (undefined8 *)(*(undefined8 **)(iVar10 + 0x2c));
              if (uVar25 < 5) {
                uVar9 = 0;
              }
              else {
                uVar2 = 0;
                uVar9 = (uVar25 - 5 & 0xfffffffc) + 4;
                puVar4 = (undefined8 *)(puVar3);
                do {
                  uVar2 = uVar2 + 4;
                  HintPreloadData(puVar4 + 0x17);
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  puVar4 = (undefined8 *)(puVar4 + 4);
                } while (uVar2 != uVar9);
              }
              puVar3 = (undefined8 *)(puVar3 + uVar9);
              do {
                uVar9 = uVar9 + 1;
                *puVar3 = 0;
                puVar3 = (undefined8 *)(puVar3 + 1);
              } while (uVar9 < uVar25);
            }
          }
          else {
            FUN_001b3e30((int *)((int *)(iVar10 + 4)),(uint *)(&local_54),(uint *)((uint *)&local_50),(undefined4 *)((undefined4 *)&local_50));
            FUN_001b3e30((int *)((int *)(iVar10 + 0x2c)),(uint *)(&local_54),(uint *)((uint *)&local_50),(undefined4 *)((undefined4 *)&local_50))
            ;
            local_70 = *(int *)(iVar15 + 0x20) + local_6c;
            iVar10 = *(int *)(iVar23 + 0x10) + iVar21;
            local_7c = *(uint *)(local_70 + 0x14);
          }
          iVar5 = *(int *)(iVar15 + 0x14);
          iVar8 = 0;
          *(undefined1 *)(iVar19 + iVar21) = 0;
          puVar22 = (uint *)(*(uint **)(iVar5 + iVar17 * 0x10));
          iVar21 = *(int *)(iVar5 + iVar17 * 0x10 + 4) - (int)puVar22 >> 2;
          if (iVar21 == 0) {
LAB_001b6d3e:
            iVar8 = local_68;
            pcVar24 = (char *)(local_64);
          }
          else if (uVar7 == *puVar22) {
            pcVar24 = (char *)((char *)0x0);
          }
          else {
            do {
              iVar8 = iVar8 + 1;
              if (iVar21 == iVar8) goto LAB_001b6d3e;
              puVar22 = (uint *)(puVar22 + 1);
              pcVar24 = (char *)((char *)(iVar8 * 4));
            } while (*puVar22 != uVar7);
            iVar8 = iVar8 * 0x54;
          }
          iVar21 = *(int *)(iVar23 + 4);
          iVar19 = *(int *)(param_1 + 0x4c);
          *(int *)(pcVar24 + *(int *)(iVar19 + iVar17 * 0x18)) = iVar10;
          *(int *)(iVar21 + uVar1 * 4) = iVar8 + *(int *)(iVar19 + iVar17 * 0x18 + 0xc);
          uVar1 = uVar1 + 1;
        } while (uVar1 < local_7c);
      }
      uVar7 = uVar7 + 1;
      iVar15 = *(int *)(param_1 + 4);
      iVar10 = *(int *)(iVar15 + 0x20);
      local_60 = local_60 + 0x1c;
      local_6c = local_6c + 0x18;
    } while (uVar7 < (uint)((*(int *)(iVar15 + 0x24) - iVar10 >> 3) * -0x55555555));
  }
  return;
}

