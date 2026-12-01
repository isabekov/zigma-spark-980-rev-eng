// rea decompile_all
// name: FUN_0018cb00
// address: 0x18cb00
// body: available
// range: 0x18cb00-0x18d609 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0018cb00(int *param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  void *pvVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  bool bVar29;
  int local_68;
  int *local_64;
  int local_60;
  int local_5c;
  int *local_58;
  int *local_54;
  int local_4c;
  int local_48;
  int local_44;
  int *local_40;
  int *local_38;
  int local_2c;
  
  iVar7 = *param_3;
  local_64 = (int *)*param_4;
  if ((int *)iVar7 == local_64) {
    iVar22 = param_3[2];
    iVar3 = param_3[3];
    param_1[1] = param_3[1];
    *param_1 = iVar7;
    param_1[2] = iVar22;
    param_1[3] = iVar3;
    return param_1;
  }
  local_44 = *(int *)(param_2 + 8);
  iVar22 = *(int *)(param_2 + 0x18);
  if ((iVar7 == local_44) && (local_64 == (int *)iVar22)) {
    piVar17 = *(int **)(param_2 + 0x14);
    piVar21 = *(int **)(param_2 + 0x24);
    iVar20 = *(int *)(param_2 + 0x10);
    piVar18 = piVar17 + 1;
    iVar22 = *(int *)(param_2 + 0xc);
    iVar3 = *(int *)(param_2 + 0x1c);
    if (piVar18 < piVar21) {
      piVar19 = piVar18;
      do {
        piVar14 = piVar19 + 1;
        iVar11 = *piVar19;
        pvVar13 = (void *)(iVar11 + 8);
        do {
          if (*(void **)((int)pvVar13 + -8) != pvVar13) {
            operator_delete(*(void **)((int)pvVar13 + -8));
          }
          pvVar13 = (void *)((int)pvVar13 + 0x18);
        } while (pvVar13 != (void *)(iVar11 + 0x200));
        piVar19 = piVar14;
      } while (piVar14 < piVar21);
    }
    if (piVar17 == piVar21) {
      pvVar13 = (void *)(local_44 + 8);
      do {
        if (*(void **)((int)pvVar13 + -8) != pvVar13) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        local_44 = local_44 + 0x18;
        pvVar13 = (void *)((int)pvVar13 + 0x18);
      } while (local_64 != (int *)local_44);
    }
    else {
      if (iVar7 != iVar20) {
        pvVar13 = (void *)(local_44 + 8);
        do {
          if (*(void **)((int)pvVar13 + -8) != pvVar13) {
            operator_delete(*(void **)((int)pvVar13 + -8));
          }
          local_44 = local_44 + 0x18;
          pvVar13 = (void *)((int)pvVar13 + 0x18);
        } while (iVar20 != local_44);
      }
      if (local_64 != (int *)iVar3) {
        pvVar13 = (void *)(iVar3 + 8);
        do {
          if (*(void **)((int)pvVar13 + -8) != pvVar13) {
            operator_delete(*(void **)((int)pvVar13 + -8));
          }
          iVar3 = iVar3 + 0x18;
          pvVar13 = (void *)((int)pvVar13 + 0x18);
        } while (local_64 != (int *)iVar3);
      }
    }
    piVar21 = (int *)(*(int *)(param_2 + 0x24) + 4);
    if (piVar18 < piVar21) {
      piVar19 = (int *)(*(int *)(param_2 + 0x24) + -0x18);
      bVar29 = (int *)0x1a < piVar21;
      bVar28 = piVar21 == (int *)0x1b;
      if ((int *)0x1b < piVar21) {
        bVar29 = piVar17 + 2 <= piVar19;
        bVar28 = piVar19 == piVar17 + 2;
      }
      if ((int *)((int)piVar17 + 5) <= piVar21 && (bVar29 && !bVar28)) {
        piVar14 = piVar17 + 9;
        do {
          piVar18 = piVar14;
          HintPreloadData(piVar18 + 6);
          operator_delete((void *)piVar18[-8]);
          operator_delete((void *)piVar18[-7]);
          operator_delete((void *)piVar18[-6]);
          operator_delete((void *)piVar18[-5]);
          operator_delete((void *)piVar18[-4]);
          operator_delete((void *)piVar18[-3]);
          operator_delete((void *)piVar18[-2]);
          operator_delete((void *)piVar18[-1]);
          piVar14 = piVar18 + 8;
        } while (piVar18 + 1 < piVar19);
      }
      do {
        piVar19 = piVar18 + 1;
        operator_delete((void *)*piVar18);
        piVar18 = piVar19;
      } while (piVar19 < piVar21);
    }
    *(int *)(param_2 + 0x20) = iVar20;
    *(int *)(param_2 + 0x1c) = iVar22;
    *(int *)(param_2 + 0x18) = iVar7;
    *(int **)(param_2 + 0x24) = piVar17;
    param_1[1] = iVar22;
    *param_1 = iVar7;
    param_1[2] = iVar20;
    param_1[3] = (int)piVar17;
    return param_1;
  }
  local_54 = (int *)param_3[3];
  local_58 = (int *)param_4[3];
  local_38 = *(int **)(param_2 + 0x14);
  local_5c = param_4[1];
  local_40 = *(int **)(param_2 + 0x24);
  iVar11 = *(int *)(param_2 + 0x1c);
  local_2c = *(int *)(param_2 + 0x10);
  iVar24 = (int)local_64 - local_5c;
  local_60 = param_3[1];
  local_48 = param_3[2];
  iVar27 = (iVar22 - iVar11 >> 3) * -0x55555555;
  iVar20 = local_48 - iVar7;
  iVar26 = (local_2c - local_44 >> 3) * -0x55555555;
  local_4c = iVar7 - local_60;
  iVar3 = (iVar20 >> 3) * -0x55555555 +
          (iVar24 >> 3) * -0x55555555 + (((int)local_58 - (int)local_54 >> 2) + -1) * 0x15;
  uVar4 = (local_4c >> 3) * -0x55555555 + (((int)local_54 - (int)local_38 >> 2) + -1) * 0x15 +
          iVar26;
  if (uVar4 <= (uint)(((((int)local_40 - (int)local_38 >> 2) + -1) * 0x15 + iVar27 + iVar26) - iVar3
                     ) >> 1) {
    if ((iVar7 != local_44) && (0 < (int)uVar4)) {
      uVar9 = uVar4;
      local_68 = iVar7;
      do {
        uVar23 = (local_4c >> 3) * -0x55555555;
        uVar10 = (iVar24 >> 3) * -0x55555555;
        if (uVar23 == 0) {
          iVar7 = local_54[-1] + 0x1f8;
          uVar25 = 0x15;
          if (uVar10 == 0) goto LAB_0018cd42;
LAB_0018d1e4:
          uVar15 = uVar10;
          piVar18 = local_64;
        }
        else {
          iVar7 = local_68;
          uVar25 = uVar23;
          if (uVar10 != 0) goto LAB_0018d1e4;
LAB_0018cd42:
          uVar15 = 0x15;
          piVar18 = (int *)(local_58[-1] + 0x1f8);
        }
        if ((int)uVar9 <= (int)uVar25) {
          uVar25 = uVar9;
        }
        if ((int)uVar15 <= (int)uVar25) {
          uVar25 = uVar15;
        }
        iVar22 = ((int)(uVar25 * 0x18) >> 3) * -0x55555555;
        if (0 < iVar22) {
          puVar12 = (undefined4 *)(iVar7 + -0x10);
          puVar16 = (undefined4 *)((int)piVar18 + -0x10);
          do {
            puVar2 = (undefined4 *)puVar12[-2];
            puVar8 = (undefined4 *)puVar16[-2];
            if (puVar2 == puVar12) {
              std::__cxx11::string::_M_assign((string *)(puVar16 + -2));
              puVar8 = (undefined4 *)puVar12[-2];
            }
            else {
              if (puVar8 == puVar16) {
                puVar16[-1] = puVar12[-1];
                puVar16[-2] = puVar2;
                *puVar16 = *puVar12;
              }
              else {
                uVar6 = puVar12[-1];
                puVar16[-2] = puVar2;
                uVar1 = *puVar16;
                puVar16[-1] = uVar6;
                *puVar16 = *puVar12;
                if (puVar8 != (undefined4 *)0x0) {
                  puVar12[-2] = puVar8;
                  *puVar12 = uVar1;
                  goto LAB_0018cd8e;
                }
              }
              puVar12[-2] = puVar12;
              puVar8 = puVar12;
            }
LAB_0018cd8e:
            iVar22 = iVar22 + -1;
            puVar12[-1] = 0;
            puVar16 = puVar16 + -6;
            puVar12 = puVar12 + -6;
            *(undefined1 *)puVar8 = 0;
          } while (iVar22 != 0);
        }
        uVar23 = uVar23 - uVar25;
        if (uVar23 < 0x15) {
          local_68 = local_68 + uVar25 * -0x18;
        }
        else {
          if ((int)uVar23 < 1) {
            uVar15 = ~(~uVar23 / 0x15);
          }
          else {
            uVar15 = (int)uVar23 / 0x15;
          }
          local_54 = local_54 + uVar15;
          local_60 = *local_54;
          local_68 = local_60 + (uVar23 + uVar15 * -0x15) * 0x18;
        }
        uVar10 = uVar10 - uVar25;
        if (uVar10 < 0x15) {
          local_64 = (int *)((int)local_64 + uVar25 * -0x18);
        }
        else {
          if ((int)uVar10 < 1) {
            uVar23 = ~(~uVar10 / 0x15);
          }
          else {
            uVar23 = (int)uVar10 / 0x15;
          }
          local_58 = local_58 + uVar23;
          local_5c = *local_58;
          local_64 = (int *)(local_5c + (uVar10 + uVar23 * -0x15) * 0x18);
        }
        uVar9 = uVar9 - uVar25;
        if ((int)uVar9 < 1) goto LAB_0018d09a;
        local_4c = local_68 - local_60;
        iVar24 = (int)local_64 - local_5c;
      } while( true );
    }
    goto LAB_0018d0a8;
  }
  if (local_64 != (int *)iVar22) {
    local_44 = param_4[2];
    iVar5 = local_44 - (int)local_64;
    iVar26 = (iVar5 >> 3) * -0x55555555 +
             (((int)local_40 - (int)local_58 >> 2) + -1) * 0x15 + iVar27;
    if (0 < iVar26) {
      local_68 = iVar24;
      do {
        iVar22 = (iVar5 >> 3) * -0x55555555;
        iVar20 = (iVar20 >> 3) * -0x55555555;
        if (iVar20 <= iVar22) {
          iVar22 = iVar20;
        }
        if (iVar26 <= iVar22) {
          iVar22 = iVar26;
        }
        iVar20 = iVar22 * 0x18;
        iVar11 = (iVar20 >> 3) * -0x55555555;
        if (0 < iVar11) {
          puVar12 = (undefined4 *)((int)local_64 + 8);
          puVar16 = (undefined4 *)(iVar7 + 8);
          do {
            puVar2 = (undefined4 *)puVar12[-2];
            puVar8 = (undefined4 *)puVar16[-2];
            if (puVar2 == puVar12) {
              std::__cxx11::string::_M_assign((string *)(puVar16 + -2));
              puVar8 = (undefined4 *)puVar12[-2];
            }
            else {
              if (puVar8 == puVar16) {
                puVar16[-1] = puVar12[-1];
                puVar16[-2] = puVar2;
                *puVar16 = *puVar12;
              }
              else {
                uVar6 = puVar12[-1];
                puVar16[-2] = puVar2;
                uVar1 = *puVar16;
                puVar16[-1] = uVar6;
                *puVar16 = *puVar12;
                if (puVar8 != (undefined4 *)0x0) {
                  puVar12[-2] = puVar8;
                  *puVar12 = uVar1;
                  goto LAB_0018cca4;
                }
              }
              puVar12[-2] = puVar12;
              puVar8 = puVar12;
            }
LAB_0018cca4:
            iVar11 = iVar11 + -1;
            puVar12[-1] = 0;
            puVar16 = puVar16 + 6;
            *(undefined1 *)puVar8 = 0;
            puVar12 = puVar12 + 6;
          } while (iVar11 != 0);
        }
        uVar9 = (local_68 >> 3) * -0x55555555 + iVar22;
        if (uVar9 < 0x15) {
          local_64 = (int *)((int)local_64 + iVar20);
        }
        else {
          if ((int)uVar9 < 1) {
            uVar10 = ~(~uVar9 / 0x15);
          }
          else {
            uVar10 = (int)uVar9 / 0x15;
          }
          local_58 = local_58 + uVar10;
          local_5c = *local_58;
          local_44 = local_5c + 0x1f8;
          local_64 = (int *)(local_5c + (uVar9 + uVar10 * -0x15) * 0x18);
        }
        uVar9 = (local_4c >> 3) * -0x55555555 + iVar22;
        if (uVar9 < 0x15) {
          iVar7 = iVar7 + iVar20;
        }
        else {
          if ((int)uVar9 < 1) {
            uVar10 = ~(~uVar9 / 0x15);
          }
          else {
            uVar10 = (int)uVar9 / 0x15;
          }
          local_54 = local_54 + uVar10;
          local_60 = *local_54;
          local_48 = local_60 + 0x1f8;
          iVar7 = local_60 + (uVar9 + uVar10 * -0x15) * 0x18;
        }
        iVar26 = iVar26 - iVar22;
        if (iVar26 < 1) goto LAB_0018ceca;
        local_4c = iVar7 - local_60;
        local_68 = (int)local_64 - local_5c;
        iVar5 = local_44 - (int)local_64;
        iVar20 = local_48 - iVar7;
      } while( true );
    }
  }
