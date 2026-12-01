// rea decompile_all
// name: FUN_0033387c
// address: 0x33387c
// body: available
// range: 0x33387c-0x3344c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3344c6 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0033387c(int param_1,int *param_2)

{
  float *pfVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  int *piVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  double *pdVar9;
  int *piVar10;
  double **ppdVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined4 *puVar29;
  undefined4 uVar30;
  bool bVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  float fVar36;
  double dVar37;
  float fVar38;
  float fVar39;
  double dVar40;
  float fVar41;
  double dVar42;
  int *local_11b8;
  int local_11b4;
  uint local_11b0;
  double **local_11a8;
  double **local_11a4;
  int local_11a0;
  int local_118c;
  int local_1188;
  float *local_1184;
  int local_117c;
  int local_1140 [16];
  double *local_1100 [4];
  double *local_10f0;
  double *local_10ec;
  double *local_10e8;
  double *local_10e4;
  double *local_10e0;
  double *local_10dc;
  double *local_10d8;
  double *local_10d4;
  double *local_10d0;
  double *local_10cc;
  double *local_10c8;
  double *local_10c4;
  int local_10c0 [16];
  double *local_1080;
  uint local_107c;
  double adStack_1078 [522];
  
  iVar27 = *(int *)(param_1 + 0x94);
  local_1080 = adStack_1078;
  uVar17 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  local_107c = iVar27 * uVar17;
  iVar25 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  if (local_107c < 0x209) {
    local_107c = 0x208;
  }
  else {
    if (0xfffffff < local_107c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1080 = operator_new__(local_107c * 8);
    iVar27 = *(int *)(param_1 + 0x94);
  }
  pdVar9 = local_1080;
  memset(local_1140,0,0x40);
  memset(local_1100,0,0x40);
  if (0 < iVar27) {
    memset(local_10c0,0xff,iVar27 << 2);
    local_1100[0] = pdVar9;
    if (((((((iVar27 != 1) && (local_1100[1] = pdVar9 + uVar17, iVar27 != 2)) &&
           (local_1100[2] = pdVar9 + uVar17 * 2, iVar27 != 3)) &&
          ((local_1100[3] = pdVar9 + uVar17 * 3, iVar27 != 4 &&
           (local_10f0 = pdVar9 + uVar17 * 4, iVar27 != 5)))) &&
         ((local_10ec = pdVar9 + uVar17 * 5, iVar27 != 6 &&
          ((local_10e8 = pdVar9 + uVar17 * 6, iVar27 != 7 &&
           (local_10e4 = pdVar9 + uVar17 * 7, iVar27 != 8)))))) &&
        (local_10e0 = pdVar9 + uVar17 * 8, iVar27 != 9)) &&
       ((((local_10dc = pdVar9 + uVar17 * 9, iVar27 != 10 &&
          (local_10d8 = pdVar9 + uVar17 * 10, iVar27 != 0xb)) &&
         (local_10d4 = pdVar9 + uVar17 * 0xb, iVar27 != 0xc)) &&
        (((local_10d0 = pdVar9 + uVar17 * 0xc, iVar27 != 0xd &&
          (local_10cc = pdVar9 + uVar17 * 0xd, iVar27 != 0xe)) &&
         (local_10c8 = pdVar9 + uVar17 * 0xe, iVar27 != 0xf)))))) {
      local_10c4 = pdVar9 + uVar17 * 0xf;
    }
  }
  pdVar3 = local_1100[1];
  pdVar2 = local_1100[0];
  local_1188 = *param_2;
  iVar23 = param_2[1];
  local_1184 = (float *)(*(int *)(param_1 + 0x80) + iVar27 * local_1188 * 4);
  if (local_1188 < iVar23) {
    local_117c = local_1188 << 2;
    do {
      if (iVar27 < 1) {
LAB_00333bea:
        local_11a0 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar23 = *(int *)(*(int *)(param_1 + 0x78) + local_117c) - iVar27 / 2;
        iVar13 = 0;
        iVar26 = 0;
        iVar20 = iVar27;
        do {
          iVar23 = iVar23 + 1;
          if (iVar23 < 0) {
            iVar18 = 0;
          }
          else if (iVar23 < *(int *)(param_1 + 0x88)) {
            iVar18 = iVar23;
          }
          else {
            iVar18 = *(int *)(param_1 + 0x88) + -1;
          }
          iVar4 = iVar13;
          if (iVar13 < iVar26) {
            iVar4 = iVar26;
          }
          iVar13 = iVar4;
          if (iVar4 < iVar27) {
            if (iVar18 == local_10c0[iVar4]) {
LAB_00333bba:
              if (iVar26 < iVar13) {
LAB_00333bbe:
                memcpy(local_1100[iVar26],local_1100[iVar13],uVar17 << 3);
              }
            }
            else {
              iVar13 = iVar4 + 1;
              if (iVar13 < iVar27) {
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 2;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 3;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 4;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 5;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 6;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 7;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 8;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 9;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 10;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 0xb;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 0xc;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 0xd;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 0xe;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 0xf;
                if (iVar27 <= iVar13) goto LAB_00333ba2;
                if (iVar18 == local_10c0[iVar13]) goto LAB_00333bba;
                iVar13 = iVar4 + 0x10;
                if (iVar13 < iVar27) {
                  if (iVar18 == local_10c0[iVar13]) goto LAB_00333bbe;
                  iVar13 = iVar4 + 0x11;
                }
              }
            }
          }
LAB_00333ba2:
          iVar27 = *(int *)(param_1 + 0x94);
          if ((iVar27 == iVar13) && (iVar26 <= iVar20)) {
            iVar20 = iVar26;
          }
          iVar4 = *(int *)(param_1 + 0x34);
          iVar8 = *(int *)(param_1 + 0x14);
          local_10c0[iVar26] = iVar18;
          local_1140[iVar26] = iVar4 * iVar18 + iVar8;
          iVar26 = iVar26 + 1;
        } while (iVar26 < iVar27);
        if (iVar27 <= iVar20) {
          iVar23 = param_2[1];
          goto LAB_00333bea;
        }
        iVar23 = iVar27 - iVar20;
        piVar10 = *(int **)(param_1 + 0x74);
        piVar5 = local_1140 + iVar20;
        ppdVar11 = local_1100 + iVar20;
        iVar20 = *(int *)(param_1 + 0x7c);
        local_11a0 = *(int *)(param_1 + 0x8c);
        uVar12 = *(uint *)(param_1 + 0x9c);
        if (iVar23 == 1) {
          local_11b0 = uVar12 & ~((int)uVar12 >> 0x1f);
          local_11b4 = 0;
LAB_003341e8:
          local_118c = local_11a0 + -7;
          iVar26 = local_11b0 + 1;
          bVar32 = SBORROW4(local_11a0,-0x7ffffff9);
          iVar13 = local_11a0 + 0x7ffffff9;
          bVar31 = local_11a0 == -0x7ffffff9;
          if (-0x7ffffffa < local_11a0) {
            bVar32 = SBORROW4(local_118c,iVar26);
            iVar13 = local_118c - iVar26;
            bVar31 = local_118c == iVar26;
          }
          local_11b8 = piVar5 + local_11b4;
          local_11a8 = ppdVar11 + local_11b4;
          do {
            iVar26 = *local_11b8;
            pdVar9 = *local_11a8;
            if (0 < (int)uVar12) {
              if ((int)uVar12 < 5) {
                iVar18 = 0;
              }
              else {
                iVar18 = 0;
                pdVar6 = pdVar9 + 8;
                iVar4 = iVar20 + 0x44;
                piVar5 = piVar10;
                do {
                  iVar18 = iVar18 + 4;
                  fVar36 = *(float *)(iVar4 + -0x3c);
                  iVar8 = piVar5[1];
                  fVar33 = *(float *)(iVar4 + -0x38);
                  fVar39 = *(float *)(iVar4 + -0x34);
                  fVar41 = *(float *)(iVar4 + -0x2c);
                  HintPreloadData(iVar4);
                  fVar34 = *(float *)(iVar4 + -0x30);
                  fVar38 = *(float *)(iVar4 + -0x28);
                  pdVar6[-8] = (double)*(float *)(iVar4 + -0x44) * *(double *)(iVar26 + *piVar5 * 8)
                               + (double)*(float *)(iVar4 + -0x40) *
                                 *(double *)(iVar26 + (iVar25 + *piVar5) * 8);
                  iVar21 = piVar5[2];
                  iVar14 = piVar5[3];
                  HintPreloadData(pdVar6);
                  pdVar6[-7] = (double)fVar36 * *(double *)(iVar26 + iVar8 * 8) +
                               (double)fVar33 * *(double *)(iVar26 + (iVar25 + iVar8) * 8);
                  pdVar6[-6] = (double)fVar39 * *(double *)(iVar26 + iVar21 * 8) +
                               (double)fVar34 * *(double *)(iVar26 + (iVar25 + iVar21) * 8);
                  pdVar6[-5] = (double)fVar41 * *(double *)(iVar26 + iVar14 * 8) +
                               (double)fVar38 * *(double *)(iVar26 + (iVar25 + iVar14) * 8);
                  pdVar6 = pdVar6 + 4;
                  iVar4 = iVar4 + 0x20;
                  piVar5 = piVar5 + 4;
                } while (iVar18 != (uVar12 - 5 & 0xfffffffc) + 4);
              }
              pfVar19 = (float *)(iVar20 + iVar18 * 8);
              pdVar6 = pdVar9 + iVar18;
              piVar5 = piVar10 + iVar18;
              do {
                fVar33 = *pfVar19;
                iVar18 = iVar18 + 1;
                pfVar1 = pfVar19 + 1;
                pfVar19 = pfVar19 + 2;
                *pdVar6 = (double)fVar33 * *(double *)(iVar26 + *piVar5 * 8) +
                          (double)*pfVar1 * *(double *)(iVar26 + (iVar25 + *piVar5) * 8);
                pdVar6 = pdVar6 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar18 < (int)uVar12);
            }
            if ((int)local_11b0 < local_11a0) {
              uVar22 = local_11b0;
              if (!(bVar31 || iVar13 < 0 != bVar32)) {
                piVar5 = piVar10 + local_11b0;
                pdVar6 = pdVar9 + local_11b0 + 0xf;
                do {
                  iVar14 = piVar5[1];
                  iVar18 = uVar22 + 9;
                  HintPreloadData(pdVar6);
                  HintPreloadData(pdVar6 + 4);
                  uVar22 = uVar22 + 8;
                  iVar4 = piVar5[2];
                  iVar8 = piVar5[3];
                  pdVar6[-0xf] = *(double *)(iVar26 + *piVar5 * 8);
                  iVar21 = piVar5[4];
                  pdVar6[-0xe] = *(double *)(iVar26 + iVar14 * 8);
                  pdVar6[-0xd] = *(double *)(iVar26 + iVar4 * 8);
                  iVar4 = piVar5[5];
                  pdVar6[-0xc] = *(double *)(iVar26 + iVar8 * 8);
                  iVar8 = piVar5[6];
                  pdVar6[-0xb] = *(double *)(iVar26 + iVar21 * 8);
                  puVar24 = (undefined4 *)(iVar26 + iVar8 * 8);
                  iVar8 = piVar5[7];
                  pdVar6[-10] = *(double *)(iVar26 + iVar4 * 8);
                  uVar30 = puVar24[1];
                  puVar29 = (undefined4 *)(iVar26 + iVar8 * 8);
                  *(undefined4 *)(pdVar6 + -9) = *puVar24;
                  *(undefined4 *)((int)pdVar6 + -0x44) = uVar30;
                  uVar30 = puVar29[1];
                  *(undefined4 *)(pdVar6 + -8) = *puVar29;
                  *(undefined4 *)((int)pdVar6 + -0x3c) = uVar30;
                  piVar5 = piVar5 + 8;
                  pdVar6 = pdVar6 + 8;
                } while (iVar18 < local_118c);
              }
              pdVar9 = pdVar9 + uVar22;
              piVar5 = piVar10 + uVar22;
              do {
                uVar22 = uVar22 + 1;
                puVar29 = (undefined4 *)(iVar26 + *piVar5 * 8);
                uVar30 = puVar29[1];
                *(undefined4 *)pdVar9 = *puVar29;
                *(undefined4 *)((int)pdVar9 + 4) = uVar30;
                pdVar9 = pdVar9 + 1;
                piVar5 = piVar5 + 1;
              } while ((int)uVar22 < local_11a0);
            }
            local_11b4 = local_11b4 + 1;
            local_11b8 = local_11b8 + 1;
            local_11a8 = local_11a8 + 1;
          } while (iVar23 != local_11b4);
        }
        else {
          local_11b0 = uVar12 & ~((int)uVar12 >> 0x1f);
          local_11b4 = 0;
          local_11a8 = (double **)piVar5;
          local_11a4 = ppdVar11;
          do {
            pdVar6 = *local_11a4;
            iVar26 = (int)*local_11a8;
            local_11a8 = local_11a8 + 1;
            iVar13 = (int)*local_11a8;
            local_11a4 = local_11a4 + 1;
            pdVar9 = *local_11a4;
            if (0 < (int)uVar12) {
              if ((int)uVar12 < 5) {
                iVar18 = 0;
              }
              else {
                iVar18 = 0;
                iVar4 = iVar20 + 0x34;
                pdVar7 = pdVar6 + 6;
                pdVar15 = pdVar9;
                piVar16 = piVar10;
                do {
                  iVar18 = iVar18 + 4;
                  fVar38 = *(float *)(iVar4 + -0x30);
                  fVar36 = *(float *)(iVar4 + -0x34);
                  fVar41 = *(float *)(iVar4 + -0x28);
                  iVar28 = (iVar25 + *piVar16) * 8;
                  iVar8 = *piVar16 * 8;
                  dVar42 = *(double *)(iVar28 + iVar13);
                  dVar35 = *(double *)(iVar8 + iVar13);
                  fVar39 = *(float *)(iVar4 + -0x20);
                  HintPreloadData(iVar4);
                  iVar21 = (iVar25 + piVar16[1]) * 8;
                  fVar33 = *(float *)(iVar4 + -0x2c);
                  iVar14 = piVar16[1] * 8;
                  HintPreloadData(pdVar7);
                  fVar34 = *(float *)(iVar4 + -0x24);
                  pdVar7[-6] = (double)fVar38 * *(double *)(iVar26 + iVar28) +
                               (double)fVar36 * *(double *)(iVar26 + iVar8);
                  *pdVar15 = (double)fVar38 * dVar42 + (double)fVar36 * dVar35;
                  dVar42 = *(double *)(iVar21 + iVar13);
                  dVar35 = *(double *)(iVar14 + iVar13);
                  fVar38 = *(float *)(iVar4 + -0x18);
                  iVar28 = (iVar25 + piVar16[2]) * 8;
                  fVar36 = *(float *)(iVar4 + -0x1c);
                  iVar8 = piVar16[2] * 8;
                  pdVar7[-5] = (double)fVar41 * *(double *)(iVar26 + iVar21) +
                               (double)fVar33 * *(double *)(iVar26 + iVar14);
                  pdVar15[1] = (double)fVar41 * dVar42 + (double)fVar33 * dVar35;
                  dVar42 = *(double *)(iVar28 + iVar13);
                  dVar35 = *(double *)(iVar8 + iVar13);
                  iVar21 = (iVar25 + piVar16[3]) * 8;
                  iVar14 = piVar16[3] * 8;
                  pdVar7[-4] = (double)fVar39 * *(double *)(iVar26 + iVar28) +
                               (double)fVar34 * *(double *)(iVar26 + iVar8);
                  pdVar15[2] = (double)fVar39 * dVar42 + (double)fVar34 * dVar35;
                  dVar35 = *(double *)(iVar13 + iVar14);
                  dVar42 = *(double *)(iVar13 + iVar21);
                  pdVar7[-3] = (double)fVar38 * *(double *)(iVar21 + iVar26) +
                               (double)fVar36 * *(double *)(iVar14 + iVar26);
                  pdVar15[3] = (double)fVar38 * dVar42 + (double)fVar36 * dVar35;
                  iVar4 = iVar4 + 0x20;
                  pdVar7 = pdVar7 + 4;
                  pdVar15 = pdVar15 + 4;
                  piVar16 = piVar16 + 4;
                } while (iVar18 != (uVar12 - 5 & 0xfffffffc) + 4);
              }
              pfVar19 = (float *)(iVar20 + iVar18 * 8);
              pdVar15 = pdVar6 + iVar18;
              pdVar7 = pdVar9 + iVar18;
              piVar16 = piVar10 + iVar18;
              do {
                iVar18 = iVar18 + 1;
                fVar34 = pfVar19[1];
                fVar33 = *pfVar19;
                pfVar19 = pfVar19 + 2;
                iVar8 = (iVar25 + *piVar16) * 8;
                iVar4 = *piVar16 * 8;
                dVar42 = *(double *)(iVar8 + iVar13);
                dVar35 = *(double *)(iVar4 + iVar13);
                *pdVar15 = (double)fVar34 * *(double *)(iVar26 + iVar8) +
                           (double)fVar33 * *(double *)(iVar26 + iVar4);
                pdVar15 = pdVar15 + 1;
                *pdVar7 = (double)fVar34 * dVar42 + (double)fVar33 * dVar35;
                pdVar7 = pdVar7 + 1;
                piVar16 = piVar16 + 1;
              } while (iVar18 < (int)uVar12);
            }
            if ((int)local_11b0 < local_11a0) {
              uVar22 = local_11b0;
              if (!(local_11a0 < -0x7ffffff9 || local_11a0 + -7 <= (int)(local_11b0 + 1))) {
                pdVar7 = pdVar9 + local_11b0 + 10;
                pdVar15 = pdVar6 + local_11b0 + 10;
                piVar16 = piVar10 + local_11b0;
                do {
                  iVar18 = *piVar16;
                  HintPreloadData(pdVar7);
                  iVar8 = uVar22 + 9;
                  HintPreloadData(pdVar7 + 4);
                  HintPreloadData(pdVar15);
                  uVar22 = uVar22 + 8;
                  iVar4 = piVar16[1];
                  HintPreloadData(pdVar15 + 4);
                  pdVar15[-10] = *(double *)(iVar26 + iVar18 * 8);
                  iVar14 = piVar16[2];
                  pdVar7[-10] = *(double *)(iVar18 * 8 + iVar13);
                  pdVar15[-9] = *(double *)(iVar26 + iVar4 * 8);
                  iVar18 = piVar16[3];
                  pdVar7[-9] = *(double *)(iVar4 * 8 + iVar13);
                  pdVar15[-8] = *(double *)(iVar26 + iVar14 * 8);
                  iVar21 = piVar16[4];
                  pdVar7[-8] = *(double *)(iVar14 * 8 + iVar13);
                  pdVar15[-7] = *(double *)(iVar26 + iVar18 * 8);
                  iVar4 = piVar16[5];
                  pdVar7[-7] = *(double *)(iVar18 * 8 + iVar13);
                  pdVar15[-6] = *(double *)(iVar26 + iVar21 * 8);
                  puVar29 = (undefined4 *)(iVar26 + iVar4 * 8);
                  pdVar7[-6] = *(double *)(iVar21 * 8 + iVar13);
                  uVar30 = puVar29[1];
                  *(undefined4 *)(pdVar15 + -5) = *puVar29;
                  *(undefined4 *)((int)pdVar15 + -0x24) = uVar30;
                  iVar18 = piVar16[6];
                  iVar14 = piVar16[7];
                  pdVar7[-5] = *(double *)(iVar4 * 8 + iVar13);
                  pdVar15[-4] = *(double *)(iVar26 + iVar18 * 8);
                  puVar29 = (undefined4 *)(iVar14 * 8 + iVar13);
                  pdVar7[-4] = *(double *)(iVar18 * 8 + iVar13);
                  pdVar15[-3] = *(double *)(iVar26 + iVar14 * 8);
                  uVar30 = puVar29[1];
                  *(undefined4 *)(pdVar7 + -3) = *puVar29;
                  *(undefined4 *)((int)pdVar7 + -0x14) = uVar30;
                  pdVar7 = pdVar7 + 8;
                  pdVar15 = pdVar15 + 8;
                  piVar16 = piVar16 + 8;
                } while (iVar8 < local_11a0 + -7);
              }
              pdVar9 = pdVar9 + uVar22;
              piVar16 = piVar10 + uVar22;
              pdVar6 = pdVar6 + uVar22;
              do {
                uVar22 = uVar22 + 1;
                puVar24 = (undefined4 *)(iVar26 + *piVar16 * 8);
                puVar29 = (undefined4 *)(*piVar16 * 8 + iVar13);
                uVar30 = puVar24[1];
                *(undefined4 *)pdVar6 = *puVar24;
                *(undefined4 *)((int)pdVar6 + 4) = uVar30;
                uVar30 = puVar29[1];
                *(undefined4 *)pdVar9 = *puVar29;
                *(undefined4 *)((int)pdVar9 + 4) = uVar30;
                pdVar9 = pdVar9 + 1;
                piVar16 = piVar16 + 1;
                pdVar6 = pdVar6 + 1;
              } while ((int)uVar22 < local_11a0);
            }
            local_11b4 = local_11b4 + 1;
          } while (local_11b4 != iVar23 + -1);
          if (local_11b4 < iVar23) goto LAB_003341e8;
        }
        iVar23 = param_2[1];
      }
      iVar20 = local_11a0 + -3;
      dVar42 = (double)*local_1184;
      dVar35 = (double)local_1184[1];
      pdVar9 = (double *)(*(int *)(param_1 + 0x6c) * local_1188 + *(int *)(param_1 + 0x4c));
      if (iVar20 < 1) {
        iVar13 = 0;
      }
      else {
        iVar13 = 0;
        pdVar6 = pdVar9;
        pdVar7 = pdVar2;
        pdVar15 = pdVar3;
        do {
          iVar13 = iVar13 + 4;
          dVar40 = *pdVar15;
          dVar37 = *pdVar7;
          HintPreloadData(pdVar7 + 0x13);
          pdVar6[1] = dVar35 * pdVar15[1] + dVar42 * pdVar7[1];
          *pdVar6 = dVar35 * dVar40 + dVar42 * dVar37;
          dVar40 = pdVar15[2];
          dVar37 = pdVar7[2];
          pdVar6[3] = dVar35 * pdVar15[3] + dVar42 * pdVar7[3];
          pdVar6[2] = dVar35 * dVar40 + dVar42 * dVar37;
          pdVar6 = pdVar6 + 4;
          pdVar7 = pdVar7 + 4;
          pdVar15 = pdVar15 + 4;
        } while (iVar13 < iVar20);
        iVar13 = (local_11a0 - 4U & 0xfffffffc) + 4;
      }
      if (iVar13 < local_11a0) {
        iVar18 = iVar13 + 1;
        bVar32 = SBORROW4(local_11a0,-0x7ffffffd);
        iVar26 = local_11a0 + 0x7ffffffd;
        bVar31 = local_11a0 == -0x7ffffffd;
        if (-0x7ffffffe < local_11a0) {
          bVar32 = SBORROW4(iVar20,iVar18);
          iVar26 = iVar20 - iVar18;
          bVar31 = iVar20 == iVar18;
        }
        if (!bVar31 && iVar26 < 0 == bVar32) {
          pdVar6 = pdVar2 + iVar13 + 0xd;
          pdVar7 = pdVar9 + iVar13;
          pdVar15 = pdVar3 + iVar13;
          do {
            iVar18 = iVar13;
            HintPreloadData(pdVar6);
            iVar13 = iVar18 + 4;
            *pdVar7 = dVar35 * *pdVar15 + dVar42 * pdVar6[-0xd];
            pdVar7[1] = dVar42 * pdVar6[-0xc] + dVar35 * pdVar15[1];
            pdVar7[2] = dVar42 * pdVar6[-0xb] + dVar35 * pdVar15[2];
            pdVar7[3] = dVar42 * pdVar6[-10] + dVar35 * pdVar15[3];
            pdVar6 = pdVar6 + 4;
            pdVar7 = pdVar7 + 4;
            pdVar15 = pdVar15 + 4;
          } while (iVar18 + 5 < iVar20);
          iVar18 = iVar18 + 5;
        }
        pdVar9 = pdVar9 + iVar13;
        pdVar7 = pdVar2 + iVar13;
        pdVar6 = pdVar3 + iVar13;
        while( true ) {
          dVar40 = *pdVar7;
          pdVar7 = pdVar7 + 1;
          dVar37 = *pdVar6;
          pdVar6 = pdVar6 + 1;
          *pdVar9 = dVar42 * dVar40 + dVar35 * dVar37;
          pdVar9 = pdVar9 + 1;
          if (local_11a0 <= iVar18) break;
          iVar18 = iVar18 + 1;
        }
      }
      local_1184 = local_1184 + iVar27;
      local_1188 = local_1188 + 1;
      local_117c = local_117c + 4;
    } while (local_1188 < iVar23);
    pdVar9 = local_1080;
  }
  else {
  }
  if (pdVar9 != (double *)0x0 && pdVar9 != adStack_1078) {
    operator_delete__(pdVar9);
  }
  return;
}

