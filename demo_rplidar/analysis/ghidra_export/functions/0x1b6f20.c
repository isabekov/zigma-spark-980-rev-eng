
undefined4 * FUN_001b6f20(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  undefined1 *puVar14;
  void *pvVar15;
  int iVar16;
  void *pvVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  char *pcVar27;
  uint uVar28;
  uint uVar29;
  uint local_80;
  uint local_7c;
  int local_78;
  char *local_74;
  int local_70;
  uint local_60;
  uint local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar23 = param_3[2];
  uVar25 = param_3[3];
  uVar1 = *(undefined1 *)(param_3 + 6);
  param_1[2] = *param_3;
  *param_1 = &PTR_FUN_001a50b8_1_004626bc;
  param_1[1] = param_2;
  param_1[4] = uVar23;
  param_1[5] = uVar25;
  uVar23 = param_3[4];
  uVar25 = param_3[5];
  *(undefined1 *)(param_1 + 8) = uVar1;
  param_1[6] = uVar23;
  param_1[7] = uVar25;
  FUN_001a59e0((undefined4 *)(param_1 + 9),(int *)(param_3 + 7));
  uVar11 = 0;
  param_1[0xc] = param_3[10];
  uVar23 = param_3[0xc];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = uVar23;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if ((uint)(param_1[10] - param_1[9]) >> 2 == 0) {
    FUN_001a7bd8((int *)(param_1 + 9),(uint)(*param_2),(int *)((int *)0x0));
    if (*param_2 == 0) {
      iVar3 = param_1[0x13];
      piVar20 = (int *)((int *)param_1[0x14]);
      uVar11 = ((int)piVar20 - iVar3 >> 3) * -0x55555555;
      uVar8 = 0;
    }
    else {
      uVar11 = 0;
      puVar7 = (uint *)((uint *)(param_1[9] + -4));
      do {
        puVar7 = (uint *)(puVar7 + 1);
        *puVar7 = uVar11;
        uVar11 = uVar11 + 1;
        uVar8 = *param_2;
      } while (uVar11 < uVar8);
      iVar3 = param_1[0x13];
      piVar20 = (int *)((int *)param_1[0x14]);
      uVar11 = ((int)piVar20 - iVar3 >> 3) * -0x55555555;
      if (uVar11 < uVar8) goto LAB_001b76a8;
    }
    local_50 = 0;
    local_3c = 0;
    local_48 = local_3c;
    local_44 = local_3c;
    local_40 = local_3c;
    if (uVar8 < uVar11) {
      piVar21 = (int *)((int *)(iVar3 + uVar8 * 0x18));
      for (piVar19 = (int *)(piVar21); piVar19 != piVar20; piVar19 = (int *)(piVar19 + 6)) {
        pvVar17 = (void *)((void *)piVar19[4]);
        pvVar13 = (void *)((void *)piVar19[3]);
        if ((void *)piVar19[3] != pvVar17) {
          do {
            pvVar15 = (void *)((void *)((int)pvVar13 + 0x54));
            operator_delete(*(void **)((int)pvVar13 + 0x2c));
            operator_delete(*(void **)((int)pvVar13 + 0x34));
            operator_delete(*(void **)((int)pvVar13 + 4));
            operator_delete(*(void **)((int)pvVar13 + 0xc));
            pvVar13 = (void *)(pvVar15);
          } while (pvVar17 != pvVar15);
          pvVar17 = (void *)((void *)piVar19[3]);
        }
        if (pvVar17 != (void *)0x0) {
          operator_delete(pvVar17);
        }
        if ((void *)*piVar19 != (void *)0x0) {
          operator_delete((void *)*piVar19);
        }
      }
      param_1[0x14] = piVar21;
    }
  }
  else {
    uVar8 = *param_2;
    local_50 = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    if (uVar8 == 0) goto LAB_001b6fb8;
    piVar20 = (int *)((int *)0x0);
LAB_001b76a8:
    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_50 = 0;
    FUN_001b1514((int *)(param_1 + 0x13),(int *)(piVar20),(uint)(uVar8 - uVar11),(int *)((int *)&local_50));
  }
LAB_001b6fb8:
  FUN_001a5ec0((undefined4 *)((undefined4 *)&local_50));
  if (*param_2 != 0) {
    local_7c = 0;
    local_80 = 0;
    do {
      piVar20 = (int *)((int *)(param_1[0x13] + local_7c));
      iVar16 = piVar20[4];
      iVar18 = *(int *)(param_2[5] + local_80 * 0x10 + 4) - *(int *)(param_2[5] + local_80 * 0x10);
      uVar11 = iVar18 >> 2;
      iVar3 = iVar16 - piVar20[3] >> 2;
      uVar8 = iVar3 * 0x3cf3cf3d;
      if (uVar8 < uVar11) {
        FUN_001b1afc((int *)(piVar20 + 3),(uint)(uVar11 + iVar3 * -0x3cf3cf3d));
        iVar3 = *piVar20;
        pvVar13 = (void *)((void *)piVar20[1]);
        uVar8 = (int)pvVar13 - iVar3 >> 2;
        if (uVar8 < uVar11) goto LAB_001b75b2;
LAB_001b7050:
        if (uVar11 < uVar8) {
          piVar20[1] = iVar3 + iVar18;
        }
      }
      else {
        if (uVar11 < uVar8) {
          iVar26 = uVar11 * 0x54 + piVar20[3];
          for (iVar3 = iVar26; iVar16 != iVar3; iVar3 = iVar3 + 0x54) {
            operator_delete(*(void **)(iVar3 + 0x2c));
            operator_delete(*(void **)(iVar3 + 0x34));
            operator_delete(*(void **)(iVar3 + 4));
            operator_delete(*(void **)(iVar3 + 0xc));
          }
          piVar20[4] = iVar26;
        }
        iVar3 = *piVar20;
        pvVar13 = (void *)((void *)piVar20[1]);
        uVar8 = (int)pvVar13 - iVar3 >> 2;
        if (uVar11 <= uVar8) goto LAB_001b7050;
LAB_001b75b2:
        uVar8 = uVar11 - uVar8;
        if ((uint)(piVar20[2] - (int)pvVar13 >> 2) < uVar8) {
          FUN_001a4f10((int *)(piVar20),(uint)(uVar8));
        }
        else {
          memset(pvVar13,0,uVar8 * 4);
          piVar20[1] = (int)((int)pvVar13 + uVar8 * 4);
        }
      }
      if (uVar11 != 0) {
        iVar3 = 0;
        uVar8 = 0;
        do {
          local_60 = param_2[1];
          local_58 = 0;
          puVar14 = (undefined1 *)((undefined1 *)(piVar20[3] + iVar3));
          if (local_60 == 0) {
            uVar28 = *(uint *)(puVar14 + 0x1c);
            if (uVar28 != 0) {
              puVar4 = (undefined8 *)(*(undefined8 **)(puVar14 + 4));
              if (uVar28 < 5) {
                uVar12 = 0;
              }
              else {
                uVar12 = (uVar28 - 5 & 0xfffffffc) + 4;
                uVar2 = 0;
                puVar6 = (undefined8 *)(puVar4);
                do {
                  *puVar6 = 0;
                  uVar2 = uVar2 + 4;
                  HintPreloadData(puVar6 + 0x17);
                  *(undefined4 *)(puVar6 + 1) = 0;
                  *(undefined4 *)((int)puVar6 + 0xc) = 0;
                  *(undefined4 *)(puVar6 + 2) = 0;
                  *(undefined4 *)((int)puVar6 + 0x14) = 0;
                  *(undefined4 *)(puVar6 + 3) = 0;
                  *(undefined4 *)((int)puVar6 + 0x1c) = 0;
                  puVar6 = (undefined8 *)(puVar6 + 4);
                } while (uVar12 != uVar2);
              }
              puVar4 = (undefined8 *)(puVar4 + uVar12);
              do {
                uVar12 = uVar12 + 1;
                *puVar4 = 0;
                puVar4 = (undefined8 *)(puVar4 + 1);
              } while (uVar12 < uVar28);
            }
            uVar28 = *(uint *)(puVar14 + 0x44);
            if (uVar28 != 0) {
              puVar5 = (undefined4 *)(*(undefined4 **)(puVar14 + 0x2c));
              if (uVar28 < 5) {
                uVar12 = 0;
              }
              else {
                uVar2 = 0;
                uVar12 = (uVar28 - 5 & 0xfffffffc) + 4;
                puVar9 = (undefined4 *)(puVar5);
                do {
                  uVar2 = uVar2 + 4;
                  HintPreloadData(puVar9 + 0x2e);
                  *puVar9 = 0;
                  puVar9[1] = 0;
                  puVar9[2] = 0;
                  puVar9[3] = 0;
                  puVar9[4] = 0;
                  puVar9[5] = 0;
                  puVar9[6] = 0;
                  puVar9[7] = 0;
                  puVar9 = (undefined4 *)(puVar9 + 8);
                } while (uVar12 != uVar2);
              }
              puVar5 = (undefined4 *)(puVar5 + uVar12 * 2);
              do {
                uVar12 = uVar12 + 1;
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5 = (undefined4 *)(puVar5 + 2);
              } while (uVar12 < uVar28);
            }
          }
          else {
            FUN_001b3e30((int *)((int *)(puVar14 + 4)),(uint *)(&local_60),(uint *)(&local_5c),(undefined4 *)((undefined4 *)&local_58));
            FUN_001b3e30((int *)((int *)(puVar14 + 0x2c)),(uint *)(&local_60),(uint *)(&local_5c),(undefined4 *)((undefined4 *)&local_58));
          }
          uVar8 = uVar8 + 1;
          iVar3 = iVar3 + 0x54;
          *puVar14 = 0;
        } while (uVar11 != uVar8);
      }
      local_80 = local_80 + 1;
      local_7c = local_7c + 0x18;
    } while (local_80 < *param_2);
  }
  piVar20 = (int *)((int *)param_1[0x11]);
  iVar3 = (int)(param_2[9] - param_2[8]) >> 3;
  iVar16 = (int)piVar20 - param_1[0x10] >> 2;
  uVar8 = iVar3 * -0x55555555;
  uVar11 = iVar16 * -0x49249249;
  local_50 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  if (uVar11 < uVar8) {
    FUN_001b17ec((int *)(param_1 + 0x10),(int *)(piVar20),(uint)(uVar8 + iVar16 * 0x49249249),(undefined4 *)((undefined4 *)&local_50));
  }
  else if (uVar8 < uVar11) {
    piVar21 = (int *)((int *)(param_1[0x10] + iVar3 * -0x5555554c));
    for (piVar19 = (int *)(piVar21); piVar20 != piVar19; piVar19 = (int *)(piVar19 + 7)) {
      pvVar17 = (void *)((void *)piVar19[5]);
      pvVar13 = (void *)((void *)piVar19[4]);
      if ((void *)piVar19[4] != pvVar17) {
        do {
          pvVar15 = (void *)((void *)((int)pvVar13 + 0x54));
          operator_delete(*(void **)((int)pvVar13 + 0x2c));
          operator_delete(*(void **)((int)pvVar13 + 0x34));
          operator_delete(*(void **)((int)pvVar13 + 4));
          operator_delete(*(void **)((int)pvVar13 + 0xc));
          pvVar13 = (void *)(pvVar15);
        } while (pvVar17 != pvVar15);
        pvVar17 = (void *)((void *)piVar19[4]);
      }
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
      if ((void *)piVar19[1] != (void *)0x0) {
        operator_delete((void *)piVar19[1]);
      }
    }
    param_1[0x11] = piVar21;
  }
  FUN_001a5f08((int)((int)&local_50));
  local_7c = param_2[8];
  if (((int)(param_2[9] - local_7c) >> 3) * -0x55555555 != 0) {
    uVar11 = 0;
    local_80 = 0;
    local_70 = 0;
    local_78 = 84000000;
    local_74 = (char *)("nter.y - 1.6f) < 0.00001f");
    do {
      iVar18 = param_1[0x10] + local_70;
      *(uint *)(param_1[0x10] + local_70) = local_7c + local_80;
      local_7c = param_2[8];
      iVar16 = *(int *)(iVar18 + 0x14);
      iVar26 = local_7c + local_80;
      uVar28 = *(uint *)(iVar26 + 0x14);
      iVar3 = iVar16 - *(int *)(iVar18 + 0x10) >> 2;
      uVar8 = iVar3 * 0x3cf3cf3d;
      if (uVar8 < uVar28) {
        FUN_001b1afc((int *)((int *)(iVar18 + 0x10)),(uint)(uVar28 + iVar3 * -0x3cf3cf3d));
        local_7c = param_2[8];
        iVar26 = local_7c + local_80;
        uVar28 = *(uint *)(iVar26 + 0x14);
      }
      else if (uVar28 < uVar8) {
        iVar3 = uVar28 * 0x54 + *(int *)(iVar18 + 0x10);
        if (iVar16 != iVar3) {
          iVar26 = iVar3;
          do {
            iVar22 = iVar26 + 0x54;
            operator_delete(*(void **)(iVar26 + 0x2c));
            operator_delete(*(void **)(iVar26 + 0x34));
            operator_delete(*(void **)(iVar26 + 4));
            operator_delete(*(void **)(iVar26 + 0xc));
            iVar26 = iVar22;
          } while (iVar16 != iVar22);
          local_7c = param_2[8];
          iVar26 = local_7c + local_80;
          uVar28 = *(uint *)(iVar26 + 0x14);
        }
        *(int *)(iVar18 + 0x14) = iVar3;
      }
      pvVar13 = (void *)(*(void **)(iVar18 + 8));
      uVar8 = (int)pvVar13 - *(int *)(iVar18 + 4) >> 2;
      if (uVar8 < uVar28) {
        uVar8 = uVar28 - uVar8;
        if ((uint)(*(int *)(iVar18 + 0xc) - (int)pvVar13 >> 2) < uVar8) {
          FUN_001a4f10((int *)((int *)(iVar18 + 4)),(uint)(uVar8));
          local_7c = param_2[8];
          iVar26 = local_7c + local_80;
          uVar28 = *(uint *)(iVar26 + 0x14);
        }
        else {
          memset(pvVar13,0,uVar8 * 4);
          *(void **)(iVar18 + 8) = (void *)((void *)(uVar8 * 4 + (int)pvVar13));
        }
      }
      else if (uVar28 < uVar8) {
        *(uint *)(iVar18 + 8) = *(int *)(iVar18 + 4) + uVar28 * 4;
      }
      if (uVar28 != 0) {
        uVar8 = 0;
        do {
          iVar24 = uVar8 * 0x54;
          local_5c = param_2[1];
          iVar3 = *(int *)(iVar18 + 0x10);
          iVar22 = *(int *)(**(int **)(iVar26 + 0xc) + (*(int *)(iVar26 + 0x10) + uVar8) * 4);
          iVar16 = iVar3 + iVar24;
          local_50 = 0;
          if (local_5c == 0) {
            uVar12 = *(uint *)(iVar16 + 0x1c);
            if (uVar12 != 0) {
              puVar4 = (undefined8 *)(*(undefined8 **)(iVar16 + 4));
              if (uVar12 < 5) {
                uVar2 = 0;
              }
              else {
                uVar2 = (uVar12 - 5 & 0xfffffffc) + 4;
                uVar29 = 0;
                puVar6 = (undefined8 *)(puVar4);
                do {
                  *puVar6 = 0;
                  uVar29 = uVar29 + 4;
                  HintPreloadData(puVar6 + 0x17);
                  puVar6[1] = 0;
                  puVar6[2] = 0;
                  puVar6[3] = 0;
                  puVar6 = (undefined8 *)(puVar6 + 4);
                } while (uVar2 != uVar29);
              }
              puVar4 = (undefined8 *)(puVar4 + uVar2);
              do {
                uVar2 = uVar2 + 1;
                *puVar4 = 0;
                puVar4 = (undefined8 *)(puVar4 + 1);
              } while (uVar2 < uVar12);
            }
            uVar12 = *(uint *)(iVar16 + 0x44);
            if (uVar12 != 0) {
              puVar4 = (undefined8 *)(*(undefined8 **)(iVar16 + 0x2c));
              if (uVar12 < 5) {
                uVar2 = 0;
              }
              else {
                uVar29 = 0;
                uVar2 = (uVar12 - 5 & 0xfffffffc) + 4;
                puVar6 = (undefined8 *)(puVar4);
                do {
                  uVar29 = uVar29 + 4;
                  HintPreloadData(puVar6 + 0x17);
                  *puVar6 = 0;
                  puVar6[1] = 0;
                  puVar6[2] = 0;
                  puVar6[3] = 0;
                  puVar6 = (undefined8 *)(puVar6 + 4);
                } while (uVar2 != uVar29);
              }
              puVar4 = (undefined8 *)(puVar4 + uVar2);
              do {
                uVar2 = uVar2 + 1;
                *puVar4 = 0;
                puVar4 = (undefined8 *)(puVar4 + 1);
              } while (uVar2 < uVar12);
            }
          }
          else {
            FUN_001b3e30((int *)((int *)(iVar16 + 4)),(uint *)(&local_5c),(uint *)((uint *)&local_58),(undefined4 *)((undefined4 *)&local_50));
            FUN_001b3e30((int *)((int *)(iVar16 + 0x2c)),(uint *)(&local_5c),(uint *)((uint *)&local_58),(undefined4 *)((undefined4 *)&local_50))
            ;
            local_7c = param_2[8];
            iVar26 = local_7c + local_80;
            uVar28 = *(uint *)(iVar26 + 0x14);
            iVar16 = *(int *)(iVar18 + 0x10) + iVar24;
          }
          uVar12 = param_2[5];
          iVar10 = 0;
          *(undefined1 *)(iVar3 + iVar24) = 0;
          puVar7 = (uint *)(*(uint **)(uVar12 + iVar22 * 0x10));
          iVar3 = *(int *)(uVar12 + iVar22 * 0x10 + 4) - (int)puVar7 >> 2;
          if (iVar3 == 0) {
LAB_001b746c:
            iVar10 = local_78;
            pcVar27 = (char *)(local_74);
          }
          else if (*puVar7 == uVar11) {
            pcVar27 = (char *)((char *)0x0);
          }
          else {
            do {
              iVar10 = iVar10 + 1;
              if (iVar3 == iVar10) goto LAB_001b746c;
              puVar7 = (uint *)(puVar7 + 1);
              pcVar27 = (char *)((char *)(iVar10 * 4));
            } while (*puVar7 != uVar11);
            iVar10 = iVar10 * 0x54;
          }
          iVar3 = *(int *)(iVar18 + 4);
          iVar24 = param_1[0x13];
          *(int *)(pcVar27 + *(int *)(iVar24 + iVar22 * 0x18)) = iVar16;
          *(int *)(iVar3 + uVar8 * 4) = iVar10 + *(int *)(iVar24 + iVar22 * 0x18 + 0xc);
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar28);
      }
      uVar11 = uVar11 + 1;
      local_70 = local_70 + 0x1c;
      local_80 = local_80 + 0x18;
    } while (uVar11 < (uint)(((int)(param_2[9] - local_7c) >> 3) * -0x55555555));
  }
  return (undefined4 *)(param_1);
}

