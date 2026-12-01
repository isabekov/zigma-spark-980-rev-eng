// rea decompile_all
// name: FUN_001b6f20
// address: 0x1b6f20
// body: available
// range: 0x1b6f20-0x1b70d9 inclusive
// range: 0x1b70f0-0x1b758f inclusive
// range: 0x1b7598-0x1b76ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
  size_t sVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  undefined4 *puVar24;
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
  
  uVar22 = param_3[2];
  uVar25 = param_3[3];
  uVar1 = *(undefined1 *)(param_3 + 6);
  param_1[2] = *param_3;
  *param_1 = &PTR_FUN_001a50b8_1_004626bc;
  param_1[1] = param_2;
  param_1[4] = uVar22;
  param_1[5] = uVar25;
  uVar22 = param_3[4];
  uVar25 = param_3[5];
  *(undefined1 *)(param_1 + 8) = uVar1;
  param_1[6] = uVar22;
  param_1[7] = uVar25;
  FUN_001a59e0(param_1 + 9,param_3 + 7);
  uVar11 = 0;
  param_1[0xc] = param_3[10];
  uVar22 = param_3[0xc];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = uVar22;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if ((uint)(param_1[10] - param_1[9]) >> 2 == 0) {
    FUN_001a7bd8(param_1 + 9,*param_2);
    if (*param_2 == 0) {
      iVar3 = param_1[0x13];
      puVar5 = (undefined4 *)param_1[0x14];
      uVar11 = ((int)puVar5 - iVar3 >> 3) * -0x55555555;
      uVar8 = 0;
    }
    else {
      uVar11 = 0;
      puVar7 = (uint *)(param_1[9] + -4);
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = uVar11;
        uVar11 = uVar11 + 1;
        uVar8 = *param_2;
      } while (uVar11 < uVar8);
      iVar3 = param_1[0x13];
      puVar5 = (undefined4 *)param_1[0x14];
      uVar11 = ((int)puVar5 - iVar3 >> 3) * -0x55555555;
      if (uVar11 < uVar8) goto LAB_001b76a8;
    }
    local_50 = 0;
    local_3c = 0;
    local_48 = local_3c;
    local_44 = local_3c;
    local_40 = local_3c;
    if (uVar8 < uVar11) {
      puVar24 = (undefined4 *)(iVar3 + uVar8 * 0x18);
      for (puVar9 = puVar24; puVar9 != puVar5; puVar9 = puVar9 + 6) {
        pvVar17 = (void *)puVar9[4];
        pvVar13 = (void *)puVar9[3];
        if ((void *)puVar9[3] != pvVar17) {
          do {
            pvVar15 = (void *)((int)pvVar13 + 0x54);
            operator_delete(*(void **)((int)pvVar13 + 0x2c));
            operator_delete(*(void **)((int)pvVar13 + 0x34));
            operator_delete(*(void **)((int)pvVar13 + 4));
            operator_delete(*(void **)((int)pvVar13 + 0xc));
            pvVar13 = pvVar15;
          } while (pvVar17 != pvVar15);
          pvVar17 = (void *)puVar9[3];
        }
        if (pvVar17 != (void *)0x0) {
          operator_delete(pvVar17);
        }
        if ((void *)*puVar9 != (void *)0x0) {
          operator_delete((void *)*puVar9);
        }
      }
      param_1[0x14] = puVar24;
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
    puVar5 = (undefined4 *)0x0;
LAB_001b76a8:
    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_50 = 0;
    FUN_001b1514(param_1 + 0x13,puVar5,uVar8 - uVar11,&local_50);
  }
