// rea decompile_all
// name: FUN_00382e48
// address: 0x382e48
// body: available
// range: 0x382e48-0x383831 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00382e48(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  char *pcVar26;
  char *pcVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int *piVar31;
  int *piVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  undefined4 *puVar36;
  int iVar37;
  char *pcVar38;
  undefined2 *puVar39;
  undefined4 *puVar40;
  undefined2 *puVar41;
  undefined2 *puVar42;
  undefined4 *puVar43;
  undefined4 *puVar44;
  int *piVar45;
  int local_10ac;
  uint local_10a8;
  int *local_109c;
  int local_1090;
  undefined4 uStack_1050;
  int local_104c;
  int *local_1048;
  uint local_1044;
  int local_1040 [1031];
  
  piVar6 = (int *)param_1[4];
  iVar25 = *(int *)(param_2 + 0x20);
  iVar28 = *(int *)(piVar6[0x17] + 0x10);
  pcVar27 = *(char **)(piVar6[0x16] + 0x10);
  iVar29 = piVar6[1];
  if (*(code **)(*piVar6 + 0x3c) == (code *)&LAB_003797dc_1) {
    local_10a8 = *(int *)(param_2 + 0x30) + 1;
    iVar12 = iVar29;
    if (piVar6[0xd] <= (int)local_10a8) {
      local_10a8 = (uint)*(byte *)(piVar6 + 0xf);
    }
  }
  else {
    local_10a8 = (**(code **)(*piVar6 + 0x3c))();
    piVar6 = (int *)param_1[4];
    iVar12 = piVar6[1];
  }
  iVar19 = piVar6[7];
  local_1044 = iVar25 * 0x10;
  iVar7 = piVar6[0x15];
  local_1048 = local_1040;
  iVar12 = iVar19 * iVar12 + iVar12;
  if (local_1044 < 0x1009) {
    local_1044 = 0x1008;
  }
  else {
    local_1048 = operator_new__(local_1044);
  }
  piVar6 = local_1048;
  (**(code **)(*param_1 + 0x74))(param_1,param_2);
  if (iVar25 < 1) {
    uVar35 = 0;
    uVar33 = 0;
  }
  else {
    if (iVar25 < 9) {
      uVar35 = 0;
      uVar33 = 0;
      iVar37 = 0;
    }
    else {
      uVar35 = 0;
      uVar33 = 0;
      iVar37 = 0;
      pcVar26 = pcVar27 + 0xd;
      iVar11 = iVar28 + 0x34;
      do {
        uVar8 = (uint)pcVar26[-0xd];
        iVar37 = iVar37 + 8;
        HintPreloadData(pcVar26);
        HintPreloadData(iVar11);
        *(uint *)(iVar11 + -0x34) = uVar8 - 1 & uVar33 | -uVar8 & uVar35;
        uVar9 = (uint)pcVar26[-0xc];
        uVar33 = uVar33 + (uVar8 ^ 1);
        *(uint *)(iVar11 + -0x30) = -uVar9 & uVar8 + uVar35 | uVar9 - 1 & uVar33;
        uVar35 = uVar9 + uVar8 + uVar35;
        uVar30 = (uint)pcVar26[-0xb];
        uVar33 = uVar33 + (uVar9 ^ 1);
        uVar8 = uVar35 + uVar30;
        *(uint *)(iVar11 + -0x2c) = -uVar30 & uVar35 | uVar30 - 1 & uVar33;
        uVar9 = (uint)pcVar26[-10];
        uVar33 = uVar33 + (uVar30 ^ 1);
        uVar35 = uVar8 + uVar9;
        *(uint *)(iVar11 + -0x28) = -uVar9 & uVar8 | uVar9 - 1 & uVar33;
        uVar30 = (uint)pcVar26[-9];
        uVar33 = uVar33 + (uVar9 ^ 1);
        uVar8 = uVar35 + uVar30;
        *(uint *)(iVar11 + -0x24) = -uVar30 & uVar35 | uVar30 - 1 & uVar33;
        uVar35 = (uint)pcVar26[-8];
        uVar33 = uVar33 + (uVar30 ^ 1);
        uVar9 = uVar8 + uVar35;
        *(uint *)(iVar11 + -0x20) = -uVar35 & uVar8 | uVar35 - 1 & uVar33;
        uVar8 = (uint)pcVar26[-7];
        uVar33 = uVar33 + (uVar35 ^ 1);
        uVar35 = uVar9 + uVar8;
        *(uint *)(iVar11 + -0x1c) = -uVar8 & uVar9 | uVar8 - 1 & uVar33;
        uVar9 = (uint)pcVar26[-6];
        uVar33 = (uVar8 ^ 1) + uVar33;
        *(uint *)(iVar11 + -0x18) = -uVar9 & uVar35 | uVar9 - 1 & uVar33;
        uVar35 = uVar9 + uVar35;
        uVar33 = (uVar9 ^ 1) + uVar33;
        pcVar26 = pcVar26 + 8;
        iVar11 = iVar11 + 0x20;
      } while (iVar37 != (iVar25 - 9U & 0xfffffff8) + 8);
    }
    puVar24 = (uint *)(iVar28 + iVar37 * 4);
    pcVar26 = pcVar27 + iVar37;
    do {
      pcVar38 = pcVar26 + 1;
      uVar8 = (uint)*pcVar26;
      uVar9 = -uVar8 & uVar35;
      uVar35 = uVar35 + uVar8;
      *puVar24 = uVar9 | uVar8 - 1 & uVar33;
      uVar33 = uVar33 + (uVar8 ^ 1);
      puVar24 = puVar24 + 1;
      pcVar26 = pcVar38;
    } while ((int)pcVar38 - (int)pcVar27 < iVar25);
  }
  iVar37 = (**(code **)(*(int *)param_1[4] + 0x44))
                     ((int *)param_1[4],param_2,uVar33,local_10a8,*(undefined4 *)(param_2 + 0x2c));
  piVar10 = (int *)param_1[4];
  *(int *)(param_2 + 0x14) = iVar37;
  piVar31 = (int *)(*(int *)(param_2 + 0x2c) + uVar33);
  iVar11 = (**(code **)(*piVar10 + 0x44))(piVar10,param_2,uVar35,local_10a8,piVar31);
  piVar10 = (int *)param_1[4];
  *(int *)(param_2 + 0x18) = iVar11;
  if (*(int *)(param_2 + 0x24) + 1 < piVar10[0x1d]) {
    iVar20 = piVar10[0x1e];
    if (iVar20 < *(int *)(*(int *)(param_2 + 0x14) + 0x20)) {
      bVar1 = false;
      bVar2 = true;
    }
    else {
      bVar1 = *(int *)(iVar11 + 0x20) <= iVar20;
      bVar2 = iVar20 < *(int *)(iVar11 + 0x20);
    }
  }
  else {
    bVar1 = true;
    bVar2 = false;
  }
  if (0 < piVar10[3]) {
    iVar21 = (iVar25 - 9U & 0xfffffff8) + 8;
    piVar32 = piVar6 + iVar25;
    piVar45 = piVar32 + iVar25;
    iVar34 = 0;
    local_109c = (int *)0x0;
    local_10a8 = 0;
    piVar17 = piVar45 + iVar25;
    iVar20 = iVar21;
    do {
      iVar20 = FUN_0037ebc8(piVar10,iVar34,piVar17,iVar20,piVar31);
      bVar5 = bVar1;
      if (-1 < iVar20) {
        bVar5 = true;
      }
      if (bVar5) {
        piVar10 = (int *)param_1[4];
      }
      else {
        local_1090 = *(int *)(param_2 + 0x20);
        if (*(int *)(param_2 + 0x28) != 0) {
          local_1090 = *(int *)(*(int *)(param_2 + 0x28) + local_10a8);
        }
        uStack_1050 = 0;
        local_104c = 0;
        piVar31 = piVar45;
        (**(code **)(*(int *)param_1[4] + 0x38))
                  ((int *)param_1[4],param_2,iVar34,piVar32,piVar45,&uStack_1050,&local_104c,
                   piVar45 + iVar25);
        iVar20 = local_104c;
        if (0 < iVar25) {
          if (iVar25 < 9) {
            iVar13 = 0;
          }
          else {
            iVar13 = 0;
            piVar10 = piVar6;
            iVar23 = local_104c + 100;
            do {
              iVar13 = iVar13 + 8;
              HintPreloadData(iVar23);
              *piVar10 = *(int *)(iVar23 + -100);
              piVar10[1] = *(int *)(iVar23 + -0x60);
              piVar10[2] = *(int *)(iVar23 + -0x5c);
              piVar10[3] = *(int *)(iVar23 + -0x58);
              piVar10[4] = *(int *)(iVar23 + -0x54);
              piVar10[5] = *(int *)(iVar23 + -0x50);
              piVar10[6] = *(int *)(iVar23 + -0x4c);
              piVar10[7] = *(int *)(iVar23 + -0x48);
              piVar10 = piVar10 + 8;
              iVar23 = iVar23 + 0x20;
            } while (iVar13 != iVar21);
          }
          piVar10 = piVar6 + iVar13;
          piVar17 = (int *)(iVar20 + iVar13 * 4);
          do {
            iVar13 = iVar13 + 1;
            *piVar10 = *piVar17;
            piVar10 = piVar10 + 1;
            piVar17 = piVar17 + 1;
          } while (iVar13 < iVar25);
        }
        piVar10 = (int *)param_1[4];
        if (piVar10[0x10] == 0) {
          puVar36 = (undefined4 *)
                    (*(int *)(iVar7 + 0x10) +
                    (*(int *)(iVar11 + 0x30) * iVar12 + *(int *)(iVar11 + 0x2c) + (int)local_109c) *
                    4);
          puVar40 = (undefined4 *)
                    (*(int *)(iVar7 + 0x10) +
                    (*(int *)(iVar37 + 0x30) * iVar12 + *(int *)(iVar37 + 0x2c) + (int)local_109c) *
                    4);
          if (local_1090 < 1) {
            iVar13 = 0;
            iVar20 = 0;
            local_1090 = 0;
          }
          else {
            puVar16 = puVar36;
            piVar17 = piVar6;
            puVar43 = puVar40;
            do {
              while( true ) {
                piVar22 = piVar17 + 1;
                uVar18 = *(undefined4 *)(iVar28 + *piVar17 * 4);
                if (pcVar27[*piVar17] == '\0') break;
                puVar44 = puVar16 + 1;
                *puVar16 = uVar18;
                puVar16 = puVar44;
                piVar17 = piVar22;
                puVar44 = puVar43;
                if (piVar22 == piVar6 + local_1090) goto LAB_00383632;
              }
              puVar44 = puVar43 + 1;
              *puVar43 = uVar18;
              piVar17 = piVar22;
              puVar43 = puVar44;
            } while (piVar22 != piVar6 + local_1090);
LAB_00383632:
            iVar20 = (int)puVar44 - (int)puVar40 >> 2;
            iVar13 = (int)puVar16 - (int)puVar36 >> 2;
            puVar36 = puVar16;
            puVar40 = puVar44;
          }
          if (*(int *)(iVar37 + 0x28) != 0) {
            *(int *)(*(int *)(iVar37 + 0x28) + local_10a8) = iVar20;
          }
          if (*(int *)(iVar11 + 0x28) != 0) {
            *(int *)(*(int *)(iVar11 + 0x28) + local_10a8) = iVar13;
          }
          if (local_1090 < iVar25) {
            piVar17 = piVar6 + local_1090;
            do {
              uVar18 = *(undefined4 *)(iVar28 + *piVar17 * 4);
              cVar3 = pcVar27[*piVar17];
              while (piVar17 = piVar17 + 1, cVar3 != '\0') {
                *puVar36 = uVar18;
                if (piVar17 == piVar32) goto LAB_003832bc;
                uVar18 = *(undefined4 *)(iVar28 + *piVar17 * 4);
                puVar36 = puVar36 + 1;
                cVar3 = pcVar27[*piVar17];
              }
              *puVar40 = uVar18;
              puVar40 = puVar40 + 1;
            } while (piVar17 != piVar32);
          }
        }
        else {
          puVar39 = (undefined2 *)
                    (*(int *)(iVar7 + 0x10) +
                    (*(int *)(iVar37 + 0x30) * iVar12 + *(int *)(iVar37 + 0x2c) + (int)local_109c) *
                    2);
          puVar15 = puVar39 + uVar33;
          if (local_1090 < 1) {
            iVar13 = 0;
            iVar20 = 0;
            local_1090 = 0;
          }
          else {
            puVar14 = puVar15;
            piVar17 = piVar6;
            puVar41 = puVar39;
            do {
              while( true ) {
                piVar22 = piVar17 + 1;
                uVar4 = (undefined2)*(undefined4 *)(iVar28 + *piVar17 * 4);
                if (pcVar27[*piVar17] == '\0') break;
                puVar42 = puVar14 + 1;
                *puVar14 = uVar4;
                puVar14 = puVar42;
                piVar17 = piVar22;
                puVar42 = puVar41;
                if (piVar22 == piVar6 + local_1090) goto LAB_00383260;
              }
              puVar42 = puVar41 + 1;
              *puVar41 = uVar4;
              piVar17 = piVar22;
              puVar41 = puVar42;
            } while (piVar22 != piVar6 + local_1090);
LAB_00383260:
            iVar20 = (int)puVar42 - (int)puVar39 >> 1;
            iVar13 = (int)puVar14 - (int)puVar15 >> 1;
            puVar15 = puVar14;
            puVar39 = puVar42;
          }
          if (*(int *)(iVar37 + 0x28) != 0) {
            *(int *)(*(int *)(iVar37 + 0x28) + local_10a8) = iVar20;
          }
          if (*(int *)(iVar11 + 0x28) != 0) {
            *(int *)(*(int *)(iVar11 + 0x28) + local_10a8) = iVar13;
          }
          if (local_1090 < iVar25) {
            piVar17 = piVar6 + local_1090;
            do {
              while( true ) {
                piVar22 = piVar17 + 1;
                uVar4 = (undefined2)*(undefined4 *)(iVar28 + *piVar17 * 4);
                if (pcVar27[*piVar17] == '\0') break;
                *puVar15 = uVar4;
                puVar15 = puVar15 + 1;
                piVar17 = piVar22;
                if (piVar22 == piVar32) goto LAB_003832bc;
              }
              *puVar39 = uVar4;
              piVar17 = piVar22;
              puVar39 = puVar39 + 1;
            } while (piVar22 != piVar32);
          }
        }
      }
LAB_003832bc:
      iVar34 = iVar34 + 1;
      iVar20 = piVar10[3];
      local_10a8 = local_10a8 + 4;
      piVar17 = (int *)((int)local_109c + iVar29);
      local_109c = piVar17;
    } while (iVar34 < iVar20);
  }
  if (0 < iVar19) {
    iVar21 = 0;
    iVar20 = 0;
    iVar28 = 0;
    do {
      iVar34 = FUN_0037ebc8(piVar10,iVar28);
      local_10ac = *(int *)(param_2 + 0x20);
      if (*(int *)(param_2 + 0x28) != 0) {
        local_10ac = *(int *)(*(int *)(param_2 + 0x28) + iVar20);
      }
      piVar10 = (int *)param_1[4];
      if (-1 < iVar34) {
        bVar1 = bVar2;
        if (piVar10[3] <= iVar28) {
          bVar1 = true;
        }
        if (bVar1) {
          iVar34 = (**(code **)(*piVar10 + 0x34))(piVar10,param_2,iVar28,piVar6 + iVar25);
          if (0 < iVar25) {
            if (iVar25 < 9) {
              iVar13 = 0;
            }
            else {
              iVar13 = 0;
              piVar31 = piVar6;
              iVar23 = iVar34 + 100;
              do {
                iVar13 = iVar13 + 8;
                HintPreloadData(iVar23);
                *piVar31 = *(int *)(iVar23 + -100);
                piVar31[1] = *(int *)(iVar23 + -0x60);
                piVar31[2] = *(int *)(iVar23 + -0x5c);
                piVar31[3] = *(int *)(iVar23 + -0x58);
                piVar31[4] = *(int *)(iVar23 + -0x54);
                piVar31[5] = *(int *)(iVar23 + -0x50);
                piVar31[6] = *(int *)(iVar23 + -0x4c);
                piVar31[7] = *(int *)(iVar23 + -0x48);
                piVar31 = piVar31 + 8;
                iVar23 = iVar23 + 0x20;
              } while (iVar13 != (iVar25 - 9U & 0xfffffff8) + 8);
            }
            piVar31 = (int *)(iVar34 + iVar13 * 4);
            piVar10 = piVar6 + iVar13;
            do {
              iVar13 = iVar13 + 1;
              *piVar10 = *piVar31;
              piVar31 = piVar31 + 1;
              piVar10 = piVar10 + 1;
            } while (iVar13 < iVar25);
          }
          piVar10 = (int *)param_1[4];
          if (piVar10[0x10] == 0) {
            iVar34 = 0;
            if (0 < iVar25) {
              piVar31 = piVar6 + -1;
              pcVar26 = pcVar27;
              piVar17 = (int *)(*(int *)(iVar7 + 0x10) +
                               (*(int *)(iVar11 + 0x30) * iVar12 + *(int *)(iVar11 + 0x2c) + iVar21)
                               * 4);
              piVar45 = (int *)(*(int *)(iVar7 + 0x10) +
                               (*(int *)(iVar37 + 0x30) * iVar12 + *(int *)(iVar37 + 0x2c) + iVar21)
                               * 4);
              do {
                while( true ) {
                  pcVar38 = pcVar26 + 1;
                  piVar31 = piVar31 + 1;
                  iVar13 = *piVar31;
                  if ((int)*pcVar26 == 0) break;
                  if (iVar13 < 0) {
                    uVar35 = 0;
                  }
                  else {
                    uVar35 = (int)*pcVar26 & 1;
                  }
                  *piVar17 = iVar13;
                  iVar34 = iVar34 + uVar35;
                  pcVar26 = pcVar38;
                  piVar17 = piVar17 + 1;
                  if (pcVar38 == pcVar27 + iVar25) goto LAB_00383710;
                }
                *piVar45 = iVar13;
                pcVar26 = pcVar38;
                piVar45 = piVar45 + 1;
              } while (pcVar38 != pcVar27 + iVar25);
            }
LAB_00383710:
            if (iVar28 < piVar10[3]) {
              if (*(int *)(iVar37 + 0x28) != 0) {
                *(int *)(*(int *)(iVar37 + 0x28) + iVar20) = local_10ac - iVar34;
              }
              if (*(int *)(iVar11 + 0x28) != 0) {
                *(int *)(*(int *)(iVar11 + 0x28) + iVar20) = iVar34;
              }
            }
          }
          else {
            if (iVar25 < 1) {
              iVar34 = 0;
            }
            else {
              iVar34 = 0;
              piVar31 = piVar6 + -1;
              pcVar26 = pcVar27;
              puVar15 = (undefined2 *)
                        (*(int *)(iVar7 + 0x10) +
                        (*(int *)(iVar37 + 0x30) * iVar12 + *(int *)(iVar37 + 0x2c) + iVar21) * 2);
              puVar39 = (undefined2 *)
                        (*(int *)(iVar7 + 0x10) +
                        (*(int *)(iVar11 + 0x30) * iVar12 + *(int *)(iVar11 + 0x2c) + iVar21) * 2);
              do {
                while( true ) {
                  pcVar38 = pcVar26 + 1;
                  cVar3 = *pcVar26;
                  piVar31 = piVar31 + 1;
                  iVar13 = *piVar31;
                  uVar4 = (undefined2)iVar13;
                  pcVar26 = pcVar38;
                  if ((int)cVar3 == 0) break;
                  *puVar39 = uVar4;
                  if (iVar13 == 0xffff) {
                    uVar35 = 0;
                  }
                  else {
                    uVar35 = (int)cVar3 & 1;
                  }
                  iVar34 = iVar34 + uVar35;
                  puVar39 = puVar39 + 1;
                  if (pcVar27 + iVar25 == pcVar38) goto LAB_00383436;
                }
                *puVar15 = uVar4;
                puVar15 = puVar15 + 1;
              } while (pcVar27 + iVar25 != pcVar38);
            }
LAB_00383436:
            if (iVar28 < piVar10[3]) {
              if (*(int *)(iVar37 + 0x28) != 0) {
                *(int *)(*(int *)(iVar37 + 0x28) + iVar20) = local_10ac - iVar34;
              }
              if (*(int *)(iVar11 + 0x28) != 0) {
                *(int *)(*(int *)(iVar11 + 0x28) + iVar20) = iVar34;
              }
            }
          }
        }
      }
      iVar28 = iVar28 + 1;
      iVar20 = iVar20 + 4;
      iVar21 = iVar21 + iVar29;
    } while (iVar28 != iVar19);
  }
  iVar28 = (**(code **)(*piVar10 + 0x30))(piVar10,param_2,piVar6 + iVar25);
  if (0 < iVar25) {
    if (iVar25 < 9) {
      iVar19 = 0;
    }
    else {
      iVar19 = 0;
      piVar31 = piVar6;
      iVar20 = iVar28 + 100;
      do {
        iVar19 = iVar19 + 8;
        HintPreloadData(iVar20);
        *piVar31 = *(int *)(iVar20 + -100);
        piVar31[1] = *(int *)(iVar20 + -0x60);
        piVar31[2] = *(int *)(iVar20 + -0x5c);
        piVar31[3] = *(int *)(iVar20 + -0x58);
        piVar31[4] = *(int *)(iVar20 + -0x54);
        piVar31[5] = *(int *)(iVar20 + -0x50);
        piVar31[6] = *(int *)(iVar20 + -0x4c);
        piVar31[7] = *(int *)(iVar20 + -0x48);
        piVar31 = piVar31 + 8;
        iVar20 = iVar20 + 0x20;
      } while (iVar19 != (iVar25 - 9U & 0xfffffff8) + 8);
    }
    piVar31 = (int *)(iVar28 + iVar19 * 4);
    piVar10 = piVar6 + iVar19;
    do {
      iVar19 = iVar19 + 1;
      *piVar10 = *piVar31;
      piVar31 = piVar31 + 1;
      piVar10 = piVar10 + 1;
    } while (iVar19 < iVar25);
  }
  piVar31 = (int *)param_1[4];
  if (piVar31[0x10] == 0) {
    iVar29 = piVar31[7] * iVar29;
    piVar10 = (int *)(*(int *)(iVar7 + 0x10) +
                     (*(int *)(iVar11 + 0x30) * iVar12 + iVar29 + *(int *)(iVar11 + 0x2c)) * 4);
    if (0 < iVar25) {
      pcVar26 = pcVar27 + iVar25;
      piVar6 = piVar6 + -1;
      piVar17 = (int *)(*(int *)(iVar7 + 0x10) +
                       (*(int *)(iVar37 + 0x30) * iVar12 + *(int *)(iVar37 + 0x2c) + iVar29) * 4);
      do {
        piVar6 = piVar6 + 1;
        iVar29 = *piVar6;
        cVar3 = *pcVar27;
        while (pcVar27 = pcVar27 + 1, cVar3 != '\0') {
          *piVar10 = iVar29;
          if (pcVar26 == pcVar27) goto LAB_00383558;
          piVar6 = piVar6 + 1;
          iVar29 = *piVar6;
          piVar10 = piVar10 + 1;
          cVar3 = *pcVar27;
        }
        *piVar17 = iVar29;
        piVar17 = piVar17 + 1;
      } while (pcVar26 != pcVar27);
    }
  }
  else {
    iVar29 = piVar31[7] * iVar29;
    if (0 < iVar25) {
      piVar6 = piVar6 + -1;
      pcVar26 = pcVar27;
      puVar15 = (undefined2 *)
                (*(int *)(iVar7 + 0x10) +
                (*(int *)(iVar37 + 0x30) * iVar12 + iVar29 + *(int *)(iVar37 + 0x2c)) * 2);
      puVar39 = (undefined2 *)
                (*(int *)(iVar7 + 0x10) +
                (*(int *)(iVar11 + 0x30) * iVar12 + iVar29 + *(int *)(iVar11 + 0x2c)) * 2);
      do {
        while( true ) {
          piVar6 = piVar6 + 1;
          pcVar38 = pcVar26 + 1;
          if (*pcVar26 == '\0') break;
          *puVar39 = (short)*piVar6;
          pcVar26 = pcVar38;
          puVar39 = puVar39 + 1;
          if (pcVar38 == pcVar27 + iVar25) goto LAB_00383558;
        }
        *puVar15 = (short)*piVar6;
        pcVar26 = pcVar38;
        puVar15 = puVar15 + 1;
      } while (pcVar38 != pcVar27 + iVar25);
    }
  }
LAB_00383558:
  if (*(code **)(*piVar31 + 0x50) == (code *)&LAB_00379424_1) {
    puVar24 = *(uint **)(param_2 + 0x28);
    if (puVar24 != (uint *)0x0) {
      iVar29 = piVar31[0x29];
      uVar35 = *(uint *)(iVar29 + 0x38);
      *puVar24 = *puVar24 & 0x3ffffff | 0x80000000;
      iVar25 = *(int *)(iVar29 + 0x3c);
      puVar24[1] = uVar35;
      *(uint **)(iVar29 + 0x38) = puVar24;
      *(int *)(iVar29 + 0x3c) = iVar25 + -1;
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
  }
  else {
    (**(code **)(*piVar31 + 0x50))(piVar31,param_2);
  }
  if (local_1048 != local_1040 && local_1048 != (int *)0x0) {
    operator_delete__(local_1048);
  }
  return;
}

