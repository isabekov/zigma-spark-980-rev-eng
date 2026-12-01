// rea decompile_all
// name: FUN_0035f660
// address: 0x35f660
// body: available
// range: 0x35f660-0x35fb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035f660(int param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  short *psVar21;
  int iVar22;
  uint uVar23;
  short sVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  short *psVar28;
  int local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  int local_5c;
  int local_58;
  uint *local_50;
  uint *local_3c;
  int local_38;
  
  iVar16 = *(int *)(param_1 + 0x14);
  piVar11 = *(int **)(param_1 + 0x20);
  iVar12 = *(int *)(param_1 + 0x18) - iVar16 >> 3;
  param_6 = param_7 * param_6;
  if (0 < param_5) {
    iVar13 = (iVar12 - 10U & 0xfffffff8) + 9;
    local_3c = param_3;
    local_38 = param_2;
    do {
      if (0 < iVar12) {
        if (iVar12 < 9) {
          iVar17 = 0;
        }
        else {
          iVar17 = 0;
          piVar5 = piVar11;
          iVar4 = iVar16 + 0x6c;
          do {
            iVar7 = *(int *)(iVar4 + -0x5c);
            iVar17 = iVar17 + 8;
            iVar8 = *(int *)(iVar4 + -0x54);
            iVar22 = *(int *)(iVar4 + -0x4c);
            iVar19 = *(int *)(iVar4 + -100);
            iVar9 = *(int *)(iVar4 + -0x60);
            HintPreloadData(iVar4);
            HintPreloadData(iVar4 + 0x20);
            iVar18 = *(int *)(iVar4 + -0x3c);
            iVar20 = *(int *)(iVar4 + -0x44);
            *piVar5 = *(int *)(local_38 + *(int *)(iVar4 + -0x68) * 4) +
                      *(int *)(iVar4 + -0x6c) * param_7 * 2;
            iVar26 = *(int *)(local_38 + *(int *)(iVar4 + -0x58) * 4);
            iVar25 = *(int *)(iVar4 + -0x48);
            iVar27 = *(int *)(local_38 + *(int *)(iVar4 + -0x50) * 4);
            piVar5[1] = *(int *)(local_38 + iVar9 * 4) + iVar19 * param_7 * 2;
            iVar9 = *(int *)(local_38 + iVar25 * 4);
            iVar19 = *(int *)(iVar4 + -0x40);
            piVar5[2] = iVar26 + iVar7 * param_7 * 2;
            iVar7 = *(int *)(iVar4 + -0x38);
            piVar5[3] = iVar27 + iVar8 * param_7 * 2;
            iVar19 = *(int *)(local_38 + iVar19 * 4);
            piVar5[4] = iVar9 + iVar22 * param_7 * 2;
            iVar8 = *(int *)(local_38 + iVar7 * 4);
            iVar7 = *(int *)(iVar4 + -0x34);
            piVar5[5] = iVar19 + iVar20 * param_7 * 2;
            iVar9 = *(int *)(iVar4 + -0x30);
            piVar5[6] = iVar8 + iVar18 * param_7 * 2;
            piVar5[7] = *(int *)(local_38 + iVar9 * 4) + iVar7 * param_7 * 2;
            piVar5 = piVar5 + 8;
            iVar4 = iVar4 + 0x40;
          } while (iVar17 != (iVar12 - 9U & 0xfffffff8) + 8);
        }
        iVar4 = iVar16 + iVar17 * 8;
        piVar5 = piVar11 + iVar17;
        do {
          iVar7 = iVar17 * 8;
          iVar17 = iVar17 + 1;
          piVar1 = (int *)(iVar4 + 4);
          iVar4 = iVar4 + 8;
          *piVar5 = *(int *)(local_38 + *piVar1 * 4) + *(int *)(iVar16 + iVar7) * param_7 * 2;
          piVar5 = piVar5 + 1;
        } while (iVar17 < iVar12);
      }
      if (param_6 + -3 < 1) {
        iVar17 = 0;
      }
      else {
        local_50 = local_3c;
        local_5c = 0;
        local_58 = *piVar11 + 0x10;
        do {
          iVar17 = local_5c * 2;
          local_70 = (int)*(short *)(local_58 + -0xe);
          HintPreloadData(local_58);
          HintPreloadData(local_58 + 2);
          local_74 = (int)*(short *)(local_58 + -10);
          local_68 = (uint)*(short *)(local_58 + -0x10);
          local_6c = (uint)*(short *)(local_58 + -0xc);
          if (1 < iVar12) {
            if (iVar12 < 10) {
              iVar4 = 1;
            }
            else {
              piVar5 = piVar11 + 0xf;
              iVar4 = 1;
              do {
                iVar4 = iVar4 + 8;
                iVar9 = piVar5[-0xe] + iVar17;
                uVar15 = (uint)*(short *)(piVar5[-0xe] + iVar17);
                iVar8 = piVar5[-0xd] + iVar17;
                uVar23 = (uint)*(short *)(piVar5[-0xd] + iVar17);
                iVar7 = piVar5[-0xc] + iVar17;
                uVar6 = (uint)*(short *)(piVar5[-0xc] + iVar17);
                if ((int)uVar15 <= (int)uVar23) {
                  uVar23 = uVar15;
                }
                iVar18 = piVar5[-0xb] + iVar17;
                uVar15 = (uint)*(short *)(piVar5[-0xb] + iVar17);
                if ((int)uVar6 <= (int)uVar23) {
                  uVar23 = uVar6;
                }
                iVar19 = piVar5[-10] + iVar17;
                uVar6 = (uint)*(short *)(piVar5[-10] + iVar17);
                if ((int)uVar15 <= (int)uVar23) {
                  uVar23 = uVar15;
                }
                uVar15 = (uint)*(short *)(piVar5[-9] + iVar17);
                iVar20 = piVar5[-9] + iVar17;
                if ((int)uVar6 <= (int)uVar23) {
                  uVar23 = uVar6;
                }
                iVar22 = piVar5[-8] + iVar17;
                uVar6 = (uint)*(short *)(piVar5[-8] + iVar17);
                iVar25 = piVar5[-7] + iVar17;
                if ((int)uVar15 <= (int)uVar23) {
                  uVar23 = uVar15;
                }
                uVar15 = (uint)*(short *)(piVar5[-7] + iVar17);
                HintPreloadData(piVar5);
                piVar5 = piVar5 + 8;
                if ((int)uVar23 <= (int)uVar6) {
                  uVar6 = uVar23;
                }
                if ((int)uVar15 <= (int)uVar6) {
                  uVar6 = uVar15;
                }
                iVar26 = (int)*(short *)(iVar8 + 2);
                if ((int)*(short *)(iVar9 + 2) <= (int)*(short *)(iVar8 + 2)) {
                  iVar26 = (int)*(short *)(iVar9 + 2);
                }
                if (*(short *)(iVar7 + 2) <= iVar26) {
                  iVar26 = (int)*(short *)(iVar7 + 2);
                }
                if (*(short *)(iVar18 + 2) <= iVar26) {
                  iVar26 = (int)*(short *)(iVar18 + 2);
                }
                if (*(short *)(iVar19 + 2) <= iVar26) {
                  iVar26 = (int)*(short *)(iVar19 + 2);
                }
                if (*(short *)(iVar20 + 2) <= iVar26) {
                  iVar26 = (int)*(short *)(iVar20 + 2);
                }
                if (*(short *)(iVar22 + 2) <= iVar26) {
                  iVar26 = (int)*(short *)(iVar22 + 2);
                }
                if (*(short *)(iVar25 + 2) <= iVar26) {
                  iVar26 = (int)*(short *)(iVar25 + 2);
                }
                if ((int)uVar6 <= (int)local_68) {
                  local_68 = uVar6;
                }
                uVar23 = (int)*(short *)(iVar9 + 4);
                if ((int)*(short *)(iVar8 + 4) <= (int)*(short *)(iVar9 + 4)) {
                  uVar23 = (int)*(short *)(iVar8 + 4);
                }
                uVar6 = (int)*(short *)(iVar7 + 4);
                if ((int)uVar23 <= (int)*(short *)(iVar7 + 4)) {
                  uVar6 = uVar23;
                }
                if ((int)*(short *)(iVar18 + 4) <= (int)uVar6) {
                  uVar6 = (int)*(short *)(iVar18 + 4);
                }
                if ((int)*(short *)(iVar19 + 4) <= (int)uVar6) {
                  uVar6 = (int)*(short *)(iVar19 + 4);
                }
                if ((int)*(short *)(iVar20 + 4) <= (int)uVar6) {
                  uVar6 = (int)*(short *)(iVar20 + 4);
                }
                if ((int)*(short *)(iVar22 + 4) <= (int)uVar6) {
                  uVar6 = (int)*(short *)(iVar22 + 4);
                }
                if ((int)*(short *)(iVar25 + 4) <= (int)uVar6) {
                  uVar6 = (int)*(short *)(iVar25 + 4);
                }
                if (iVar26 <= local_70) {
                  local_70 = iVar26;
                }
                iVar26 = (int)*(short *)(iVar9 + 6);
                if ((int)*(short *)(iVar8 + 6) <= (int)*(short *)(iVar9 + 6)) {
                  iVar26 = (int)*(short *)(iVar8 + 6);
                }
                if (*(short *)(iVar7 + 6) <= iVar26) {
                  iVar26 = (int)*(short *)(iVar7 + 6);
                }
                if (*(short *)(iVar18 + 6) <= iVar26) {
                  iVar26 = (int)*(short *)(iVar18 + 6);
                }
                if (*(short *)(iVar19 + 6) <= iVar26) {
                  iVar26 = (int)*(short *)(iVar19 + 6);
                }
                iVar7 = (int)*(short *)(iVar20 + 6);
                if (iVar26 <= *(short *)(iVar20 + 6)) {
                  iVar7 = iVar26;
                }
                if ((int)uVar6 <= (int)local_6c) {
                  local_6c = uVar6;
                }
                if (*(short *)(iVar22 + 6) <= iVar7) {
                  iVar7 = (int)*(short *)(iVar22 + 6);
                }
                if (*(short *)(iVar25 + 6) <= iVar7) {
                  iVar7 = (int)*(short *)(iVar25 + 6);
                }
                if (iVar7 <= local_74) {
                  local_74 = iVar7;
                }
              } while (iVar4 != iVar13);
            }
            piVar5 = piVar11 + iVar4;
            do {
              iVar4 = iVar4 + 1;
              iVar7 = *piVar5 + iVar17;
              uVar23 = (uint)*(short *)(*piVar5 + iVar17);
              if ((int)uVar23 <= (int)local_68) {
                local_68 = uVar23;
              }
              if (*(short *)(iVar7 + 2) <= local_70) {
                local_70 = (int)*(short *)(iVar7 + 2);
              }
              if ((int)*(short *)(iVar7 + 4) <= (int)local_6c) {
                local_6c = (int)*(short *)(iVar7 + 4);
              }
              if (*(short *)(iVar7 + 6) <= local_74) {
                local_74 = (int)*(short *)(iVar7 + 6);
              }
              piVar5 = piVar5 + 1;
            } while (iVar4 < iVar12);
          }
          *local_50 = local_68 & 0xffff | local_70 << 0x10;
          local_50[1] = local_6c & 0xffff | local_74 << 0x10;
          local_50 = local_50 + 2;
          local_5c = local_5c + 4;
          local_58 = local_58 + 8;
        } while (local_5c < param_6 + -3);
        iVar17 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar17 < param_6) {
        iVar4 = *piVar11;
        psVar21 = (short *)(iVar17 * 2 + iVar4);
        psVar28 = (short *)((int)local_3c + iVar17 * 2);
        do {
          sVar14 = *psVar21;
          if (1 < iVar12) {
            if (iVar12 < 10) {
              iVar7 = 1;
            }
            else {
              iVar7 = 1;
              piVar5 = piVar11 + 0x18;
              do {
                iVar7 = iVar7 + 8;
                sVar24 = *(short *)((int)psVar21 + (piVar5[-0x17] - iVar4));
                sVar10 = *(short *)((int)psVar21 + (piVar5[-0x16] - iVar4));
                HintPreloadData(piVar5);
                sVar2 = *(short *)((int)psVar21 + (piVar5[-0x15] - iVar4));
                if (sVar10 <= sVar24) {
                  sVar24 = sVar10;
                }
                sVar10 = *(short *)((int)psVar21 + (piVar5[-0x14] - iVar4));
                if (sVar2 <= sVar24) {
                  sVar24 = sVar2;
                }
                sVar2 = *(short *)((int)psVar21 + (piVar5[-0x13] - iVar4));
                sVar3 = *(short *)((int)psVar21 + (piVar5[-0x12] - iVar4));
                if (sVar24 <= sVar10) {
                  sVar10 = sVar24;
                }
                if (sVar2 <= sVar10) {
                  sVar10 = sVar2;
                }
                sVar24 = *(short *)((int)psVar21 + (piVar5[-0x11] - iVar4));
                if (sVar3 <= sVar10) {
                  sVar10 = sVar3;
                }
                sVar2 = *(short *)((int)psVar21 + (piVar5[-0x10] - iVar4));
                if (sVar10 <= sVar24) {
                  sVar24 = sVar10;
                }
                if (sVar2 <= sVar24) {
                  sVar24 = sVar2;
                }
                if (sVar24 <= sVar14) {
                  sVar14 = sVar24;
                }
                piVar5 = piVar5 + 8;
              } while (iVar7 != iVar13);
            }
            piVar5 = piVar11 + iVar7;
            do {
              iVar7 = iVar7 + 1;
              sVar10 = *(short *)((int)psVar21 + (*piVar5 - iVar4));
              if (sVar10 <= sVar14) {
                sVar14 = sVar10;
              }
              piVar5 = piVar5 + 1;
            } while (iVar7 < iVar12);
          }
          iVar17 = iVar17 + 1;
          *psVar28 = sVar14;
          psVar21 = psVar21 + 1;
          psVar28 = psVar28 + 1;
        } while (param_6 != iVar17);
      }
      local_3c = (uint *)((int)local_3c + param_4);
      local_38 = local_38 + 4;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

