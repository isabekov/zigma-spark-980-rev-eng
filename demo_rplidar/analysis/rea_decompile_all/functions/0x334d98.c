// rea decompile_all
// name: FUN_00334d98
// address: 0x334d98
// body: available
// range: 0x334d98-0x3357db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3357ce to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00334d98(int param_1,int *param_2)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  uint uVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  double *pdVar10;
  uint uVar11;
  int iVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  double *pdVar20;
  int iVar21;
  double *pdVar22;
  int *piVar24;
  int *piVar23;
  int iVar25;
  double *pdVar26;
  int iVar27;
  float *pfVar28;
  float *pfVar29;
  bool bVar30;
  bool bVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  float fVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  int local_11e8;
  int local_11e0;
  int local_11c8;
  int *local_11c0;
  int local_11b8;
  float *local_11b4;
  double **local_11b0;
  int local_11ac;
  int local_1180 [16];
  double *local_1140 [4];
  double *local_1130;
  double *local_112c;
  double *local_1128;
  double *local_1124;
  double *local_1120;
  double *local_111c;
  double *local_1118;
  double *local_1114;
  double *local_1110;
  double *local_110c;
  double *local_1108;
  double *local_1104;
  int local_1100 [16];
  double *local_10c0;
  uint local_10bc;
  double adStack_10b8 [522];
  
  local_10c0 = adStack_10b8;
  local_11c8 = *(int *)(param_1 + 0x94);
  uVar18 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  local_10bc = local_11c8 * uVar18;
  iVar27 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  if (local_10bc < 0x209) {
    local_10bc = 0x208;
  }
  else {
    if (0xfffffff < local_10bc) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_10c0 = operator_new__(local_10bc * 8);
    local_11c8 = *(int *)(param_1 + 0x94);
  }
  pdVar13 = local_10c0;
  memset(local_1180,0,0x40);
  memset(local_1140,0,0x40);
  if (0 < local_11c8) {
    memset(local_1100,0xff,local_11c8 << 2);
    local_1140[0] = pdVar13;
    if (((((((local_11c8 != 1) && (local_1140[1] = pdVar13 + uVar18, local_11c8 != 2)) &&
           (local_1140[2] = pdVar13 + uVar18 * 2, local_11c8 != 3)) &&
          ((local_1140[3] = pdVar13 + uVar18 * 3, local_11c8 != 4 &&
           (local_1130 = pdVar13 + uVar18 * 4, local_11c8 != 5)))) &&
         ((local_112c = pdVar13 + uVar18 * 5, local_11c8 != 6 &&
          ((local_1128 = pdVar13 + uVar18 * 6, local_11c8 != 7 &&
           (local_1124 = pdVar13 + uVar18 * 7, local_11c8 != 8)))))) &&
        (local_1120 = pdVar13 + uVar18 * 8, local_11c8 != 9)) &&
       ((((local_111c = pdVar13 + uVar18 * 9, local_11c8 != 10 &&
          (local_1118 = pdVar13 + uVar18 * 10, local_11c8 != 0xb)) &&
         (local_1114 = pdVar13 + uVar18 * 0xb, local_11c8 != 0xc)) &&
        (((local_1110 = pdVar13 + uVar18 * 0xc, local_11c8 != 0xd &&
          (local_110c = pdVar13 + uVar18 * 0xd, local_11c8 != 0xe)) &&
         (local_1108 = pdVar13 + uVar18 * 0xe, local_11c8 != 0xf)))))) {
      local_1104 = pdVar13 + uVar18 * 0xf;
    }
  }
  local_11b8 = *param_2;
  local_11e0 = param_2[1];
  local_11b4 = (float *)(*(int *)(param_1 + 0x80) + local_11c8 * local_11b8 * 4);
  if (local_11b8 < local_11e0) {
    local_11ac = local_11b8 << 2;
    do {
      if (local_11c8 < 1) {
LAB_00335118:
        iVar12 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar12 = *(int *)(*(int *)(param_1 + 0x78) + local_11ac) - local_11c8 / 2;
        iVar19 = 0;
        iVar25 = 0;
        local_11e8 = local_11c8;
        do {
          iVar12 = iVar12 + 1;
          iVar3 = iVar19;
          if (iVar12 < 0) {
            if (iVar19 < iVar25) {
              iVar3 = iVar25;
            }
            iVar21 = 0;
            if (iVar3 < local_11c8) goto LAB_00334fb6;
LAB_003350fc:
            iVar19 = iVar3;
          }
          else {
            if (iVar12 < *(int *)(param_1 + 0x88)) {
              iVar21 = iVar12;
            }
            else {
              iVar21 = *(int *)(param_1 + 0x88) + -1;
            }
            if (iVar19 < iVar25) {
              iVar3 = iVar25;
            }
            if (local_11c8 <= iVar3) goto LAB_003350fc;
LAB_00334fb6:
            if (iVar21 == local_1100[iVar3]) {
              iVar19 = iVar3;
LAB_003350ce:
              if (iVar25 < iVar19) {
LAB_003350d2:
                memcpy(local_1140[iVar25],local_1140[iVar19],uVar18 << 3);
              }
            }
            else {
              iVar19 = iVar3 + 1;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 2;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 3;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 4;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 5;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 6;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 7;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 8;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 9;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 10;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 0xb;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 0xc;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 0xd;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 0xe;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 0xf;
              if (local_11c8 <= iVar19) goto LAB_003350b6;
              if (iVar21 == local_1100[iVar19]) goto LAB_003350ce;
              iVar19 = iVar3 + 0x10;
              if (iVar19 < local_11c8) {
                if (iVar21 == local_1100[iVar19]) goto LAB_003350d2;
                iVar19 = iVar3 + 0x11;
              }
            }
          }
LAB_003350b6:
          local_11c8 = *(int *)(param_1 + 0x94);
          if ((local_11c8 == iVar19) && (iVar25 <= local_11e8)) {
            local_11e8 = iVar25;
          }
          iVar3 = *(int *)(param_1 + 0x34);
          iVar6 = *(int *)(param_1 + 0x14);
          local_1100[iVar25] = iVar21;
          local_1180[iVar25] = iVar3 * iVar21 + iVar6;
          iVar25 = iVar25 + 1;
        } while (iVar25 < local_11c8);
        if (local_11c8 <= local_11e8) {
          local_11e0 = param_2[1];
          goto LAB_00335118;
        }
        iVar3 = *(int *)(param_1 + 0x74);
        pfVar28 = *(float **)(param_1 + 0x7c);
        iVar21 = *(int *)(param_1 + 0x9c);
        uVar5 = *(uint *)(param_1 + 0x84);
        iVar19 = *(int *)(param_1 + 0x8c);
        local_11c0 = local_1180 + local_11e8 + -1;
        iVar25 = *(int *)(param_1 + 0x98);
        local_11b0 = local_1140 + local_11e8 + -1;
        do {
          local_11c0 = local_11c0 + 1;
          iVar9 = *local_11c0;
          local_11b0 = local_11b0 + 1;
          pdVar13 = *local_11b0;
          iVar6 = 0;
          iVar12 = iVar25;
          while( true ) {
            for (; iVar6 < iVar12; iVar6 = iVar6 + 1) {
              dVar32 = 0.0;
              pfVar29 = pfVar28 + 8;
              uVar16 = *(int *)(iVar3 + iVar6 * 4) + iVar27 * -3;
              do {
                uVar11 = uVar16;
                if (uVar5 <= uVar16) {
                  for (; (int)uVar11 < 0; uVar11 = uVar11 + iVar27) {
                  }
                  for (; (int)uVar5 <= (int)uVar11; uVar11 = uVar11 - iVar27) {
                  }
                }
                fVar45 = *pfVar28;
                pfVar28 = pfVar28 + 1;
                uVar16 = uVar16 + iVar27;
                dVar32 = dVar32 + (double)fVar45 * *(double *)(iVar9 + uVar11 * 8);
              } while (pfVar29 != pfVar28);
              pdVar13[iVar6] = dVar32;
              pfVar28 = pfVar29;
            }
            if (iVar19 == iVar12) break;
            iVar12 = iVar19;
            if (iVar6 < iVar21) {
              pdVar4 = pdVar13 + iVar6;
              piVar23 = (int *)(iVar3 + iVar6 * 4);
              pfVar29 = pfVar28;
              do {
                piVar24 = piVar23 + 1;
                iVar17 = *piVar23;
                *pdVar4 = (double)pfVar29[1] * *(double *)(iVar9 + (iVar17 + iVar27 * -2) * 8) +
                          (double)*pfVar29 * *(double *)(iVar9 + (iVar27 * -3 + iVar17) * 8) +
                          (double)pfVar29[2] * *(double *)(iVar9 + (iVar17 - iVar27) * 8) +
                          (double)pfVar29[3] * *(double *)(iVar9 + iVar17 * 8) +
                          (double)pfVar29[4] * *(double *)(iVar9 + (iVar27 + iVar17) * 8) +
                          (double)pfVar29[5] * *(double *)(iVar9 + (iVar17 + iVar27 * 2) * 8) +
                          (double)pfVar29[6] * *(double *)(iVar9 + (iVar17 + iVar27 * 3) * 8) +
                          (double)pfVar29[7] * *(double *)(iVar9 + (iVar17 + iVar27 * 4) * 8);
                pdVar4 = pdVar4 + 1;
                piVar23 = piVar24;
                pfVar29 = pfVar29 + 8;
              } while ((int *)(iVar3 + iVar21 * 4) != piVar24);
              pfVar28 = pfVar28 + (iVar21 - iVar6) * 8;
              iVar6 = iVar21;
            }
          }
          pfVar28 = pfVar28 + iVar12 * -8;
        } while (local_1180 + local_11c8 + -1 != local_11c0);
        local_11e0 = param_2[1];
      }
      iVar19 = iVar12 + -3;
      pdVar13 = (double *)(*(int *)(param_1 + 0x6c) * local_11b8 + *(int *)(param_1 + 0x4c));
      if (iVar19 < 1) {
        iVar25 = 0;
      }
      else {
        iVar25 = 0;
        pdVar14 = local_1140[1] + 0xb;
        pdVar8 = local_1140[0] + 0xb;
        dVar47 = (double)*local_11b4;
        dVar32 = (double)local_11b4[1];
        dVar33 = (double)local_11b4[2];
        dVar34 = (double)local_11b4[3];
        dVar42 = (double)local_11b4[4];
        dVar43 = (double)local_11b4[5];
        dVar44 = (double)local_11b4[6];
        dVar46 = (double)local_11b4[7];
        pdVar4 = local_1130;
        pdVar7 = local_1128;
        pdVar10 = pdVar13;
        pdVar15 = local_1140[3];
        pdVar20 = local_1140[2];
        pdVar22 = local_112c;
        pdVar26 = local_1124;
        do {
          dVar62 = pdVar14[-0xb];
          pdVar1 = pdVar14 + -10;
          iVar25 = iVar25 + 4;
          dVar63 = pdVar14[-9];
          dVar64 = pdVar14[-8];
          dVar35 = pdVar8[-0xb];
          pdVar2 = pdVar8 + -10;
          dVar55 = pdVar8[-9];
          dVar48 = pdVar8[-8];
          dVar36 = *pdVar20;
          dVar56 = pdVar20[3];
          dVar49 = pdVar20[2];
          dVar37 = *pdVar15;
          dVar50 = pdVar15[2];
          dVar57 = pdVar15[3];
          dVar38 = *pdVar4;
          dVar51 = pdVar4[2];
          dVar58 = pdVar4[3];
          dVar39 = *pdVar22;
          dVar52 = pdVar22[2];
          dVar59 = pdVar22[3];
          dVar40 = *pdVar7;
          dVar53 = pdVar7[2];
          dVar60 = pdVar7[3];
          HintPreloadData(pdVar8);
          pdVar8 = pdVar8 + 4;
          dVar41 = pdVar26[2];
          HintPreloadData(pdVar14);
          pdVar14 = pdVar14 + 4;
          dVar54 = pdVar26[3];
          dVar61 = *pdVar26;
          pdVar10[1] = dVar32 * *pdVar1 + dVar47 * *pdVar2 + dVar33 * pdVar20[1] +
                       dVar34 * pdVar15[1] + dVar42 * pdVar4[1] + dVar43 * pdVar22[1] +
                       dVar44 * pdVar7[1] + dVar46 * pdVar26[1];
          pdVar10[2] = dVar32 * dVar63 + dVar47 * dVar55 + dVar33 * dVar49 + dVar34 * dVar50 +
                       dVar42 * dVar51 + dVar43 * dVar52 + dVar44 * dVar53 + dVar46 * dVar41;
          pdVar10[3] = dVar32 * dVar64 + dVar47 * dVar48 + dVar33 * dVar56 + dVar34 * dVar57 +
                       dVar42 * dVar58 + dVar43 * dVar59 + dVar44 * dVar60 + dVar46 * dVar54;
          *pdVar10 = dVar32 * dVar62 + dVar47 * dVar35 + dVar33 * dVar36 + dVar34 * dVar37 +
                     dVar42 * dVar38 + dVar43 * dVar39 + dVar44 * dVar40 + dVar46 * dVar61;
          pdVar4 = pdVar4 + 4;
          pdVar7 = pdVar7 + 4;
          pdVar10 = pdVar10 + 4;
          pdVar15 = pdVar15 + 4;
          pdVar20 = pdVar20 + 4;
          pdVar22 = pdVar22 + 4;
          pdVar26 = pdVar26 + 4;
        } while (iVar25 < iVar19);
        iVar25 = (iVar12 - 4U & 0xfffffffc) + 4;
      }
      if (iVar25 < iVar12) {
        iVar21 = iVar25 + 1;
        dVar46 = (double)*local_11b4;
        dVar44 = (double)local_11b4[1];
        dVar43 = (double)local_11b4[2];
        dVar42 = (double)local_11b4[3];
        dVar34 = (double)local_11b4[4];
        dVar33 = (double)local_11b4[5];
        dVar32 = (double)local_11b4[6];
        dVar47 = (double)local_11b4[7];
        bVar31 = SBORROW4(iVar12,-0x7ffffffd);
        iVar3 = iVar12 + 0x7ffffffd;
        bVar30 = iVar12 == -0x7ffffffd;
        if (-0x7ffffffe < iVar12) {
          bVar31 = SBORROW4(iVar19,iVar21);
          iVar3 = iVar19 - iVar21;
          bVar30 = iVar19 == iVar21;
        }
        if (!bVar30 && iVar3 < 0 == bVar31) {
          iVar3 = iVar25 + 5;
          pdVar4 = local_1140[0] + iVar3;
          pdVar7 = local_1140[1] + iVar3;
          pdVar10 = local_1140[2] + iVar3;
          pdVar15 = local_1140[3] + iVar3;
          pdVar20 = local_112c + iVar25;
          pdVar22 = local_1130 + iVar25;
          pdVar26 = pdVar13 + iVar25;
          pdVar8 = local_1128 + iVar25;
          pdVar14 = local_1124 + iVar25;
          do {
            iVar21 = iVar25;
            iVar25 = iVar21 + 4;
            HintPreloadData(pdVar4);
            HintPreloadData(pdVar7);
            HintPreloadData(pdVar10);
            HintPreloadData(pdVar15);
            *pdVar26 = dVar44 * pdVar7[-5] + dVar46 * pdVar4[-5] + dVar43 * pdVar10[-5] +
                       dVar42 * pdVar15[-5] + dVar34 * *pdVar22 + dVar33 * *pdVar20 +
                       dVar32 * *pdVar8 + dVar47 * *pdVar14;
            pdVar26[1] = dVar46 * pdVar4[-4] + dVar44 * pdVar7[-4] + dVar43 * pdVar10[-4] +
                         dVar42 * pdVar15[-4] + dVar34 * pdVar22[1] + dVar33 * pdVar20[1] +
                         dVar32 * pdVar8[1] + dVar47 * pdVar14[1];
            pdVar26[2] = dVar46 * pdVar4[-3] + dVar44 * pdVar7[-3] + dVar43 * pdVar10[-3] +
                         dVar42 * pdVar15[-3] + dVar34 * pdVar22[2] + dVar33 * pdVar20[2] +
                         dVar32 * pdVar8[2] + dVar47 * pdVar14[2];
            pdVar26[3] = dVar46 * pdVar4[-2] + dVar44 * pdVar7[-2] + dVar43 * pdVar10[-2] +
                         dVar42 * pdVar15[-2] + dVar34 * pdVar22[3] + dVar33 * pdVar20[3] +
                         dVar32 * pdVar8[3] + dVar47 * pdVar14[3];
            pdVar4 = pdVar4 + 4;
            pdVar7 = pdVar7 + 4;
            pdVar10 = pdVar10 + 4;
            pdVar15 = pdVar15 + 4;
            pdVar20 = pdVar20 + 4;
            pdVar22 = pdVar22 + 4;
            pdVar26 = pdVar26 + 4;
            pdVar8 = pdVar8 + 4;
            pdVar14 = pdVar14 + 4;
          } while (iVar21 + 5 < iVar19);
          iVar21 = iVar21 + 5;
        }
        pdVar7 = local_1140[0] + iVar25;
        pdVar10 = local_1140[1] + iVar25;
        pdVar15 = local_1140[2] + iVar25;
        pdVar20 = local_1140[3] + iVar25;
        pdVar22 = local_1130 + iVar25;
        pdVar26 = local_112c + iVar25;
        pdVar4 = local_1128 + iVar25;
        pdVar8 = local_1124 + iVar25;
        pdVar13 = pdVar13 + iVar25;
        while( true ) {
          dVar35 = *pdVar7;
          pdVar7 = pdVar7 + 1;
          dVar37 = *pdVar10;
          pdVar10 = pdVar10 + 1;
          dVar36 = *pdVar15;
          pdVar15 = pdVar15 + 1;
          dVar38 = *pdVar20;
          pdVar20 = pdVar20 + 1;
          dVar39 = *pdVar22;
          pdVar22 = pdVar22 + 1;
          dVar40 = *pdVar26;
          pdVar26 = pdVar26 + 1;
          dVar41 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          dVar48 = *pdVar8;
          pdVar8 = pdVar8 + 1;
          *pdVar13 = dVar35 * dVar46 + dVar37 * dVar44 + dVar36 * dVar43 + dVar38 * dVar42 +
                     dVar39 * dVar34 + dVar40 * dVar33 + dVar41 * dVar32 + dVar48 * dVar47;
          pdVar13 = pdVar13 + 1;
          if (iVar12 <= iVar21) break;
          iVar21 = iVar21 + 1;
        }
      }
      local_11b4 = local_11b4 + local_11c8;
      local_11b8 = local_11b8 + 1;
      local_11ac = local_11ac + 4;
    } while (local_11b8 < local_11e0);
    pdVar13 = local_10c0;
  }
  else {
  }
  if (pdVar13 != adStack_10b8 && pdVar13 != (double *)0x0) {
    operator_delete__(pdVar13);
  }
  return;
}