LAB_001b6fb8:
  FUN_001a5ec0(&local_50);
  if (*param_2 != 0) {
    local_7c = 0;
    local_80 = 0;
    do {
      piVar20 = (int *)(param_1[0x13] + local_7c);
      iVar16 = piVar20[4];
      iVar19 = *(int *)(param_2[5] + local_80 * 0x10 + 4) - *(int *)(param_2[5] + local_80 * 0x10);
      uVar11 = iVar19 >> 2;
      iVar3 = iVar16 - piVar20[3] >> 2;
      uVar8 = iVar3 * 0x3cf3cf3d;
      if (uVar8 < uVar11) {
        FUN_001b1afc(piVar20 + 3,uVar11 + iVar3 * -0x3cf3cf3d);
        iVar3 = *piVar20;
        pvVar13 = (void *)piVar20[1];
        uVar8 = (int)pvVar13 - iVar3 >> 2;
        if (uVar8 < uVar11) goto LAB_001b75b2;
LAB_001b7050:
        if (uVar11 < uVar8) {
          piVar20[1] = iVar3 + iVar19;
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
        pvVar13 = (void *)piVar20[1];
        uVar8 = (int)pvVar13 - iVar3 >> 2;
        if (uVar11 <= uVar8) goto LAB_001b7050;
LAB_001b75b2:
        if ((uint)(piVar20[2] - (int)pvVar13 >> 2) < uVar11 - uVar8) {
          FUN_001a4f10(piVar20);
        }
        else {
          sVar18 = (uVar11 - uVar8) * 4;
          memset(pvVar13,0,sVar18);
          piVar20[1] = (int)((int)pvVar13 + sVar18);
        }
      }
      if (uVar11 != 0) {
        iVar3 = 0;
        uVar8 = 0;
        do {
          local_60 = param_2[1];
          local_58 = 0;
          puVar14 = (undefined1 *)(piVar20[3] + iVar3);
          if (local_60 == 0) {
            uVar28 = *(uint *)(puVar14 + 0x1c);
            if (uVar28 != 0) {
              puVar4 = *(undefined8 **)(puVar14 + 4);
              if (uVar28 < 5) {
                uVar12 = 0;
              }
              else {
                uVar12 = (uVar28 - 5 & 0xfffffffc) + 4;
                uVar2 = 0;
                puVar6 = puVar4;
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
                  puVar6 = puVar6 + 4;
                } while (uVar12 != uVar2);
              }
              puVar4 = puVar4 + uVar12;
              do {
                uVar12 = uVar12 + 1;
                *puVar4 = 0;
                puVar4 = puVar4 + 1;
              } while (uVar12 < uVar28);
            }
            uVar28 = *(uint *)(puVar14 + 0x44);
            if (uVar28 != 0) {
              puVar5 = *(undefined4 **)(puVar14 + 0x2c);
              if (uVar28 < 5) {
                uVar12 = 0;
              }
              else {
                uVar2 = 0;
                uVar12 = (uVar28 - 5 & 0xfffffffc) + 4;
                puVar9 = puVar5;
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
                  puVar9 = puVar9 + 8;
                } while (uVar12 != uVar2);
              }
              puVar5 = puVar5 + uVar12 * 2;
              do {
                uVar12 = uVar12 + 1;
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5 = puVar5 + 2;
              } while (uVar12 < uVar28);
            }
          }
          else {
            FUN_001b3e30(puVar14 + 4,&local_60,&local_5c,&local_58);
            FUN_001b3e30(puVar14 + 0x2c,&local_60,&local_5c,&local_58);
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
  iVar19 = param_1[0x11];
  iVar3 = (int)(param_2[9] - param_2[8]) >> 3;
  iVar16 = iVar19 - param_1[0x10] >> 2;
  uVar8 = iVar3 * -0x55555555;
  uVar11 = iVar16 * -0x49249249;
  local_50 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  if (uVar11 < uVar8) {
    FUN_001b17ec(param_1 + 0x10,iVar19,uVar8 + iVar16 * 0x49249249,&local_50);
  }
  else if (uVar8 < uVar11) {
    iVar16 = param_1[0x10] + iVar3 * -0x5555554c;
    for (iVar3 = iVar16; iVar19 != iVar3; iVar3 = iVar3 + 0x1c) {
      pvVar17 = *(void **)(iVar3 + 0x14);
      pvVar13 = *(void **)(iVar3 + 0x10);
      if (*(void **)(iVar3 + 0x10) != pvVar17) {
        do {
          pvVar15 = (void *)((int)pvVar13 + 0x54);
          operator_delete(*(void **)((int)pvVar13 + 0x2c));
          operator_delete(*(void **)((int)pvVar13 + 0x34));
          operator_delete(*(void **)((int)pvVar13 + 4));
          operator_delete(*(void **)((int)pvVar13 + 0xc));
          pvVar13 = pvVar15;
        } while (pvVar17 != pvVar15);
        pvVar17 = *(void **)(iVar3 + 0x10);
      }
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
      if (*(void **)(iVar3 + 4) != (void *)0x0) {
        operator_delete(*(void **)(iVar3 + 4));
      }
    }
    param_1[0x11] = iVar16;
  }
  FUN_001a5f08(&local_50);
  local_7c = param_2[8];
  if (((int)(param_2[9] - local_7c) >> 3) * -0x55555555 != 0) {
    uVar11 = 0;
    local_80 = 0;
    local_70 = 0;
    local_78 = 84000000;
    local_74 = "nter.y - 1.6f) < 0.00001f";
    do {
      iVar19 = param_1[0x10] + local_70;
      *(uint *)(param_1[0x10] + local_70) = local_7c + local_80;
      local_7c = param_2[8];
      iVar16 = *(int *)(iVar19 + 0x14);
      iVar26 = local_7c + local_80;
      uVar28 = *(uint *)(iVar26 + 0x14);
      iVar3 = iVar16 - *(int *)(iVar19 + 0x10) >> 2;
      uVar8 = iVar3 * 0x3cf3cf3d;
      if (uVar8 < uVar28) {
        FUN_001b1afc(iVar19 + 0x10,uVar28 + iVar3 * -0x3cf3cf3d);
        local_7c = param_2[8];
        iVar26 = local_7c + local_80;
        uVar28 = *(uint *)(iVar26 + 0x14);
      }
      else if (uVar28 < uVar8) {
        iVar3 = uVar28 * 0x54 + *(int *)(iVar19 + 0x10);
        if (iVar16 != iVar3) {
          iVar26 = iVar3;
          do {
            iVar21 = iVar26 + 0x54;
            operator_delete(*(void **)(iVar26 + 0x2c));
            operator_delete(*(void **)(iVar26 + 0x34));
            operator_delete(*(void **)(iVar26 + 4));
            operator_delete(*(void **)(iVar26 + 0xc));
            iVar26 = iVar21;
          } while (iVar16 != iVar21);
          local_7c = param_2[8];
          iVar26 = local_7c + local_80;
          uVar28 = *(uint *)(iVar26 + 0x14);
        }
        *(int *)(iVar19 + 0x14) = iVar3;
      }
      pvVar13 = *(void **)(iVar19 + 8);
      uVar8 = (int)pvVar13 - *(int *)(iVar19 + 4) >> 2;
      if (uVar8 < uVar28) {
        if ((uint)(*(int *)(iVar19 + 0xc) - (int)pvVar13 >> 2) < uVar28 - uVar8) {
          FUN_001a4f10(iVar19 + 4);
          local_7c = param_2[8];
          iVar26 = local_7c + local_80;
          uVar28 = *(uint *)(iVar26 + 0x14);
        }
        else {
          sVar18 = (uVar28 - uVar8) * 4;
          memset(pvVar13,0,sVar18);
          *(void **)(iVar19 + 8) = (void *)(sVar18 + (int)pvVar13);
        }
      }
      else if (uVar28 < uVar8) {
        *(uint *)(iVar19 + 8) = *(int *)(iVar19 + 4) + uVar28 * 4;
      }
      if (uVar28 != 0) {
        uVar8 = 0;
        do {
          iVar23 = uVar8 * 0x54;
          local_5c = param_2[1];
          iVar3 = *(int *)(iVar19 + 0x10);
          iVar21 = *(int *)(**(int **)(iVar26 + 0xc) + (*(int *)(iVar26 + 0x10) + uVar8) * 4);
          iVar16 = iVar3 + iVar23;
          local_50 = 0;
          if (local_5c == 0) {
            uVar12 = *(uint *)(iVar16 + 0x1c);
            if (uVar12 != 0) {
              puVar4 = *(undefined8 **)(iVar16 + 4);
              if (uVar12 < 5) {
                uVar2 = 0;
              }
              else {
                uVar2 = (uVar12 - 5 & 0xfffffffc) + 4;
                uVar29 = 0;
                puVar6 = puVar4;
                do {
                  *puVar6 = 0;
                  uVar29 = uVar29 + 4;
                  HintPreloadData(puVar6 + 0x17);
                  puVar6[1] = 0;
                  puVar6[2] = 0;
                  puVar6[3] = 0;
                  puVar6 = puVar6 + 4;
                } while (uVar2 != uVar29);
              }
              puVar4 = puVar4 + uVar2;
              do {
                uVar2 = uVar2 + 1;
                *puVar4 = 0;
                puVar4 = puVar4 + 1;
              } while (uVar2 < uVar12);
            }
            uVar12 = *(uint *)(iVar16 + 0x44);
            if (uVar12 != 0) {
              puVar4 = *(undefined8 **)(iVar16 + 0x2c);
              if (uVar12 < 5) {
                uVar2 = 0;
              }
              else {
                uVar29 = 0;
                uVar2 = (uVar12 - 5 & 0xfffffffc) + 4;
                puVar6 = puVar4;
                do {
                  uVar29 = uVar29 + 4;
                  HintPreloadData(puVar6 + 0x17);
                  *puVar6 = 0;
                  puVar6[1] = 0;
                  puVar6[2] = 0;
                  puVar6[3] = 0;
                  puVar6 = puVar6 + 4;
                } while (uVar2 != uVar29);
              }
              puVar4 = puVar4 + uVar2;
              do {
                uVar2 = uVar2 + 1;
                *puVar4 = 0;
                puVar4 = puVar4 + 1;
              } while (uVar2 < uVar12);
            }
          }
          else {
            FUN_001b3e30(iVar16 + 4,&local_5c,&local_58,&local_50);
            FUN_001b3e30(iVar16 + 0x2c,&local_5c,&local_58,&local_50);
            local_7c = param_2[8];
            iVar26 = local_7c + local_80;
            uVar28 = *(uint *)(iVar26 + 0x14);
            iVar16 = *(int *)(iVar19 + 0x10) + iVar23;
          }
          uVar12 = param_2[5];
          iVar10 = 0;
          *(undefined1 *)(iVar3 + iVar23) = 0;
          puVar7 = *(uint **)(uVar12 + iVar21 * 0x10);
          iVar3 = *(int *)(uVar12 + iVar21 * 0x10 + 4) - (int)puVar7 >> 2;
          if (iVar3 == 0) {
LAB_001b746c:
            iVar10 = local_78;
            pcVar27 = local_74;
          }
          else if (*puVar7 == uVar11) {
            pcVar27 = (char *)0x0;
          }
          else {
            do {
              iVar10 = iVar10 + 1;
              if (iVar3 == iVar10) goto LAB_001b746c;
              puVar7 = puVar7 + 1;
              pcVar27 = (char *)(iVar10 * 4);
            } while (*puVar7 != uVar11);
            iVar10 = iVar10 * 0x54;
          }
          iVar3 = *(int *)(iVar19 + 4);
          iVar23 = param_1[0x13];
          *(int *)(pcVar27 + *(int *)(iVar23 + iVar21 * 0x18)) = iVar16;
          *(int *)(iVar3 + uVar8 * 4) = iVar10 + *(int *)(iVar23 + iVar21 * 0x18 + 0xc);
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar28);
      }
      uVar11 = uVar11 + 1;
      local_70 = local_70 + 0x1c;
      local_80 = local_80 + 0x18;
    } while (uVar11 < (uint)(((int)(param_2[9] - local_7c) >> 3) * -0x55555555));
  }
  return param_1;
}

