// rea decompile_all
// name: FUN_00339cd4
// address: 0x339cd4
// body: available
// range: 0x339cd4-0x33aad9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x33aad6 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00339cd4(int param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  float **ppfVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int *local_119c;
  int local_1198;
  int local_1194;
  uint local_1190;
  float **local_1188;
  float **local_1184;
  int local_1180;
  int local_1164;
  float *local_1160;
  int local_1158;
  int local_1120 [16];
  float *local_10e0 [4];
  float *local_10d0;
  float *local_10cc;
  float *local_10c8;
  float *local_10c4;
  float *local_10c0;
  float *local_10bc;
  float *local_10b8;
  float *local_10b4;
  float *local_10b0;
  float *local_10ac;
  float *local_10a8;
  float *local_10a4;
  int local_10a0 [16];
  float *local_1060;
  uint local_105c;
  float afStack_1058 [1037];
  
  iVar29 = *(int *)(param_1 + 0x94);
  local_1060 = afStack_1058;
  uVar17 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  local_105c = iVar29 * uVar17;
  iVar28 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  if (local_105c < 0x409) {
    local_105c = 0x408;
  }
  else {
    if (0x1ffffffe < local_105c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(local_105c * 4);
    iVar29 = *(int *)(param_1 + 0x94);
  }
  pfVar10 = local_1060;
  memset(local_1120,0,0x40);
  memset(local_10e0,0,0x40);
  if (0 < iVar29) {
    memset(local_10a0,0xff,iVar29 << 2);
    local_10e0[0] = pfVar10;
    if (((((((iVar29 != 1) && (local_10e0[1] = pfVar10 + uVar17, iVar29 != 2)) &&
           (local_10e0[2] = pfVar10 + uVar17 * 2, iVar29 != 3)) &&
          ((local_10e0[3] = pfVar10 + uVar17 * 3, iVar29 != 4 &&
           (local_10d0 = pfVar10 + uVar17 * 4, iVar29 != 5)))) &&
         ((local_10cc = pfVar10 + uVar17 * 5, iVar29 != 6 &&
          ((local_10c8 = pfVar10 + uVar17 * 6, iVar29 != 7 &&
           (local_10c4 = pfVar10 + uVar17 * 7, iVar29 != 8)))))) &&
        (local_10c0 = pfVar10 + uVar17 * 8, iVar29 != 9)) &&
       ((((local_10bc = pfVar10 + uVar17 * 9, iVar29 != 10 &&
          (local_10b8 = pfVar10 + uVar17 * 10, iVar29 != 0xb)) &&
         (local_10b4 = pfVar10 + uVar17 * 0xb, iVar29 != 0xc)) &&
        (((local_10b0 = pfVar10 + uVar17 * 0xc, iVar29 != 0xd &&
          (local_10ac = pfVar10 + uVar17 * 0xd, iVar29 != 0xe)) &&
         (local_10a8 = pfVar10 + uVar17 * 0xe, iVar29 != 0xf)))))) {
      local_10a4 = pfVar10 + uVar17 * 0xf;
    }
  }
  pfVar2 = local_10e0[1];
  pfVar1 = local_10e0[0];
  local_1164 = *param_2;
  iVar23 = param_2[1];
  local_1160 = (float *)(*(int *)(param_1 + 0x80) + iVar29 * local_1164 * 4);
  if (local_1164 < iVar23) {
    local_1158 = local_1164 << 2;
    do {
      if (iVar29 < 1) {
LAB_0033a04a:
        local_1194 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar23 = *(int *)(*(int *)(param_1 + 0x78) + local_1158) - iVar29 / 2;
        iVar13 = 0;
        iVar27 = 0;
        iVar6 = iVar29;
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
          iVar3 = iVar13;
          if (iVar13 < iVar27) {
            iVar3 = iVar27;
          }
          iVar13 = iVar3;
          if (iVar3 < iVar29) {
            if (iVar18 == local_10a0[iVar3]) {
LAB_0033a016:
              if (iVar27 < iVar13) {
LAB_0033a01a:
                memcpy(local_10e0[iVar27],local_10e0[iVar13],uVar17 << 2);
              }
            }
            else {
              iVar13 = iVar3 + 1;
              if (iVar13 < iVar29) {
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 2;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 3;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 4;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 5;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 6;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 7;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 8;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 9;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 10;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 0xb;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 0xc;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 0xd;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 0xe;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 0xf;
                if (iVar29 <= iVar13) goto LAB_00339ffe;
                if (iVar18 == local_10a0[iVar13]) goto LAB_0033a016;
                iVar13 = iVar3 + 0x10;
                if (iVar13 < iVar29) {
                  if (iVar18 == local_10a0[iVar13]) goto LAB_0033a01a;
                  iVar13 = iVar3 + 0x11;
                }
              }
            }
          }
LAB_00339ffe:
          iVar29 = *(int *)(param_1 + 0x94);
          if ((iVar29 == iVar13) && (iVar27 <= iVar6)) {
            iVar6 = iVar27;
          }
          iVar3 = *(int *)(param_1 + 0x34);
          iVar5 = *(int *)(param_1 + 0x14);
          local_10a0[iVar27] = iVar18;
          local_1120[iVar27] = iVar3 * iVar18 + iVar5;
          iVar27 = iVar27 + 1;
        } while (iVar27 < iVar29);
        if (iVar29 <= iVar6) {
          iVar23 = param_2[1];
          goto LAB_0033a04a;
        }
        iVar23 = iVar29 - iVar6;
        iVar13 = *(int *)(param_1 + 0x74);
        piVar8 = local_1120 + iVar6;
        ppfVar11 = local_10e0 + iVar6;
        iVar6 = *(int *)(param_1 + 0x7c);
        local_1194 = *(int *)(param_1 + 0x8c);
        uVar12 = *(uint *)(param_1 + 0x9c);
        if (iVar23 == 1) {
          local_1190 = uVar12 & ~((int)uVar12 >> 0x1f);
          local_1198 = 0;
LAB_0033a756:
          local_1180 = local_1194 + -7;
          local_119c = piVar8 + local_1198;
          local_1188 = ppfVar11 + local_1198;
          do {
            iVar27 = *local_119c;
            pfVar10 = *local_1188;
            if (0 < (int)uVar12) {
              if ((int)uVar12 < 9) {
                iVar18 = 0;
              }
              else {
                iVar18 = 0;
                iVar3 = iVar13 + 0x24;
                pfVar7 = pfVar10 + 9;
                iVar5 = iVar6 + 0x4c;
                do {
                  iVar18 = iVar18 + 8;
                  iVar19 = *(int *)(iVar3 + -0x1c);
                  HintPreloadData(iVar3);
                  iVar14 = *(int *)(iVar3 + -0x20);
                  iVar16 = *(int *)(iVar3 + -0x18);
                  HintPreloadData(iVar5);
                  HintPreloadData(iVar5 + 0x20);
                  HintPreloadData(pfVar7);
                  pfVar7[-9] = *(float *)(iVar27 + *(int *)(iVar3 + -0x24) * 4) *
                               *(float *)(iVar5 + -0x4c) +
                               *(float *)(iVar27 + (iVar28 + *(int *)(iVar3 + -0x24)) * 4) *
                               *(float *)(iVar5 + -0x48);
                  iVar15 = *(int *)(iVar3 + -0x14);
                  pfVar7[-8] = *(float *)(iVar27 + iVar14 * 4) * *(float *)(iVar5 + -0x44) +
                               *(float *)(iVar27 + (iVar28 + iVar14) * 4) *
                               *(float *)(iVar5 + -0x40);
                  pfVar7[-7] = *(float *)(iVar27 + iVar19 * 4) * *(float *)(iVar5 + -0x3c) +
                               *(float *)(iVar27 + (iVar28 + iVar19) * 4) *
                               *(float *)(iVar5 + -0x38);
                  pfVar7[-6] = *(float *)(iVar27 + iVar16 * 4) * *(float *)(iVar5 + -0x34) +
                               *(float *)(iVar27 + (iVar16 + iVar28) * 4) *
                               *(float *)(iVar5 + -0x30);
                  iVar19 = *(int *)(iVar3 + -0x10);
                  iVar16 = *(int *)(iVar3 + -0xc);
                  iVar14 = *(int *)(iVar3 + -8);
                  pfVar7[-5] = *(float *)(iVar27 + iVar15 * 4) * *(float *)(iVar5 + -0x2c) +
                               *(float *)(iVar27 + (iVar28 + iVar15) * 4) *
                               *(float *)(iVar5 + -0x28);
                  pfVar7[-4] = *(float *)(iVar27 + iVar19 * 4) * *(float *)(iVar5 + -0x24) +
                               *(float *)(iVar27 + (iVar28 + iVar19) * 4) *
                               *(float *)(iVar5 + -0x20);
                  pfVar7[-3] = *(float *)(iVar27 + iVar16 * 4) * *(float *)(iVar5 + -0x1c) +
                               *(float *)(iVar27 + (iVar16 + iVar28) * 4) *
                               *(float *)(iVar5 + -0x18);
                  pfVar7[-2] = *(float *)(iVar27 + iVar14 * 4) * *(float *)(iVar5 + -0x14) +
                               *(float *)(iVar27 + (iVar28 + iVar14) * 4) *
                               *(float *)(iVar5 + -0x10);
                  iVar3 = iVar3 + 0x20;
                  pfVar7 = pfVar7 + 8;
                  iVar5 = iVar5 + 0x40;
                } while (iVar18 != (uVar12 - 9 & 0xfffffff8) + 8);
              }
              pfVar7 = (float *)(iVar6 + iVar18 * 8);
              pfVar21 = pfVar10 + iVar18;
              piVar8 = (int *)(iVar13 + iVar18 * 4);
              do {
                fVar32 = *pfVar7;
                iVar18 = iVar18 + 1;
                pfVar9 = pfVar7 + 1;
                pfVar7 = pfVar7 + 2;
                *pfVar21 = *(float *)(iVar27 + *piVar8 * 4) * fVar32 +
                           *(float *)(iVar27 + (iVar28 + *piVar8) * 4) * *pfVar9;
                pfVar21 = pfVar21 + 1;
                piVar8 = piVar8 + 1;
              } while (iVar18 < (int)uVar12);
            }
            if ((int)local_1190 < local_1194) {
              uVar22 = local_1190;
              if (!(local_1194 < -0x7ffffff9 || local_1180 <= (int)(local_1190 + 1))) {
                pfVar7 = pfVar10 + local_1190 + 0x13;
                iVar18 = iVar13 + (local_1190 + 0x13) * 4;
                do {
                  iVar14 = *(int *)(iVar18 + -0x48);
                  iVar3 = uVar22 + 9;
                  HintPreloadData(iVar18);
                  HintPreloadData(pfVar7);
                  uVar22 = uVar22 + 8;
                  iVar5 = *(int *)(iVar18 + -0x44);
                  iVar16 = *(int *)(iVar18 + -0x40);
                  pfVar7[-0x13] = *(float *)(iVar27 + *(int *)(iVar18 + -0x4c) * 4);
                  pfVar7[-0x12] = *(float *)(iVar27 + iVar14 * 4);
                  iVar14 = *(int *)(iVar18 + -0x3c);
                  pfVar7[-0x11] = *(float *)(iVar27 + iVar5 * 4);
                  iVar5 = *(int *)(iVar18 + -0x38);
                  pfVar7[-0x10] = *(float *)(iVar27 + iVar16 * 4);
                  iVar15 = *(int *)(iVar18 + -0x34);
                  pfVar7[-0xf] = *(float *)(iVar27 + iVar14 * 4);
                  iVar16 = *(int *)(iVar18 + -0x30);
                  pfVar7[-0xe] = *(float *)(iVar27 + iVar5 * 4);
                  pfVar7[-0xd] = *(float *)(iVar27 + iVar15 * 4);
                  pfVar7[-0xc] = *(float *)(iVar27 + iVar16 * 4);
                  pfVar7 = pfVar7 + 8;
                  iVar18 = iVar18 + 0x20;
                } while (iVar3 < local_1180);
              }
              pfVar10 = pfVar10 + uVar22;
              piVar8 = (int *)(uVar22 * 4 + iVar13);
              do {
                uVar22 = uVar22 + 1;
                *pfVar10 = *(float *)(iVar27 + *piVar8 * 4);
                pfVar10 = pfVar10 + 1;
                piVar8 = piVar8 + 1;
              } while ((int)uVar22 < local_1194);
            }
            local_1198 = local_1198 + 1;
            local_119c = local_119c + 1;
            local_1188 = local_1188 + 1;
          } while (iVar23 != local_1198);
        }
        else {
          local_1190 = uVar12 & ~((int)uVar12 >> 0x1f);
          local_1198 = 0;
          local_1188 = (float **)piVar8;
          local_1184 = ppfVar11;
          do {
            pfVar7 = *local_1184;
            iVar18 = (int)*local_1188;
            local_1188 = local_1188 + 1;
            iVar27 = (int)*local_1188;
            local_1184 = local_1184 + 1;
            pfVar10 = *local_1184;
            if (0 < (int)uVar12) {
              if ((int)uVar12 < 5) {
                iVar3 = 0;
              }
              else {
                iVar3 = 0;
                iVar5 = iVar6 + 0x3c;
                iVar16 = iVar13 + 0x1c;
                pfVar21 = pfVar10;
                pfVar9 = pfVar7;
                do {
                  iVar3 = iVar3 + 4;
                  fVar31 = *(float *)(iVar5 + -0x38);
                  fVar33 = *(float *)(iVar5 + -0x3c);
                  HintPreloadData(iVar16);
                  iVar19 = (iVar28 + *(int *)(iVar16 + -0x1c)) * 4;
                  iVar14 = *(int *)(iVar16 + -0x1c) * 4;
                  HintPreloadData(iVar5);
                  fVar30 = *(float *)(iVar19 + iVar27);
                  fVar32 = *(float *)(iVar14 + iVar27);
                  iVar15 = *(int *)(iVar16 + -0x14);
                  iVar24 = (iVar28 + *(int *)(iVar16 + -0x18)) * 4;
                  iVar20 = *(int *)(iVar16 + -0x18) * 4;
                  *pfVar9 = fVar31 * *(float *)(iVar18 + iVar19) +
                            fVar33 * *(float *)(iVar18 + iVar14);
                  *pfVar21 = fVar31 * fVar30 + fVar33 * fVar32;
                  fVar31 = *(float *)(iVar5 + -0x30);
                  fVar30 = *(float *)(iVar24 + iVar27);
                  fVar33 = *(float *)(iVar5 + -0x34);
                  iVar25 = (iVar28 + iVar15) * 4;
                  fVar32 = *(float *)(iVar20 + iVar27);
                  iVar15 = iVar15 * 4;
                  iVar14 = *(int *)(iVar16 + -0x10);
                  pfVar9[1] = fVar31 * *(float *)(iVar18 + iVar24) +
                              fVar33 * *(float *)(iVar18 + iVar20);
                  pfVar21[1] = fVar31 * fVar30 + fVar33 * fVar32;
                  fVar31 = *(float *)(iVar5 + -0x28);
                  fVar30 = *(float *)(iVar25 + iVar27);
                  fVar33 = *(float *)(iVar5 + -0x2c);
                  iVar19 = iVar14 * 4;
                  fVar32 = *(float *)(iVar27 + iVar15);
                  iVar14 = (iVar28 + iVar14) * 4;
                  pfVar9[2] = fVar31 * *(float *)(iVar18 + iVar25) +
                              fVar33 * *(float *)(iVar18 + iVar15);
                  pfVar21[2] = fVar31 * fVar30 + fVar33 * fVar32;
                  fVar33 = *(float *)(iVar5 + -0x24);
                  fVar31 = *(float *)(iVar5 + -0x20);
                  fVar32 = *(float *)(iVar27 + iVar19);
                  fVar30 = *(float *)(iVar14 + iVar27);
                  pfVar9[3] = fVar31 * *(float *)(iVar18 + iVar14) +
                              fVar33 * *(float *)(iVar19 + iVar18);
                  pfVar21[3] = fVar31 * fVar30 + fVar33 * fVar32;
                  iVar5 = iVar5 + 0x20;
                  iVar16 = iVar16 + 0x10;
                  pfVar21 = pfVar21 + 4;
                  pfVar9 = pfVar9 + 4;
                } while (iVar3 != (uVar12 - 5 & 0xfffffffc) + 4);
              }
              pfVar21 = (float *)(iVar6 + iVar3 * 8);
              pfVar26 = pfVar7 + iVar3;
              pfVar9 = pfVar10 + iVar3;
              piVar4 = (int *)(iVar13 + iVar3 * 4);
              do {
                iVar3 = iVar3 + 1;
                fVar31 = pfVar21[1];
                fVar33 = *pfVar21;
                pfVar21 = pfVar21 + 2;
                iVar16 = (iVar28 + *piVar4) * 4;
                iVar5 = *piVar4 * 4;
                fVar30 = *(float *)(iVar16 + iVar27);
                fVar32 = *(float *)(iVar5 + iVar27);
                *pfVar26 = fVar31 * *(float *)(iVar18 + iVar16) +
                           fVar33 * *(float *)(iVar18 + iVar5);
                pfVar26 = pfVar26 + 1;
                *pfVar9 = fVar31 * fVar30 + fVar33 * fVar32;
                pfVar9 = pfVar9 + 1;
                piVar4 = piVar4 + 1;
              } while (iVar3 < (int)uVar12);
            }
            if ((int)local_1190 < local_1194) {
              uVar22 = local_1190;
              if (-0x7ffffffa < local_1194 && (int)(local_1190 + 1) < local_1194 + -7) {
                iVar3 = iVar13 + (local_1190 + 0xe) * 4;
                pfVar21 = pfVar7 + local_1190 + 0xe;
                pfVar9 = pfVar10 + local_1190;
                do {
                  iVar19 = uVar22 + 9;
                  HintPreloadData(iVar3);
                  HintPreloadData(pfVar21);
                  uVar22 = uVar22 + 8;
                  iVar16 = *(int *)(iVar3 + -0x38) * 4;
                  iVar5 = *(int *)(iVar3 + -0x34) * 4;
                  pfVar21[-0xe] = *(float *)(iVar18 + iVar16);
                  iVar14 = *(int *)(iVar3 + -0x30);
                  *pfVar9 = *(float *)(iVar16 + iVar27);
                  iVar14 = iVar14 * 4;
                  pfVar21[-0xd] = *(float *)(iVar18 + iVar5);
                  iVar16 = *(int *)(iVar3 + -0x2c);
                  pfVar9[1] = *(float *)(iVar5 + iVar27);
                  iVar16 = iVar16 * 4;
                  pfVar21[-0xc] = *(float *)(iVar18 + iVar14);
                  iVar15 = *(int *)(iVar3 + -0x28);
                  pfVar9[2] = *(float *)(iVar14 + iVar27);
                  iVar15 = iVar15 * 4;
                  pfVar21[-0xb] = *(float *)(iVar18 + iVar16);
                  iVar5 = *(int *)(iVar3 + -0x24);
                  pfVar9[3] = *(float *)(iVar16 + iVar27);
                  iVar5 = iVar5 * 4;
                  pfVar21[-10] = *(float *)(iVar18 + iVar15);
                  pfVar9[4] = *(float *)(iVar15 + iVar27);
                  pfVar21[-9] = *(float *)(iVar18 + iVar5);
                  pfVar9[5] = *(float *)(iVar5 + iVar27);
                  iVar16 = *(int *)(iVar3 + -0x20) * 4;
                  iVar5 = *(int *)(iVar3 + -0x1c) * 4;
                  pfVar21[-8] = *(float *)(iVar18 + iVar16);
                  pfVar9[6] = *(float *)(iVar16 + iVar27);
                  pfVar21[-7] = *(float *)(iVar18 + iVar5);
                  pfVar9[7] = *(float *)(iVar5 + iVar27);
                  iVar3 = iVar3 + 0x20;
                  pfVar21 = pfVar21 + 8;
                  pfVar9 = pfVar9 + 8;
                } while (iVar19 < local_1194 + -7);
              }
              piVar4 = (int *)(uVar22 * 4 + iVar13);
              pfVar10 = pfVar10 + uVar22;
              pfVar7 = pfVar7 + uVar22;
              do {
                iVar3 = *piVar4;
                uVar22 = uVar22 + 1;
                *pfVar7 = *(float *)(iVar18 + iVar3 * 4);
                *pfVar10 = *(float *)(iVar3 * 4 + iVar27);
                piVar4 = piVar4 + 1;
                pfVar10 = pfVar10 + 1;
                pfVar7 = pfVar7 + 1;
              } while ((int)uVar22 < local_1194);
            }
            local_1198 = local_1198 + 1;
          } while (local_1198 != iVar23 + -1);
          if (local_1198 < iVar23) goto LAB_0033a756;
        }
        iVar23 = param_2[1];
      }
      fVar33 = *local_1160;
      fVar32 = local_1160[1];
      pfVar10 = (float *)(*(int *)(param_1 + 0x6c) * local_1164 + *(int *)(param_1 + 0x4c));
      if (local_1194 + -3 < 1) {
        iVar13 = 0;
      }
      else {
        if (local_1194 < 0xc) {
          iVar13 = 0;
        }
        else {
          iVar13 = 0;
          pfVar7 = pfVar2;
          pfVar21 = pfVar10;
          pfVar9 = pfVar1 + 0x17;
          do {
            iVar13 = iVar13 + 8;
            fVar31 = *pfVar7;
            fVar30 = pfVar9[-0x17];
            HintPreloadData(pfVar9);
            pfVar21[1] = fVar32 * pfVar7[1] + fVar33 * pfVar9[-0x16];
            *pfVar21 = fVar32 * fVar31 + fVar33 * fVar30;
            fVar31 = pfVar7[2];
            fVar30 = pfVar9[-0x15];
            pfVar21[3] = fVar32 * pfVar7[3] + fVar33 * pfVar9[-0x14];
            pfVar21[2] = fVar32 * fVar31 + fVar33 * fVar30;
            fVar31 = pfVar9[-0x13];
            fVar30 = pfVar7[4];
            pfVar21[5] = fVar33 * pfVar9[-0x12] + fVar32 * pfVar7[5];
            pfVar21[4] = fVar33 * fVar31 + fVar32 * fVar30;
            fVar31 = pfVar7[6];
            fVar30 = pfVar9[-0x11];
            pfVar21[7] = fVar32 * pfVar7[7] + fVar33 * pfVar9[-0x10];
            pfVar21[6] = fVar32 * fVar31 + fVar33 * fVar30;
            pfVar7 = pfVar7 + 8;
            pfVar21 = pfVar21 + 8;
            pfVar9 = pfVar9 + 8;
          } while (iVar13 != (local_1194 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar7 = pfVar1 + iVar13;
        pfVar21 = pfVar2 + iVar13;
        pfVar9 = pfVar10 + iVar13;
        do {
          iVar13 = iVar13 + 4;
          fVar31 = *pfVar7;
          fVar30 = *pfVar21;
          pfVar9[1] = fVar33 * pfVar7[1] + fVar32 * pfVar21[1];
          *pfVar9 = fVar33 * fVar31 + fVar32 * fVar30;
          fVar31 = pfVar7[2];
          fVar30 = pfVar21[2];
          pfVar9[3] = fVar32 * pfVar21[3] + fVar33 * pfVar7[3];
          pfVar9[2] = fVar33 * fVar31 + fVar32 * fVar30;
          pfVar7 = pfVar7 + 4;
          pfVar21 = pfVar21 + 4;
          pfVar9 = pfVar9 + 4;
        } while (iVar13 < local_1194 + -3);
        iVar13 = (local_1194 - 4U & 0xfffffffc) + 4;
      }
      if (iVar13 < local_1194) {
        iVar6 = iVar13 + 1;
        if (-0x7ffffffa < local_1194 && iVar6 < local_1194 + -7) {
          pfVar7 = pfVar10 + iVar13;
          pfVar21 = pfVar1 + iVar13 + 0x10;
          pfVar9 = pfVar2 + iVar13 + 0x10;
          do {
            iVar6 = iVar13;
            HintPreloadData(pfVar21);
            HintPreloadData(pfVar9);
            iVar13 = iVar6 + 8;
            *pfVar7 = fVar32 * pfVar9[-0x10] + fVar33 * pfVar21[-0x10];
            pfVar7[1] = fVar33 * pfVar21[-0xf] + fVar32 * pfVar9[-0xf];
            pfVar7[2] = fVar33 * pfVar21[-0xe] + fVar32 * pfVar9[-0xe];
            pfVar7[3] = fVar33 * pfVar21[-0xd] + fVar32 * pfVar9[-0xd];
            pfVar7[4] = fVar33 * pfVar21[-0xc] + fVar32 * pfVar9[-0xc];
            pfVar7[5] = fVar33 * pfVar21[-0xb] + fVar32 * pfVar9[-0xb];
            pfVar7[6] = fVar33 * pfVar21[-10] + fVar32 * pfVar9[-10];
            pfVar7[7] = fVar33 * pfVar21[-9] + fVar32 * pfVar9[-9];
            pfVar7 = pfVar7 + 8;
            pfVar21 = pfVar21 + 8;
            pfVar9 = pfVar9 + 8;
          } while (iVar6 + 9 < local_1194 + -7);
          iVar6 = iVar6 + 9;
        }
        pfVar10 = pfVar10 + iVar13;
        pfVar7 = pfVar1 + iVar13;
        pfVar21 = pfVar2 + iVar13;
        while( true ) {
          fVar31 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          fVar30 = *pfVar21;
          pfVar21 = pfVar21 + 1;
          *pfVar10 = fVar33 * fVar31 + fVar32 * fVar30;
          pfVar10 = pfVar10 + 1;
          if (local_1194 <= iVar6) break;
          iVar6 = iVar6 + 1;
        }
      }
      local_1160 = local_1160 + iVar29;
      local_1164 = local_1164 + 1;
      local_1158 = local_1158 + 4;
    } while (local_1164 < iVar23);
    pfVar10 = local_1060;
  }
  else {
  }
  if (pfVar10 != (float *)0x0 && pfVar10 != afStack_1058) {
    operator_delete__(pfVar10);
  }
  return;
}

