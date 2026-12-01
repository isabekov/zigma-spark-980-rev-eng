// rea decompile_all
// name: FUN_0037a334
// address: 0x37a334
// body: available
// range: 0x37a334-0x37a81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037a334(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *local_1c8;
  int *local_1c4;
  int local_1c0;
  undefined4 local_1a8 [97];
  
  if (param_2 < 2) {
    return;
  }
  puVar20 = param_1 + param_2 + 0x3fffffff;
  local_1c0 = 0;
  do {
    puVar19 = param_1 + 1;
    local_1c0 = local_1c0 + -1;
LAB_0037a36a:
    iVar15 = ((int)puVar20 - (int)param_1 >> 2) + 1;
    if (7 < iVar15) {
      do {
        puVar3 = param_1 + (iVar15 >> 1);
        if (iVar15 < 0x29) {
          piVar21 = (int *)*param_1;
          piVar12 = (int *)param_1[iVar15 >> 1];
          iVar9 = *piVar21;
          iVar6 = *piVar12;
          iVar11 = *(int *)*puVar20;
          piVar14 = (int *)*puVar20;
          puVar8 = param_1;
          local_1c8 = puVar20;
          local_1c4 = piVar21;
LAB_0037a3a2:
          iVar16 = iVar11;
          piVar5 = piVar14;
          if (iVar9 < iVar6) goto LAB_0037a3a8;
LAB_0037a774:
          if (iVar6 <= iVar16) {
            puVar3 = puVar8;
            if (iVar16 <= iVar9) goto LAB_0037a3b2;
            goto LAB_0037a780;
          }
        }
        else {
          iVar15 = iVar15 >> 3;
          piVar21 = (int *)*param_1;
          local_1c4 = (int *)param_1[iVar15];
          puVar8 = param_1 + iVar15;
          iVar9 = *local_1c4;
          iVar11 = *piVar21;
          puVar4 = puVar8 + iVar15;
          iVar6 = *(int *)*puVar4;
          if (iVar11 < iVar9) {
            if (iVar6 <= iVar9) {
              if (iVar6 <= iVar11) goto LAB_0037a7c8;
LAB_0037a702:
              iVar9 = iVar6;
              puVar8 = puVar8 + iVar15;
              local_1c4 = (int *)*puVar4;
            }
          }
          else if (iVar9 <= iVar6) {
            if (iVar6 <= iVar11) goto LAB_0037a702;
LAB_0037a7c8:
            iVar9 = iVar11;
            puVar8 = param_1;
            local_1c4 = piVar21;
          }
          piVar12 = (int *)*puVar3;
          puVar2 = puVar3 + -iVar15;
          iVar6 = *piVar12;
          iVar11 = *(int *)*puVar2;
          puVar4 = puVar3 + iVar15;
          iVar16 = *(int *)*puVar4;
          if (iVar11 < iVar6) {
            if (iVar16 <= iVar6) {
              if (iVar16 <= iVar11) goto LAB_0037a7a4;
LAB_0037a72e:
              iVar6 = iVar16;
              puVar3 = puVar3 + iVar15;
              piVar12 = (int *)*puVar4;
            }
          }
          else if (iVar6 <= iVar16) {
            if (iVar16 <= iVar11) goto LAB_0037a72e;
LAB_0037a7a4:
            iVar6 = iVar11;
            puVar3 = puVar3 + -iVar15;
            piVar12 = (int *)*puVar2;
          }
          piVar14 = (int *)puVar20[-iVar15];
          piVar17 = (int *)puVar20[iVar15 * -2];
          iVar11 = *piVar14;
          iVar18 = *piVar17;
          piVar5 = (int *)*puVar20;
          iVar16 = *piVar5;
          local_1c8 = puVar20 + -iVar15;
          if (iVar11 <= iVar18) {
            if (iVar11 <= iVar16) {
              if (iVar18 < iVar16) goto LAB_0037a806;
              iVar11 = iVar16;
              piVar14 = piVar5;
              local_1c8 = puVar20;
            }
            goto LAB_0037a3a2;
          }
          if (iVar11 < iVar16) goto LAB_0037a3a2;
          if (iVar16 <= iVar18) {
LAB_0037a806:
            iVar11 = iVar18;
            piVar14 = piVar17;
            local_1c8 = puVar20 + iVar15 * -2;
            goto LAB_0037a3a2;
          }
          local_1c8 = puVar20;
          if (iVar6 <= iVar9) goto LAB_0037a774;
LAB_0037a3a8:
          if (iVar16 <= iVar6) {
            puVar3 = puVar8;
            if (iVar9 < iVar16) {
LAB_0037a3b2:
              puVar3 = local_1c8;
              piVar12 = piVar5;
            }
            else {
LAB_0037a780:
              piVar12 = local_1c4;
            }
          }
        }
        if (param_1 != puVar3) {
          *puVar3 = piVar21;
          *param_1 = piVar12;
        }
        bVar1 = false;
        puVar4 = puVar20;
        puVar8 = puVar20;
        puVar2 = puVar19;
        for (puVar3 = puVar19; puVar3 <= puVar8; puVar3 = puVar3 + 1) {
          piVar21 = (int *)*puVar3;
          iVar15 = *(int *)*param_1;
          puVar13 = puVar2;
          if (iVar15 < *piVar21) {
            piVar12 = (int *)*puVar8;
            iVar9 = *piVar12;
            puVar7 = puVar4;
            if (iVar15 <= iVar9) {
              do {
                puVar4 = puVar7;
                if (iVar9 <= iVar15) {
                  bVar1 = true;
                  puVar4 = puVar7 + -1;
                  if (puVar8 < puVar7) {
                    uVar10 = *puVar7;
                    *puVar7 = piVar12;
                    *puVar8 = uVar10;
                    puVar4 = puVar7 + -1;
                  }
                }
                puVar8 = puVar8 + -1;
                if (puVar8 < puVar3) goto LAB_0037a3d6;
                piVar12 = (int *)*puVar8;
                iVar9 = *piVar12;
                iVar15 = *(int *)*param_1;
                puVar7 = puVar4;
              } while (iVar15 <= iVar9);
              piVar21 = (int *)*puVar3;
            }
            *puVar3 = piVar12;
            bVar1 = true;
            puVar7 = puVar8 + -1;
            *puVar8 = piVar21;
          }
          else {
            puVar7 = puVar8;
            if (iVar15 <= *piVar21) {
              bVar1 = true;
              puVar13 = puVar2 + 1;
              if (puVar2 < puVar3) {
                uVar10 = *puVar2;
                *puVar2 = piVar21;
                *puVar3 = uVar10;
                puVar13 = puVar2 + 1;
              }
            }
          }
          puVar8 = puVar7;
          puVar2 = puVar13;
        }
LAB_0037a3d6:
        if (!bVar1) break;
        iVar9 = (int)puVar2 - (int)param_1 >> 2;
        iVar15 = (int)puVar3 - (int)puVar2 >> 2;
        if (iVar15 <= iVar9) {
          iVar9 = iVar15;
        }
        if (0 < iVar9) {
          if (iVar9 < 9) {
            iVar6 = 0;
          }
          else {
            iVar6 = 0;
            puVar2 = param_1 + 0x11;
            puVar13 = puVar3 + (0x11 - iVar9);
            do {
              iVar6 = iVar6 + 8;
              uVar10 = puVar2[-0x11];
              HintPreloadData(puVar13);
              puVar2[-0x11] = puVar13[-0x11];
              HintPreloadData(puVar2);
              puVar7 = puVar2 + 8;
              puVar13[-0x11] = uVar10;
              uVar10 = puVar2[-0x10];
              puVar2[-0x10] = puVar13[-0x10];
              puVar13[-0x10] = uVar10;
              uVar10 = puVar2[-0xf];
              puVar2[-0xf] = puVar13[-0xf];
              puVar13[-0xf] = uVar10;
              uVar10 = puVar2[-0xe];
              puVar2[-0xe] = puVar13[-0xe];
              puVar13[-0xe] = uVar10;
              uVar10 = puVar2[-0xd];
              puVar2[-0xd] = puVar13[-0xd];
              puVar13[-0xd] = uVar10;
              uVar10 = puVar2[-0xc];
              puVar2[-0xc] = puVar13[-0xc];
              puVar13[-0xc] = uVar10;
              uVar10 = puVar2[-0xb];
              puVar2[-0xb] = puVar13[-0xb];
              puVar13[-0xb] = uVar10;
              uVar10 = puVar2[-10];
              puVar2[-10] = puVar13[-10];
              puVar13[-10] = uVar10;
              puVar2 = puVar7;
              puVar13 = puVar13 + 8;
            } while (puVar7 != param_1 + (iVar9 - 9U & 0xfffffff8) + 0x19);
          }
          puVar2 = puVar3 + (iVar6 - iVar9);
          puVar13 = param_1 + iVar6;
          do {
            uVar10 = *puVar13;
            iVar6 = iVar6 + 1;
            *puVar13 = *puVar2;
            *puVar2 = uVar10;
            puVar2 = puVar2 + 1;
            puVar13 = puVar13 + 1;
          } while (iVar6 < iVar9);
        }
        iVar9 = (int)puVar20 - (int)puVar4 >> 2;
        iVar6 = (int)puVar4 - (int)puVar8 >> 2;
        if (iVar6 <= iVar9) {
          iVar9 = iVar6;
        }
        if (0 < iVar9) {
          if (iVar9 < 9) {
            iVar11 = 0;
          }
          else {
            iVar11 = 0;
            puVar4 = puVar3 + 0x10;
            puVar8 = puVar20 + (0x11 - iVar9);
            do {
              uVar10 = puVar4[-0x10];
              iVar11 = iVar11 + 8;
              HintPreloadData(puVar8);
              HintPreloadData(puVar4);
              puVar4[-0x10] = puVar8[-0x10];
              puVar8[-0x10] = uVar10;
              uVar10 = puVar4[-0xf];
              puVar4[-0xf] = puVar8[-0xf];
              puVar8[-0xf] = uVar10;
              uVar10 = puVar4[-0xe];
              puVar4[-0xe] = puVar8[-0xe];
              puVar8[-0xe] = uVar10;
              uVar10 = puVar4[-0xd];
              puVar4[-0xd] = puVar8[-0xd];
              puVar8[-0xd] = uVar10;
              uVar10 = puVar4[-0xc];
              puVar4[-0xc] = puVar8[-0xc];
              puVar8[-0xc] = uVar10;
              uVar10 = puVar4[-0xb];
              puVar4[-0xb] = puVar8[-0xb];
              puVar8[-0xb] = uVar10;
              uVar10 = puVar4[-10];
              puVar4[-10] = puVar8[-10];
              puVar8[-10] = uVar10;
              uVar10 = puVar4[-9];
              puVar4[-9] = puVar8[-9];
              puVar8[-9] = uVar10;
              puVar4 = puVar4 + 8;
              puVar8 = puVar8 + 8;
            } while (iVar11 != (iVar9 - 9U & 0xfffffff8) + 8);
          }
          puVar4 = puVar20 + (iVar11 - iVar9);
          puVar3 = puVar3 + iVar11;
          do {
            uVar10 = *puVar3;
            iVar11 = iVar11 + 1;
            *puVar3 = puVar4[1];
            puVar4 = puVar4 + 1;
            *puVar4 = uVar10;
            puVar3 = puVar3 + 1;
          } while (iVar11 < iVar9);
        }
        if (iVar15 < 2) {
          if (iVar6 < 2) goto LAB_0037a642;
          param_1 = puVar20 + (1 - iVar6);
          puVar19 = param_1 + 1;
          goto LAB_0037a36a;
        }
        if (iVar6 < 2) {
          puVar20 = param_1 + iVar15 + 0x3fffffff;
          goto LAB_0037a36a;
        }
        if (iVar15 <= iVar6) goto LAB_0037a7d2;
        local_1c0 = local_1c0 + 1;
        local_1a8[local_1c0 * 2] = param_1;
        puVar19 = param_1 + iVar15 + 0x3fffffff;
        param_1 = puVar20 + (1 - iVar6);
        local_1a8[local_1c0 * 2 + 1] = puVar19;
        puVar19 = param_1 + 1;
        iVar15 = ((int)puVar20 - (int)param_1 >> 2) + 1;
        if (iVar15 < 8) break;
      } while( true );
    }
    if (puVar19 <= puVar20) {
      puVar3 = puVar19 + -1;
      do {
        if (param_1 < puVar19) {
          piVar12 = (int *)*puVar19;
          piVar21 = (int *)*puVar3;
          iVar15 = *piVar12;
          if (iVar15 < *piVar21) {
            puVar4 = puVar3;
            puVar8 = puVar19;
            do {
              *puVar8 = piVar21;
              *puVar4 = piVar12;
              if (puVar8 + -1 <= param_1) break;
              puVar4 = puVar4 + -1;
              piVar21 = (int *)*puVar4;
              puVar8 = puVar8 + -1;
            } while (iVar15 < *piVar21);
          }
        }
        puVar19 = puVar19 + 1;
        puVar3 = puVar3 + 1;
      } while (puVar19 <= puVar20);
    }
LAB_0037a642:
    if (local_1c0 == -1) {
      return;
    }
    param_1 = (undefined4 *)local_1a8[local_1c0 * 2];
    puVar20 = (undefined4 *)local_1a8[local_1c0 * 2 + 1];
  } while( true );
LAB_0037a7d2:
  local_1c0 = local_1c0 + 1;
  local_1a8[local_1c0 * 2] = puVar20 + (1 - iVar6);
  local_1a8[local_1c0 * 2 + 1] = puVar20;
  puVar20 = param_1 + iVar15 + 0x3fffffff;
  goto LAB_0037a36a;
}