LAB_0018ceea:
  uVar9 = iVar27 - iVar3;
  local_58 = *(int **)(param_2 + 0x20);
  if (uVar9 < 0x15) {
    local_60 = iVar22 + iVar3 * -0x18;
    piVar18 = local_40 + 1;
    local_5c = iVar11;
LAB_0018cf10:
    if (local_60 == iVar22) {
      local_64 = local_40;
    }
    else {
      pvVar13 = (void *)(local_60 + 8);
      iVar7 = local_60;
      do {
        if (pvVar13 != *(void **)((int)pvVar13 + -8)) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        iVar7 = iVar7 + 0x18;
        pvVar13 = (void *)((int)pvVar13 + 0x18);
      } while (iVar7 != iVar22);
      local_64 = local_40;
    }
  }
  else {
    if ((int)uVar9 < 1) {
      uVar10 = ~(~uVar9 / 0x15);
    }
    else {
      uVar10 = (int)uVar9 / 0x15;
    }
    local_5c = local_40[uVar10];
    local_64 = local_40 + uVar10;
    piVar18 = local_64 + 1;
    local_60 = local_5c + (uVar9 + uVar10 * -0x15) * 0x18;
    local_58 = (int *)(local_5c + 0x1f8);
    if (piVar18 < local_40) {
      piVar17 = piVar18;
      do {
        piVar21 = piVar17 + 1;
        iVar7 = *piVar17;
        pvVar13 = (void *)(iVar7 + 8);
        do {
          if (pvVar13 != *(void **)((int)pvVar13 + -8)) {
            operator_delete(*(void **)((int)pvVar13 + -8));
          }
          pvVar13 = (void *)((int)pvVar13 + 0x18);
        } while ((void *)(iVar7 + 0x200) != pvVar13);
        piVar17 = piVar21;
      } while (piVar21 < local_40);
    }
    if (local_64 == local_40) goto LAB_0018cf10;
    if ((int *)local_60 != local_58) {
      pvVar13 = (void *)(local_60 + 8);
      iVar7 = local_60;
      do {
        if (pvVar13 != *(void **)((int)pvVar13 + -8)) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        iVar7 = iVar7 + 0x18;
        pvVar13 = (void *)((int)pvVar13 + 0x18);
      } while ((int *)iVar7 != local_58);
    }
    if (iVar11 != iVar22) {
      pvVar13 = (void *)(iVar11 + 8);
      do {
        if (pvVar13 != *(void **)((int)pvVar13 + -8)) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        iVar11 = iVar11 + 0x18;
        pvVar13 = (void *)((int)pvVar13 + 0x18);
      } while (iVar11 != iVar22);
    }
  }
  piVar17 = (int *)(*(int *)(param_2 + 0x24) + 4);
  if (piVar18 < piVar17) {
    piVar19 = (int *)(*(int *)(param_2 + 0x24) + -0x18);
    piVar21 = piVar18 + 1;
    bVar29 = (int *)0x1a < piVar17;
    bVar28 = piVar17 == (int *)0x1b;
    if ((int *)0x1b < piVar17) {
      bVar29 = piVar21 <= piVar19;
      bVar28 = piVar19 == piVar21;
    }
    if (piVar17 < (int *)((int)piVar18 + 1) || (!bVar29 || bVar28)) goto LAB_0018cfc8;
    do {
      piVar14 = piVar18 + 8;
      HintPreloadData(piVar18 + 0xe);
      operator_delete((void *)*piVar18);
      operator_delete((void *)piVar18[1]);
      operator_delete((void *)piVar18[2]);
      operator_delete((void *)piVar18[3]);
      operator_delete((void *)piVar18[4]);
      operator_delete((void *)piVar18[5]);
      operator_delete((void *)piVar18[6]);
      operator_delete((void *)piVar18[7]);
      piVar21 = piVar18 + 9;
      piVar18 = piVar14;
    } while (piVar21 < piVar19);
    operator_delete((void *)*piVar14);
    piVar18 = piVar21;
    while (piVar18 < piVar17) {
      piVar21 = piVar18 + 1;
LAB_0018cfc8:
      operator_delete((void *)*piVar18);
      piVar18 = piVar21;
    }
  }
  *(int *)(param_2 + 0x18) = local_60;
  local_68 = *(int *)(param_2 + 8);
  local_60 = *(int *)(param_2 + 0x10);
  *(int *)(param_2 + 0x1c) = local_5c;
  piVar17 = *(int **)(param_2 + 0x14);
  *(int **)(param_2 + 0x20) = local_58;
  *(int **)(param_2 + 0x24) = local_64;
  local_64 = (int *)*(int *)(param_2 + 0xc);
