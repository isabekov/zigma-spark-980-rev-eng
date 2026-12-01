// rea decompile_all
// name: FUN_0035e9d0
// address: 0x35e9d0
// body: available
// range: 0x35e9d0-0x35f01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035e9d0(int param_1,int param_2,double *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  double *pdVar21;
  double *pdVar22;
  double *pdVar23;
  int iVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double *local_8c;
  
  piVar6 = *(int **)(param_1 + 0x20);
  param_6 = param_7 * param_6;
  iVar11 = *(int *)(param_1 + 0x14);
  if (0 < param_5) {
    iVar12 = *(int *)(param_1 + 0x18) - iVar11 >> 3;
    iVar19 = (iVar12 - 10U & 0xfffffff8) + 9;
    local_8c = param_3;
    do {
      if (0 < iVar12) {
        if (iVar12 < 9) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          piVar4 = piVar6;
          iVar3 = iVar11 + 0x6c;
          do {
            iVar5 = iVar5 + 8;
            iVar7 = *(int *)(iVar3 + -100);
            iVar16 = *(int *)(iVar3 + -0x5c);
            iVar13 = *(int *)(iVar3 + -0x4c);
            HintPreloadData(iVar3);
            HintPreloadData(iVar3 + 0x20);
            iVar8 = *(int *)(iVar3 + -0x44);
            iVar2 = *(int *)(iVar3 + -0x3c);
            iVar17 = *(int *)(iVar3 + -0x54);
            *piVar4 = *(int *)(param_2 + *(int *)(iVar3 + -0x68) * 4) +
                      *(int *)(iVar3 + -0x6c) * param_7 * 8;
            iVar20 = *(int *)(iVar3 + -0x48);
            iVar18 = *(int *)(param_2 + *(int *)(iVar3 + -0x58) * 4);
            iVar14 = *(int *)(param_2 + *(int *)(iVar3 + -0x50) * 4);
            piVar4[1] = *(int *)(param_2 + *(int *)(iVar3 + -0x60) * 4) + iVar7 * param_7 * 8;
            iVar24 = *(int *)(param_2 + iVar20 * 4);
            iVar20 = *(int *)(iVar3 + -0x40);
            piVar4[2] = iVar18 + iVar16 * param_7 * 8;
            piVar4[3] = iVar14 + iVar17 * param_7 * 8;
            iVar7 = *(int *)(iVar3 + -0x38);
            iVar14 = *(int *)(param_2 + iVar20 * 4);
            piVar4[4] = iVar24 + iVar13 * param_7 * 8;
            iVar13 = *(int *)(param_2 + iVar7 * 4);
            iVar7 = *(int *)(iVar3 + -0x34);
            piVar4[5] = iVar14 + iVar8 * param_7 * 8;
            iVar8 = *(int *)(iVar3 + -0x30);
            piVar4[6] = iVar13 + iVar2 * param_7 * 8;
            piVar4[7] = *(int *)(param_2 + iVar8 * 4) + iVar7 * param_7 * 8;
            piVar4 = piVar4 + 8;
            iVar3 = iVar3 + 0x40;
          } while (iVar5 != (iVar12 - 9U & 0xfffffff8) + 8);
        }
        iVar3 = iVar11 + iVar5 * 8;
        piVar4 = piVar6 + iVar5;
        do {
          iVar2 = iVar5 * 8;
          iVar5 = iVar5 + 1;
          piVar1 = (int *)(iVar3 + 4);
          iVar3 = iVar3 + 8;
          *piVar4 = *(int *)(param_2 + *piVar1 * 4) + *(int *)(iVar11 + iVar2) * param_7 * 8;
          piVar4 = piVar4 + 1;
        } while (iVar5 < iVar12);
      }
      if (param_6 + -3 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        pdVar15 = local_8c;
        pdVar23 = (double *)*piVar6;
        do {
          HintPreloadData(pdVar23 + 4);
          iVar3 = iVar5 * 8;
          HintPreloadData(pdVar23 + 5);
          HintPreloadData(pdVar23 + 6);
          HintPreloadData(pdVar23 + 7);
          dVar25 = *pdVar23;
          dVar28 = pdVar23[1];
          dVar26 = pdVar23[2];
          dVar27 = pdVar23[3];
          if (1 < iVar12) {
            if (iVar12 < 10) {
              iVar2 = 1;
            }
            else {
              iVar2 = 1;
              piVar4 = piVar6 + 0xc;
              do {
                iVar2 = iVar2 + 8;
                HintPreloadData(piVar4);
                pdVar21 = (double *)(piVar4[-0xb] + iVar3);
                pdVar9 = (double *)(piVar4[-10] + iVar3);
                pdVar22 = (double *)(piVar4[-9] + iVar3);
                if (*pdVar21 < dVar25) {
                  dVar25 = *pdVar21;
                }
                if (pdVar21[1] < dVar28) {
                  dVar28 = pdVar21[1];
                }
                if (pdVar21[2] < dVar26) {
                  dVar26 = pdVar21[2];
                }
                pdVar10 = (double *)(piVar4[-8] + iVar3);
                dVar29 = pdVar21[3];
                if (dVar27 <= pdVar21[3]) {
                  dVar29 = dVar27;
                }
                if (*pdVar9 < dVar25) {
                  dVar25 = *pdVar9;
                }
                if (pdVar9[1] < dVar28) {
                  dVar28 = pdVar9[1];
                }
                if (pdVar9[2] < dVar26) {
                  dVar26 = pdVar9[2];
                }
                pdVar21 = (double *)(piVar4[-7] + iVar3);
                if (pdVar9[3] < dVar29) {
                  dVar29 = pdVar9[3];
                }
                if (*pdVar22 < dVar25) {
                  dVar25 = *pdVar22;
                }
                if (pdVar22[1] < dVar28) {
                  dVar28 = pdVar22[1];
                }
                if (pdVar22[2] < dVar26) {
                  dVar26 = pdVar22[2];
                }
                if (pdVar22[3] < dVar29) {
                  dVar29 = pdVar22[3];
                }
                pdVar9 = (double *)(piVar4[-6] + iVar3);
                if (*pdVar10 < dVar25) {
                  dVar25 = *pdVar10;
                }
                if (pdVar10[1] < dVar28) {
                  dVar28 = pdVar10[1];
                }
                if (pdVar10[2] < dVar26) {
                  dVar26 = pdVar10[2];
                }
                if (pdVar10[3] < dVar29) {
                  dVar29 = pdVar10[3];
                }
                pdVar22 = (double *)(piVar4[-5] + iVar3);
                if (*pdVar21 < dVar25) {
                  dVar25 = *pdVar21;
                }
                if (pdVar21[1] < dVar28) {
                  dVar28 = pdVar21[1];
                }
                if (pdVar21[2] < dVar26) {
                  dVar26 = pdVar21[2];
                }
                if (pdVar21[3] < dVar29) {
                  dVar29 = pdVar21[3];
                }
                pdVar21 = (double *)(piVar4[-4] + iVar3);
                if (*pdVar9 < dVar25) {
                  dVar25 = *pdVar9;
                }
                if (pdVar9[1] < dVar28) {
                  dVar28 = pdVar9[1];
                }
                if (pdVar9[2] < dVar26) {
                  dVar26 = pdVar9[2];
                }
                if (pdVar9[3] < dVar29) {
                  dVar29 = pdVar9[3];
                }
                if (*pdVar22 < dVar25) {
                  dVar25 = *pdVar22;
                }
                if (pdVar22[1] < dVar28) {
                  dVar28 = pdVar22[1];
                }
                if (pdVar22[2] < dVar26) {
                  dVar26 = pdVar22[2];
                }
                if (pdVar22[3] < dVar29) {
                  dVar29 = pdVar22[3];
                }
                if (*pdVar21 < dVar25) {
                  dVar25 = *pdVar21;
                }
                if (pdVar21[1] < dVar28) {
                  dVar28 = pdVar21[1];
                }
                if (pdVar21[2] < dVar26) {
                  dVar26 = pdVar21[2];
                }
                dVar27 = pdVar21[3];
                if (dVar29 <= pdVar21[3]) {
                  dVar27 = dVar29;
                }
                piVar4 = piVar4 + 8;
              } while (iVar2 != iVar19);
            }
            piVar4 = piVar6 + iVar2;
            do {
              iVar2 = iVar2 + 1;
              pdVar9 = (double *)(*piVar4 + iVar3);
              if (*pdVar9 < dVar25) {
                dVar25 = *pdVar9;
              }
              if (pdVar9[1] < dVar28) {
                dVar28 = pdVar9[1];
              }
              if (pdVar9[2] < dVar26) {
                dVar26 = pdVar9[2];
              }
              if (pdVar9[3] < dVar27) {
                dVar27 = pdVar9[3];
              }
              piVar4 = piVar4 + 1;
            } while (iVar2 < iVar12);
          }
          iVar5 = iVar5 + 4;
          *pdVar15 = dVar25;
          pdVar15[1] = dVar28;
          pdVar15[2] = dVar26;
          pdVar15[3] = dVar27;
          pdVar15 = pdVar15 + 4;
          pdVar23 = pdVar23 + 4;
        } while (iVar5 < param_6 + -3);
        iVar5 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar5 < param_6) {
        iVar3 = *piVar6;
        pdVar23 = local_8c + iVar5;
        pdVar15 = (double *)(iVar5 * 8 + iVar3);
        do {
          HintPreloadData(pdVar15 + 2);
          dVar25 = *pdVar15;
          if (1 < iVar12) {
            if (iVar12 < 10) {
              iVar2 = 1;
            }
            else {
              iVar2 = 1;
              piVar4 = piVar6 + 0x15;
              do {
                iVar2 = iVar2 + 8;
                HintPreloadData(piVar4);
                dVar26 = *(double *)((int)pdVar15 + (piVar4[-0x14] - iVar3));
                dVar27 = *(double *)((int)pdVar15 + (piVar4[-0x13] - iVar3));
                if (dVar26 < dVar25) {
                  dVar25 = dVar26;
                }
                dVar26 = *(double *)((int)pdVar15 + (piVar4[-0x12] - iVar3));
                if (dVar27 < dVar25) {
                  dVar25 = dVar27;
                }
                dVar27 = *(double *)((int)pdVar15 + (piVar4[-0x11] - iVar3));
                if (dVar26 < dVar25) {
                  dVar25 = dVar26;
                }
                dVar26 = *(double *)((int)pdVar15 + (piVar4[-0x10] - iVar3));
                if (dVar27 < dVar25) {
                  dVar25 = dVar27;
                }
                dVar27 = *(double *)((int)pdVar15 + (piVar4[-0xf] - iVar3));
                if (dVar26 < dVar25) {
                  dVar25 = dVar26;
                }
                dVar26 = *(double *)((int)pdVar15 + (piVar4[-0xe] - iVar3));
                if (dVar27 < dVar25) {
                  dVar25 = dVar27;
                }
                dVar27 = *(double *)((int)pdVar15 + (piVar4[-0xd] - iVar3));
                if (dVar26 < dVar25) {
                  dVar25 = dVar26;
                }
                if (dVar27 < dVar25) {
                  dVar25 = dVar27;
                }
                piVar4 = piVar4 + 8;
              } while (iVar2 != iVar19);
            }
            piVar4 = piVar6 + iVar2;
            do {
              iVar2 = iVar2 + 1;
              dVar26 = *(double *)((int)pdVar15 + (*piVar4 - iVar3));
              if (dVar26 < dVar25) {
                dVar25 = dVar26;
              }
              piVar4 = piVar4 + 1;
            } while (iVar2 < iVar12);
          }
          iVar5 = iVar5 + 1;
          HintPreloadData(pdVar23 + 2);
          *pdVar23 = dVar25;
          pdVar23 = pdVar23 + 1;
          pdVar15 = pdVar15 + 1;
        } while (param_6 != iVar5);
      }
      param_2 = param_2 + 4;
      local_8c = (double *)((int)local_8c + param_4);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

