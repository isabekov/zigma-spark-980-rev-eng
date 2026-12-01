// rea decompile_all
// name: FUN_001ad218
// address: 0x1ad218
// body: available
// range: 0x1ad218-0x1ad88f inclusive
// range: 0x1ad8e6-0x1ad8e9 inclusive
// range: 0x1ad8f8-0x1ad8fd inclusive
// range: 0x1ad91c-0x1ad927 inclusive
// range: 0x1ad92a-0x1ad92f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001ad218(int *param_1,uint *param_2,uint *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  void *pvVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  bool bVar22;
  int *local_16c;
  int local_154;
  int local_150;
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [4];
  int local_138;
  undefined4 uStack_134;
  void *local_12c [3];
  int local_120;
  uint local_11c;
  uint local_118 [5];
  uint *local_104;
  int local_100;
  uint local_fc;
  undefined1 auStack_f8 [20];
  undefined1 *local_e4;
  uint local_e0;
  uint local_dc;
  undefined1 local_d8 [20];
  undefined1 *local_c4;
  undefined4 local_c0;
  uint local_bc;
  int local_b8 [5];
  int *local_a4;
  int local_a0;
  uint local_9c;
  undefined1 local_98 [20];
  undefined1 *local_84;
  void *local_80 [2];
  void *local_78;
  void *local_58;
  undefined1 auStack_54 [4];
  undefined1 *local_50;
  int *local_38;
  undefined4 *local_34;
  uint *local_30;
  uint local_2c;
  
  puVar20 = (uint *)*param_1;
  iVar1 = param_1[1];
  uVar18 = iVar1 - (int)puVar20;
  if (uVar18 >> 2 == 0) {
    return;
  }
  local_11c = 5;
  local_fc = 5;
  local_dc = 5;
  local_bc = 5;
  local_9c = 5;
  local_104 = local_118;
  local_e4 = auStack_f8;
  local_c4 = local_d8;
  local_a4 = local_b8;
  local_84 = local_98;
  local_120 = 0;
  local_100 = 0;
  local_e0 = 0;
  local_c0 = 0;
  local_a0 = 0;
  if ((param_3 == param_2) || (*(uint *)(iVar1 + -4) < *param_2)) {
LAB_001ad304:
    uVar3 = 0;
    iVar19 = local_120;
    do {
      if (iVar19 == 0) {
        iVar14 = uVar3 << 2;
LAB_001ad33e:
        FUN_001a9160(&local_100,(int)puVar20 + iVar14);
        local_58 = *(void **)(param_1[5] + iVar14);
        FUN_001a9160(&local_a0,&local_58);
        iVar1 = param_1[1];
        puVar20 = (uint *)*param_1;
        iVar19 = local_120;
      }
      else {
        iVar14 = uVar3 * 4;
        if (puVar20[uVar3] != *local_104) {
          iVar7 = 0;
          puVar5 = local_104;
          do {
            iVar7 = iVar7 + 1;
            if (iVar7 == iVar19) goto LAB_001ad33e;
            puVar5 = puVar5 + 1;
          } while (*puVar5 != puVar20[uVar3]);
        }
      }
      uVar3 = uVar3 + 1;
      uVar18 = iVar1 - (int)puVar20 >> 2;
    } while (uVar3 < uVar18);
  }
  else {
    pvVar17 = (void *)0x0;
    do {
      pvVar4 = (void *)((int)uVar18 >> 2);
      local_58 = pvVar17;
      if (pvVar4 != (void *)0x0) {
        uVar12 = *param_2;
        uVar3 = *puVar20;
        if (uVar3 <= uVar12) {
          do {
            if (uVar12 == uVar3) {
              FUN_001a9160(&local_120,param_2);
              FUN_001a9160(&local_c0,param_4);
              FUN_001a9160(&local_e0,&local_58);
              puVar20 = (uint *)*param_1;
              iVar1 = param_1[1];
              local_58 = (void *)((int)local_58 + 1);
              uVar18 = iVar1 - (int)puVar20;
              pvVar4 = (void *)((int)uVar18 >> 2);
              if (pvVar4 <= local_58) break;
            }
            else {
              pvVar4 = (void *)((int)uVar18 >> 2);
              local_58 = (void *)((int)local_58 + 1);
              if (pvVar4 <= local_58) break;
            }
            uVar12 = *param_2;
            uVar3 = puVar20[(int)local_58];
          } while (uVar3 <= uVar12);
        }
      }
      param_2 = param_2 + 1;
    } while ((param_3 != param_2) && (param_4 = param_4 + 4, *param_2 <= *(uint *)(iVar1 + -4)));
    uVar18 = 0;
    iVar19 = local_120;
    if (pvVar4 != (void *)0x0) goto LAB_001ad304;
  }
  if (iVar19 == 0) goto joined_r0x001ad786;
  FUN_001a541c(local_12c,uVar18);
  if (local_120 == param_1[1] - *param_1 >> 2) {
    uVar18 = param_1[8];
    iVar1 = 0;
    if (uVar18 != 0) {
      if (uVar18 < 9) {
        iVar1 = 0;
        uVar3 = 0;
        piVar6 = local_a4;
      }
      else {
        iVar1 = 0;
        uVar3 = (uVar18 - 9 & 0xfffffff8) + 8;
        uVar12 = 0;
        piVar2 = (int *)param_1[7];
        piVar8 = local_a4;
        do {
          piVar6 = piVar8 + 8;
          uVar12 = uVar12 + 8;
          HintPreloadData(piVar8 + 0x14);
          iVar1 = iVar1 + piVar8[7] * piVar2[7] +
                          piVar8[6] * piVar2[6] +
                          piVar8[5] * piVar2[5] +
                          piVar8[4] * piVar2[4] +
                          piVar8[3] * piVar2[3] +
                          piVar8[2] * piVar2[2] + *piVar2 * *piVar8 + piVar8[1] * piVar2[1];
          piVar2 = piVar2 + 8;
          piVar8 = piVar6;
        } while (uVar12 != uVar3);
      }
      piVar6 = piVar6 + -1;
      piVar8 = (int *)param_1[7] + uVar3;
      do {
        uVar3 = uVar3 + 1;
        piVar6 = piVar6 + 1;
        iVar1 = *piVar6 * *piVar8 + iVar1;
        piVar8 = piVar8 + 1;
      } while (uVar3 < uVar18);
      iVar1 = iVar1 * 8;
    }
    FUN_001a8fa8(&local_58,iVar1 + param_1[3],&DAT_003e1be8,auStack_140);
    FUN_001a9068(param_1 + 3,&local_58);
    param_1[1] = *param_1;
    operator_delete(local_58);
    operator_delete(local_50);
  }
  else {
    uVar18 = param_1[8];
    local_58 = (void *)param_1[5];
    local_80[0] = (void *)0x0;
    FUN_001ab300(auStack_54,uVar18,local_80);
    local_34 = &local_c0;
    local_30 = &local_e0;
    if (local_e0 != 0) {
      uVar3 = 0;
      piVar6 = (int *)(local_c4 + -4);
      piVar8 = local_a4 + -1;
      do {
        piVar6 = piVar6 + 1;
        uVar3 = uVar3 + 1;
        piVar8 = piVar8 + 1;
        local_38[*piVar6] = *piVar8;
      } while (uVar3 < local_e0);
    }
    local_138 = 0;
    uStack_134 = 0;
    local_2c = uVar18;
    FUN_001a864c(local_80,local_84,local_84 + local_a0 * 4,&local_138,&DAT_003e1be8,auStack_13c);
    if (local_2c == 0) {
      if (*local_30 != 0) {
        local_150 = 1;
        goto LAB_001ad4c0;
      }
      local_150 = 1;
LAB_001ad4e8:
      local_154 = 0;
      do {
        FUN_001aa030(local_80,local_154,&local_138);
        uVar18 = param_1[8];
        puVar16 = (undefined4 *)((int)local_80[0] + local_138 * 8);
        iVar1 = 0;
        if (uVar18 != 0) {
          if (uVar18 < 9) {
            iVar1 = 0;
            uVar3 = 0;
            piVar6 = local_38;
          }
          else {
            iVar1 = 0;
            uVar12 = 0;
            uVar3 = (uVar18 - 9 & 0xfffffff8) + 8;
            piVar2 = (int *)param_1[7];
            piVar8 = local_38;
            do {
              piVar6 = piVar8 + 8;
              uVar12 = uVar12 + 8;
              HintPreloadData(piVar8 + 0x14);
              iVar1 = iVar1 + piVar2[7] * piVar8[7] +
                              piVar2[6] * piVar8[6] +
                              piVar2[5] * piVar8[5] +
                              piVar2[4] * piVar8[4] +
                              piVar2[3] * piVar8[3] +
                              piVar2[2] * piVar8[2] + *piVar2 * *piVar8 + piVar2[1] * piVar8[1];
              piVar2 = piVar2 + 8;
              piVar8 = piVar6;
            } while (uVar12 != uVar3);
          }
          piVar6 = piVar6 + -1;
          piVar8 = (int *)param_1[7] + uVar3;
          do {
            uVar3 = uVar3 + 1;
            piVar6 = piVar6 + 1;
            iVar1 = *piVar6 * *piVar8 + iVar1;
            piVar8 = piVar8 + 1;
          } while (uVar3 < uVar18);
          iVar1 = iVar1 * 8;
        }
        uVar9 = ((undefined4 *)(param_1[3] + iVar1))[1];
        *puVar16 = *(undefined4 *)(param_1[3] + iVar1);
        puVar16[1] = uVar9;
        if (local_2c != 0) {
          uVar18 = 0;
          uVar3 = 0;
          local_16c = local_38;
          do {
            uVar12 = *local_30;
            if (uVar3 < uVar12) {
              uVar10 = uVar12 - 7;
              bVar22 = uVar3 + 1 < uVar10;
              bVar13 = 6 < uVar12 && bVar22;
              if (6 < uVar12 && bVar22) {
                bVar13 = false;
                uVar11 = uVar3;
                iVar1 = local_30[7] + (uVar3 + 0x17) * 4;
                do {
                  uVar21 = uVar11 + 8;
                  uVar15 = uVar11 + 9;
                  if (*(uint *)(iVar1 + -0x5c) == uVar18) {
                    bVar13 = true;
                  }
                  if (*(uint *)(iVar1 + -0x58) == uVar18) {
                    bVar13 = true;
                  }
                  if (*(uint *)(iVar1 + -0x54) == uVar18) {
                    bVar13 = true;
                  }
                  HintPreloadData(iVar1);
                  if (*(uint *)(iVar1 + -0x50) == uVar18) {
                    bVar13 = true;
                  }
                  if (uVar18 == *(uint *)(iVar1 + -0x4c)) {
                    bVar13 = true;
                  }
                  if (uVar18 == *(uint *)(iVar1 + -0x48)) {
                    bVar13 = true;
                  }
                  if (*(uint *)(iVar1 + -0x44) == uVar18) {
                    bVar13 = true;
                  }
                  uVar11 = (uint)(*(uint *)(iVar1 + -0x58) == uVar18);
                  if (*(uint *)(iVar1 + -0x5c) == uVar18) {
                    uVar11 = uVar11 + 1;
                  }
                  if (*(uint *)(iVar1 + -0x54) == uVar18) {
                    uVar11 = uVar11 + 1;
                  }
                  if (*(uint *)(iVar1 + -0x50) == uVar18) {
                    uVar11 = uVar11 + 1;
                  }
                  if (uVar18 == *(uint *)(iVar1 + -0x4c)) {
                    uVar11 = uVar11 + 1;
                  }
                  if (uVar18 == *(uint *)(iVar1 + -0x48)) {
                    uVar11 = uVar11 + 1;
                  }
                  if (*(uint *)(iVar1 + -0x44) == uVar18) {
                    uVar11 = uVar11 + 1;
                  }
                  bVar22 = *(uint *)(iVar1 + -0x40) == uVar18;
                  if (bVar22) {
                    bVar13 = true;
                  }
                  uVar3 = uVar3 + uVar11 + bVar22;
                  uVar11 = uVar21;
                  iVar1 = iVar1 + 0x20;
                } while (uVar15 < uVar10);
              }
              else {
                uVar21 = uVar3;
              }
              puVar20 = (uint *)(local_30[7] + uVar21 * 4);
              do {
                uVar21 = uVar21 + 1;
                if (uVar18 == *puVar20) {
                  bVar13 = true;
                }
                uVar3 = uVar3 + (uVar18 == *puVar20);
                puVar20 = puVar20 + 1;
              } while (uVar21 < uVar12);
              if (!bVar13) goto LAB_001ad6f2;
            }
            else {
LAB_001ad6f2:
              iVar1 = *(int *)((int)local_58 + uVar18 * 4);
              if (*local_16c != iVar1 + -1) {
                *local_16c = *local_16c + 1;
                break;
              }
              if (local_2c - 1 == uVar18) {
                *local_16c = iVar1;
                break;
              }
              *local_16c = 0;
            }
            uVar18 = uVar18 + 1;
            local_16c = local_16c + 1;
          } while (uVar18 < local_2c);
        }
        local_154 = local_154 + 1;
      } while (local_154 != local_150);
    }
    else {
      uVar18 = 0;
      uVar3 = 0;
      local_150 = 1;
      do {
        if (uVar3 < *local_30) {
          puVar20 = (uint *)(local_30[7] + uVar3 * 4);
          if (*(uint *)(local_30[7] + uVar3 * 4) != uVar18) {
            uVar12 = uVar3;
            do {
              uVar12 = uVar12 + 1;
              if (uVar12 == *local_30) goto LAB_001ad496;
              puVar20 = puVar20 + 1;
            } while (*puVar20 != uVar18);
          }
          uVar3 = uVar3 + 1;
        }
        else {
LAB_001ad496:
          local_150 = *(int *)((int)local_58 + uVar18 * 4) * local_150;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 != local_2c);
      uVar18 = 0;
      piVar6 = local_38 + -1;
      do {
        piVar6 = piVar6 + 1;
        *piVar6 = 0;
        uVar18 = uVar18 + 1;
      } while (uVar18 < local_2c);
      if (*local_30 != 0) {
LAB_001ad4c0:
        uVar18 = 0;
        piVar6 = (int *)(local_30[7] - 4);
        piVar8 = (int *)(local_34[7] + -4);
        do {
          piVar6 = piVar6 + 1;
          uVar18 = uVar18 + 1;
          piVar8 = piVar8 + 1;
          local_38[*piVar6] = *piVar8;
        } while (uVar18 < *local_30);
      }
      if (local_150 != 0) goto LAB_001ad4e8;
    }
    FUN_001a9068(param_1 + 3,local_80);
    FUN_001ad180(param_1,local_e4,local_e4 + local_100 * 4,0);
    operator_delete(local_80[0]);
    operator_delete(local_78);
    if ((&DAT_00000005 < local_50) && (local_38 != (int *)0x0)) {
      operator_delete__(local_38);
    }
  }
  if (local_12c[0] != (void *)0x0) {
    operator_delete(local_12c[0]);
  }
joined_r0x001ad786:
  if ((5 < local_9c) && (local_84 != (undefined1 *)0x0)) {
    operator_delete__(local_84);
  }
  if ((5 < local_bc) && (local_a4 != (int *)0x0)) {
    operator_delete__(local_a4);
  }
  if ((5 < local_dc) && (local_c4 != (undefined1 *)0x0)) {
    operator_delete__(local_c4);
  }
  if ((5 < local_fc) && (local_e4 != (undefined1 *)0x0)) {
    operator_delete__(local_e4);
  }
  if ((5 < local_11c) && (local_104 != (uint *)0x0)) {
    operator_delete__(local_104);
  }
  return;
}