LAB_0018cff0:
  uVar9 = (local_68 - (int)local_64 >> 3) * -0x55555555 + uVar4;
  if (uVar9 < 0x15) {
    local_68 = local_68 + uVar4 * 0x18;
  }
  else {
    if ((int)uVar9 < 1) {
      uVar4 = ~(~uVar9 / 0x15);
    }
    else {
      uVar4 = (int)uVar9 / 0x15;
    }
    piVar17 = piVar17 + uVar4;
    local_64 = (int *)*piVar17;
    local_60 = (int)local_64 + 0x1f8;
    local_68 = (int)local_64 + (uVar9 + uVar4 * -0x15) * 0x18;
  }
  *param_1 = local_68;
  param_1[1] = (int)local_64;
  param_1[2] = local_60;
  param_1[3] = (int)piVar17;
  return param_1;
LAB_0018d09a:
  local_44 = *(int *)(param_2 + 8);
  local_2c = *(int *)(param_2 + 0x10);
  local_38 = *(int **)(param_2 + 0x14);
LAB_0018d0a8:
  local_64 = *(int **)(param_2 + 0xc);
  uVar9 = (local_44 - (int)local_64 >> 3) * -0x55555555 + iVar3;
  if (uVar9 < 0x15) {
    local_60 = local_2c;
    local_68 = local_44 + iVar3 * 0x18;
LAB_0018d0e2:
    if (local_68 != local_44) {
      pvVar13 = (void *)(local_44 + 8);
      do {
        if (*(void **)((int)pvVar13 + -8) != pvVar13) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        local_44 = local_44 + 0x18;
        pvVar13 = (void *)((int)pvVar13 + 0x18);
      } while (local_68 != local_44);
    }
    piVar17 = local_38;
  }
  else {
    if ((int)uVar9 < 1) {
      uVar10 = ~(~uVar9 / 0x15);
    }
    else {
      uVar10 = (int)uVar9 / 0x15;
    }
    local_64 = (int *)local_38[uVar10];
    piVar17 = local_38 + uVar10;
    local_60 = (int)local_64 + 0x1f8;
    local_68 = (int)local_64 + (uVar9 + uVar10 * -0x15) * 0x18;
    piVar18 = local_38;
    while (piVar18 = piVar18 + 1, piVar18 < piVar17) {
      iVar7 = *piVar18;
      pvVar13 = (void *)(iVar7 + 8);
      do {
        if (*(void **)((int)pvVar13 + -8) != pvVar13) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        pvVar13 = (void *)((int)pvVar13 + 0x18);
      } while ((void *)(iVar7 + 0x200) != pvVar13);
    }
    if (piVar17 == local_38) goto LAB_0018d0e2;
    if (local_44 != local_2c) {
      pvVar13 = (void *)(local_44 + 8);
      do {
        if (*(void **)((int)pvVar13 + -8) != pvVar13) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        local_44 = local_44 + 0x18;
        pvVar13 = (void *)((int)pvVar13 + 0x18);
      } while (local_44 != local_2c);
    }
    if ((int *)local_68 != local_64) {
      pvVar13 = (void *)((int)local_64 + 8);
      iVar7 = (int)local_64;
      do {
        if (*(void **)((int)pvVar13 + -8) != pvVar13) {
          operator_delete(*(void **)((int)pvVar13 + -8));
        }
        iVar7 = iVar7 + 0x18;
        pvVar13 = (void *)((int)pvVar13 + 0x18);
      } while (local_68 != iVar7);
    }
  }
  piVar18 = *(int **)(param_2 + 0x14);
  if (piVar18 < piVar17) {
    piVar19 = piVar17 + -7;
    piVar21 = piVar18 + 1;
    bVar29 = piVar21 <= piVar19;
    bVar28 = piVar19 == piVar21;
    if (bVar29 && !bVar28) {
      bVar29 = (int *)0x1a < piVar17;
      bVar28 = piVar17 == (int *)0x1b;
    }
    if (!bVar29 || bVar28) goto LAB_0018d182;
    do {
      piVar14 = piVar18 + 8;
      HintPreloadData(piVar18 + 0xe);
      operator_delete((void *)*piVar18);
      operator_delete((void *)piVar18[1]);
      operator_delete((void *)piVar18[2]);
      operator_delete((void *)piVar18[3]);
      operator_delete((void *)piVar18[4]);
      operator_delete((void *)piVar18[5]);
      operator_delete((void *)piVar18[6]);
      operator_delete((void *)piVar18[7]);
      piVar21 = piVar18 + 9;
      piVar18 = piVar14;
    } while (piVar21 < piVar19);
    operator_delete((void *)*piVar14);
    piVar18 = piVar21;
    while (piVar18 < piVar17) {
      piVar21 = piVar18 + 1;
LAB_0018d182:
      operator_delete((void *)*piVar18);
      piVar18 = piVar21;
    }
  }
  *(int **)(param_2 + 0x14) = piVar17;
  *(int *)(param_2 + 8) = local_68;
  *(int *)(param_2 + 0x10) = local_60;
  *(int **)(param_2 + 0xc) = local_64;
  goto LAB_0018cff0;
LAB_0018ceca:
  iVar22 = *(int *)(param_2 + 0x18);
  iVar11 = *(int *)(param_2 + 0x1c);
  local_40 = *(int **)(param_2 + 0x24);
  iVar27 = (iVar22 - iVar11 >> 3) * -0x55555555;
  goto LAB_0018ceea;
}

