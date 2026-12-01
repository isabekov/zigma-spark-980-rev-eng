// rea decompile_all
// name: FUN_0035d5fc
// address: 0x35d5fc
// body: available
// range: 0x35d5fc-0x35dc39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035d5fc(int param_1,int param_2,float *param_3,int param_4,int param_5,int param_6,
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
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float *local_4c;
  
  piVar6 = *(int **)(param_1 + 0x20);
  param_6 = param_7 * param_6;
  iVar11 = *(int *)(param_1 + 0x14);
  if (0 < param_5) {
    iVar12 = *(int *)(param_1 + 0x18) - iVar11 >> 3;
    iVar19 = (iVar12 - 10U & 0xfffffff8) + 9;
    local_4c = param_3;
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
                      *(int *)(iVar3 + -0x6c) * param_7 * 4;
            iVar20 = *(int *)(iVar3 + -0x48);
            iVar18 = *(int *)(param_2 + *(int *)(iVar3 + -0x58) * 4);
            iVar14 = *(int *)(param_2 + *(int *)(iVar3 + -0x50) * 4);
            piVar4[1] = *(int *)(param_2 + *(int *)(iVar3 + -0x60) * 4) + iVar7 * param_7 * 4;
            iVar23 = *(int *)(param_2 + iVar20 * 4);
            iVar20 = *(int *)(iVar3 + -0x40);
            piVar4[2] = iVar18 + iVar16 * param_7 * 4;
            piVar4[3] = iVar14 + iVar17 * param_7 * 4;
            iVar7 = *(int *)(iVar3 + -0x38);
            iVar14 = *(int *)(param_2 + iVar20 * 4);
            piVar4[4] = iVar23 + iVar13 * param_7 * 4;
            iVar13 = *(int *)(param_2 + iVar7 * 4);
            iVar7 = *(int *)(iVar3 + -0x34);
            piVar4[5] = iVar14 + iVar8 * param_7 * 4;
            iVar8 = *(int *)(iVar3 + -0x30);
            piVar4[6] = iVar13 + iVar2 * param_7 * 4;
            piVar4[7] = *(int *)(param_2 + iVar8 * 4) + iVar7 * param_7 * 4;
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
          *piVar4 = *(int *)(param_2 + *piVar1 * 4) + *(int *)(iVar11 + iVar2) * param_7 * 4;
          piVar4 = piVar4 + 1;
        } while (iVar5 < iVar12);
      }
      if (param_6 + -3 < 1) {
        iVar5 = 0;
      }
      else {
        iVar3 = 0;
        iVar5 = *piVar6 + 0x20;
        pfVar15 = local_4c;
        do {
          HintPreloadData(iVar5);
          iVar2 = iVar3 * 4;
          HintPreloadData(iVar5 + 4);
          fVar25 = *(float *)(iVar5 + -0x20);
          fVar26 = *(float *)(iVar5 + -0x1c);
          fVar27 = *(float *)(iVar5 + -0x18);
          fVar28 = *(float *)(iVar5 + -0x14);
          if (1 < iVar12) {
            if (iVar12 < 10) {
              iVar7 = 1;
            }
            else {
              iVar7 = 1;
              piVar4 = piVar6 + 0xf;
              do {
                iVar7 = iVar7 + 8;
                HintPreloadData(piVar4);
                pfVar21 = (float *)(piVar4[-0xe] + iVar2);
                pfVar9 = (float *)(piVar4[-0xd] + iVar2);
                pfVar22 = (float *)(piVar4[-0xc] + iVar2);
                fVar24 = *pfVar21;
                if (*pfVar21 <= fVar25) {
                  fVar24 = fVar25;
                }
                if (fVar26 < pfVar21[1]) {
                  fVar26 = pfVar21[1];
                }
                if (fVar27 < pfVar21[2]) {
                  fVar27 = pfVar21[2];
                }
                pfVar10 = (float *)(piVar4[-0xb] + iVar2);
                if (fVar28 < pfVar21[3]) {
                  fVar28 = pfVar21[3];
                }
                if (fVar24 < *pfVar9) {
                  fVar24 = *pfVar9;
                }
                if (fVar26 < pfVar9[1]) {
                  fVar26 = pfVar9[1];
                }
                if (fVar27 < pfVar9[2]) {
                  fVar27 = pfVar9[2];
                }
                pfVar21 = (float *)(piVar4[-10] + iVar2);
                if (fVar28 < pfVar9[3]) {
                  fVar28 = pfVar9[3];
                }
                if (fVar24 < *pfVar22) {
                  fVar24 = *pfVar22;
                }
                if (fVar26 < pfVar22[1]) {
                  fVar26 = pfVar22[1];
                }
                if (fVar27 < pfVar22[2]) {
                  fVar27 = pfVar22[2];
                }
                pfVar9 = (float *)(piVar4[-9] + iVar2);
                if (fVar28 < pfVar22[3]) {
                  fVar28 = pfVar22[3];
                }
                if (fVar24 < *pfVar10) {
                  fVar24 = *pfVar10;
                }
                if (fVar26 < pfVar10[1]) {
                  fVar26 = pfVar10[1];
                }
                if (fVar27 < pfVar10[2]) {
                  fVar27 = pfVar10[2];
                }
                pfVar22 = (float *)(piVar4[-8] + iVar2);
                if (fVar28 < pfVar10[3]) {
                  fVar28 = pfVar10[3];
                }
                if (fVar24 < *pfVar21) {
                  fVar24 = *pfVar21;
                }
                if (fVar26 < pfVar21[1]) {
                  fVar26 = pfVar21[1];
                }
                if (fVar27 < pfVar21[2]) {
                  fVar27 = pfVar21[2];
                }
                if (fVar28 < pfVar21[3]) {
                  fVar28 = pfVar21[3];
                }
                pfVar21 = (float *)(piVar4[-7] + iVar2);
                if (fVar24 < *pfVar9) {
                  fVar24 = *pfVar9;
                }
                if (fVar26 < pfVar9[1]) {
                  fVar26 = pfVar9[1];
                }
                if (fVar27 < pfVar9[2]) {
                  fVar27 = pfVar9[2];
                }
                fVar25 = *pfVar21;
                if (fVar28 < pfVar9[3]) {
                  fVar28 = pfVar9[3];
                }
                if (fVar24 < *pfVar22) {
                  fVar24 = *pfVar22;
                }
                if (fVar26 < pfVar22[1]) {
                  fVar26 = pfVar22[1];
                }
                if (fVar27 < pfVar22[2]) {
                  fVar27 = pfVar22[2];
                }
                if (fVar28 < pfVar22[3]) {
                  fVar28 = pfVar22[3];
                }
                if (fVar25 <= fVar24) {
                  fVar25 = fVar24;
                }
                if (fVar26 < pfVar21[1]) {
                  fVar26 = pfVar21[1];
                }
                if (fVar27 < pfVar21[2]) {
                  fVar27 = pfVar21[2];
                }
                if (fVar28 < pfVar21[3]) {
                  fVar28 = pfVar21[3];
                }
                piVar4 = piVar4 + 8;
              } while (iVar7 != iVar19);
            }
            piVar4 = piVar6 + iVar7;
            do {
              iVar7 = iVar7 + 1;
              pfVar9 = (float *)(*piVar4 + iVar2);
              if (fVar25 < *pfVar9) {
                fVar25 = *pfVar9;
              }
              if (fVar26 < pfVar9[1]) {
                fVar26 = pfVar9[1];
              }
              if (fVar27 < pfVar9[2]) {
                fVar27 = pfVar9[2];
              }
              if (fVar28 < pfVar9[3]) {
                fVar28 = pfVar9[3];
              }
              piVar4 = piVar4 + 1;
            } while (iVar7 < iVar12);
          }
          iVar3 = iVar3 + 4;
          *pfVar15 = fVar25;
          pfVar15[1] = fVar26;
          pfVar15[2] = fVar27;
          iVar5 = iVar5 + 0x10;
          pfVar15[3] = fVar28;
          pfVar15 = pfVar15 + 4;
        } while (iVar3 < param_6 + -3);
        iVar5 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar5 < param_6) {
        iVar3 = *piVar6;
        pfVar9 = local_4c + iVar5;
        pfVar15 = (float *)(iVar5 * 4 + iVar3);
        do {
          fVar25 = *pfVar15;
          if (1 < iVar12) {
            if (iVar12 < 10) {
              iVar2 = 1;
            }
            else {
              iVar2 = 1;
              piVar4 = piVar6 + 0x18;
              do {
                iVar2 = iVar2 + 8;
                HintPreloadData(piVar4);
                fVar26 = *(float *)((int)pfVar15 + (piVar4[-0x17] - iVar3));
                fVar27 = *(float *)((int)pfVar15 + (piVar4[-0x16] - iVar3));
                if (fVar25 < fVar26) {
                  fVar25 = fVar26;
                }
                fVar26 = *(float *)((int)pfVar15 + (piVar4[-0x15] - iVar3));
                if (fVar25 < fVar27) {
                  fVar25 = fVar27;
                }
                fVar27 = *(float *)((int)pfVar15 + (piVar4[-0x14] - iVar3));
                if (fVar25 < fVar26) {
                  fVar25 = fVar26;
                }
                fVar26 = *(float *)((int)pfVar15 + (piVar4[-0x13] - iVar3));
                if (fVar25 < fVar27) {
                  fVar25 = fVar27;
                }
                fVar27 = *(float *)((int)pfVar15 + (piVar4[-0x12] - iVar3));
                if (fVar25 < fVar26) {
                  fVar25 = fVar26;
                }
                fVar26 = *(float *)((int)pfVar15 + (piVar4[-0x11] - iVar3));
                if (fVar25 < fVar27) {
                  fVar25 = fVar27;
                }
                fVar27 = *(float *)((int)pfVar15 + (piVar4[-0x10] - iVar3));
                if (fVar25 < fVar26) {
                  fVar25 = fVar26;
                }
                if (fVar25 < fVar27) {
                  fVar25 = fVar27;
                }
                piVar4 = piVar4 + 8;
              } while (iVar2 != iVar19);
            }
            piVar4 = piVar6 + iVar2;
            do {
              iVar2 = iVar2 + 1;
              fVar26 = *(float *)((int)pfVar15 + (*piVar4 - iVar3));
              if (fVar25 < fVar26) {
                fVar25 = fVar26;
              }
              piVar4 = piVar4 + 1;
            } while (iVar2 < iVar12);
          }
          iVar5 = iVar5 + 1;
          *pfVar9 = fVar25;
          pfVar9 = pfVar9 + 1;
          pfVar15 = pfVar15 + 1;
        } while (param_6 != iVar5);
      }
      param_2 = param_2 + 4;
      local_4c = (float *)((int)local_4c + param_4);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

