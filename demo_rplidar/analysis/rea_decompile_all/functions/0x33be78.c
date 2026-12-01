// rea decompile_all
// name: FUN_0033be78
// address: 0x33be78
// body: available
// range: 0x33be78-0x33c559 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x33c54e to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0033be78(int param_1,int *param_2)

{
  short sVar1;
  short sVar2;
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
  uint uVar22;
  int iVar23;
  float *pfVar24;
  float *pfVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  float *pfVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  bool bVar33;
  uint in_fpscr;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  int local_1174;
  int local_1170;
  int *local_116c;
  float **local_1168;
  int local_1154;
  float *local_1150;
  int local_114c;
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
  local_1174 = *(int *)(param_1 + 0x94);
  uVar22 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  iVar31 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  local_105c = local_1174 * uVar22;
  if (local_105c < 0x409) {
    local_105c = 0x408;
  }
  else {
    if (0x1ffffffe < local_105c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1060 = operator_new__(local_105c * 4);
    local_1174 = *(int *)(param_1 + 0x94);
  }
  pfVar29 = local_1060;
  memset(local_1120,0,0x40);
  memset(local_10e0,0,0x40);
  if ((((((0 < local_1174) &&
         (memset(local_10a0,0xff,local_1174 << 2), local_10e0[0] = pfVar29, local_1174 != 1)) &&
        (local_10e0[1] = pfVar29 + uVar22, local_1174 != 2)) &&
       ((local_10e0[2] = pfVar29 + uVar22 * 2, local_1174 != 3 &&
        (local_10e0[3] = pfVar29 + uVar22 * 3, local_1174 != 4)))) &&
      (((local_10d0 = pfVar29 + uVar22 * 4, local_1174 != 5 &&
        ((local_10cc = pfVar29 + uVar22 * 5, local_1174 != 6 &&
         (local_10c8 = pfVar29 + uVar22 * 6, local_1174 != 7)))) &&
       (local_10c4 = pfVar29 + uVar22 * 7, local_1174 != 8)))) &&
     ((((local_10c0 = pfVar29 + uVar22 * 8, local_1174 != 9 &&
        (local_10bc = pfVar29 + uVar22 * 9, local_1174 != 10)) &&
       (local_10b8 = pfVar29 + uVar22 * 10, local_1174 != 0xb)) &&
      (((local_10b4 = pfVar29 + uVar22 * 0xb, local_1174 != 0xc &&
        (local_10b0 = pfVar29 + uVar22 * 0xc, local_1174 != 0xd)) &&
       ((local_10ac = pfVar29 + uVar22 * 0xd, local_1174 != 0xe &&
        (local_10a8 = pfVar29 + uVar22 * 0xe, local_1174 != 0xf)))))))) {
    local_10a4 = pfVar29 + uVar22 * 0xf;
  }
  pfVar7 = local_10e0[3];
  pfVar6 = local_10e0[2];
  pfVar5 = local_10e0[1];
  pfVar4 = local_10e0[0];
  local_1154 = *param_2;
  iVar32 = param_2[1];
  local_1150 = (float *)(*(int *)(param_1 + 0x80) + local_1174 * local_1154 * 4);
  if (local_1154 < iVar32) {
    iVar30 = iVar31 * 2;
    local_114c = local_1154 << 2;
    do {
      if (local_1174 < 1) {
LAB_0033c214:
        iVar20 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar28 = *(int *)(*(int *)(param_1 + 0x78) + local_114c) - local_1174 / 2;
        iVar20 = 0;
        iVar27 = 0;
        iVar32 = local_1174;
        do {
          iVar28 = iVar28 + 1;
          iVar8 = iVar20;
          if (iVar28 < 0) {
            if (iVar20 < iVar27) {
              iVar8 = iVar27;
            }
            iVar23 = 0;
            if (local_1174 <= iVar8) goto LAB_0033c1fa;
LAB_0033c0b8:
            if (local_10a0[iVar8] == iVar23) {
              iVar20 = iVar8;
LAB_0033c1cc:
              if (iVar27 < iVar20) {
LAB_0033c1d0:
                memcpy(local_10e0[iVar27],local_10e0[iVar20],uVar22 << 2);
              }
            }
            else {
              iVar20 = iVar8 + 1;
              if (iVar20 < local_1174) {
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 2;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 3;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 4;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 5;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 6;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 7;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 8;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 9;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 10;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 0xb;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 0xc;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 0xd;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 0xe;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 0xf;
                if (local_1174 <= iVar20) goto LAB_0033c1b8;
                if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1cc;
                iVar20 = iVar8 + 0x10;
                if (iVar20 < local_1174) {
                  if (iVar23 == local_10a0[iVar20]) goto LAB_0033c1d0;
                  iVar20 = iVar8 + 0x11;
                }
              }
            }
          }
          else {
            if (iVar28 < *(int *)(param_1 + 0x88)) {
              iVar23 = iVar28;
            }
            else {
              iVar23 = *(int *)(param_1 + 0x88) + -1;
            }
            if (iVar20 < iVar27) {
              iVar8 = iVar27;
            }
            if (iVar8 < local_1174) goto LAB_0033c0b8;
LAB_0033c1fa:
            iVar20 = iVar8;
          }
LAB_0033c1b8:
          local_1174 = *(int *)(param_1 + 0x94);
          if ((local_1174 == iVar20) && (iVar27 <= iVar32)) {
            iVar32 = iVar27;
          }
          iVar8 = *(int *)(param_1 + 0x34);
          iVar10 = *(int *)(param_1 + 0x14);
          local_10a0[iVar27] = iVar23;
          local_1120[iVar27] = iVar8 * iVar23 + iVar10;
          iVar27 = iVar27 + 1;
        } while (iVar27 < local_1174);
        if (local_1174 <= iVar32) {
          iVar32 = param_2[1];
          goto LAB_0033c214;
        }
        iVar23 = *(int *)(param_1 + 0x9c);
        iVar10 = *(int *)(param_1 + 0x74);
        local_116c = local_1120 + iVar32 + -1;
        pfVar29 = *(float **)(param_1 + 0x7c);
        iVar27 = *(int *)(param_1 + 0x8c);
        uVar21 = *(uint *)(param_1 + 0x84);
        local_1168 = local_10e0 + iVar32 + -1;
        iVar28 = *(int *)(param_1 + 0x98);
        iVar8 = iVar23 + -1;
        local_1170 = 0;
        do {
          local_116c = local_116c + 1;
          iVar19 = *local_116c;
          local_1168 = local_1168 + 1;
          pfVar16 = *local_1168;
          iVar3 = 0;
          iVar20 = iVar28;
          while( true ) {
            for (; iVar3 < iVar20; iVar3 = iVar3 + 1) {
              fVar34 = 0.0;
              pfVar15 = pfVar29 + 4;
              uVar17 = *(int *)(iVar10 + iVar3 * 4) - iVar31;
              do {
                uVar12 = uVar17;
                if (uVar21 <= uVar17) {
                  for (; (int)uVar12 < 0; uVar12 = uVar12 + iVar31) {
                  }
                  for (; (int)uVar21 <= (int)uVar12; uVar12 = uVar12 - iVar31) {
                  }
                }
                uVar17 = uVar17 + iVar31;
                fVar35 = *pfVar29;
                pfVar29 = pfVar29 + 1;
                fVar36 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + uVar12 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar34 = fVar34 + fVar36 * fVar35;
              } while (pfVar15 != pfVar29);
              pfVar16[iVar3] = fVar34;
              pfVar29 = pfVar15;
            }
            if (iVar27 == iVar20) break;
            iVar20 = iVar27;
            if (iVar3 < iVar23) {
              bVar33 = SBORROW4(iVar23,-0x80000000);
              iVar13 = iVar23 + -0x80000000;
              if (iVar23 != -0x80000000) {
                bVar33 = SBORROW4(iVar3 + 1,iVar8);
                iVar13 = (iVar3 + 1) - iVar8;
              }
              iVar9 = iVar3;
              if (iVar13 < 0 == bVar33) {
                pfVar15 = pfVar29;
              }
              else {
                pfVar24 = pfVar16 + iVar3;
                pfVar25 = pfVar29;
                do {
                  pfVar15 = pfVar25 + 8;
                  iVar13 = *(int *)(iVar10 + iVar9 * 4);
                  HintPreloadData(pfVar25 + 0x18);
                  fVar38 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + iVar13 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + (iVar13 - iVar31) * 2
                                                                     ),(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  fVar37 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + (iVar31 + iVar13) * 2
                                                                     ),(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  iVar14 = *(int *)(iVar10 + iVar9 * 4 + 4);
                  fVar34 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + (iVar13 + iVar30) * 2
                                                                     ),(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  iVar13 = iVar9 + 3;
                  iVar9 = iVar9 + 2;
                  fVar39 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + iVar14 * 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  sVar1 = *(short *)(iVar19 + (iVar31 + iVar14) * 2);
                  sVar2 = *(short *)(iVar19 + (iVar14 + iVar30) * 2);
                  fVar35 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + (iVar14 - iVar31) * 2
                                                                     ),(byte)(in_fpscr >> 0x16) & 3)
                  ;
                  *pfVar24 = fVar38 * pfVar25[1] + fVar36 * *pfVar25 + fVar37 * pfVar25[2] +
                             fVar34 * pfVar25[3];
                  fVar34 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
                  pfVar24[1] = fVar39 * pfVar25[5] + fVar35 * pfVar25[4] + fVar34 * pfVar25[6] +
                               fVar36 * pfVar25[7];
                  pfVar24 = pfVar24 + 2;
                  pfVar25 = pfVar15;
                } while (iVar13 < iVar8);
              }
              pfVar25 = pfVar16 + iVar9;
              piVar26 = (int *)(iVar10 + iVar9 * 4);
              do {
                iVar13 = *piVar26;
                iVar9 = iVar9 + 1;
                fVar37 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + iVar13 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar34 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + (iVar13 - iVar31) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar35 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + (iVar31 + iVar13) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar36 = (float)VectorSignedToFloat((int)*(short *)(iVar19 + (iVar13 + iVar30) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                *pfVar25 = fVar37 * pfVar15[1] + fVar34 * *pfVar15 + fVar35 * pfVar15[2] +
                           fVar36 * pfVar15[3];
                pfVar25 = pfVar25 + 1;
                piVar26 = piVar26 + 1;
                pfVar15 = pfVar15 + 4;
              } while (iVar9 < iVar23);
              pfVar29 = pfVar29 + (iVar23 - iVar3) * 4;
              iVar3 = iVar23;
            }
          }
          pfVar29 = pfVar29 + iVar20 * -4;
          local_1170 = local_1170 + 1;
        } while (local_1174 - iVar32 != local_1170);
        iVar32 = param_2[1];
      }
      fVar37 = *local_1150;
      fVar36 = local_1150[1];
      fVar35 = local_1150[2];
      fVar34 = local_1150[3];
      if (0 < iVar20) {
        pfVar29 = pfVar7;
        puVar11 = (undefined2 *)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x6c) * local_1154);
        pfVar16 = pfVar4;
        pfVar15 = pfVar6;
        pfVar25 = pfVar5;
        do {
          fVar40 = *pfVar25;
          pfVar25 = pfVar25 + 1;
          fVar38 = *pfVar16;
          pfVar16 = pfVar16 + 1;
          fVar39 = *pfVar15;
          pfVar15 = pfVar15 + 1;
          fVar41 = *pfVar29;
          pfVar29 = pfVar29 + 1;
          iVar27 = VectorFloatToSigned((double)(fVar36 * fVar40 + fVar37 * fVar38 + fVar35 * fVar39
                                               + fVar34 * fVar41),(byte)(in_fpscr >> 0x16) & 3);
          if (iVar27 + 0x8000U < 0x10000) {
            uVar18 = (short)iVar27;
          }
          else if (iVar27 < 1) {
            uVar18 = 0x8000;
          }
          else {
            uVar18 = 0x7fff;
          }
          *puVar11 = uVar18;
          puVar11 = puVar11 + 1;
        } while (pfVar4 + iVar20 != pfVar16);
      }
      local_1150 = local_1150 + local_1174;
      local_1154 = local_1154 + 1;
      local_114c = local_114c + 4;
    } while (local_1154 < iVar32);
    pfVar29 = local_1060;
  }
  else {
  }
  if (pfVar29 != afStack_1058 && pfVar29 != (float *)0x0) {
    operator_delete__(pfVar29);
  }
  return;
}

