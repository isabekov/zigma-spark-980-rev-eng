// rea decompile_all
// name: FUN_0033ce44
// address: 0x33ce44
// body: available
// range: 0x33ce44-0x33d75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x33d752 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0033ce44(int param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 *puVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  int *piVar19;
  int *piVar18;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  uint uVar23;
  int iVar24;
  float *pfVar25;
  float *pfVar26;
  uint in_fpscr;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  int local_1194;
  int local_1190;
  int local_1178;
  float *local_1174;
  int *local_1168;
  int local_1164;
  float **local_1160;
  undefined2 local_115c;
  int local_1158;
  int local_1130 [16];
  float *local_10f0 [4];
  float *local_10e0;
  float *local_10dc;
  float *local_10d8;
  float *local_10d4;
  float *local_10d0;
  float *local_10cc;
  float *local_10c8;
  float *local_10c4;
  float *local_10c0;
  float *local_10bc;
  float *local_10b8;
  float *local_10b4;
  int local_10b0 [16];
  float *local_1070;
  uint local_106c;
  float afStack_1068 [1037];
  
  local_1070 = afStack_1068;
  local_1178 = *(int *)(param_1 + 0x94);
  uVar13 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  local_106c = local_1178 * uVar13;
  iVar24 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  if (local_106c < 0x409) {
    local_106c = 0x408;
  }
  else {
    if (0x1ffffffe < local_106c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1070 = operator_new__(local_106c * 4);
    local_1178 = *(int *)(param_1 + 0x94);
  }
  pfVar26 = local_1070;
  memset(local_1130,0,0x40);
  memset(local_10f0,0,0x40);
  if (0 < local_1178) {
    memset(local_10b0,0xff,local_1178 << 2);
    local_10f0[0] = pfVar26;
    if (((((((local_1178 != 1) && (local_10f0[1] = pfVar26 + uVar13, local_1178 != 2)) &&
           (local_10f0[2] = pfVar26 + uVar13 * 2, local_1178 != 3)) &&
          ((local_10f0[3] = pfVar26 + uVar13 * 3, local_1178 != 4 &&
           (local_10e0 = pfVar26 + uVar13 * 4, local_1178 != 5)))) &&
         ((local_10dc = pfVar26 + uVar13 * 5, local_1178 != 6 &&
          ((local_10d8 = pfVar26 + uVar13 * 6, local_1178 != 7 &&
           (local_10d4 = pfVar26 + uVar13 * 7, local_1178 != 8)))))) &&
        (local_10d0 = pfVar26 + uVar13 * 8, local_1178 != 9)) &&
       ((((local_10cc = pfVar26 + uVar13 * 9, local_1178 != 10 &&
          (local_10c8 = pfVar26 + uVar13 * 10, local_1178 != 0xb)) &&
         (local_10c4 = pfVar26 + uVar13 * 0xb, local_1178 != 0xc)) &&
        (((local_10c0 = pfVar26 + uVar13 * 0xc, local_1178 != 0xd &&
          (local_10bc = pfVar26 + uVar13 * 0xd, local_1178 != 0xe)) &&
         (local_10b8 = pfVar26 + uVar13 * 0xe, local_1178 != 0xf)))))) {
      local_10b4 = pfVar26 + uVar13 * 0xf;
    }
  }
  local_1164 = *param_2;
  local_1190 = param_2[1];
  local_1174 = (float *)(*(int *)(param_1 + 0x80) + local_1178 * local_1164 * 4);
  if (local_1164 < local_1190) {
    local_1158 = local_1164 << 2;
    local_115c = 0x8000;
    do {
      if (local_1178 < 1) {
LAB_0033d1d8:
        iVar8 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar8 = *(int *)(*(int *)(param_1 + 0x78) + local_1158) - local_1178 / 2;
        iVar14 = 0;
        iVar21 = 0;
        local_1194 = local_1178;
        do {
          iVar8 = iVar8 + 1;
          iVar1 = iVar14;
          if (iVar8 < 0) {
            if (iVar14 < iVar21) {
              iVar1 = iVar21;
            }
            iVar17 = 0;
            if (iVar1 < local_1178) goto LAB_0033d07a;
LAB_0033d1c0:
            iVar14 = iVar1;
          }
          else {
            if (iVar8 < *(int *)(param_1 + 0x88)) {
              iVar17 = iVar8;
            }
            else {
              iVar17 = *(int *)(param_1 + 0x88) + -1;
            }
            if (iVar14 < iVar21) {
              iVar1 = iVar21;
            }
            if (local_1178 <= iVar1) goto LAB_0033d1c0;
LAB_0033d07a:
            if (iVar17 == local_10b0[iVar1]) {
              iVar14 = iVar1;
LAB_0033d192:
              if (iVar21 < iVar14) {
LAB_0033d196:
                memcpy(local_10f0[iVar21],local_10f0[iVar14],uVar13 << 2);
              }
            }
            else {
              iVar14 = iVar1 + 1;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 2;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 3;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 4;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 5;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 6;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 7;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 8;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 9;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 10;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 0xb;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 0xc;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 0xd;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 0xe;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 0xf;
              if (local_1178 <= iVar14) goto LAB_0033d17a;
              if (iVar17 == local_10b0[iVar14]) goto LAB_0033d192;
              iVar14 = iVar1 + 0x10;
              if (iVar14 < local_1178) {
                if (iVar17 == local_10b0[iVar14]) goto LAB_0033d196;
                iVar14 = iVar1 + 0x11;
              }
            }
          }
LAB_0033d17a:
          local_1178 = *(int *)(param_1 + 0x94);
          if ((local_1178 == iVar14) && (iVar21 <= local_1194)) {
            local_1194 = iVar21;
          }
          iVar1 = *(int *)(param_1 + 0x34);
          iVar4 = *(int *)(param_1 + 0x14);
          local_10b0[iVar21] = iVar17;
          local_1130[iVar21] = iVar1 * iVar17 + iVar4;
          iVar21 = iVar21 + 1;
        } while (iVar21 < local_1178);
        if (local_1178 <= local_1194) {
          local_1190 = param_2[1];
          goto LAB_0033d1d8;
        }
        iVar1 = *(int *)(param_1 + 0x74);
        pfVar26 = *(float **)(param_1 + 0x7c);
        iVar17 = *(int *)(param_1 + 0x9c);
        uVar3 = *(uint *)(param_1 + 0x84);
        iVar14 = *(int *)(param_1 + 0x8c);
        local_1168 = local_1130 + local_1194 + -1;
        iVar21 = *(int *)(param_1 + 0x98);
        local_1160 = local_10f0 + local_1194 + -1;
        do {
          local_1168 = local_1168 + 1;
          iVar6 = *local_1168;
          local_1160 = local_1160 + 1;
          pfVar10 = *local_1160;
          iVar4 = 0;
          iVar8 = iVar21;
          while( true ) {
            for (; iVar4 < iVar8; iVar4 = iVar4 + 1) {
              fVar27 = 0.0;
              pfVar16 = pfVar26 + 8;
              uVar23 = iVar24 * -3 + *(int *)(iVar1 + iVar4 * 4);
              do {
                uVar11 = uVar23;
                if (uVar3 <= uVar23) {
                  for (; (int)uVar11 < 0; uVar11 = uVar11 + iVar24) {
                  }
                  for (; (int)uVar3 <= (int)uVar11; uVar11 = uVar11 - iVar24) {
                  }
                }
                uVar23 = uVar23 + iVar24;
                fVar28 = *pfVar26;
                pfVar26 = pfVar26 + 1;
                fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + uVar11 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar27 = fVar27 + fVar29 * fVar28;
              } while (pfVar16 != pfVar26);
              pfVar10[iVar4] = fVar27;
              pfVar26 = pfVar16;
            }
            if (iVar14 == iVar8) break;
            iVar8 = iVar14;
            if (iVar4 < iVar17) {
              pfVar20 = pfVar10 + iVar4;
              piVar18 = (int *)(iVar1 + iVar4 * 4);
              pfVar16 = pfVar26;
              do {
                piVar19 = piVar18 + 1;
                iVar12 = *piVar18;
                fVar34 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + (iVar12 + iVar24 * -2) *
                                                                            2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar30 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + (iVar24 * -3 + iVar12) *
                                                                            2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar32 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + (iVar12 - iVar24) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar28 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + (iVar24 + iVar12) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar27 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + iVar12 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + (iVar12 + iVar24 * 2) *
                                                                            2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar31 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + (iVar12 + iVar24 * 3) *
                                                                            2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar33 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + (iVar12 + iVar24 * 4) *
                                                                            2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                *pfVar20 = fVar34 * pfVar16[1] + fVar30 * *pfVar16 + fVar32 * pfVar16[2] +
                           fVar27 * pfVar16[3] + fVar28 * pfVar16[4] + fVar29 * pfVar16[5] +
                           fVar31 * pfVar16[6] + fVar33 * pfVar16[7];
                pfVar20 = pfVar20 + 1;
                piVar18 = piVar19;
                pfVar16 = pfVar16 + 8;
              } while ((int *)(iVar1 + iVar17 * 4) != piVar19);
              pfVar26 = pfVar26 + (iVar17 - iVar4) * 8;
              iVar4 = iVar17;
            }
          }
          pfVar26 = pfVar26 + iVar8 * -8;
        } while (local_1130 + local_1178 + -1 != local_1168);
        local_1190 = param_2[1];
      }
      puVar9 = (undefined2 *)(*(int *)(param_1 + 0x6c) * local_1164 + *(int *)(param_1 + 0x4c));
      if (iVar8 + -3 < 1) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        fVar27 = *local_1174;
        fVar28 = local_1174[1];
        pfVar15 = local_10f0[0] + 0xb;
        fVar29 = local_1174[2];
        pfVar2 = local_10f0[1] + 0xb;
        fVar30 = local_1174[3];
        fVar31 = local_1174[4];
        fVar32 = local_1174[5];
        fVar33 = local_1174[6];
        fVar34 = local_1174[7];
        puVar5 = puVar9;
        pfVar26 = local_10d8;
        pfVar10 = local_10dc;
        pfVar16 = local_10e0;
        pfVar20 = local_10d4;
        pfVar22 = local_10f0[3];
        pfVar25 = local_10f0[2];
        do {
          fVar35 = pfVar2[-9];
          fVar42 = pfVar2[-8];
          fVar36 = pfVar15[-9];
          fVar43 = pfVar15[-8];
          fVar37 = pfVar25[2];
          fVar44 = pfVar25[3];
          fVar38 = pfVar22[2];
          fVar45 = pfVar22[3];
          fVar39 = pfVar16[2];
          fVar46 = pfVar16[3];
          fVar40 = pfVar10[2];
          fVar47 = pfVar10[3];
          fVar50 = pfVar26[2];
          fVar49 = pfVar26[3];
          fVar41 = pfVar20[2];
          HintPreloadData(pfVar15);
          HintPreloadData(pfVar2);
          fVar48 = pfVar20[3];
          iVar21 = VectorFloatToSigned((double)(fVar28 * pfVar2[-0xb] + fVar27 * pfVar15[-0xb] +
                                                fVar29 * *pfVar25 + fVar30 * *pfVar22 +
                                                fVar31 * *pfVar16 + fVar32 * *pfVar10 +
                                                fVar33 * *pfVar26 + fVar34 * *pfVar20),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar21 + 0x8000U < 0x10000) {
            uVar7 = (undefined2)iVar21;
          }
          else {
            uVar7 = 0x7fff;
            if (iVar21 < 1) {
              uVar7 = local_115c;
            }
          }
          iVar21 = VectorFloatToSigned((double)(fVar28 * pfVar2[-10] + fVar27 * pfVar15[-10] +
                                                fVar29 * pfVar25[1] + fVar30 * pfVar22[1] +
                                                fVar31 * pfVar16[1] + fVar32 * pfVar10[1] +
                                                fVar33 * pfVar26[1] + fVar34 * pfVar20[1]),
                                       (byte)(in_fpscr >> 0x16) & 3);
          *puVar5 = uVar7;
          if (iVar21 + 0x8000U < 0x10000) {
            uVar7 = (short)iVar21;
          }
          else {
            uVar7 = 0x7fff;
            if (iVar21 < 1) {
              uVar7 = 0x8000;
            }
          }
          iVar21 = VectorFloatToSigned((double)(fVar28 * fVar35 + fVar27 * fVar36 + fVar29 * fVar37
                                                + fVar30 * fVar38 + fVar31 * fVar39 +
                                                fVar32 * fVar40 + fVar33 * fVar50 + fVar34 * fVar41)
                                       ,(byte)(in_fpscr >> 0x16) & 3);
          puVar5[1] = uVar7;
          if (iVar21 + 0x8000U < 0x10000) {
            uVar7 = (short)iVar21;
          }
          else {
            uVar7 = 0x7fff;
            if (iVar21 < 1) {
              uVar7 = 0x8000;
            }
          }
          iVar21 = VectorFloatToSigned((double)(fVar28 * fVar42 + fVar27 * fVar43 + fVar29 * fVar44
                                                + fVar30 * fVar45 + fVar31 * fVar46 +
                                                fVar32 * fVar47 + fVar33 * fVar49 + fVar34 * fVar48)
                                       ,(byte)(in_fpscr >> 0x16) & 3);
          puVar5[2] = uVar7;
          if (iVar21 + 0x8000U < 0x10000) {
            uVar7 = (undefined2)iVar21;
          }
          else {
            uVar7 = 0x7fff;
            if (iVar21 < 1) {
              uVar7 = local_115c;
            }
          }
          puVar5[3] = uVar7;
          iVar14 = iVar14 + 4;
          pfVar15 = pfVar15 + 4;
          pfVar2 = pfVar2 + 4;
          pfVar25 = pfVar25 + 4;
          pfVar22 = pfVar22 + 4;
          pfVar16 = pfVar16 + 4;
          pfVar10 = pfVar10 + 4;
          pfVar26 = pfVar26 + 4;
          pfVar20 = pfVar20 + 4;
          puVar5 = puVar5 + 4;
        } while (iVar14 < iVar8 + -3);
        iVar14 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar14 < iVar8) {
        pfVar10 = local_10f0[0] + iVar14;
        pfVar20 = local_10f0[1] + iVar14;
        pfVar16 = local_10f0[2] + iVar14;
        pfVar22 = local_10e0 + iVar14;
        pfVar26 = local_10f0[3] + iVar14;
        pfVar25 = local_10d4 + iVar14;
        fVar27 = *local_1174;
        fVar28 = local_1174[1];
        pfVar2 = local_10dc + iVar14;
        fVar29 = local_1174[2];
        pfVar15 = local_10d8 + iVar14;
        fVar30 = local_1174[3];
        fVar31 = local_1174[4];
        fVar32 = local_1174[5];
        fVar33 = local_1174[6];
        fVar34 = local_1174[7];
        puVar9 = puVar9 + iVar14;
        do {
          fVar40 = *pfVar20;
          pfVar20 = pfVar20 + 1;
          fVar41 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          fVar35 = *pfVar16;
          pfVar16 = pfVar16 + 1;
          fVar36 = *pfVar26;
          pfVar26 = pfVar26 + 1;
          fVar37 = *pfVar22;
          pfVar22 = pfVar22 + 1;
          fVar38 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          fVar39 = *pfVar15;
          pfVar15 = pfVar15 + 1;
          fVar42 = *pfVar25;
          pfVar25 = pfVar25 + 1;
          iVar14 = VectorFloatToSigned((double)(fVar40 * fVar28 + fVar41 * fVar27 + fVar35 * fVar29
                                                + fVar36 * fVar30 + fVar37 * fVar31 +
                                                fVar38 * fVar32 + fVar39 * fVar33 + fVar42 * fVar34)
                                       ,(byte)(in_fpscr >> 0x16) & 3);
          if (iVar14 + 0x8000U < 0x10000) {
            uVar7 = (undefined2)iVar14;
          }
          else {
            uVar7 = local_115c;
            if (0 < iVar14) {
              uVar7 = 0x7fff;
            }
          }
          *puVar9 = uVar7;
          puVar9 = puVar9 + 1;
        } while (local_10f0[0] + iVar8 != pfVar10);
      }
      local_1174 = local_1174 + local_1178;
      local_1164 = local_1164 + 1;
      local_1158 = local_1158 + 4;
    } while (local_1164 < local_1190);
    pfVar26 = local_1070;
  }
  else {
  }
  if (pfVar26 != (float *)0x0 && pfVar26 != afStack_1068) {
    operator_delete__(pfVar26);
  }
  return;
}

