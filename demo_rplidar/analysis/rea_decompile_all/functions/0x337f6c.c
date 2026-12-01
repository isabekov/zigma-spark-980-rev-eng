// rea decompile_all
// name: FUN_00337f6c
// address: 0x337f6c
// body: available
// range: 0x337f6c-0x33878b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x338780 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00337f6c(int param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  float *pfVar10;
  uint uVar11;
  undefined1 *puVar12;
  float *pfVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  float *pfVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  int local_1188;
  float *local_1184;
  int local_116c;
  int local_1168;
  int *local_1164;
  undefined1 **local_1160;
  int local_114c;
  float *local_1148;
  int local_1144;
  int local_1120 [16];
  undefined1 *local_10e0 [4];
  undefined1 *local_10d0;
  undefined1 *local_10cc;
  undefined1 *local_10c8;
  undefined1 *local_10c4;
  undefined1 *local_10c0;
  undefined1 *local_10bc;
  undefined1 *local_10b8;
  undefined1 *local_10b4;
  undefined1 *local_10b0;
  undefined1 *local_10ac;
  undefined1 *local_10a8;
  undefined1 *local_10a4;
  int local_10a0 [16];
  undefined1 *local_1060;
  uint local_105c;
  undefined1 auStack_1058 [4148];
  
  local_1060 = auStack_1058;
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
  puVar14 = local_1060;
  memset(local_1120,0,0x40);
  memset(local_10e0,0,0x40);
  if (0 < local_116c) {
    memset(local_10a0,0xff,local_116c << 2);
    local_10e0[0] = puVar14;
    if (((((((local_116c != 1) && (local_10e0[1] = puVar14 + uVar21 * 4, local_116c != 2)) &&
           (local_10e0[2] = puVar14 + uVar21 * 8, local_116c != 3)) &&
          ((local_10e0[3] = puVar14 + uVar21 * 0xc, local_116c != 4 &&
           (local_10d0 = puVar14 + uVar21 * 0x10, local_116c != 5)))) &&
         ((local_10cc = puVar14 + uVar21 * 0x14, local_116c != 6 &&
          ((local_10c8 = puVar14 + uVar21 * 0x18, local_116c != 7 &&
           (local_10c4 = puVar14 + uVar21 * 0x1c, local_116c != 8)))))) &&
        (local_10c0 = puVar14 + uVar21 * 0x20, local_116c != 9)) &&
       ((((local_10bc = puVar14 + uVar21 * 0x24, local_116c != 10 &&
          (local_10b8 = puVar14 + uVar21 * 0x28, local_116c != 0xb)) &&
         (local_10b4 = puVar14 + uVar21 * 0x2c, local_116c != 0xc)) &&
        (((local_10b0 = puVar14 + uVar21 * 0x30, local_116c != 0xd &&
          (local_10ac = puVar14 + uVar21 * 0x34, local_116c != 0xe)) &&
         (local_10a8 = puVar14 + uVar21 * 0x38, local_116c != 0xf)))))) {
      local_10a4 = puVar14 + uVar21 * 0x3c;
    }
  }
  puVar4 = local_10e0[3];
  puVar3 = local_10e0[2];
  puVar2 = local_10e0[1];
  puVar1 = local_10e0[0];
  local_114c = *param_2;
  iVar26 = param_2[1];
  local_1148 = (float *)(*(int *)(param_1 + 0x80) + local_116c * local_114c * 4);
  if (local_114c < iVar26) {
    iVar30 = iVar29 * 2;
    local_1144 = local_114c << 2;
    do {
      if (local_116c < 1) {
LAB_003382f6:
        iVar27 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar28 = *(int *)(*(int *)(param_1 + 0x78) + local_1144) - local_116c / 2;
        iVar26 = 0;
        iVar27 = 0;
        iVar31 = local_116c;
        do {
          iVar28 = iVar28 + 1;
          iVar5 = iVar26;
          if (iVar28 < 0) {
            if (iVar26 < iVar27) {
              iVar5 = iVar27;
            }
            iVar22 = 0;
            if (local_116c <= iVar5) goto LAB_003382da;
LAB_0033819a:
            if (local_10a0[iVar5] == iVar22) {
              iVar26 = iVar5;
LAB_003382ae:
              if (iVar27 < iVar26) {
LAB_003382b2:
                memcpy(local_10e0[iVar27],local_10e0[iVar26],uVar21 << 2);
              }
            }
            else {
              iVar26 = iVar5 + 1;
              if (iVar26 < local_116c) {
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 2;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 3;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 4;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 5;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 6;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 7;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 8;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 9;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 10;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 0xb;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 0xc;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 0xd;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 0xe;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 0xf;
                if (local_116c <= iVar26) goto LAB_0033829a;
                if (iVar22 == local_10a0[iVar26]) goto LAB_003382ae;
                iVar26 = iVar5 + 0x10;
                if (iVar26 < local_116c) {
                  if (iVar22 == local_10a0[iVar26]) goto LAB_003382b2;
                  iVar26 = iVar5 + 0x11;
                }
              }
            }
          }
          else {
            if (iVar28 < *(int *)(param_1 + 0x88)) {
              iVar22 = iVar28;
            }
            else {
              iVar22 = *(int *)(param_1 + 0x88) + -1;
            }
            if (iVar26 < iVar27) {
              iVar5 = iVar27;
            }
            if (iVar5 < local_116c) goto LAB_0033819a;
LAB_003382da:
            iVar26 = iVar5;
          }
LAB_0033829a:
          local_116c = *(int *)(param_1 + 0x94);
          if ((local_116c == iVar26) && (iVar27 <= iVar31)) {
            iVar31 = iVar27;
          }
          iVar5 = *(int *)(param_1 + 0x34);
          iVar8 = *(int *)(param_1 + 0x14);
          local_10a0[iVar27] = iVar22;
          local_1120[iVar27] = iVar5 * iVar22 + iVar8;
          iVar27 = iVar27 + 1;
        } while (iVar27 < local_116c);
        if (local_116c <= iVar31) {
          iVar26 = param_2[1];
          goto LAB_003382f6;
        }
        iVar26 = *(int *)(param_1 + 0x9c);
        iVar8 = *(int *)(param_1 + 0x74);
        local_1184 = *(float **)(param_1 + 0x7c);
        uVar23 = *(uint *)(param_1 + 0x84);
        local_1164 = local_1120 + iVar31 + -1;
        iVar28 = *(int *)(param_1 + 0x8c);
        local_1160 = local_10e0 + iVar31 + -1;
        iVar5 = *(int *)(param_1 + 0x98);
        iVar22 = iVar26 + -1;
        local_1168 = 0;
        do {
          local_1164 = local_1164 + 1;
          iVar19 = *local_1164;
          local_1160 = local_1160 + 1;
          puVar14 = *local_1160;
          local_1188 = 0;
          iVar7 = 0;
          iVar27 = iVar5;
          while( true ) {
            while (iVar7 < iVar27) {
              fVar37 = 0.0;
              pfVar6 = local_1184 + 4;
              uVar15 = *(int *)(iVar8 + iVar7 * 4) - iVar29;
              do {
                uVar11 = uVar15;
                if (uVar23 <= uVar15) {
                  for (; (int)uVar11 < 0; uVar11 = uVar11 + iVar29) {
                  }
                  for (; (int)uVar23 <= (int)uVar11; uVar11 = uVar11 - iVar29) {
                  }
                }
                fVar38 = *local_1184;
                local_1184 = local_1184 + 1;
                uVar15 = uVar15 + iVar29;
                fVar37 = fVar37 + fVar38 * *(float *)(iVar19 + uVar11 * 4);
              } while (local_1184 != pfVar6);
              *(float *)(puVar14 + iVar7 * 4) = fVar37;
              iVar7 = local_1188 + 1;
              local_1188 = local_1188 + 1;
              local_1184 = pfVar6;
            }
            if (iVar28 == iVar27) break;
            iVar27 = iVar28;
            if (iVar7 < iVar26) {
              bVar33 = SBORROW4(iVar26,-0x80000000);
              iVar16 = iVar26 + -0x80000000;
              if (iVar26 != -0x80000000) {
                bVar33 = SBORROW4(iVar7 + 1,iVar22);
                iVar16 = (iVar7 + 1) - iVar22;
              }
              if (iVar16 < 0 == bVar33) {
                pfVar6 = local_1184;
              }
              else {
                pfVar13 = (float *)(puVar14 + iVar7 * 4);
                pfVar10 = local_1184;
                do {
                  pfVar6 = pfVar10 + 8;
                  iVar16 = *(int *)(iVar8 + iVar7 * 4);
                  iVar20 = *(int *)(iVar8 + iVar7 * 4 + 4);
                  HintPreloadData(pfVar10 + 0x18);
                  iVar24 = iVar7 + 3;
                  iVar7 = iVar7 + 2;
                  *pfVar13 = *(float *)(iVar19 + iVar16 * 4) * pfVar10[1] +
                             *(float *)(iVar19 + (iVar16 - iVar29) * 4) * *pfVar10 +
                             *(float *)(iVar19 + (iVar29 + iVar16) * 4) * pfVar10[2] +
                             *(float *)(iVar19 + (iVar16 + iVar30) * 4) * pfVar10[3];
                  pfVar13[1] = *(float *)(iVar19 + iVar20 * 4) * pfVar10[5] +
                               *(float *)(iVar19 + (iVar20 - iVar29) * 4) * pfVar10[4] +
                               *(float *)(iVar19 + (iVar29 + iVar20) * 4) * pfVar10[6] +
                               *(float *)(iVar19 + (iVar20 + iVar30) * 4) * pfVar10[7];
                  pfVar13 = pfVar13 + 2;
                  pfVar10 = pfVar6;
                } while (iVar24 < iVar22);
              }
              pfVar10 = (float *)(puVar14 + iVar7 * 4);
              piVar25 = (int *)(iVar8 + iVar7 * 4);
              do {
                iVar16 = *piVar25;
                iVar7 = iVar7 + 1;
                *pfVar10 = *(float *)(iVar19 + iVar16 * 4) * pfVar6[1] +
                           *(float *)(iVar19 + (iVar16 - iVar29) * 4) * *pfVar6 +
                           *(float *)(iVar19 + (iVar29 + iVar16) * 4) * pfVar6[2] +
                           *(float *)(iVar19 + (iVar16 + iVar30) * 4) * pfVar6[3];
                pfVar10 = pfVar10 + 1;
                piVar25 = piVar25 + 1;
                pfVar6 = pfVar6 + 4;
              } while (iVar7 < iVar26);
              local_1184 = local_1184 + (iVar26 - local_1188) * 4;
              iVar7 = iVar26;
              local_1188 = iVar26;
            }
          }
          local_1184 = local_1184 + iVar27 * -4;
          local_1168 = local_1168 + 1;
        } while (local_116c - iVar31 != local_1168);
        iVar26 = param_2[1];
      }
      iVar28 = *(int *)(param_1 + 0x4c);
      iVar31 = *(int *)(param_1 + 0x6c) * local_114c;
      fVar40 = *local_1148;
      fVar39 = local_1148[1];
      fVar38 = local_1148[2];
      fVar37 = local_1148[3];
      if (0 < iVar27) {
        if (iVar27 < 9) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          puVar14 = puVar1 + 0x28;
          puVar9 = puVar2 + 0x28;
          puVar12 = puVar3 + 0x28;
          puVar17 = puVar4 + 0x28;
          pfVar6 = (float *)(iVar28 + iVar31);
          do {
            iVar5 = iVar5 + 8;
            HintPreloadData(puVar14);
            HintPreloadData(puVar9);
            HintPreloadData(puVar12);
            HintPreloadData(puVar17);
            *pfVar6 = fVar39 * *(float *)(puVar9 + -0x28) + fVar40 * *(float *)(puVar14 + -0x28) +
                      fVar38 * *(float *)(puVar12 + -0x28) + fVar37 * *(float *)(puVar17 + -0x28);
            pfVar6[1] = fVar40 * *(float *)(puVar14 + -0x24) + fVar39 * *(float *)(puVar9 + -0x24) +
                        fVar38 * *(float *)(puVar12 + -0x24) + fVar37 * *(float *)(puVar17 + -0x24);
            pfVar6[2] = fVar40 * *(float *)(puVar14 + -0x20) + fVar39 * *(float *)(puVar9 + -0x20) +
                        fVar38 * *(float *)(puVar12 + -0x20) + fVar37 * *(float *)(puVar17 + -0x20);
            pfVar6[3] = fVar40 * *(float *)(puVar14 + -0x1c) + fVar39 * *(float *)(puVar9 + -0x1c) +
                        fVar38 * *(float *)(puVar12 + -0x1c) + fVar37 * *(float *)(puVar17 + -0x1c);
            pfVar6[4] = fVar40 * *(float *)(puVar14 + -0x18) + fVar39 * *(float *)(puVar9 + -0x18) +
                        fVar38 * *(float *)(puVar12 + -0x18) + fVar37 * *(float *)(puVar17 + -0x18);
            pfVar6[5] = fVar40 * *(float *)(puVar14 + -0x14) + fVar39 * *(float *)(puVar9 + -0x14) +
                        fVar38 * *(float *)(puVar12 + -0x14) + fVar37 * *(float *)(puVar17 + -0x14);
            pfVar6[6] = fVar39 * *(float *)(puVar9 + -0x10) + fVar40 * *(float *)(puVar14 + -0x10) +
                        fVar38 * *(float *)(puVar12 + -0x10) + fVar37 * *(float *)(puVar17 + -0x10);
            pfVar6[7] = fVar39 * *(float *)(puVar9 + -0xc) + fVar40 * *(float *)(puVar14 + -0xc) +
                        fVar38 * *(float *)(puVar12 + -0xc) + fVar37 * *(float *)(puVar17 + -0xc);
            puVar14 = puVar14 + 0x20;
            puVar9 = puVar9 + 0x20;
            puVar12 = puVar12 + 0x20;
            puVar17 = puVar17 + 0x20;
            pfVar6 = pfVar6 + 8;
          } while (iVar5 != (iVar27 - 9U & 0xfffffff8) + 8);
        }
        iVar22 = iVar5 * 4;
        pfVar10 = (float *)(puVar1 + iVar22);
        pfVar32 = (float *)(iVar28 + iVar31 + iVar22);
        pfVar6 = (float *)(puVar2 + iVar22);
        pfVar13 = (float *)(puVar3 + iVar22);
        pfVar18 = (float *)(puVar4 + iVar22);
        do {
          fVar41 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          iVar5 = iVar5 + 1;
          fVar34 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          fVar35 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          fVar36 = *pfVar18;
          pfVar18 = pfVar18 + 1;
          *pfVar32 = fVar40 * fVar41 + fVar39 * fVar34 + fVar38 * fVar35 + fVar37 * fVar36;
          pfVar32 = pfVar32 + 1;
        } while (iVar5 < iVar27);
      }
      local_1148 = local_1148 + local_116c;
      local_114c = local_114c + 1;
      local_1144 = local_1144 + 4;
    } while (local_114c < iVar26);
    puVar14 = local_1060;
  }
  else {
  }
  if (puVar14 != auStack_1058 && puVar14 != (undefined1 *)0x0) {
    operator_delete__(puVar14);
  }
  return;
}

