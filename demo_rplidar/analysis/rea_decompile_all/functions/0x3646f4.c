// rea decompile_all
// name: FUN_003646f4
// address: 0x3646f4
// body: available
// range: 0x3646f4-0x364fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003646f4(int param_1,int *param_2,uint *param_3,uint param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int *piVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  int iVar23;
  short sVar24;
  short sVar25;
  short *psVar26;
  int iVar27;
  short *psVar28;
  short sVar29;
  short *psVar30;
  int local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  short *local_68;
  int local_60;
  short *local_5c;
  uint *local_58;
  uint *local_54;
  int *local_50;
  uint *local_44;
  
  uVar10 = param_4 >> 1;
  iVar2 = *(int *)(param_1 + 4);
  iVar14 = param_5;
  if (1 < param_5) {
    iVar14 = iVar2;
  }
  local_44 = param_3;
  if (iVar14 < 2) {
    local_58 = (uint *)param_2;
  }
  else {
    iVar11 = (param_6 - 4U >> 2) + 1;
    iVar12 = (iVar2 - 0xbU & 0xfffffff8) + 10;
    iVar14 = iVar2 << 2;
    if (iVar2 < 3) {
      iVar14 = 8;
    }
    do {
      local_50 = param_2 + 2;
      if (param_6 < 4) {
        iVar27 = 0;
      }
      else {
        iVar27 = 0;
        HintPreloadData(param_2 + 3);
        local_58 = local_44;
        HintPreloadData(local_50);
        local_54 = (uint *)((int)local_44 + uVar10 * 2);
        local_5c = (short *)*param_2;
        psVar22 = (short *)param_2[1];
        do {
          local_68 = psVar22 + 4;
          sVar15 = psVar22[2];
          HintPreloadData(local_68);
          HintPreloadData(psVar22 + 5);
          HintPreloadData(psVar22 + 6);
          HintPreloadData(psVar22 + 7);
          sVar9 = psVar22[3];
          sVar25 = *psVar22;
          sVar24 = psVar22[1];
          if (iVar2 == 2) {
            iVar13 = 8;
          }
          else {
            if (iVar2 < 0xb) {
              iVar13 = 2;
            }
            else {
              piVar7 = param_2 + 0x10;
              iVar13 = 2;
              do {
                iVar13 = iVar13 + 8;
                iVar23 = piVar7[-0xe] + iVar27;
                sVar6 = *(short *)(piVar7[-0xe] + iVar27);
                iVar20 = piVar7[-0xd] + iVar27;
                sVar29 = *(short *)(piVar7[-0xd] + iVar27);
                iVar18 = piVar7[-0xc] + iVar27;
                sVar8 = *(short *)(piVar7[-0xc] + iVar27);
                if (sVar29 <= sVar6) {
                  sVar6 = sVar29;
                }
                iVar19 = piVar7[-0xb] + iVar27;
                sVar29 = *(short *)(piVar7[-0xb] + iVar27);
                if (sVar8 <= sVar6) {
                  sVar6 = sVar8;
                }
                iVar21 = piVar7[-10] + iVar27;
                sVar8 = *(short *)(piVar7[-10] + iVar27);
                if (sVar29 <= sVar6) {
                  sVar6 = sVar29;
                }
                sVar29 = *(short *)(piVar7[-9] + iVar27);
                iVar16 = piVar7[-9] + iVar27;
                if (sVar8 <= sVar6) {
                  sVar6 = sVar8;
                }
                iVar3 = piVar7[-8] + iVar27;
                sVar8 = *(short *)(piVar7[-8] + iVar27);
                iVar4 = piVar7[-7] + iVar27;
                if (sVar29 <= sVar6) {
                  sVar6 = sVar29;
                }
                sVar29 = *(short *)(piVar7[-7] + iVar27);
                HintPreloadData(piVar7);
                piVar7 = piVar7 + 8;
                if (sVar6 <= sVar8) {
                  sVar8 = sVar6;
                }
                if (sVar29 <= sVar8) {
                  sVar8 = sVar29;
                }
                sVar6 = *(short *)(iVar20 + 2);
                if (*(short *)(iVar23 + 2) <= *(short *)(iVar20 + 2)) {
                  sVar6 = *(short *)(iVar23 + 2);
                }
                if (*(short *)(iVar18 + 2) <= sVar6) {
                  sVar6 = *(short *)(iVar18 + 2);
                }
                if (*(short *)(iVar19 + 2) <= sVar6) {
                  sVar6 = *(short *)(iVar19 + 2);
                }
                if (*(short *)(iVar21 + 2) <= sVar6) {
                  sVar6 = *(short *)(iVar21 + 2);
                }
                if (*(short *)(iVar16 + 2) <= sVar6) {
                  sVar6 = *(short *)(iVar16 + 2);
                }
                if (*(short *)(iVar3 + 2) <= sVar6) {
                  sVar6 = *(short *)(iVar3 + 2);
                }
                if (*(short *)(iVar4 + 2) <= sVar6) {
                  sVar6 = *(short *)(iVar4 + 2);
                }
                if (sVar8 <= sVar25) {
                  sVar25 = sVar8;
                }
                sVar29 = *(short *)(iVar23 + 4);
                if (*(short *)(iVar20 + 4) <= *(short *)(iVar23 + 4)) {
                  sVar29 = *(short *)(iVar20 + 4);
                }
                sVar8 = *(short *)(iVar18 + 4);
                if (sVar29 <= *(short *)(iVar18 + 4)) {
                  sVar8 = sVar29;
                }
                if (*(short *)(iVar19 + 4) <= sVar8) {
                  sVar8 = *(short *)(iVar19 + 4);
                }
                if (*(short *)(iVar21 + 4) <= sVar8) {
                  sVar8 = *(short *)(iVar21 + 4);
                }
                if (*(short *)(iVar16 + 4) <= sVar8) {
                  sVar8 = *(short *)(iVar16 + 4);
                }
                if (*(short *)(iVar3 + 4) <= sVar8) {
                  sVar8 = *(short *)(iVar3 + 4);
                }
                if (*(short *)(iVar4 + 4) <= sVar8) {
                  sVar8 = *(short *)(iVar4 + 4);
                }
                if (sVar6 <= sVar24) {
                  sVar24 = sVar6;
                }
                sVar6 = *(short *)(iVar23 + 6);
                if (*(short *)(iVar20 + 6) <= *(short *)(iVar23 + 6)) {
                  sVar6 = *(short *)(iVar20 + 6);
                }
                if (*(short *)(iVar18 + 6) <= sVar6) {
                  sVar6 = *(short *)(iVar18 + 6);
                }
                if (*(short *)(iVar19 + 6) <= sVar6) {
                  sVar6 = *(short *)(iVar19 + 6);
                }
                if (*(short *)(iVar21 + 6) <= sVar6) {
                  sVar6 = *(short *)(iVar21 + 6);
                }
                sVar29 = *(short *)(iVar16 + 6);
                if (sVar6 <= *(short *)(iVar16 + 6)) {
                  sVar29 = sVar6;
                }
                if (sVar8 <= sVar15) {
                  sVar15 = sVar8;
                }
                if (*(short *)(iVar3 + 6) <= sVar29) {
                  sVar29 = *(short *)(iVar3 + 6);
                }
                if (*(short *)(iVar4 + 6) <= sVar29) {
                  sVar29 = *(short *)(iVar4 + 6);
                }
                if (sVar29 <= sVar9) {
                  sVar9 = sVar29;
                }
              } while (iVar13 != iVar12);
            }
            piVar7 = param_2 + iVar13;
            do {
              iVar13 = iVar13 + 1;
              iVar18 = *piVar7 + iVar27;
              sVar6 = *(short *)(*piVar7 + iVar27);
              if (sVar6 <= sVar25) {
                sVar25 = sVar6;
              }
              if (*(short *)(iVar18 + 2) <= sVar24) {
                sVar24 = *(short *)(iVar18 + 2);
              }
              if (*(short *)(iVar18 + 4) <= sVar15) {
                sVar15 = *(short *)(iVar18 + 4);
              }
              if (*(short *)(iVar18 + 6) <= sVar9) {
                sVar9 = *(short *)(iVar18 + 6);
              }
              piVar7 = piVar7 + 1;
            } while (iVar13 < iVar2);
            iVar13 = iVar2 << 2;
          }
          sVar6 = *local_5c;
          if (sVar25 <= *local_5c) {
            sVar6 = sVar25;
          }
          iVar13 = *(int *)((int)param_2 + iVar13);
          *(short *)local_58 = sVar6;
          iVar18 = iVar13 + iVar27;
          sVar6 = local_5c[1];
          if (sVar24 <= local_5c[1]) {
            sVar6 = sVar24;
          }
          *(short *)((int)local_58 + 2) = sVar6;
          sVar6 = local_5c[2];
          if (sVar15 <= local_5c[2]) {
            sVar6 = sVar15;
          }
          *(short *)(local_58 + 1) = sVar6;
          sVar6 = local_5c[3];
          if (sVar9 <= local_5c[3]) {
            sVar6 = sVar9;
          }
          *(short *)((int)local_58 + 6) = sVar6;
          sVar6 = *(short *)(iVar13 + iVar27);
          iVar27 = iVar27 + 8;
          if (sVar25 <= sVar6) {
            sVar6 = sVar25;
          }
          *(short *)local_54 = sVar6;
          sVar25 = *(short *)(iVar18 + 2);
          if (sVar24 <= *(short *)(iVar18 + 2)) {
            sVar25 = sVar24;
          }
          *(short *)((int)local_54 + 2) = sVar25;
          sVar25 = *(short *)(iVar18 + 4);
          if (sVar15 <= *(short *)(iVar18 + 4)) {
            sVar25 = sVar15;
          }
          *(short *)((int)local_54 + 4) = sVar25;
          sVar15 = *(short *)(iVar18 + 6);
          if (sVar9 <= *(short *)(iVar18 + 6)) {
            sVar15 = sVar9;
          }
          *(short *)((int)local_54 + 6) = sVar15;
          local_54 = (uint *)((int)local_54 + 8);
          local_5c = local_5c + 4;
          local_58 = local_58 + 2;
          psVar22 = local_68;
        } while (iVar27 != iVar11 * 8);
        iVar27 = iVar11 * 4;
      }
      if (iVar27 < param_6) {
        iVar20 = iVar27 * 2;
        iVar18 = param_2[1];
        iVar13 = *(int *)((int)param_2 + iVar14);
        psVar22 = (short *)(iVar18 + iVar20);
        psVar26 = (short *)(*param_2 + iVar20);
        psVar28 = (short *)(iVar20 + (int)local_44);
        psVar30 = (short *)((int)local_44 + (uVar10 + iVar27) * 2);
        do {
          sVar15 = *psVar22;
          if (iVar2 != 2) {
            if (iVar2 < 0xb) {
              iVar20 = 2;
            }
            else {
              iVar20 = 2;
              piVar7 = param_2 + 0x19;
              do {
                iVar20 = iVar20 + 8;
                sVar25 = *(short *)((int)psVar22 + (piVar7[-0x17] - iVar18));
                sVar9 = *(short *)((int)psVar22 + (piVar7[-0x16] - iVar18));
                HintPreloadData(piVar7);
                sVar24 = *(short *)((int)psVar22 + (piVar7[-0x15] - iVar18));
                if (sVar9 <= sVar25) {
                  sVar25 = sVar9;
                }
                sVar9 = *(short *)((int)psVar22 + (piVar7[-0x14] - iVar18));
                if (sVar24 <= sVar25) {
                  sVar25 = sVar24;
                }
                sVar24 = *(short *)((int)psVar22 + (piVar7[-0x13] - iVar18));
                sVar6 = *(short *)((int)psVar22 + (piVar7[-0x12] - iVar18));
                if (sVar25 <= sVar9) {
                  sVar9 = sVar25;
                }
                if (sVar24 <= sVar9) {
                  sVar9 = sVar24;
                }
                sVar25 = *(short *)((int)psVar22 + (piVar7[-0x11] - iVar18));
                if (sVar6 <= sVar9) {
                  sVar9 = sVar6;
                }
                sVar24 = *(short *)((int)psVar22 + (piVar7[-0x10] - iVar18));
                if (sVar9 <= sVar25) {
                  sVar25 = sVar9;
                }
                if (sVar24 <= sVar25) {
                  sVar25 = sVar24;
                }
                if (sVar25 <= sVar15) {
                  sVar15 = sVar25;
                }
                piVar7 = piVar7 + 8;
              } while (iVar20 != iVar12);
            }
            piVar7 = param_2 + iVar20;
            do {
              iVar20 = iVar20 + 1;
              sVar9 = *(short *)((int)psVar22 + (*piVar7 - iVar18));
              if (sVar9 <= sVar15) {
                sVar15 = sVar9;
              }
              piVar7 = piVar7 + 1;
            } while (iVar20 < iVar2);
          }
          iVar27 = iVar27 + 1;
          sVar9 = *psVar26;
          if (sVar15 <= *psVar26) {
            sVar9 = sVar15;
          }
          *psVar28 = sVar9;
          sVar9 = *(short *)((int)psVar22 + (iVar13 - iVar18));
          if (sVar9 <= sVar15) {
            sVar15 = sVar9;
          }
          *psVar30 = sVar15;
          psVar22 = psVar22 + 1;
          psVar26 = psVar26 + 1;
          psVar28 = psVar28 + 1;
          psVar30 = psVar30 + 1;
        } while (param_6 != iVar27);
      }
      param_5 = param_5 + -2;
      local_44 = local_44 + uVar10;
      param_2 = local_50;
    } while (1 < param_5);
    local_58 = (uint *)local_50;
  }
  if (0 < param_5) {
    iVar14 = (iVar2 - 10U & 0xfffffff8) + 9;
    do {
      if (param_6 + -3 < 1) {
        iVar11 = 0;
      }
      else {
        local_54 = local_44;
        local_60 = 0;
        local_5c = (short *)(*local_58 + 0x10);
        do {
          iVar11 = local_60 * 2;
          local_78 = (int)*(short *)((int)local_5c + -0xe);
          HintPreloadData(local_5c);
          HintPreloadData((int)local_5c + 2);
          local_7c = (int)*(short *)((int)local_5c + -10);
          local_70 = (uint)*(short *)((int)local_5c + -0x10);
          local_74 = (uint)*(short *)((int)local_5c + -0xc);
          if (1 < iVar2) {
            if (iVar2 < 10) {
              iVar12 = 1;
            }
            else {
              piVar7 = (int *)(local_58 + 0xf);
              iVar12 = 1;
              do {
                iVar12 = iVar12 + 8;
                iVar27 = piVar7[-0xe] + iVar11;
                uVar17 = (uint)*(short *)(piVar7[-0xe] + iVar11);
                iVar18 = piVar7[-0xd] + iVar11;
                uVar10 = (uint)*(short *)(piVar7[-0xd] + iVar11);
                iVar13 = piVar7[-0xc] + iVar11;
                uVar5 = (uint)*(short *)(piVar7[-0xc] + iVar11);
                if ((int)uVar17 <= (int)uVar10) {
                  uVar10 = uVar17;
                }
                iVar20 = piVar7[-0xb] + iVar11;
                uVar17 = (uint)*(short *)(piVar7[-0xb] + iVar11);
                if ((int)uVar5 <= (int)uVar10) {
                  uVar10 = uVar5;
                }
                piVar1 = piVar7 + -7;
                iVar23 = piVar7[-10] + iVar11;
                uVar5 = (uint)*(short *)(piVar7[-10] + iVar11);
                if ((int)uVar17 <= (int)uVar10) {
                  uVar10 = uVar17;
                }
                iVar19 = *piVar1 + iVar11;
                uVar17 = (uint)*(short *)(piVar7[-9] + iVar11);
                if ((int)uVar5 <= (int)uVar10) {
                  uVar10 = uVar5;
                }
                HintPreloadData(piVar7);
                iVar16 = piVar7[-9] + iVar11;
                iVar21 = piVar7[-8] + iVar11;
                uVar5 = (uint)*(short *)(piVar7[-8] + iVar11);
                if ((int)uVar17 <= (int)uVar10) {
                  uVar10 = uVar17;
                }
                piVar7 = piVar7 + 8;
                uVar17 = (uint)*(short *)(*piVar1 + iVar11);
                if ((int)uVar10 <= (int)uVar5) {
                  uVar5 = uVar10;
                }
                if ((int)uVar17 <= (int)uVar5) {
                  uVar5 = uVar17;
                }
                iVar3 = (int)*(short *)(iVar27 + 2);
                if ((int)*(short *)(iVar18 + 2) <= (int)*(short *)(iVar27 + 2)) {
                  iVar3 = (int)*(short *)(iVar18 + 2);
                }
                if (*(short *)(iVar13 + 2) <= iVar3) {
                  iVar3 = (int)*(short *)(iVar13 + 2);
                }
                if (*(short *)(iVar20 + 2) <= iVar3) {
                  iVar3 = (int)*(short *)(iVar20 + 2);
                }
                if (*(short *)(iVar23 + 2) <= iVar3) {
                  iVar3 = (int)*(short *)(iVar23 + 2);
                }
                if (*(short *)(iVar16 + 2) <= iVar3) {
                  iVar3 = (int)*(short *)(iVar16 + 2);
                }
                if (*(short *)(iVar21 + 2) <= iVar3) {
                  iVar3 = (int)*(short *)(iVar21 + 2);
                }
                if (*(short *)(iVar19 + 2) <= iVar3) {
                  iVar3 = (int)*(short *)(iVar19 + 2);
                }
                if ((int)uVar5 <= (int)local_70) {
                  local_70 = uVar5;
                }
                uVar10 = (int)*(short *)(iVar18 + 4);
                if ((int)*(short *)(iVar27 + 4) <= (int)*(short *)(iVar18 + 4)) {
                  uVar10 = (int)*(short *)(iVar27 + 4);
                }
                uVar5 = (int)*(short *)(iVar13 + 4);
                if ((int)uVar10 <= (int)*(short *)(iVar13 + 4)) {
                  uVar5 = uVar10;
                }
                if ((int)*(short *)(iVar20 + 4) <= (int)uVar5) {
                  uVar5 = (int)*(short *)(iVar20 + 4);
                }
                if ((int)*(short *)(iVar23 + 4) <= (int)uVar5) {
                  uVar5 = (int)*(short *)(iVar23 + 4);
                }
                if ((int)*(short *)(iVar16 + 4) <= (int)uVar5) {
                  uVar5 = (int)*(short *)(iVar16 + 4);
                }
                if ((int)*(short *)(iVar21 + 4) <= (int)uVar5) {
                  uVar5 = (int)*(short *)(iVar21 + 4);
                }
                if ((int)*(short *)(iVar19 + 4) <= (int)uVar5) {
                  uVar5 = (int)*(short *)(iVar19 + 4);
                }
                if (iVar3 <= local_78) {
                  local_78 = iVar3;
                }
                iVar3 = (int)*(short *)(iVar18 + 6);
                if ((int)*(short *)(iVar27 + 6) <= (int)*(short *)(iVar18 + 6)) {
                  iVar3 = (int)*(short *)(iVar27 + 6);
                }
                if (*(short *)(iVar13 + 6) <= iVar3) {
                  iVar3 = (int)*(short *)(iVar13 + 6);
                }
                if (*(short *)(iVar20 + 6) <= iVar3) {
                  iVar3 = (int)*(short *)(iVar20 + 6);
                }
                if (*(short *)(iVar23 + 6) <= iVar3) {
                  iVar3 = (int)*(short *)(iVar23 + 6);
                }
                iVar27 = (int)*(short *)(iVar16 + 6);
                if (iVar3 <= *(short *)(iVar16 + 6)) {
                  iVar27 = iVar3;
                }
                if ((int)uVar5 <= (int)local_74) {
                  local_74 = uVar5;
                }
                if (*(short *)(iVar21 + 6) <= iVar27) {
                  iVar27 = (int)*(short *)(iVar21 + 6);
                }
                if (*(short *)(iVar19 + 6) <= iVar27) {
                  iVar27 = (int)*(short *)(iVar19 + 6);
                }
                if (iVar27 <= local_7c) {
                  local_7c = iVar27;
                }
              } while (iVar12 != iVar14);
            }
            piVar7 = (int *)(local_58 + iVar12);
            do {
              iVar12 = iVar12 + 1;
              iVar27 = *piVar7 + iVar11;
              uVar10 = (uint)*(short *)(*piVar7 + iVar11);
              if ((int)uVar10 <= (int)local_70) {
                local_70 = uVar10;
              }
              if (*(short *)(iVar27 + 2) <= local_78) {
                local_78 = (int)*(short *)(iVar27 + 2);
              }
              if ((int)*(short *)(iVar27 + 4) <= (int)local_74) {
                local_74 = (int)*(short *)(iVar27 + 4);
              }
              if (*(short *)(iVar27 + 6) <= local_7c) {
                local_7c = (int)*(short *)(iVar27 + 6);
              }
              piVar7 = piVar7 + 1;
            } while (iVar12 < iVar2);
          }
          *local_54 = local_70 & 0xffff | local_78 << 0x10;
          local_54[1] = local_74 & 0xffff | local_7c << 0x10;
          local_54 = local_54 + 2;
          local_60 = local_60 + 4;
          local_5c = (short *)((int)local_5c + 8);
        } while (local_60 < param_6 + -3);
        iVar11 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar11 < param_6) {
        iVar12 = *local_58;
        psVar22 = (short *)(iVar11 * 2 + iVar12);
        psVar26 = (short *)((int)local_44 + iVar11 * 2);
        do {
          sVar15 = *psVar22;
          if (1 < iVar2) {
            if (iVar2 < 10) {
              iVar27 = 1;
            }
            else {
              iVar27 = 1;
              piVar7 = (int *)(local_58 + 0x18);
              do {
                iVar27 = iVar27 + 8;
                HintPreloadData(piVar7);
                sVar25 = *(short *)((int)psVar22 + (piVar7[-0x17] - iVar12));
                sVar24 = *(short *)((int)psVar22 + (piVar7[-0x16] - iVar12));
                sVar9 = *(short *)((int)psVar22 + (piVar7[-0x15] - iVar12));
                if (sVar24 <= sVar25) {
                  sVar25 = sVar24;
                }
                sVar24 = *(short *)((int)psVar22 + (piVar7[-0x14] - iVar12));
                if (sVar9 <= sVar25) {
                  sVar25 = sVar9;
                }
                if (sVar24 <= sVar25) {
                  sVar25 = sVar24;
                }
                sVar24 = *(short *)((int)psVar22 + (piVar7[-0x12] - iVar12));
                sVar9 = *(short *)((int)psVar22 + (piVar7[-0x13] - iVar12));
                if (sVar25 <= sVar9) {
                  sVar9 = sVar25;
                }
                sVar25 = *(short *)((int)psVar22 + (piVar7[-0x11] - iVar12));
                if (sVar24 <= sVar9) {
                  sVar9 = sVar24;
                }
                sVar24 = *(short *)((int)psVar22 + (piVar7[-0x10] - iVar12));
                if (sVar9 <= sVar25) {
                  sVar25 = sVar9;
                }
                if (sVar24 <= sVar25) {
                  sVar25 = sVar24;
                }
                if (sVar25 <= sVar15) {
                  sVar15 = sVar25;
                }
                piVar7 = piVar7 + 8;
              } while (iVar14 != iVar27);
            }
            piVar7 = (int *)(local_58 + iVar27);
            do {
              iVar27 = iVar27 + 1;
              sVar9 = *(short *)((int)psVar22 + (*piVar7 - iVar12));
              if (sVar9 <= sVar15) {
                sVar15 = sVar9;
              }
              piVar7 = piVar7 + 1;
            } while (iVar27 < iVar2);
          }
          iVar11 = iVar11 + 1;
          *psVar26 = sVar15;
          psVar22 = psVar22 + 1;
          psVar26 = psVar26 + 1;
        } while (param_6 != iVar11);
      }
      local_44 = (uint *)((int)local_44 + (param_4 & 0xfffffffe));
      local_58 = local_58 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

