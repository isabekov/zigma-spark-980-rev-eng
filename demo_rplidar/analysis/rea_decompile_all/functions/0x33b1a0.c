// rea decompile_all
// name: FUN_0033b1a0
// address: 0x33b1a0
// body: available
// range: 0x33b1a0-0x33be77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x33be74 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0033b1a0(int param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  undefined2 *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  undefined2 uVar14;
  int *piVar15;
  undefined2 *puVar16;
  float **ppfVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  float *pfVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  bool bVar33;
  bool bVar34;
  uint in_fpscr;
  float fVar35;
  float fVar36;
  float fVar37;
  uint uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  uint uVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  int *local_11a4;
  float **local_11a0;
  uint local_119c;
  int local_1194;
  int *local_1190;
  float **local_118c;
  int local_1188;
  int local_116c;
  float *local_1164;
  int local_1160;
  int local_115c;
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
  
  iVar30 = *(int *)(param_1 + 0x94);
  local_1060 = afStack_1058;
  uVar23 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  local_105c = iVar30 * uVar23;
  iVar29 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  if (local_105c < 0x409) {
    local_105c = 0x408;
  }
  else {
    if (0x1ffffffe < local_105c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(local_105c * 4);
    iVar30 = *(int *)(param_1 + 0x94);
  }
  pfVar9 = local_1060;
  memset(local_1120,0,0x40);
  memset(local_10e0,0,0x40);
  if (0 < iVar30) {
    memset(local_10a0,0xff,iVar30 << 2);
    local_10e0[0] = pfVar9;
    if ((((((iVar30 != 1) && (local_10e0[1] = pfVar9 + uVar23, iVar30 != 2)) &&
          (local_10e0[2] = pfVar9 + uVar23 * 2, iVar30 != 3)) &&
         ((local_10e0[3] = pfVar9 + uVar23 * 3, iVar30 != 4 &&
          (local_10d0 = pfVar9 + uVar23 * 4, iVar30 != 5)))) &&
        (((local_10cc = pfVar9 + uVar23 * 5, iVar30 != 6 &&
          ((local_10c8 = pfVar9 + uVar23 * 6, iVar30 != 7 &&
           (local_10c4 = pfVar9 + uVar23 * 7, iVar30 != 8)))) &&
         (local_10c0 = pfVar9 + uVar23 * 8, iVar30 != 9)))) &&
       ((((local_10bc = pfVar9 + uVar23 * 9, iVar30 != 10 &&
          (local_10b8 = pfVar9 + uVar23 * 10, iVar30 != 0xb)) &&
         (local_10b4 = pfVar9 + uVar23 * 0xb, iVar30 != 0xc)) &&
        (((local_10b0 = pfVar9 + uVar23 * 0xc, iVar30 != 0xd &&
          (local_10ac = pfVar9 + uVar23 * 0xd, iVar30 != 0xe)) &&
         (local_10a8 = pfVar9 + uVar23 * 0xe, iVar30 != 0xf)))))) {
      local_10a4 = pfVar9 + uVar23 * 0xf;
    }
  }
  pfVar6 = local_10e0[1];
  pfVar5 = local_10e0[0];
  local_116c = *param_2;
  iVar31 = param_2[1];
  local_1164 = (float *)(*(int *)(param_1 + 0x80) + iVar30 * local_116c * 4);
  if (local_116c < iVar31) {
    local_1160 = local_116c << 2;
    do {
      if (iVar30 < 1) {
LAB_0033b514:
        local_1188 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar31 = *(int *)(*(int *)(param_1 + 0x78) + local_1160) - iVar30 / 2;
        iVar19 = 0;
        iVar28 = 0;
        iVar18 = iVar30;
        do {
          iVar31 = iVar31 + 1;
          if (iVar31 < 0) {
            iVar24 = 0;
          }
          else if (iVar31 < *(int *)(param_1 + 0x88)) {
            iVar24 = iVar31;
          }
          else {
            iVar24 = *(int *)(param_1 + 0x88) + -1;
          }
          iVar7 = iVar19;
          if (iVar19 < iVar28) {
            iVar7 = iVar28;
          }
          iVar19 = iVar7;
          if (iVar7 < iVar30) {
            if (iVar24 == local_10a0[iVar7]) {
LAB_0033b4e2:
              if (iVar28 < iVar19) {
LAB_0033b4e6:
                memcpy(local_10e0[iVar28],local_10e0[iVar19],uVar23 << 2);
              }
            }
            else {
              iVar19 = iVar7 + 1;
              if (iVar19 < iVar30) {
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 2;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 3;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 4;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 5;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 6;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 7;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 8;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 9;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 10;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 0xb;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 0xc;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 0xd;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 0xe;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 0xf;
                if (iVar30 <= iVar19) goto LAB_0033b4ca;
                if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e2;
                iVar19 = iVar7 + 0x10;
                if (iVar19 < iVar30) {
                  if (iVar24 == local_10a0[iVar19]) goto LAB_0033b4e6;
                  iVar19 = iVar7 + 0x11;
                }
              }
            }
          }
LAB_0033b4ca:
          iVar30 = *(int *)(param_1 + 0x94);
          if ((iVar30 == iVar19) && (iVar28 <= iVar18)) {
            iVar18 = iVar28;
          }
          iVar7 = *(int *)(param_1 + 0x34);
          iVar11 = *(int *)(param_1 + 0x14);
          local_10a0[iVar28] = iVar24;
          local_1120[iVar28] = iVar7 * iVar24 + iVar11;
          iVar28 = iVar28 + 1;
        } while (iVar28 < iVar30);
        if (iVar30 <= iVar18) {
          iVar31 = param_2[1];
          goto LAB_0033b514;
        }
        iVar31 = iVar30 - iVar18;
        iVar19 = *(int *)(param_1 + 0x74);
        uVar38 = *(uint *)(param_1 + 0x9c);
        piVar15 = local_1120 + iVar18;
        ppfVar17 = local_10e0 + iVar18;
        iVar18 = *(int *)(param_1 + 0x7c);
        local_1188 = *(int *)(param_1 + 0x8c);
        if (iVar31 == 1) {
          local_119c = uVar38 & ~((int)uVar38 >> 0x1f);
          local_1194 = 0;
LAB_0033bb78:
          local_115c = local_1188 + -7;
          iVar24 = local_119c + 1;
          bVar34 = SBORROW4(local_1188,-0x7ffffff9);
          iVar28 = local_1188 + 0x7ffffff9;
          bVar33 = local_1188 == -0x7ffffff9;
          if (-0x7ffffffa < local_1188) {
            bVar34 = SBORROW4(local_115c,iVar24);
            iVar28 = local_115c - iVar24;
            bVar33 = local_115c == iVar24;
          }
          local_11a4 = piVar15 + local_1194;
          local_11a0 = ppfVar17 + local_1194;
          do {
            iVar24 = *local_11a4;
            pfVar9 = *local_11a0;
            if (0 < (int)uVar38) {
              if ((int)uVar38 < 5) {
                iVar7 = 0;
              }
              else {
                iVar7 = 0;
                iVar11 = iVar19 + 0x20;
                iVar32 = iVar18 + 0x44;
                pfVar12 = pfVar9;
                do {
                  iVar7 = iVar7 + 4;
                  HintPreloadData(iVar11);
                  HintPreloadData(iVar32);
                  fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar11 + -0x20) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + (*(int *)(iVar11 + -0x20) +
                                                                       iVar29) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  uVar1 = *(ushort *)(iVar24 + (*(int *)(iVar11 + -0x1c) + iVar29) * 2);
                  uVar2 = *(ushort *)(iVar24 + (iVar29 + *(int *)(iVar11 + -0x18)) * 2);
                  uVar3 = *(ushort *)(iVar24 + *(int *)(iVar11 + -0x18) * 2);
                  fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar11 + -0x1c) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  iVar21 = *(int *)(iVar11 + -0x14);
                  *pfVar12 = fVar36 * *(float *)(iVar32 + -0x44) +
                             fVar35 * *(float *)(iVar32 + -0x40);
                  fVar35 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
                  fVar45 = (float)VectorSignedToFloat((uint)uVar3,(byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
                  uVar1 = *(ushort *)(iVar24 + (iVar29 + iVar21) * 2);
                  fVar42 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + iVar21 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  pfVar12[1] = fVar41 * *(float *)(iVar32 + -0x3c) +
                               fVar35 * *(float *)(iVar32 + -0x38);
                  fVar35 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar12[2] = fVar45 * *(float *)(iVar32 + -0x34) +
                               fVar36 * *(float *)(iVar32 + -0x30);
                  pfVar12[3] = fVar42 * *(float *)(iVar32 + -0x2c) +
                               fVar35 * *(float *)(iVar32 + -0x28);
                  iVar11 = iVar11 + 0x10;
                  iVar32 = iVar32 + 0x20;
                  pfVar12 = pfVar12 + 4;
                } while (iVar7 != (uVar38 - 5 & 0xfffffffc) + 4);
              }
              pfVar12 = (float *)(iVar18 + iVar7 * 8);
              pfVar13 = pfVar9 + iVar7;
              piVar15 = (int *)(iVar19 + iVar7 * 4);
              do {
                fVar36 = *pfVar12;
                iVar7 = iVar7 + 1;
                pfVar22 = pfVar12 + 1;
                pfVar12 = pfVar12 + 2;
                fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + *piVar15 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar24 + (*piVar15 + iVar29) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                *pfVar13 = fVar41 * fVar36 + fVar35 * *pfVar22;
                pfVar13 = pfVar13 + 1;
                piVar15 = piVar15 + 1;
              } while (iVar7 < (int)uVar38);
            }
            if ((int)local_119c < local_1188) {
              uVar43 = local_119c;
              if (!(bVar33 || iVar28 < 0 != bVar34)) {
                pfVar12 = pfVar9 + local_119c + 0x11;
                iVar7 = iVar19 + (local_119c + 0x11) * 4;
                do {
                  iVar11 = uVar43 + 9;
                  HintPreloadData(iVar7);
                  uVar43 = uVar43 + 8;
                  HintPreloadData(pfVar12);
                  fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar7 + -0x44) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar7 + -0x3c) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar7 + -0x40) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar42 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar7 + -0x34) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar45 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar7 + -0x38) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  uVar1 = *(ushort *)(iVar24 + *(int *)(iVar7 + -0x2c) * 2);
                  uVar2 = *(ushort *)(iVar24 + *(int *)(iVar7 + -0x28) * 2);
                  fVar46 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar7 + -0x30) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  pfVar12[-0x11] = fVar35;
                  fVar35 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
                  fVar47 = (float)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar12[-0x10] = fVar36;
                  pfVar12[-0xf] = fVar41;
                  pfVar12[-0xe] = fVar45;
                  pfVar12[-0xd] = fVar42;
                  pfVar12[-0xc] = fVar46;
                  pfVar12[-0xb] = fVar35;
                  pfVar12[-10] = fVar47;
                  pfVar12 = pfVar12 + 8;
                  iVar7 = iVar7 + 0x20;
                } while (iVar11 < local_115c);
              }
              pfVar9 = pfVar9 + uVar43;
              piVar15 = (int *)(uVar43 * 4 + iVar19);
              do {
                uVar43 = uVar43 + 1;
                fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + *piVar15 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                *pfVar9 = fVar35;
                pfVar9 = pfVar9 + 1;
                piVar15 = piVar15 + 1;
              } while ((int)uVar43 < local_1188);
            }
            local_1194 = local_1194 + 1;
            local_11a4 = local_11a4 + 1;
            local_11a0 = local_11a0 + 1;
          } while (iVar31 != local_1194);
        }
        else {
          local_119c = uVar38 & ~((int)uVar38 >> 0x1f);
          iVar7 = local_1188 + -7;
          iVar24 = local_119c + 1;
          bVar34 = SBORROW4(local_1188,-0x7ffffff9);
          iVar28 = local_1188 + 0x7ffffff9;
          bVar33 = local_1188 == -0x7ffffff9;
          if (-0x7ffffffa < local_1188) {
            bVar34 = SBORROW4(iVar7,iVar24);
            iVar28 = iVar7 - iVar24;
            bVar33 = iVar7 == iVar24;
          }
          local_1194 = 0;
          local_1190 = piVar15;
          local_118c = ppfVar17;
          do {
            pfVar12 = *local_118c;
            iVar11 = *local_1190;
            local_1190 = local_1190 + 1;
            iVar24 = *local_1190;
            local_118c = local_118c + 1;
            pfVar9 = *local_118c;
            if (0 < (int)uVar38) {
              if ((int)uVar38 < 5) {
                iVar32 = 0;
              }
              else {
                iVar32 = 0;
                iVar21 = iVar18 + 0x34;
                iVar20 = iVar19 + 0x18;
                pfVar13 = pfVar9;
                pfVar22 = pfVar12;
                do {
                  iVar10 = *(int *)(iVar20 + -0x18);
                  iVar32 = iVar32 + 4;
                  fVar47 = *(float *)(iVar21 + -0x30);
                  fVar35 = *(float *)(iVar21 + -0x34);
                  HintPreloadData(iVar20);
                  HintPreloadData(iVar21);
                  fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar11 + iVar10 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar45 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + (iVar29 + iVar10) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar42 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + (iVar29 + iVar10) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + iVar10 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  iVar10 = *(int *)(iVar20 + -0x14);
                  uVar1 = *(ushort *)(iVar11 + (iVar29 + iVar10) * 2);
                  uVar2 = *(ushort *)(iVar24 + (iVar29 + iVar10) * 2);
                  uVar3 = *(ushort *)(iVar11 + iVar10 * 2);
                  uVar4 = *(ushort *)(iVar24 + iVar10 * 2);
                  *pfVar22 = fVar45 * fVar47 + fVar36 * fVar35;
                  fVar46 = (float)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
                  *pfVar13 = fVar42 * fVar47 + fVar41 * fVar35;
                  fVar47 = *(float *)(iVar21 + -0x28);
                  fVar41 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
                  fVar35 = *(float *)(iVar21 + -0x2c);
                  fVar45 = (float)VectorSignedToFloat((uint)uVar4,(byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((uint)uVar3,(byte)(in_fpscr >> 0x16) & 3);
                  iVar10 = *(int *)(iVar20 + -0x10);
                  iVar26 = *(int *)(iVar20 + -0xc);
                  uVar1 = *(ushort *)(iVar11 + (iVar29 + iVar10) * 2);
                  uVar2 = *(ushort *)(iVar24 + (iVar29 + iVar10) * 2);
                  uVar3 = *(ushort *)(iVar11 + iVar10 * 2);
                  uVar4 = *(ushort *)(iVar24 + iVar10 * 2);
                  pfVar22[1] = fVar41 * fVar47 + fVar36 * fVar35;
                  fVar42 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar13[1] = fVar46 * fVar47 + fVar45 * fVar35;
                  fVar45 = (float)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
                  fVar46 = *(float *)(iVar21 + -0x20);
                  fVar35 = *(float *)(iVar21 + -0x24);
                  fVar41 = (float)VectorSignedToFloat((uint)uVar4,(byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((uint)uVar3,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar22[2] = fVar42 * fVar46 + fVar36 * fVar35;
                  pfVar13[2] = fVar45 * fVar46 + fVar41 * fVar35;
                  fVar35 = *(float *)(iVar21 + -0x1c);
                  fVar46 = *(float *)(iVar21 + -0x18);
                  fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + iVar26 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar45 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + (iVar29 + iVar26) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar42 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + (iVar29 + iVar26) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar11 + iVar26 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  pfVar22[3] = fVar45 * fVar46 + fVar36 * fVar35;
                  pfVar13[3] = fVar42 * fVar46 + fVar41 * fVar35;
                  iVar21 = iVar21 + 0x20;
                  iVar20 = iVar20 + 0x10;
                  pfVar13 = pfVar13 + 4;
                  pfVar22 = pfVar22 + 4;
                } while (iVar32 != (uVar38 - 5 & 0xfffffffc) + 4);
              }
              pfVar13 = (float *)(iVar18 + iVar32 * 8);
              pfVar27 = pfVar12 + iVar32;
              pfVar22 = pfVar9 + iVar32;
              piVar25 = (int *)(iVar19 + iVar32 * 4);
              do {
                iVar21 = *piVar25;
                iVar32 = iVar32 + 1;
                fVar46 = pfVar13[1];
                fVar35 = *pfVar13;
                pfVar13 = pfVar13 + 2;
                fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar11 + iVar21 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar45 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar11 + (iVar29 + iVar21) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar42 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar24 + (iVar29 + iVar21) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + iVar21 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                *pfVar27 = fVar45 * fVar46 + fVar36 * fVar35;
                pfVar27 = pfVar27 + 1;
                *pfVar22 = fVar42 * fVar46 + fVar41 * fVar35;
                pfVar22 = pfVar22 + 1;
                piVar25 = piVar25 + 1;
              } while (iVar32 < (int)uVar38);
            }
            if ((int)local_119c < local_1188) {
              uVar43 = local_119c;
              if (!(bVar33 || iVar28 < 0 != bVar34)) {
                pfVar13 = pfVar12 + local_119c + 0xc;
                iVar32 = iVar19 + (local_119c + 0xc) * 4;
                pfVar22 = pfVar9 + local_119c;
                do {
                  iVar21 = uVar43 + 9;
                  uVar43 = uVar43 + 8;
                  fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + *(int *)(iVar32 + -0x30) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar39 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + *(int *)(iVar32 + -0x20) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar40 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar32 + -0x20) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar44 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + *(int *)(iVar32 + -0x1c) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar48 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar32 + -0x1c) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar32 + -0x30) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + *(int *)(iVar32 + -0x2c) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar45 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar32 + -0x2c) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar42 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + *(int *)(iVar32 + -0x28) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar46 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar32 + -0x28) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar47 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + *(int *)(iVar32 + -0x24) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar37 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar32 + -0x24) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  HintPreloadData(iVar32);
                  HintPreloadData(pfVar13);
                  pfVar13[-0xc] = fVar35;
                  *pfVar22 = fVar36;
                  pfVar13[-0xb] = fVar41;
                  pfVar22[1] = fVar45;
                  pfVar13[-10] = fVar42;
                  pfVar22[2] = fVar46;
                  pfVar13[-9] = fVar47;
                  pfVar22[3] = fVar37;
                  pfVar13[-8] = fVar39;
                  pfVar22[4] = fVar40;
                  pfVar13[-7] = fVar44;
                  pfVar22[5] = fVar48;
                  fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + *(int *)(iVar32 + -0x18) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar32 + -0x18) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar11 + *(int *)(iVar32 + -0x14) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  fVar45 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar24 + *(int *)(iVar32 + -0x14) * 2)
                                                      ,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar13[-6] = fVar35;
                  pfVar22[6] = fVar36;
                  pfVar13[-5] = fVar41;
                  pfVar22[7] = fVar45;
                  pfVar13 = pfVar13 + 8;
                  iVar32 = iVar32 + 0x20;
                  pfVar22 = pfVar22 + 8;
                } while (iVar21 < iVar7);
              }
              pfVar12 = pfVar12 + uVar43;
              pfVar9 = pfVar9 + uVar43;
              piVar25 = (int *)(iVar19 + uVar43 * 4);
              do {
                uVar43 = uVar43 + 1;
                fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar11 + *piVar25 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + *piVar25 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                *pfVar12 = fVar35;
                pfVar12 = pfVar12 + 1;
                *pfVar9 = fVar36;
                pfVar9 = pfVar9 + 1;
                piVar25 = piVar25 + 1;
              } while ((int)uVar43 < local_1188);
            }
            local_1194 = local_1194 + 1;
          } while (local_1194 != iVar31 + -1);
          if (local_1194 < iVar31) goto LAB_0033bb78;
        }
        iVar31 = param_2[1];
      }
      fVar36 = *local_1164;
      fVar35 = local_1164[1];
      puVar16 = (undefined2 *)(*(int *)(param_1 + 0x6c) * local_116c + *(int *)(param_1 + 0x4c));
      if (local_1188 + -3 < 1) {
        iVar19 = 0;
      }
      else {
        iVar19 = 0;
        pfVar12 = pfVar5 + 0xf;
        puVar8 = puVar16;
        pfVar9 = pfVar6;
        do {
          fVar41 = pfVar9[1];
          fVar45 = pfVar12[-0xe];
          uVar38 = VectorFloatToSigned((double)(fVar35 * *pfVar9 + fVar36 * pfVar12[-0xf]),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar38 < 0x10000) {
            uVar14 = (undefined2)uVar38;
          }
          else {
            uVar14 = 0xffff;
            if ((int)uVar38 < 1) {
              uVar14 = 0;
            }
          }
          *puVar8 = uVar14;
          uVar38 = VectorFloatToSigned((double)(fVar35 * fVar41 + fVar36 * fVar45),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar38 < 0x10000) {
            uVar14 = (undefined2)uVar38;
          }
          else {
            uVar14 = 0xffff;
            if ((int)uVar38 < 1) {
              uVar14 = 0;
            }
          }
          fVar41 = pfVar9[2];
          fVar45 = pfVar12[-0xd];
          fVar42 = pfVar9[3];
          fVar46 = pfVar12[-0xc];
          puVar8[1] = uVar14;
          HintPreloadData(pfVar12);
          uVar38 = VectorFloatToSigned((double)(fVar35 * fVar41 + fVar36 * fVar45),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar38 < 0x10000) {
            uVar14 = (undefined2)uVar38;
          }
          else {
            uVar14 = 0xffff;
            if ((int)uVar38 < 1) {
              uVar14 = 0;
            }
          }
          puVar8[2] = uVar14;
          uVar43 = VectorFloatToSigned((double)(fVar35 * fVar42 + fVar36 * fVar46),
                                       (byte)(in_fpscr >> 0x16) & 3);
          uVar38 = uVar43;
          if ((0xffff < uVar43) && (uVar38 = 0xffffffff, (int)uVar43 < 1)) {
            uVar38 = 0;
          }
          iVar19 = iVar19 + 4;
          puVar8[3] = (short)uVar38;
          pfVar9 = pfVar9 + 4;
          puVar8 = puVar8 + 4;
          pfVar12 = pfVar12 + 4;
        } while (iVar19 < local_1188 + -3);
        iVar19 = (local_1188 - 4U & 0xfffffffc) + 4;
      }
      if (iVar19 < local_1188) {
        pfVar12 = pfVar5 + iVar19;
        pfVar9 = pfVar6 + iVar19;
        puVar16 = puVar16 + iVar19;
        do {
          while( true ) {
            fVar41 = *pfVar9;
            pfVar9 = pfVar9 + 1;
            fVar45 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            uVar38 = VectorFloatToSigned((double)(fVar35 * fVar41 + fVar36 * fVar45),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (uVar38 < 0x10000) break;
            uVar14 = 0xffff;
            if ((int)uVar38 < 1) {
              uVar14 = 0;
            }
            *puVar16 = uVar14;
            puVar16 = puVar16 + 1;
            if (pfVar12 == pfVar5 + local_1188) goto LAB_0033b67e;
          }
          *puVar16 = (short)uVar38;
          puVar16 = puVar16 + 1;
        } while (pfVar12 != pfVar5 + local_1188);
      }
LAB_0033b67e:
      local_1164 = local_1164 + iVar30;
      local_116c = local_116c + 1;
      local_1160 = local_1160 + 4;
    } while (local_116c < iVar31);
    pfVar9 = local_1060;
  }
  else {
  }
  if (pfVar9 != (float *)0x0 && pfVar9 != afStack_1058) {
    operator_delete__(pfVar9);
  }
  return;
}

