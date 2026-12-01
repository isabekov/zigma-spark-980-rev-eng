// rea decompile_all
// name: FUN_00360f34
// address: 0x360f34
// body: available
// range: 0x360f34-0x361a3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00360f34(int param_1,int *param_2,float *param_3,uint param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int *local_58;
  float *local_44;
  
  uVar5 = param_4 >> 2;
  iVar10 = *(int *)(param_1 + 4);
  iVar17 = param_5;
  if (1 < param_5) {
    iVar17 = iVar10;
  }
  local_44 = param_3;
  if (iVar17 < 2) {
    local_58 = param_2;
  }
  else {
    iVar16 = (iVar10 - 0xbU & 0xfffffff8) + 10;
    iVar17 = iVar10 << 2;
    if (iVar10 < 3) {
      iVar17 = 8;
    }
    do {
      local_58 = param_2 + 2;
      if (param_6 + -3 < 1) {
        iVar11 = 0;
      }
      else {
        iVar11 = 0;
        HintPreloadData(param_2 + 3);
        HintPreloadData(local_58);
        pfVar9 = local_44 + uVar5;
        pfVar8 = local_44;
        pfVar12 = (float *)*param_2;
        pfVar15 = (float *)param_2[1];
        do {
          HintPreloadData(pfVar15 + 4);
          iVar4 = iVar11 * 4;
          HintPreloadData(pfVar15 + 5);
          HintPreloadData(pfVar15 + 6);
          HintPreloadData(pfVar15 + 7);
          fVar19 = *pfVar15;
          fVar20 = pfVar15[1];
          fVar21 = pfVar15[2];
          fVar22 = pfVar15[3];
          if (iVar10 == 2) {
            iVar2 = 8;
          }
          else {
            if (iVar10 < 0xb) {
              iVar2 = 2;
            }
            else {
              iVar2 = 2;
              piVar1 = param_2 + 0x10;
              do {
                iVar2 = iVar2 + 8;
                HintPreloadData(piVar1);
                pfVar13 = (float *)(piVar1[-0xe] + iVar4);
                pfVar6 = (float *)(piVar1[-0xd] + iVar4);
                pfVar14 = (float *)(piVar1[-0xc] + iVar4);
                fVar18 = *pfVar13;
                if (*pfVar13 <= fVar19) {
                  fVar18 = fVar19;
                }
                if (fVar20 < pfVar13[1]) {
                  fVar20 = pfVar13[1];
                }
                if (fVar21 < pfVar13[2]) {
                  fVar21 = pfVar13[2];
                }
                pfVar7 = (float *)(piVar1[-0xb] + iVar4);
                if (fVar22 < pfVar13[3]) {
                  fVar22 = pfVar13[3];
                }
                if (fVar18 < *pfVar6) {
                  fVar18 = *pfVar6;
                }
                if (fVar20 < pfVar6[1]) {
                  fVar20 = pfVar6[1];
                }
                if (fVar21 < pfVar6[2]) {
                  fVar21 = pfVar6[2];
                }
                pfVar13 = (float *)(piVar1[-10] + iVar4);
                if (fVar22 < pfVar6[3]) {
                  fVar22 = pfVar6[3];
                }
                if (fVar18 < *pfVar14) {
                  fVar18 = *pfVar14;
                }
                if (fVar20 < pfVar14[1]) {
                  fVar20 = pfVar14[1];
                }
                if (fVar21 < pfVar14[2]) {
                  fVar21 = pfVar14[2];
                }
                pfVar6 = (float *)(piVar1[-9] + iVar4);
                if (fVar22 < pfVar14[3]) {
                  fVar22 = pfVar14[3];
                }
                if (fVar18 < *pfVar7) {
                  fVar18 = *pfVar7;
                }
                if (fVar20 < pfVar7[1]) {
                  fVar20 = pfVar7[1];
                }
                if (fVar21 < pfVar7[2]) {
                  fVar21 = pfVar7[2];
                }
                pfVar14 = (float *)(piVar1[-8] + iVar4);
                if (fVar22 < pfVar7[3]) {
                  fVar22 = pfVar7[3];
                }
                if (fVar18 < *pfVar13) {
                  fVar18 = *pfVar13;
                }
                if (fVar20 < pfVar13[1]) {
                  fVar20 = pfVar13[1];
                }
                if (fVar21 < pfVar13[2]) {
                  fVar21 = pfVar13[2];
                }
                if (fVar22 < pfVar13[3]) {
                  fVar22 = pfVar13[3];
                }
                pfVar13 = (float *)(piVar1[-7] + iVar4);
                if (fVar18 < *pfVar6) {
                  fVar18 = *pfVar6;
                }
                if (fVar20 < pfVar6[1]) {
                  fVar20 = pfVar6[1];
                }
                if (fVar21 < pfVar6[2]) {
                  fVar21 = pfVar6[2];
                }
                fVar19 = *pfVar13;
                if (fVar22 < pfVar6[3]) {
                  fVar22 = pfVar6[3];
                }
                if (fVar18 < *pfVar14) {
                  fVar18 = *pfVar14;
                }
                if (fVar20 < pfVar14[1]) {
                  fVar20 = pfVar14[1];
                }
                if (fVar21 < pfVar14[2]) {
                  fVar21 = pfVar14[2];
                }
                if (fVar22 < pfVar14[3]) {
                  fVar22 = pfVar14[3];
                }
                if (fVar19 <= fVar18) {
                  fVar19 = fVar18;
                }
                if (fVar20 < pfVar13[1]) {
                  fVar20 = pfVar13[1];
                }
                if (fVar21 < pfVar13[2]) {
                  fVar21 = pfVar13[2];
                }
                if (fVar22 < pfVar13[3]) {
                  fVar22 = pfVar13[3];
                }
                piVar1 = piVar1 + 8;
              } while (iVar2 != iVar16);
            }
            piVar1 = param_2 + iVar2;
            do {
              iVar2 = iVar2 + 1;
              pfVar6 = (float *)(*piVar1 + iVar4);
              if (fVar19 < *pfVar6) {
                fVar19 = *pfVar6;
              }
              if (fVar20 < pfVar6[1]) {
                fVar20 = pfVar6[1];
              }
              if (fVar21 < pfVar6[2]) {
                fVar21 = pfVar6[2];
              }
              if (fVar22 < pfVar6[3]) {
                fVar22 = pfVar6[3];
              }
              piVar1 = piVar1 + 1;
            } while (iVar2 < iVar10);
            iVar2 = iVar10 << 2;
          }
          iVar11 = iVar11 + 4;
          pfVar6 = (float *)(iVar4 + *(int *)((int)param_2 + iVar2));
          fVar18 = *pfVar12;
          if (*pfVar12 <= fVar19) {
            fVar18 = fVar19;
          }
          *pfVar8 = fVar18;
          fVar18 = pfVar12[1];
          if (pfVar12[1] <= fVar20) {
            fVar18 = fVar20;
          }
          pfVar8[1] = fVar18;
          fVar18 = pfVar12[2];
          if (pfVar12[2] <= fVar21) {
            fVar18 = fVar21;
          }
          pfVar8[2] = fVar18;
          fVar18 = pfVar12[3];
          if (pfVar12[3] <= fVar22) {
            fVar18 = fVar22;
          }
          pfVar8[3] = fVar18;
          fVar18 = *pfVar6;
          if (*pfVar6 <= fVar19) {
            fVar18 = fVar19;
          }
          *pfVar9 = fVar18;
          fVar19 = pfVar6[1];
          if (pfVar6[1] <= fVar20) {
            fVar19 = fVar20;
          }
          pfVar9[1] = fVar19;
          fVar19 = pfVar6[2];
          if (pfVar6[2] <= fVar21) {
            fVar19 = fVar21;
          }
          pfVar9[2] = fVar19;
          fVar19 = pfVar6[3];
          if (pfVar6[3] <= fVar22) {
            fVar19 = fVar22;
          }
          pfVar9[3] = fVar19;
          pfVar9 = pfVar9 + 4;
          pfVar8 = pfVar8 + 4;
          pfVar12 = pfVar12 + 4;
          pfVar15 = pfVar15 + 4;
        } while (iVar11 < param_6 + -3);
        iVar11 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar11 < param_6) {
        iVar2 = param_2[1];
        iVar4 = *(int *)((int)param_2 + iVar17);
        pfVar15 = local_44 + iVar11;
        pfVar12 = (float *)(iVar11 * 4 + *param_2);
        pfVar8 = local_44 + uVar5 + iVar11;
        pfVar9 = (float *)(iVar2 + iVar11 * 4);
        do {
          fVar19 = *pfVar9;
          if (iVar10 != 2) {
            if (iVar10 < 0xb) {
              iVar3 = 2;
            }
            else {
              iVar3 = 2;
              piVar1 = param_2 + 0x19;
              do {
                iVar3 = iVar3 + 8;
                HintPreloadData(piVar1);
                fVar20 = *(float *)((int)pfVar9 + (piVar1[-0x17] - iVar2));
                fVar21 = *(float *)((int)pfVar9 + (piVar1[-0x16] - iVar2));
                if (fVar19 < fVar20) {
                  fVar19 = fVar20;
                }
                fVar20 = *(float *)((int)pfVar9 + (piVar1[-0x15] - iVar2));
                if (fVar19 < fVar21) {
                  fVar19 = fVar21;
                }
                fVar21 = *(float *)((int)pfVar9 + (piVar1[-0x14] - iVar2));
                if (fVar19 < fVar20) {
                  fVar19 = fVar20;
                }
                fVar20 = *(float *)((int)pfVar9 + (piVar1[-0x13] - iVar2));
                if (fVar19 < fVar21) {
                  fVar19 = fVar21;
                }
                fVar21 = *(float *)((int)pfVar9 + (piVar1[-0x12] - iVar2));
                if (fVar19 < fVar20) {
                  fVar19 = fVar20;
                }
                fVar20 = *(float *)((int)pfVar9 + (piVar1[-0x11] - iVar2));
                if (fVar19 < fVar21) {
                  fVar19 = fVar21;
                }
                fVar21 = *(float *)((int)pfVar9 + (piVar1[-0x10] - iVar2));
                if (fVar19 < fVar20) {
                  fVar19 = fVar20;
                }
                if (fVar19 < fVar21) {
                  fVar19 = fVar21;
                }
                piVar1 = piVar1 + 8;
              } while (iVar3 != iVar16);
            }
            piVar1 = param_2 + iVar3;
            do {
              iVar3 = iVar3 + 1;
              fVar20 = *(float *)((int)pfVar9 + (*piVar1 - iVar2));
              if (fVar19 < fVar20) {
                fVar19 = fVar20;
              }
              piVar1 = piVar1 + 1;
            } while (iVar3 < iVar10);
          }
          fVar20 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          iVar11 = iVar11 + 1;
          if (fVar20 <= fVar19) {
            fVar20 = fVar19;
          }
          *pfVar15 = fVar20;
          pfVar15 = pfVar15 + 1;
          fVar20 = *(float *)((int)pfVar9 + (iVar4 - iVar2));
          if (fVar20 <= fVar19) {
            fVar20 = fVar19;
          }
          *pfVar8 = fVar20;
          pfVar8 = pfVar8 + 1;
          pfVar9 = pfVar9 + 1;
        } while (param_6 != iVar11);
      }
      param_5 = param_5 + -2;
      local_44 = local_44 + uVar5 * 2;
      param_2 = local_58;
    } while (1 < param_5);
  }
  if (0 < param_5) {
    iVar17 = (iVar10 - 10U & 0xfffffff8) + 9;
    do {
      if (param_6 + -3 < 1) {
        iVar16 = 0;
      }
      else {
        iVar11 = 0;
        iVar16 = *local_58 + 0x20;
        pfVar9 = local_44;
        do {
          HintPreloadData(iVar16);
          iVar4 = iVar11 * 4;
          HintPreloadData(iVar16 + 4);
          fVar19 = *(float *)(iVar16 + -0x20);
          fVar20 = *(float *)(iVar16 + -0x1c);
          fVar21 = *(float *)(iVar16 + -0x18);
          fVar22 = *(float *)(iVar16 + -0x14);
          if (1 < iVar10) {
            if (iVar10 < 10) {
              iVar2 = 1;
            }
            else {
              iVar2 = 1;
              piVar1 = local_58 + 0xf;
              do {
                iVar2 = iVar2 + 8;
                HintPreloadData(piVar1);
                pfVar8 = (float *)(piVar1[-0xe] + iVar4);
                pfVar12 = (float *)(piVar1[-0xd] + iVar4);
                pfVar15 = (float *)(piVar1[-0xc] + iVar4);
                fVar18 = *pfVar8;
                if (*pfVar8 <= fVar19) {
                  fVar18 = fVar19;
                }
                if (fVar20 < pfVar8[1]) {
                  fVar20 = pfVar8[1];
                }
                if (fVar21 < pfVar8[2]) {
                  fVar21 = pfVar8[2];
                }
                pfVar6 = (float *)(piVar1[-0xb] + iVar4);
                if (fVar22 < pfVar8[3]) {
                  fVar22 = pfVar8[3];
                }
                if (fVar18 < *pfVar12) {
                  fVar18 = *pfVar12;
                }
                if (fVar20 < pfVar12[1]) {
                  fVar20 = pfVar12[1];
                }
                if (fVar21 < pfVar12[2]) {
                  fVar21 = pfVar12[2];
                }
                pfVar8 = (float *)(piVar1[-10] + iVar4);
                if (fVar22 < pfVar12[3]) {
                  fVar22 = pfVar12[3];
                }
                if (fVar18 < *pfVar15) {
                  fVar18 = *pfVar15;
                }
                if (fVar20 < pfVar15[1]) {
                  fVar20 = pfVar15[1];
                }
                if (fVar21 < pfVar15[2]) {
                  fVar21 = pfVar15[2];
                }
                pfVar12 = (float *)(piVar1[-9] + iVar4);
                if (fVar22 < pfVar15[3]) {
                  fVar22 = pfVar15[3];
                }
                if (fVar18 < *pfVar6) {
                  fVar18 = *pfVar6;
                }
                if (fVar20 < pfVar6[1]) {
                  fVar20 = pfVar6[1];
                }
                if (fVar21 < pfVar6[2]) {
                  fVar21 = pfVar6[2];
                }
                pfVar15 = (float *)(piVar1[-8] + iVar4);
                if (fVar22 < pfVar6[3]) {
                  fVar22 = pfVar6[3];
                }
                if (fVar18 < *pfVar8) {
                  fVar18 = *pfVar8;
                }
                if (fVar20 < pfVar8[1]) {
                  fVar20 = pfVar8[1];
                }
                if (fVar21 < pfVar8[2]) {
                  fVar21 = pfVar8[2];
                }
                if (fVar22 < pfVar8[3]) {
                  fVar22 = pfVar8[3];
                }
                pfVar8 = (float *)(piVar1[-7] + iVar4);
                if (fVar18 < *pfVar12) {
                  fVar18 = *pfVar12;
                }
                if (fVar20 < pfVar12[1]) {
                  fVar20 = pfVar12[1];
                }
                if (fVar21 < pfVar12[2]) {
                  fVar21 = pfVar12[2];
                }
                fVar19 = *pfVar8;
                if (fVar22 < pfVar12[3]) {
                  fVar22 = pfVar12[3];
                }
                if (fVar18 < *pfVar15) {
                  fVar18 = *pfVar15;
                }
                if (fVar20 < pfVar15[1]) {
                  fVar20 = pfVar15[1];
                }
                if (fVar21 < pfVar15[2]) {
                  fVar21 = pfVar15[2];
                }
                if (fVar22 < pfVar15[3]) {
                  fVar22 = pfVar15[3];
                }
                if (fVar19 <= fVar18) {
                  fVar19 = fVar18;
                }
                if (fVar20 < pfVar8[1]) {
                  fVar20 = pfVar8[1];
                }
                if (fVar21 < pfVar8[2]) {
                  fVar21 = pfVar8[2];
                }
                if (fVar22 < pfVar8[3]) {
                  fVar22 = pfVar8[3];
                }
                piVar1 = piVar1 + 8;
              } while (iVar2 != iVar17);
            }
            piVar1 = local_58 + iVar2;
            do {
              iVar2 = iVar2 + 1;
              pfVar8 = (float *)(*piVar1 + iVar4);
              if (fVar19 < *pfVar8) {
                fVar19 = *pfVar8;
              }
              if (fVar20 < pfVar8[1]) {
                fVar20 = pfVar8[1];
              }
              if (fVar21 < pfVar8[2]) {
                fVar21 = pfVar8[2];
              }
              if (fVar22 < pfVar8[3]) {
                fVar22 = pfVar8[3];
              }
              piVar1 = piVar1 + 1;
            } while (iVar2 < iVar10);
          }
          iVar11 = iVar11 + 4;
          *pfVar9 = fVar19;
          pfVar9[1] = fVar20;
          pfVar9[2] = fVar21;
          iVar16 = iVar16 + 0x10;
          pfVar9[3] = fVar22;
          pfVar9 = pfVar9 + 4;
        } while (iVar11 < param_6 + -3);
        iVar16 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar16 < param_6) {
        iVar11 = *local_58;
        pfVar8 = local_44 + iVar16;
        pfVar9 = (float *)(iVar16 * 4 + iVar11);
        do {
          fVar19 = *pfVar9;
          if (1 < iVar10) {
            if (iVar10 < 10) {
              iVar4 = 1;
            }
            else {
              iVar4 = 1;
              piVar1 = local_58 + 0x18;
              do {
                iVar4 = iVar4 + 8;
                HintPreloadData(piVar1);
                fVar20 = *(float *)((int)pfVar9 + (piVar1[-0x17] - iVar11));
                fVar21 = *(float *)((int)pfVar9 + (piVar1[-0x16] - iVar11));
                if (fVar19 < fVar20) {
                  fVar19 = fVar20;
                }
                fVar20 = *(float *)((int)pfVar9 + (piVar1[-0x15] - iVar11));
                if (fVar19 < fVar21) {
                  fVar19 = fVar21;
                }
                fVar21 = *(float *)((int)pfVar9 + (piVar1[-0x14] - iVar11));
                if (fVar19 < fVar20) {
                  fVar19 = fVar20;
                }
                fVar20 = *(float *)((int)pfVar9 + (piVar1[-0x13] - iVar11));
                if (fVar19 < fVar21) {
                  fVar19 = fVar21;
                }
                fVar21 = *(float *)((int)pfVar9 + (piVar1[-0x12] - iVar11));
                if (fVar19 < fVar20) {
                  fVar19 = fVar20;
                }
                fVar20 = *(float *)((int)pfVar9 + (piVar1[-0x11] - iVar11));
                if (fVar19 < fVar21) {
                  fVar19 = fVar21;
                }
                fVar21 = *(float *)((int)pfVar9 + (piVar1[-0x10] - iVar11));
                if (fVar19 < fVar20) {
                  fVar19 = fVar20;
                }
                if (fVar19 < fVar21) {
                  fVar19 = fVar21;
                }
                piVar1 = piVar1 + 8;
              } while (iVar4 != iVar17);
            }
            piVar1 = local_58 + iVar4;
            do {
              iVar4 = iVar4 + 1;
              fVar20 = *(float *)((int)pfVar9 + (*piVar1 - iVar11));
              if (fVar19 < fVar20) {
                fVar19 = fVar20;
              }
              piVar1 = piVar1 + 1;
            } while (iVar4 < iVar10);
          }
          iVar16 = iVar16 + 1;
          *pfVar8 = fVar19;
          pfVar8 = pfVar8 + 1;
          pfVar9 = pfVar9 + 1;
        } while (param_6 != iVar16);
      }
      local_58 = local_58 + 1;
      local_44 = (float *)((int)local_44 + (param_4 & 0xfffffffc));
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

