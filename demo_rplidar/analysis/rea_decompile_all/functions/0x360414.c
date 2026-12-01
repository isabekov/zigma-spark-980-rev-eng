// rea decompile_all
// name: FUN_00360414
// address: 0x360414
// body: available
// range: 0x360414-0x360f31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00360414(int param_1,int *param_2,double *param_3,uint param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  int iVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  int *local_98;
  double *local_84;
  
  uVar5 = param_4 >> 3;
  iVar11 = *(int *)(param_1 + 4);
  iVar17 = param_5;
  if (1 < param_5) {
    iVar17 = iVar11;
  }
  local_84 = param_3;
  if (iVar17 < 2) {
    local_98 = param_2;
  }
  else {
    iVar16 = (iVar11 - 0xbU & 0xfffffff8) + 10;
    iVar17 = iVar11 << 2;
    if (iVar11 < 3) {
      iVar17 = 8;
    }
    do {
      local_98 = param_2 + 2;
      if (param_6 + -3 < 1) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        HintPreloadData(param_2 + 3);
        HintPreloadData(local_98);
        pdVar9 = local_84 + uVar5;
        pdVar10 = local_84;
        pdVar8 = (double *)*param_2;
        pdVar13 = (double *)param_2[1];
        do {
          HintPreloadData(pdVar13 + 4);
          iVar4 = iVar12 * 8;
          HintPreloadData(pdVar13 + 5);
          HintPreloadData(pdVar13 + 6);
          HintPreloadData(pdVar13 + 7);
          dVar23 = *pdVar13;
          dVar22 = pdVar13[1];
          dVar20 = pdVar13[2];
          dVar21 = pdVar13[3];
          if (iVar11 == 2) {
            iVar2 = 8;
          }
          else {
            if (iVar11 < 0xb) {
              iVar2 = 2;
            }
            else {
              iVar2 = 2;
              piVar1 = param_2 + 0xd;
              do {
                iVar2 = iVar2 + 8;
                HintPreloadData(piVar1);
                pdVar14 = (double *)(piVar1[-0xb] + iVar4);
                pdVar6 = (double *)(piVar1[-10] + iVar4);
                pdVar15 = (double *)(piVar1[-9] + iVar4);
                dVar19 = *pdVar14;
                if (*pdVar14 <= dVar23) {
                  dVar19 = dVar23;
                }
                if (dVar22 < pdVar14[1]) {
                  dVar22 = pdVar14[1];
                }
                if (dVar20 < pdVar14[2]) {
                  dVar20 = pdVar14[2];
                }
                pdVar7 = (double *)(piVar1[-8] + iVar4);
                if (dVar21 < pdVar14[3]) {
                  dVar21 = pdVar14[3];
                }
                dVar18 = *pdVar6;
                if (*pdVar6 <= dVar19) {
                  dVar18 = dVar19;
                }
                if (dVar22 < pdVar6[1]) {
                  dVar22 = pdVar6[1];
                }
                if (dVar20 < pdVar6[2]) {
                  dVar20 = pdVar6[2];
                }
                pdVar14 = (double *)(piVar1[-7] + iVar4);
                if (dVar21 < pdVar6[3]) {
                  dVar21 = pdVar6[3];
                }
                if (dVar18 < *pdVar15) {
                  dVar18 = *pdVar15;
                }
                if (dVar22 < pdVar15[1]) {
                  dVar22 = pdVar15[1];
                }
                if (dVar20 < pdVar15[2]) {
                  dVar20 = pdVar15[2];
                }
                if (dVar21 < pdVar15[3]) {
                  dVar21 = pdVar15[3];
                }
                pdVar6 = (double *)(piVar1[-6] + iVar4);
                if (dVar18 < *pdVar7) {
                  dVar18 = *pdVar7;
                }
                if (dVar22 < pdVar7[1]) {
                  dVar22 = pdVar7[1];
                }
                if (dVar20 < pdVar7[2]) {
                  dVar20 = pdVar7[2];
                }
                if (dVar21 < pdVar7[3]) {
                  dVar21 = pdVar7[3];
                }
                pdVar15 = (double *)(piVar1[-5] + iVar4);
                if (dVar18 < *pdVar14) {
                  dVar18 = *pdVar14;
                }
                if (dVar22 < pdVar14[1]) {
                  dVar22 = pdVar14[1];
                }
                if (dVar20 < pdVar14[2]) {
                  dVar20 = pdVar14[2];
                }
                if (dVar21 < pdVar14[3]) {
                  dVar21 = pdVar14[3];
                }
                pdVar14 = (double *)(piVar1[-4] + iVar4);
                if (dVar18 < *pdVar6) {
                  dVar18 = *pdVar6;
                }
                if (dVar22 < pdVar6[1]) {
                  dVar22 = pdVar6[1];
                }
                if (dVar20 < pdVar6[2]) {
                  dVar20 = pdVar6[2];
                }
                if (dVar21 < pdVar6[3]) {
                  dVar21 = pdVar6[3];
                }
                if (dVar18 < *pdVar15) {
                  dVar18 = *pdVar15;
                }
                if (dVar22 < pdVar15[1]) {
                  dVar22 = pdVar15[1];
                }
                if (dVar20 < pdVar15[2]) {
                  dVar20 = pdVar15[2];
                }
                if (dVar21 < pdVar15[3]) {
                  dVar21 = pdVar15[3];
                }
                dVar23 = *pdVar14;
                if (*pdVar14 <= dVar18) {
                  dVar23 = dVar18;
                }
                if (dVar22 < pdVar14[1]) {
                  dVar22 = pdVar14[1];
                }
                if (dVar20 < pdVar14[2]) {
                  dVar20 = pdVar14[2];
                }
                if (dVar21 < pdVar14[3]) {
                  dVar21 = pdVar14[3];
                }
                piVar1 = piVar1 + 8;
              } while (iVar2 != iVar16);
            }
            piVar1 = param_2 + iVar2;
            do {
              iVar2 = iVar2 + 1;
              pdVar6 = (double *)(*piVar1 + iVar4);
              if (dVar23 < *pdVar6) {
                dVar23 = *pdVar6;
              }
              if (dVar22 < pdVar6[1]) {
                dVar22 = pdVar6[1];
              }
              if (dVar20 < pdVar6[2]) {
                dVar20 = pdVar6[2];
              }
              if (dVar21 < pdVar6[3]) {
                dVar21 = pdVar6[3];
              }
              piVar1 = piVar1 + 1;
            } while (iVar2 < iVar11);
            iVar2 = iVar11 << 2;
          }
          iVar12 = iVar12 + 4;
          pdVar6 = (double *)(iVar4 + *(int *)((int)param_2 + iVar2));
          dVar19 = *pdVar8;
          if (*pdVar8 <= dVar23) {
            dVar19 = dVar23;
          }
          *pdVar10 = dVar19;
          dVar19 = pdVar8[1];
          if (pdVar8[1] <= dVar22) {
            dVar19 = dVar22;
          }
          pdVar10[1] = dVar19;
          dVar19 = pdVar8[2];
          if (pdVar8[2] <= dVar20) {
            dVar19 = dVar20;
          }
          pdVar10[2] = dVar19;
          dVar19 = pdVar8[3];
          if (pdVar8[3] <= dVar21) {
            dVar19 = dVar21;
          }
          pdVar10[3] = dVar19;
          dVar19 = *pdVar6;
          if (*pdVar6 <= dVar23) {
            dVar19 = dVar23;
          }
          *pdVar9 = dVar19;
          dVar23 = pdVar6[1];
          if (pdVar6[1] <= dVar22) {
            dVar23 = dVar22;
          }
          pdVar9[1] = dVar23;
          dVar22 = pdVar6[2];
          if (pdVar6[2] <= dVar20) {
            dVar22 = dVar20;
          }
          pdVar9[2] = dVar22;
          dVar20 = pdVar6[3];
          if (pdVar6[3] <= dVar21) {
            dVar20 = dVar21;
          }
          pdVar9[3] = dVar20;
          pdVar9 = pdVar9 + 4;
          pdVar10 = pdVar10 + 4;
          pdVar8 = pdVar8 + 4;
          pdVar13 = pdVar13 + 4;
        } while (iVar12 < param_6 + -3);
        iVar12 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar12 < param_6) {
        iVar2 = param_2[1];
        iVar4 = *(int *)((int)param_2 + iVar17);
        pdVar8 = local_84 + iVar12;
        pdVar10 = (double *)(iVar12 * 8 + *param_2);
        pdVar13 = local_84 + uVar5 + iVar12;
        pdVar9 = (double *)(iVar2 + iVar12 * 8);
        do {
          HintPreloadData(pdVar9 + 2);
          dVar20 = *pdVar9;
          if (iVar11 != 2) {
            if (iVar11 < 0xb) {
              iVar3 = 2;
            }
            else {
              iVar3 = 2;
              piVar1 = param_2 + 0x16;
              do {
                iVar3 = iVar3 + 8;
                HintPreloadData(piVar1);
                dVar21 = *(double *)((int)pdVar9 + (piVar1[-0x14] - iVar2));
                dVar22 = *(double *)((int)pdVar9 + (piVar1[-0x13] - iVar2));
                if (dVar20 < dVar21) {
                  dVar20 = dVar21;
                }
                dVar21 = *(double *)((int)pdVar9 + (piVar1[-0x12] - iVar2));
                if (dVar20 < dVar22) {
                  dVar20 = dVar22;
                }
                dVar22 = *(double *)((int)pdVar9 + (piVar1[-0x11] - iVar2));
                if (dVar20 < dVar21) {
                  dVar20 = dVar21;
                }
                dVar21 = *(double *)((int)pdVar9 + (piVar1[-0x10] - iVar2));
                if (dVar20 < dVar22) {
                  dVar20 = dVar22;
                }
                dVar22 = *(double *)((int)pdVar9 + (piVar1[-0xf] - iVar2));
                if (dVar20 < dVar21) {
                  dVar20 = dVar21;
                }
                dVar21 = *(double *)((int)pdVar9 + (piVar1[-0xe] - iVar2));
                if (dVar20 < dVar22) {
                  dVar20 = dVar22;
                }
                dVar22 = *(double *)((int)pdVar9 + (piVar1[-0xd] - iVar2));
                if (dVar20 < dVar21) {
                  dVar20 = dVar21;
                }
                if (dVar20 < dVar22) {
                  dVar20 = dVar22;
                }
                piVar1 = piVar1 + 8;
              } while (iVar3 != iVar16);
            }
            piVar1 = param_2 + iVar3;
            do {
              iVar3 = iVar3 + 1;
              dVar21 = *(double *)((int)pdVar9 + (*piVar1 - iVar2));
              if (dVar20 < dVar21) {
                dVar20 = dVar21;
              }
              piVar1 = piVar1 + 1;
            } while (iVar3 < iVar11);
          }
          HintPreloadData(pdVar10 + 2);
          iVar12 = iVar12 + 1;
          dVar21 = *pdVar10;
          pdVar10 = pdVar10 + 1;
          if (dVar21 <= dVar20) {
            dVar21 = dVar20;
          }
          *pdVar8 = dVar21;
          pdVar8 = pdVar8 + 1;
          dVar21 = *(double *)((int)pdVar9 + (iVar4 - iVar2));
          if (dVar21 <= dVar20) {
            dVar21 = dVar20;
          }
          *pdVar13 = dVar21;
          pdVar13 = pdVar13 + 1;
          pdVar9 = pdVar9 + 1;
        } while (param_6 != iVar12);
      }
      param_5 = param_5 + -2;
      local_84 = local_84 + uVar5 * 2;
      param_2 = local_98;
    } while (1 < param_5);
  }
  if (0 < param_5) {
    iVar17 = (iVar11 - 10U & 0xfffffff8) + 9;
    do {
      if (param_6 + -3 < 1) {
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        pdVar9 = local_84;
        pdVar10 = (double *)*local_98;
        do {
          HintPreloadData(pdVar10 + 4);
          iVar12 = iVar16 * 8;
          HintPreloadData(pdVar10 + 5);
          HintPreloadData(pdVar10 + 6);
          HintPreloadData(pdVar10 + 7);
          dVar23 = *pdVar10;
          dVar22 = pdVar10[1];
          dVar20 = pdVar10[2];
          dVar21 = pdVar10[3];
          if (1 < iVar11) {
            if (iVar11 < 10) {
              iVar4 = 1;
            }
            else {
              iVar4 = 1;
              piVar1 = local_98 + 0xc;
              do {
                iVar4 = iVar4 + 8;
                HintPreloadData(piVar1);
                pdVar8 = (double *)(piVar1[-0xb] + iVar12);
                pdVar13 = (double *)(piVar1[-10] + iVar12);
                pdVar6 = (double *)(piVar1[-9] + iVar12);
                if (dVar23 < *pdVar8) {
                  dVar23 = *pdVar8;
                }
                if (dVar22 < pdVar8[1]) {
                  dVar22 = pdVar8[1];
                }
                dVar19 = pdVar8[2];
                if (pdVar8[2] <= dVar20) {
                  dVar19 = dVar20;
                }
                if (dVar21 < pdVar8[3]) {
                  dVar21 = pdVar8[3];
                }
                pdVar8 = (double *)(piVar1[-8] + iVar12);
                dVar20 = *pdVar13;
                if (*pdVar13 <= dVar23) {
                  dVar20 = dVar23;
                }
                if (dVar22 < pdVar13[1]) {
                  dVar22 = pdVar13[1];
                }
                if (dVar19 < pdVar13[2]) {
                  dVar19 = pdVar13[2];
                }
                pdVar14 = (double *)(piVar1[-7] + iVar12);
                if (dVar21 < pdVar13[3]) {
                  dVar21 = pdVar13[3];
                }
                if (dVar20 < *pdVar6) {
                  dVar20 = *pdVar6;
                }
                if (dVar22 < pdVar6[1]) {
                  dVar22 = pdVar6[1];
                }
                if (dVar19 < pdVar6[2]) {
                  dVar19 = pdVar6[2];
                }
                pdVar13 = (double *)(piVar1[-6] + iVar12);
                if (dVar21 < pdVar6[3]) {
                  dVar21 = pdVar6[3];
                }
                if (dVar20 < *pdVar8) {
                  dVar20 = *pdVar8;
                }
                if (dVar22 < pdVar8[1]) {
                  dVar22 = pdVar8[1];
                }
                if (dVar19 < pdVar8[2]) {
                  dVar19 = pdVar8[2];
                }
                if (dVar21 < pdVar8[3]) {
                  dVar21 = pdVar8[3];
                }
                pdVar8 = (double *)(piVar1[-5] + iVar12);
                if (dVar20 < *pdVar14) {
                  dVar20 = *pdVar14;
                }
                if (dVar22 < pdVar14[1]) {
                  dVar22 = pdVar14[1];
                }
                if (dVar19 < pdVar14[2]) {
                  dVar19 = pdVar14[2];
                }
                if (dVar21 < pdVar14[3]) {
                  dVar21 = pdVar14[3];
                }
                pdVar6 = (double *)(piVar1[-4] + iVar12);
                if (dVar20 < *pdVar13) {
                  dVar20 = *pdVar13;
                }
                if (dVar22 < pdVar13[1]) {
                  dVar22 = pdVar13[1];
                }
                dVar18 = pdVar13[2];
                if (pdVar13[2] <= dVar19) {
                  dVar18 = dVar19;
                }
                if (dVar21 < pdVar13[3]) {
                  dVar21 = pdVar13[3];
                }
                if (dVar20 < *pdVar8) {
                  dVar20 = *pdVar8;
                }
                if (dVar22 < pdVar8[1]) {
                  dVar22 = pdVar8[1];
                }
                if (dVar18 < pdVar8[2]) {
                  dVar18 = pdVar8[2];
                }
                if (dVar21 < pdVar8[3]) {
                  dVar21 = pdVar8[3];
                }
                dVar23 = *pdVar6;
                if (*pdVar6 <= dVar20) {
                  dVar23 = dVar20;
                }
                if (dVar22 < pdVar6[1]) {
                  dVar22 = pdVar6[1];
                }
                dVar20 = pdVar6[2];
                if (pdVar6[2] <= dVar18) {
                  dVar20 = dVar18;
                }
                if (dVar21 < pdVar6[3]) {
                  dVar21 = pdVar6[3];
                }
                piVar1 = piVar1 + 8;
              } while (iVar4 != iVar17);
            }
            piVar1 = local_98 + iVar4;
            do {
              iVar4 = iVar4 + 1;
              pdVar8 = (double *)(*piVar1 + iVar12);
              if (dVar23 < *pdVar8) {
                dVar23 = *pdVar8;
              }
              if (dVar22 < pdVar8[1]) {
                dVar22 = pdVar8[1];
              }
              if (dVar20 < pdVar8[2]) {
                dVar20 = pdVar8[2];
              }
              if (dVar21 < pdVar8[3]) {
                dVar21 = pdVar8[3];
              }
              piVar1 = piVar1 + 1;
            } while (iVar4 < iVar11);
          }
          iVar16 = iVar16 + 4;
          *pdVar9 = dVar23;
          pdVar9[1] = dVar22;
          pdVar9[2] = dVar20;
          pdVar9[3] = dVar21;
          pdVar9 = pdVar9 + 4;
          pdVar10 = pdVar10 + 4;
        } while (iVar16 < param_6 + -3);
        iVar16 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar16 < param_6) {
        iVar12 = *local_98;
        pdVar10 = local_84 + iVar16;
        pdVar9 = (double *)(iVar16 * 8 + iVar12);
        do {
          HintPreloadData(pdVar9 + 2);
          dVar20 = *pdVar9;
          if (1 < iVar11) {
            if (iVar11 < 10) {
              iVar4 = 1;
            }
            else {
              iVar4 = 1;
              piVar1 = local_98 + 0x15;
              do {
                iVar4 = iVar4 + 8;
                HintPreloadData(piVar1);
                dVar21 = *(double *)((int)pdVar9 + (piVar1[-0x14] - iVar12));
                dVar22 = *(double *)((int)pdVar9 + (piVar1[-0x13] - iVar12));
                if (dVar20 < dVar21) {
                  dVar20 = dVar21;
                }
                dVar21 = *(double *)((int)pdVar9 + (piVar1[-0x12] - iVar12));
                if (dVar20 < dVar22) {
                  dVar20 = dVar22;
                }
                dVar22 = *(double *)((int)pdVar9 + (piVar1[-0x11] - iVar12));
                if (dVar20 < dVar21) {
                  dVar20 = dVar21;
                }
                dVar21 = *(double *)((int)pdVar9 + (piVar1[-0x10] - iVar12));
                if (dVar20 < dVar22) {
                  dVar20 = dVar22;
                }
                dVar22 = *(double *)((int)pdVar9 + (piVar1[-0xf] - iVar12));
                if (dVar20 < dVar21) {
                  dVar20 = dVar21;
                }
                dVar21 = *(double *)((int)pdVar9 + (piVar1[-0xe] - iVar12));
                if (dVar20 < dVar22) {
                  dVar20 = dVar22;
                }
                dVar22 = *(double *)((int)pdVar9 + (piVar1[-0xd] - iVar12));
                if (dVar20 < dVar21) {
                  dVar20 = dVar21;
                }
                if (dVar20 < dVar22) {
                  dVar20 = dVar22;
                }
                piVar1 = piVar1 + 8;
              } while (iVar4 != iVar17);
            }
            piVar1 = local_98 + iVar4;
            do {
              iVar4 = iVar4 + 1;
              dVar21 = *(double *)((int)pdVar9 + (*piVar1 - iVar12));
              if (dVar20 < dVar21) {
                dVar20 = dVar21;
              }
              piVar1 = piVar1 + 1;
            } while (iVar4 < iVar11);
          }
          iVar16 = iVar16 + 1;
          HintPreloadData(pdVar10 + 2);
          *pdVar10 = dVar20;
          pdVar10 = pdVar10 + 1;
          pdVar9 = pdVar9 + 1;
        } while (param_6 != iVar16);
      }
      local_98 = local_98 + 1;
      local_84 = (double *)((int)local_84 + (param_4 & 0xfffffff8));
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

