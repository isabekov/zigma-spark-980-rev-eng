// rea decompile_all
// name: FUN_002c4184
// address: 0x2c4184
// body: available
// range: 0x2c4184-0x2c4807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c4184(int param_1,int *param_2,uint param_3,undefined4 *param_4,int param_5,uint param_6
                 )

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint local_d4;
  uint local_d0;
  uint local_c4;
  uint local_c0;
  int local_bc;
  uint local_ac;
  int local_a8;
  int local_9c;
  uint local_94;
  uint local_8c;
  int local_84;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48 [4];
  int local_38;
  int local_2c;
  
  if (param_6 == 0) {
    local_ac = param_6;
  }
  else {
    local_ac = 1 << (param_6 - 1 & 0xff);
  }
  iVar13 = *(int *)(param_1 + 4);
  local_a8 = *(int *)(param_1 + 0x10);
  if (iVar13 < 1) {
    uVar14 = 0;
  }
  else {
    uVar14 = iVar13 + 0x3fffffff;
  }
  iVar3 = (*(int **)(param_1 + 0x28))[1];
  iVar9 = **(int **)(param_1 + 0x28);
  uVar4 = uVar14;
  uVar26 = uVar14;
  if (0 < iVar13) {
    uVar14 = *(uint *)(*(int *)(param_1 + 0x2c) + uVar14 * 4);
    uVar4 = local_8c;
    uVar26 = local_94;
  }
  local_bc = *param_2;
  local_94 = uVar26;
  local_8c = uVar4;
  if (0 < iVar13) {
    local_94 = uVar14;
    local_8c = uVar14;
  }
  uVar14 = 0x10 - param_6;
  iVar13 = param_2[1];
  if (param_5 < 0x10) {
    iVar15 = 0x8000;
    local_9c = 0x8000;
  }
  else {
    local_9c = 0;
    iVar15 = 0xffff;
  }
  uVar4 = param_2[(param_3 + 0x1fffffff) * 2] << (uVar14 & 0xff);
  iVar24 = param_2[(param_3 + 0x1fffffff) * 2 + 1] << (uVar14 & 0xff);
  iVar11 = iVar13;
  iVar20 = local_bc;
  if ((int)param_3 < 1) {
    local_d4 = 0;
  }
  else if (param_6 == 0) {
    if (param_5 < 9) {
      piVar8 = param_2 + 0xd;
      local_d4 = param_6;
      uVar26 = param_6;
      do {
        iVar27 = piVar8[-0xd];
        local_58 = (int)uVar4 >> 0x10;
        iVar28 = piVar8[-0xc];
        local_54 = iVar24 >> 0x10;
        uVar4 = iVar27 << 0x10;
        if (iVar28 < iVar13) {
          local_d4 = uVar26;
        }
        iVar24 = iVar28 << 0x10;
        if (iVar28 < iVar13) {
          iVar13 = iVar28;
        }
        if (iVar11 < iVar28) {
          iVar11 = iVar28;
        }
        local_50 = (int)uVar4 >> 0x10;
        if (iVar20 < iVar27) {
          iVar20 = iVar27;
        }
        local_4c = iVar24 >> 0x10;
        HintPreloadData(piVar8);
        if (iVar27 <= local_bc) {
          local_bc = iVar27;
        }
        uVar26 = uVar26 + 1;
        piVar8 = piVar8 + 2;
        FUN_002c2ff8(param_1,&local_58,&local_50,param_4,param_5);
      } while (param_3 != uVar26);
    }
    else {
      local_d4 = param_6;
      uVar26 = param_6;
      piVar8 = param_2 + 1;
      do {
        iVar28 = piVar8[-1];
        iVar27 = *piVar8;
        if (iVar27 < iVar13) {
          iVar13 = iVar27;
          local_d4 = uVar26;
        }
        if (iVar11 < iVar27) {
          iVar11 = iVar27;
        }
        if (iVar20 < iVar28) {
          iVar20 = iVar28;
        }
        if (iVar28 <= local_bc) {
          local_bc = iVar28;
        }
        uVar26 = uVar26 + 1;
        local_58 = uVar4;
        local_54 = iVar24;
        local_50 = iVar28 << 0x10;
        local_4c = iVar27 << 0x10;
        FUN_002c312c(param_1,&local_58,&local_50,param_4);
        uVar4 = iVar28 << 0x10;
        iVar24 = iVar27 << 0x10;
        piVar8 = piVar8 + 2;
      } while (param_3 != uVar26);
    }
  }
  else {
    local_d4 = 0;
    if (param_5 < 9) {
      uVar26 = 0;
      piVar8 = param_2 + 1;
      do {
        iVar28 = piVar8[-1];
        iVar27 = *piVar8;
        if (iVar27 < iVar13) {
          iVar13 = iVar27;
          local_d4 = uVar26;
        }
        if (iVar11 < iVar27) {
          iVar11 = iVar27;
        }
        if (iVar20 < iVar28) {
          iVar20 = iVar28;
        }
        uVar22 = iVar28 << (uVar14 & 0xff);
        iVar27 = iVar27 << (uVar14 & 0xff);
        if (iVar28 <= local_bc) {
          local_bc = iVar28;
        }
        uVar26 = uVar26 + 1;
        local_58 = uVar4;
        local_54 = iVar24;
        local_50 = uVar22;
        local_4c = iVar27;
        FUN_002c1704(param_1,&local_58,&local_50,param_4);
        uVar4 = uVar22;
        iVar24 = iVar27;
        piVar8 = piVar8 + 2;
      } while (param_3 != uVar26);
    }
    else {
      uVar26 = 0;
      piVar8 = param_2 + 1;
      do {
        iVar28 = piVar8[-1];
        iVar27 = *piVar8;
        if (iVar27 < iVar13) {
          iVar13 = iVar27;
          local_d4 = uVar26;
        }
        if (iVar11 < iVar27) {
          iVar11 = iVar27;
        }
        if (iVar20 < iVar28) {
          iVar20 = iVar28;
        }
        uVar22 = iVar28 << (uVar14 & 0xff);
        iVar27 = iVar27 << (uVar14 & 0xff);
        if (iVar28 <= local_bc) {
          local_bc = iVar28;
        }
        uVar26 = uVar26 + 1;
        local_58 = uVar4;
        local_54 = iVar24;
        local_50 = uVar22;
        local_4c = iVar27;
        FUN_002c312c(param_1,&local_58,&local_50,param_4);
        uVar4 = uVar22;
        iVar24 = iVar27;
        piVar8 = piVar8 + 2;
      } while (param_3 != uVar26);
    }
  }
  local_c4 = (int)(iVar11 + local_ac) >> (param_6 & 0xff);
  iVar13 = (int)(iVar13 + local_ac) >> (param_6 & 0xff);
  uVar4 = (local_c4 | iVar20 + local_ac) >> 0x1f;
  if ((int)param_3 < 3) {
    uVar4 = 1;
  }
  if (iVar3 <= (int)(local_bc + local_ac) >> (param_6 & 0xff)) {
    uVar4 = 1;
  }
  if (iVar9 <= iVar13) {
    uVar4 = 1;
  }
  if (uVar4 == 0) {
    if (iVar9 <= (int)local_c4) {
      local_c4 = iVar9 - 1;
    }
    local_84 = *(int *)(param_1 + 0x30);
    uVar22 = local_94 - 4 >> 2;
    local_48[3] = local_d4;
    uVar26 = uVar22 - 8;
    uVar22 = uVar22 + 1;
    local_50 = local_d4;
    local_2c = iVar13;
    local_a8 = local_84 * iVar13 + local_a8;
    local_48[2] = iVar13;
    local_c0 = 1;
    uVar23 = uVar22 * 4;
    local_4c = 1;
    uVar16 = (uVar26 & 0xfffffff8) + 8;
    local_d0 = 0;
    local_38 = param_3 - 1;
    iVar9 = iVar13;
    uVar4 = param_3;
    do {
      if ((iVar9 < (int)local_c4 || iVar9 == iVar13) || param_5 < 0x10) {
        local_d4 = 0;
        puVar25 = &local_50;
        do {
          if ((int)puVar25[4] <= iVar9) {
            uVar6 = *puVar25;
            piVar8 = param_2 + uVar6 * 2;
            uVar5 = (int)(piVar8[1] + local_ac) >> (param_6 & 0xff);
            if (uVar4 == 0 || iVar9 < (int)uVar5) {
              uVar10 = 0;
            }
            else {
              bVar2 = false;
              do {
                iVar24 = *piVar8;
                uVar5 = param_3;
                if ((int)(uVar6 + puVar25[1]) < (int)param_3) {
                  uVar5 = 0;
                }
                uVar4 = uVar4 - 1;
                uVar6 = (uVar6 + puVar25[1]) - uVar5;
                if (uVar4 == 0) {
                  bVar2 = true;
                }
                piVar8 = param_2 + uVar6 * 2;
                if (uVar4 != 0) {
                  bVar2 = false;
                }
                uVar5 = (int)(piVar8[1] + local_ac) >> (param_6 & 0xff);
                if (iVar9 < (int)uVar5) {
                  bVar2 = true;
                }
              } while (!bVar2);
              uVar10 = iVar24 << (uVar14 & 0xff);
            }
            iVar24 = *piVar8;
            if ((int)uVar5 <= iVar9) {
              return;
            }
            puVar25[4] = uVar5;
            uVar5 = __aeabi_idiv((uVar5 - iVar9) + ((iVar24 << (uVar14 & 0xff)) - uVar10) * 2,
                                 (uVar5 - iVar9) * 2);
            puVar25[3] = uVar5;
            *puVar25 = uVar6;
            puVar25[2] = uVar10;
          }
          puVar25 = puVar25 + 5;
          local_d4 = local_d4 + 1;
        } while (local_d4 != 2);
      }
      iVar24 = local_48[local_d0 * 5];
      local_d4 = local_48[local_c0 * 5];
      if ((int)local_d4 < iVar24) {
        local_d0 = local_d0 ^ 1;
        local_c0 = local_c0 ^ 1;
        iVar24 = local_48[local_d0 * 5];
        local_d4 = local_48[local_c0 * 5];
      }
      if (-1 < iVar9) {
        uVar10 = iVar15 + iVar24 >> 0x10;
        uVar5 = (int)(local_9c + local_d4) >> 0x10;
        uVar6 = ~uVar5 >> 0x1f;
        if (iVar3 <= (int)uVar10) {
          uVar6 = 0;
        }
        if (uVar6 != 0) {
          if (iVar3 <= (int)uVar5) {
            uVar5 = iVar3 - 1;
          }
          puVar17 = (undefined4 *)(local_94 * uVar5 + local_a8);
          puVar7 = (undefined4 *)(local_94 * (uVar10 & ~(iVar15 + iVar24 >> 0x1f)) + local_a8);
          if ((puVar7 <= puVar17) && (0 < (int)local_94)) {
            do {
              if (local_94 < 9 || param_4 < puVar7 + 1 && puVar7 < param_4 + 1) {
                puVar12 = (undefined1 *)((int)puVar7 + -1);
                puVar19 = param_4;
                do {
                  puVar21 = (undefined4 *)((int)puVar19 + 1);
                  puVar12 = puVar12 + 1;
                  *puVar12 = *(undefined1 *)puVar19;
                  puVar19 = puVar21;
                } while ((undefined4 *)((int)param_4 + local_94) != puVar21);
              }
              else {
                if (local_94 - 1 < 3) {
                  uVar5 = 0;
                }
                else {
                  if (uVar26 < 0xfffffff7) {
                    uVar5 = 0;
                    puVar18 = puVar7;
                    puVar1 = param_4;
                    do {
                      puVar21 = puVar1 + 8;
                      uVar5 = uVar5 + 8;
                      HintPreloadData(puVar1 + 0x1d);
                      puVar19 = puVar18 + 8;
                      *puVar18 = *puVar1;
                      puVar18[1] = puVar1[1];
                      puVar18[2] = puVar1[2];
                      puVar18[3] = puVar1[3];
                      puVar18[4] = puVar1[4];
                      puVar18[5] = puVar1[5];
                      puVar18[6] = puVar1[6];
                      puVar18[7] = puVar1[7];
                      puVar18 = puVar19;
                      puVar1 = puVar21;
                    } while (uVar5 != uVar16);
                    uVar5 = uVar16;
                  }
                  else {
                    uVar5 = 0;
                    puVar19 = puVar7;
                    puVar21 = param_4;
                  }
                  do {
                    uVar5 = uVar5 + 1;
                    *puVar19 = *puVar21;
                    puVar19 = puVar19 + 1;
                    puVar21 = puVar21 + 1;
                  } while (uVar5 < uVar22);
                  uVar5 = uVar23;
                  if (local_94 == uVar23) goto LAB_002c4550;
                }
                iVar11 = uVar5 + 1;
                *(undefined1 *)((int)puVar7 + uVar5) = *(undefined1 *)((int)param_4 + uVar5);
                if (iVar11 < (int)local_94) {
                  iVar20 = uVar5 + 2;
                  *(undefined1 *)((int)puVar7 + iVar11) = *(undefined1 *)((int)param_4 + iVar11);
                  if (iVar20 < (int)local_94) {
                    *(undefined1 *)((int)puVar7 + iVar20) = *(undefined1 *)((int)param_4 + iVar20);
                  }
                }
              }
LAB_002c4550:
              puVar7 = (undefined4 *)((int)puVar7 + local_8c);
            } while (puVar7 <= puVar17);
            local_84 = *(int *)(param_1 + 0x30);
          }
        }
      }
      iVar9 = iVar9 + 1;
      local_a8 = local_a8 + local_84;
      iVar11 = local_48[local_c0 * 5 + 1];
      local_48[local_d0 * 5] = local_48[local_d0 * 5 + 1] + iVar24;
      local_48[local_c0 * 5] = local_d4 + iVar11;
    } while (iVar9 <= (int)local_c4);
  }
  return;
}

