// rea decompile_all
// name: FUN_0033aadc
// address: 0x33aadc
// body: available
// range: 0x33aadc-0x33b199 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x33b18e to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0033aadc(int param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  undefined2 uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  float *pfVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  bool bVar32;
  uint in_fpscr;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  uint uVar40;
  float fVar41;
  int local_116c;
  int *local_1168;
  float **local_1164;
  int local_1160;
  int local_114c;
  float *local_1148;
  int local_1144;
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
  
  local_1060 = afStack_1058;
  local_116c = *(int *)(param_1 + 0x94);
  uVar21 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  iVar29 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  local_105c = local_116c * uVar21;
  if (local_105c < 0x409) {
    local_105c = 0x408;
  }
  else {
    if (0x1ffffffe < local_105c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(local_105c * 4);
    local_116c = *(int *)(param_1 + 0x94);
  }
  pfVar28 = local_1060;
  memset(local_1120,0,0x40);
  memset(local_10e0,0,0x40);
  if (0 < local_116c) {
    memset(local_10a0,0xff,local_116c << 2);
    local_10e0[0] = pfVar28;
    if (((((((local_116c != 1) && (local_10e0[1] = pfVar28 + uVar21, local_116c != 2)) &&
           (local_10e0[2] = pfVar28 + uVar21 * 2, local_116c != 3)) &&
          ((local_10e0[3] = pfVar28 + uVar21 * 3, local_116c != 4 &&
           (local_10d0 = pfVar28 + uVar21 * 4, local_116c != 5)))) &&
         ((local_10cc = pfVar28 + uVar21 * 5, local_116c != 6 &&
          ((local_10c8 = pfVar28 + uVar21 * 6, local_116c != 7 &&
           (local_10c4 = pfVar28 + uVar21 * 7, local_116c != 8)))))) &&
        (local_10c0 = pfVar28 + uVar21 * 8, local_116c != 9)) &&
       ((((local_10bc = pfVar28 + uVar21 * 9, local_116c != 10 &&
          (local_10b8 = pfVar28 + uVar21 * 10, local_116c != 0xb)) &&
         (local_10b4 = pfVar28 + uVar21 * 0xb, local_116c != 0xc)) &&
        (((local_10b0 = pfVar28 + uVar21 * 0xc, local_116c != 0xd &&
          (local_10ac = pfVar28 + uVar21 * 0xd, local_116c != 0xe)) &&
         (local_10a8 = pfVar28 + uVar21 * 0xe, local_116c != 0xf)))))) {
      local_10a4 = pfVar28 + uVar21 * 0xf;
    }
  }
  pfVar7 = local_10e0[3];
  pfVar6 = local_10e0[2];
  pfVar5 = local_10e0[1];
  pfVar4 = local_10e0[0];
  local_114c = *param_2;
  iVar26 = param_2[1];
  local_1148 = (float *)(*(int *)(param_1 + 0x80) + local_116c * local_114c * 4);
  if (local_114c < iVar26) {
    iVar30 = iVar29 * 2;
    local_1144 = local_114c << 2;
    do {
      if (local_116c < 1) {
LAB_0033ae5c:
        iVar20 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar26 = *(int *)(*(int *)(param_1 + 0x78) + local_1144) - local_116c / 2;
        iVar20 = 0;
        iVar27 = 0;
        iVar31 = local_116c;
        do {
          iVar26 = iVar26 + 1;
          iVar8 = iVar20;
          if (iVar26 < 0) {
            if (iVar20 < iVar27) {
              iVar8 = iVar27;
            }
            iVar22 = 0;
            if (local_116c <= iVar8) goto LAB_0033ae44;
LAB_0033ad04:
            if (iVar22 == local_10a0[iVar8]) {
              iVar20 = iVar8;
LAB_0033ae18:
              if (iVar27 < iVar20) {
LAB_0033ae1c:
                memcpy(local_10e0[iVar27],local_10e0[iVar20],uVar21 << 2);
              }
            }
            else {
              iVar20 = iVar8 + 1;
              if (iVar20 < local_116c) {
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 2;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 3;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 4;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 5;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 6;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 7;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 8;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 9;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 10;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 0xb;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 0xc;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 0xd;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 0xe;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 0xf;
                if (local_116c <= iVar20) goto LAB_0033ae04;
                if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae18;
                iVar20 = iVar8 + 0x10;
                if (iVar20 < local_116c) {
                  if (iVar22 == local_10a0[iVar20]) goto LAB_0033ae1c;
                  iVar20 = iVar8 + 0x11;
                }
              }
            }
          }
          else {
            if (iVar26 < *(int *)(param_1 + 0x88)) {
              iVar22 = iVar26;
            }
            else {
              iVar22 = *(int *)(param_1 + 0x88) + -1;
            }
            if (iVar20 < iVar27) {
              iVar8 = iVar27;
            }
            if (iVar8 < local_116c) goto LAB_0033ad04;
LAB_0033ae44:
            iVar20 = iVar8;
          }
LAB_0033ae04:
          local_116c = *(int *)(param_1 + 0x94);
          if ((local_116c == iVar20) && (iVar27 <= iVar31)) {
            iVar31 = iVar27;
          }
          iVar8 = *(int *)(param_1 + 0x34);
          iVar10 = *(int *)(param_1 + 0x14);
          local_10a0[iVar27] = iVar22;
          local_1120[iVar27] = iVar8 * iVar22 + iVar10;
          iVar27 = iVar27 + 1;
        } while (iVar27 < local_116c);
        if (local_116c <= iVar31) {
          iVar26 = param_2[1];
          goto LAB_0033ae5c;
        }
        local_1168 = local_1120 + iVar31 + -1;
        iVar26 = *(int *)(param_1 + 0x8c);
        iVar22 = *(int *)(param_1 + 0x9c);
        iVar10 = *(int *)(param_1 + 0x74);
        pfVar28 = *(float **)(param_1 + 0x7c);
        uVar40 = *(uint *)(param_1 + 0x84);
        local_1164 = local_10e0 + iVar31 + -1;
        iVar27 = *(int *)(param_1 + 0x98);
        iVar8 = iVar22 + -1;
        local_1160 = 0;
        do {
          local_1168 = local_1168 + 1;
          iVar19 = *local_1168;
          local_1164 = local_1164 + 1;
          pfVar16 = *local_1164;
          iVar3 = 0;
          iVar20 = iVar27;
          while( true ) {
            for (; iVar3 < iVar20; iVar3 = iVar3 + 1) {
              fVar33 = 0.0;
              pfVar15 = pfVar28 + 4;
              uVar17 = *(int *)(iVar10 + iVar3 * 4) - iVar29;
              do {
                uVar12 = uVar17;
                if (uVar40 <= uVar17) {
                  for (; (int)uVar12 < 0; uVar12 = uVar12 + iVar29) {
                  }
                  for (; (int)uVar40 <= (int)uVar12; uVar12 = uVar12 - iVar29) {
                  }
                }
                uVar17 = uVar17 + iVar29;
                fVar34 = *pfVar28;
                pfVar28 = pfVar28 + 1;
                fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar19 + uVar12 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar33 = fVar33 + fVar35 * fVar34;
              } while (pfVar28 != pfVar15);
              pfVar16[iVar3] = fVar33;
              pfVar28 = pfVar15;
            }
            if (iVar26 == iVar20) break;
            iVar20 = iVar26;
            if (iVar3 < iVar22) {
              bVar32 = SBORROW4(iVar22,-0x80000000);
              iVar13 = iVar22 + -0x80000000;
              if (iVar22 != -0x80000000) {
                bVar32 = SBORROW4(iVar3 + 1,iVar8);
                iVar13 = (iVar3 + 1) - iVar8;
              }
              iVar9 = iVar3;
              if (iVar13 < 0 == bVar32) {
                pfVar15 = pfVar28;
              }
              else {
                pfVar23 = pfVar16 + iVar3;
                pfVar24 = pfVar28;
                do {
                  pfVar15 = pfVar24 + 8;
                  iVar13 = *(int *)(iVar10 + iVar9 * 4);
                  HintPreloadData(pfVar24 + 0x18);
                  fVar37 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar19 + iVar13 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar19 + (iVar13 - iVar29) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar19 + (iVar29 + iVar13) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  iVar14 = *(int *)(iVar10 + iVar9 * 4 + 4);
                  fVar33 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar19 + (iVar13 + iVar30) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  iVar13 = iVar9 + 3;
                  iVar9 = iVar9 + 2;
                  fVar38 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar19 + iVar14 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  uVar1 = *(ushort *)(iVar19 + (iVar29 + iVar14) * 2);
                  uVar2 = *(ushort *)(iVar19 + (iVar14 + iVar30) * 2);
                  fVar34 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                             (iVar19 + (iVar14 - iVar29) * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  *pfVar23 = fVar37 * pfVar24[1] + fVar35 * *pfVar24 + fVar36 * pfVar24[2] +
                             fVar33 * pfVar24[3];
                  fVar33 = (float)VectorSignedToFloat((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3);
                  fVar35 = (float)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar23[1] = fVar38 * pfVar24[5] + fVar34 * pfVar24[4] + fVar33 * pfVar24[6] +
                               fVar35 * pfVar24[7];
                  pfVar23 = pfVar23 + 2;
                  pfVar24 = pfVar15;
                } while (iVar13 < iVar8);
              }
              pfVar24 = pfVar16 + iVar9;
              piVar25 = (int *)(iVar10 + iVar9 * 4);
              do {
                iVar13 = *piVar25;
                iVar9 = iVar9 + 1;
                fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar19 + iVar13 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar33 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar19 + (iVar13 - iVar29) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar34 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar19 + (iVar29 + iVar13) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar19 + (iVar13 + iVar30) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                *pfVar24 = fVar36 * pfVar15[1] + fVar33 * *pfVar15 + fVar34 * pfVar15[2] +
                           fVar35 * pfVar15[3];
                pfVar24 = pfVar24 + 1;
                piVar25 = piVar25 + 1;
                pfVar15 = pfVar15 + 4;
              } while (iVar9 < iVar22);
              pfVar28 = pfVar28 + (iVar22 - iVar3) * 4;
              iVar3 = iVar22;
            }
          }
          pfVar28 = pfVar28 + iVar20 * -4;
          local_1160 = local_1160 + 1;
        } while (local_116c - iVar31 != local_1160);
        iVar26 = param_2[1];
      }
      fVar36 = *local_1148;
      fVar35 = local_1148[1];
      fVar34 = local_1148[2];
      fVar33 = local_1148[3];
      if (0 < iVar20) {
        pfVar23 = pfVar4 + iVar20;
        pfVar28 = pfVar7;
        puVar11 = (undefined2 *)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x6c) * local_114c);
        pfVar16 = pfVar4;
        pfVar15 = pfVar6;
        pfVar24 = pfVar5;
        do {
          while( true ) {
            fVar39 = *pfVar24;
            pfVar24 = pfVar24 + 1;
            fVar37 = *pfVar16;
            pfVar16 = pfVar16 + 1;
            fVar38 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            fVar41 = *pfVar28;
            pfVar28 = pfVar28 + 1;
            uVar40 = VectorFloatToSigned((double)(fVar35 * fVar39 + fVar36 * fVar37 +
                                                  fVar34 * fVar38 + fVar33 * fVar41),
                                         (byte)(in_fpscr >> 0x16) & 3);
            if (uVar40 < 0x10000) break;
            uVar18 = 0xffff;
            if ((int)uVar40 < 1) {
              uVar18 = 0;
            }
            *puVar11 = uVar18;
            puVar11 = puVar11 + 1;
            if (pfVar23 == pfVar16) goto LAB_0033aed6;
          }
          *puVar11 = (short)uVar40;
          puVar11 = puVar11 + 1;
        } while (pfVar23 != pfVar16);
      }
LAB_0033aed6:
      local_1148 = local_1148 + local_116c;
      local_114c = local_114c + 1;
      local_1144 = local_1144 + 4;
    } while (local_114c < iVar26);
    pfVar28 = local_1060;
  }
  else {
  }
  if (pfVar28 != afStack_1058 && pfVar28 != (float *)0x0) {
    operator_delete__(pfVar28);
  }
  return;
}

