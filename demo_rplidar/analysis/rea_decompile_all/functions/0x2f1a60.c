// rea decompile_all
// name: FUN_002f1a60
// address: 0x2f1a60
// body: available
// range: 0x2f1a60-0x2f1fc3 inclusive
// range: 0x2f1fd0-0x2f2703 inclusive
// range: 0x2f2710-0x2f2f63 inclusive
// range: 0x2f2f7e-0x2f2f8b inclusive
// range: 0x2f2fa4-0x2f2faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f2f42 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f2f52 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f2f7e to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f2fa4 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f1a60(double **param_1,uint param_2,double **param_3,uint param_4,double *param_5,
                 uint param_6,double **param_7,uint param_8,int *param_9,uint *param_10,
                 uint param_11)

{
  double **ppdVar1;
  double **ppdVar2;
  double **ppdVar3;
  double **ppdVar4;
  double **ppdVar5;
  double **ppdVar6;
  uint uVar7;
  uint *puVar8;
  double *pdVar9;
  double *pdVar10;
  double **extraout_r0;
  double *pdVar11;
  double **ppdVar12;
  double **extraout_r1;
  double **extraout_r1_00;
  double *pdVar13;
  int iVar14;
  double **ppdVar15;
  int iVar16;
  double **extraout_r2;
  int iVar17;
  double *pdVar18;
  int iVar19;
  double *pdVar20;
  double **ppdVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  double **ppdVar26;
  uint uVar27;
  int iVar28;
  double **ppdVar29;
  double **ppdVar30;
  uint uVar31;
  uint uVar32;
  bool bVar33;
  double in_d0;
  double in_d1;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double local_2218;
  double local_2210;
  double local_2208;
  uint local_21f8;
  double local_21f0;
  double local_21e8;
  double *local_21d0;
  double **local_21cc;
  double **local_21c0;
  double **local_21b8;
  double *local_21b0;
  double **ppdStack_2198;
  double *local_2190 [1060];
  double **ppdStack_1100;
  uint local_10fc;
  double *local_10f8 [2];
  undefined8 local_10f0;
  double *local_10e8 [1056];
  double *pdStack_68;
  
  puVar8 = param_10;
  iVar22 = *param_9;
  uVar24 = *param_10;
  pdVar9 = (double *)param_10[1];
  ppdVar12 = local_2190;
  do {
    *ppdVar12 = (double *)0x0;
    ppdVar12[1] = (double *)0x0;
    ppdVar29 = ppdVar12 + 4;
    ppdVar12[2] = (double *)0x0;
    ppdVar12[3] = (double *)0x0;
    ppdVar12 = ppdVar29;
  } while (local_2190 + 0x424 != ppdVar29);
  param_2 = param_2 >> 4;
  ppdStack_2198 = local_2190;
  if (param_5 == (double *)0x0) {
    uVar7 = 0;
    uVar32 = 0;
  }
  else if ((int)(param_11 << 0x1d) < 0) {
    uVar7 = 1;
    uVar32 = param_6 >> 4;
  }
  else {
    uVar32 = 1;
    uVar7 = param_6 >> 4;
  }
  local_21cc = param_1;
  if ((int)(param_11 << 0x1f) < 0) {
    iVar22 = param_9[1];
    uVar27 = param_2;
    if (!(iVar22 < 2 || param_2 < 2)) {
      if (0x108 < iVar22) {
        if (0x7ffffff < iVar22) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        ppdStack_2198 = operator_new__(iVar22 << 4);
        ppdVar12 = ppdStack_2198;
        iVar17 = iVar22;
        do {
          iVar17 = iVar17 + -1;
          ppdVar12[0] = (double *)0x0;
          ppdVar12[1] = (double *)0x0;
          ppdVar12[2] = (double *)0x0;
          ppdVar12[3] = (double *)0x0;
          ppdVar12 = ppdVar12 + 4;
        } while (iVar17 != 0);
      }
      uVar31 = 1;
      local_21c0 = ppdStack_2198;
      goto LAB_002f1b5e;
    }
    uVar31 = 1;
  }
  else {
    uVar27 = 1;
    uVar31 = param_2;
  }
  if (iVar22 != 1) {
    local_21c0 = (double **)0x0;
LAB_002f1b5e:
    if ((param_11 & 2) == 0) {
      if (*puVar8 * 0x10 < 0x641) {
        if (0 < (int)pdVar9) {
          pdVar11 = (double *)(uVar32 * 0x40);
          iVar17 = (uVar24 - 4 >> 2) + 1;
          param_4 = param_4 & 0xfffffff0;
          iVar28 = (iVar22 - 3U & 0xfffffffe) + 2;
          local_21b0 = (double *)0x0;
          pdVar10 = (double *)0x0;
          if (local_21c0 == (double **)0x0) goto LAB_002f25d0;
LAB_002f208e:
          if (0 < iVar22) {
            if (iVar22 == 2) {
              iVar23 = 0;
            }
            else {
              iVar23 = 0;
              ppdVar12 = local_21c0;
              ppdVar29 = local_21cc;
              do {
                pdVar10 = *ppdVar29;
                pdVar13 = ppdVar29[1];
                pdVar18 = ppdVar29[2];
                pdVar20 = ppdVar29[3];
                ppdVar30 = ppdVar29 + uVar27 * 4;
                iVar23 = iVar23 + 2;
                HintPreloadData(ppdVar12 + 0x38);
                ppdVar29 = ppdVar30 + uVar27 * 4;
                *ppdVar12 = pdVar10;
                ppdVar12[1] = pdVar13;
                ppdVar12[2] = pdVar18;
                ppdVar12[3] = pdVar20;
                pdVar10 = ppdVar30[1];
                pdVar13 = ppdVar30[2];
                pdVar18 = ppdVar30[3];
                ppdVar12[4] = *ppdVar30;
                ppdVar12[5] = pdVar10;
                ppdVar12[6] = pdVar13;
                ppdVar12[7] = pdVar18;
                ppdVar12 = ppdVar12 + 8;
              } while (iVar28 != iVar23);
            }
            ppdVar29 = (double **)(uVar27 * 0x10 * iVar23 + (int)local_21cc);
            ppdVar12 = local_21c0 + iVar23 * 4;
            do {
              pdVar10 = *ppdVar29;
              pdVar13 = ppdVar29[1];
              pdVar18 = ppdVar29[2];
              pdVar20 = ppdVar29[3];
              iVar23 = iVar23 + 1;
              ppdVar29 = ppdVar29 + uVar27 * 4;
              *ppdVar12 = pdVar10;
              ppdVar12[1] = pdVar13;
              ppdVar12[2] = pdVar18;
              ppdVar12[3] = pdVar20;
              ppdVar12 = ppdVar12 + 4;
            } while (iVar23 < iVar22);
          }
          ppdVar12 = local_21c0;
          if ((int)uVar24 < 4) goto LAB_002f25dc;
LAB_002f20fe:
          iVar23 = 0;
          pdVar10 = param_5;
          ppdVar30 = param_3;
          ppdVar29 = param_7;
LAB_002f211c:
          ppdVar21 = ppdVar29 + 0x10;
          pdVar13 = pdVar10;
          if (iVar22 < 1) goto LAB_002f2692;
LAB_002f2128:
          local_21f0 = 0.0;
          dVar37 = local_21f0;
          dVar38 = local_21f0;
          dVar39 = local_21f0;
          if (iVar22 == 2) {
            iVar19 = 0;
            local_2210 = 0.0;
            local_2218 = 0.0;
            local_2208 = 0.0;
            ppdVar29 = ppdVar30;
            local_21e8 = local_21f0;
          }
          else {
            ppdVar15 = ppdVar12 + 0x10;
            iVar19 = 0;
            local_2210 = 0.0;
            local_21f0 = 0.0;
            local_2218 = 0.0;
            local_2208 = 0.0;
            local_21e8 = 0.0;
            ppdVar29 = ppdVar30;
            do {
              dVar36 = *(double *)(ppdVar15 + -0xe);
              pdVar10 = (double *)((int)ppdVar29 + param_4);
              dVar40 = *(double *)ppdVar29;
              iVar19 = iVar19 + 2;
              dVar41 = *(double *)(ppdVar15 + -0x10);
              ppdVar26 = ppdVar29 + 2;
              ppdVar1 = ppdVar29 + 6;
              ppdVar2 = ppdVar29 + 0xc;
              ppdVar3 = ppdVar29 + 4;
              ppdVar4 = ppdVar29 + 0xe;
              dVar35 = *(double *)(ppdVar15 + -10);
              dVar34 = *(double *)(ppdVar15 + -0xc);
              HintPreloadData(ppdVar15);
              HintPreloadData(ppdVar15 + 2);
              ppdVar15 = ppdVar15 + 8;
              ppdVar5 = ppdVar29 + 10;
              ppdVar6 = ppdVar29 + 8;
              ppdVar29 = (double **)((int)pdVar10 + param_4);
              local_2208 = (dVar41 * dVar40 - dVar36 * *(double *)ppdVar26) + local_2208 +
                           (*pdVar10 * dVar34 - pdVar10[1] * dVar35);
              dVar38 = dVar36 * dVar40 + dVar41 * *(double *)ppdVar26 + dVar38 +
                       pdVar10[1] * dVar34 + *pdVar10 * dVar35;
              dVar37 = (dVar41 * *(double *)ppdVar3 - dVar36 * *(double *)ppdVar1) + dVar37 +
                       (pdVar10[2] * dVar34 - pdVar10[3] * dVar35);
              local_2218 = dVar36 * *(double *)ppdVar3 + dVar41 * *(double *)ppdVar1 + local_2218 +
                           pdVar10[3] * dVar34 + pdVar10[2] * dVar35;
              local_21f0 = (dVar41 * *(double *)ppdVar6 - dVar36 * *(double *)ppdVar5) + local_21f0
                           + (pdVar10[4] * dVar34 - pdVar10[5] * dVar35);
              local_2210 = dVar36 * *(double *)ppdVar6 + dVar41 * *(double *)ppdVar5 + local_2210 +
                           pdVar10[5] * dVar34 + pdVar10[4] * dVar35;
              local_21e8 = dVar36 * *(double *)ppdVar2 + dVar41 * *(double *)ppdVar4 + local_21e8 +
                           pdVar10[7] * dVar34 + pdVar10[6] * dVar35;
              dVar39 = (dVar41 * *(double *)ppdVar2 - dVar36 * *(double *)ppdVar4) + dVar39 +
                       (pdVar10[6] * dVar34 - pdVar10[7] * dVar35);
            } while (iVar28 != iVar19);
          }
          ppdVar15 = ppdVar12 + iVar19 * 4;
          do {
            dVar36 = *(double *)(ppdVar15 + 2);
            iVar19 = iVar19 + 1;
            dVar41 = *(double *)ppdVar15;
            ppdVar26 = ppdVar29 + 2;
            ppdVar15 = ppdVar15 + 4;
            dVar40 = *(double *)ppdVar29;
            ppdVar1 = ppdVar29 + 6;
            ppdVar2 = ppdVar29 + 4;
            ppdVar3 = ppdVar29 + 10;
            ppdVar4 = ppdVar29 + 0xe;
            ppdVar5 = ppdVar29 + 8;
            dVar38 = dVar38 + *(double *)ppdVar26 * dVar41 + dVar40 * dVar36;
            ppdVar6 = ppdVar29 + 0xc;
            ppdVar29 = (double **)((int)ppdVar29 + param_4);
            local_2208 = local_2208 + (dVar40 * dVar41 - *(double *)ppdVar26 * dVar36);
            dVar37 = dVar37 + (*(double *)ppdVar2 * dVar41 - *(double *)ppdVar1 * dVar36);
            local_2218 = local_2218 + *(double *)ppdVar1 * dVar41 + *(double *)ppdVar2 * dVar36;
            local_21f0 = local_21f0 + (*(double *)ppdVar5 * dVar41 - *(double *)ppdVar3 * dVar36);
            local_2210 = local_2210 + *(double *)ppdVar3 * dVar41 + *(double *)ppdVar5 * dVar36;
            dVar39 = dVar39 + (*(double *)ppdVar6 * dVar41 - *(double *)ppdVar4 * dVar36);
            local_21e8 = local_21e8 + *(double *)ppdVar4 * dVar41 + *(double *)ppdVar6 * dVar36;
          } while (iVar19 < iVar22);
          ppdVar29 = ppdVar21;
          do {
            if (pdVar13 != (double *)0x0) {
              pdVar18 = pdVar13 + uVar32 * 2;
              iVar23 = iVar23 + 1;
              ppdVar30 = ppdVar30 + 0x10;
              dVar40 = *pdVar13;
              pdVar10 = pdVar13 + uVar32 * 8;
              pdVar20 = pdVar18 + uVar32 * 2;
              HintPreloadData(ppdVar29);
              HintPreloadData(ppdVar29 + 4);
              HintPreloadData(ppdVar29 + 8);
              *(double *)(ppdVar29 + -0xe) = in_d0 * dVar38 + in_d1 * pdVar13[1];
              *(double *)(ppdVar29 + -0x10) = in_d0 * local_2208 + in_d1 * dVar40;
              dVar38 = *pdVar18;
              HintPreloadData(ppdVar29 + 0xc);
              *(double *)(ppdVar29 + -10) = in_d0 * local_2218 + in_d1 * pdVar18[1];
              *(double *)(ppdVar29 + -0xc) = in_d0 * dVar37 + in_d1 * dVar38;
              dVar37 = *pdVar20;
              *(double *)(ppdVar29 + -6) = in_d0 * local_2210 + in_d1 * pdVar20[1];
              *(double *)(ppdVar29 + -8) = in_d0 * local_21f0 + in_d1 * dVar37;
              dVar37 = pdVar20[uVar32 * 2];
              *(double *)(ppdVar29 + -2) = in_d0 * local_21e8 + in_d1 * (pdVar20 + uVar32 * 2)[1];
              *(double *)(ppdVar29 + -4) = in_d0 * dVar39 + in_d1 * dVar37;
              if (iVar17 != iVar23) goto LAB_002f211c;
LAB_002f2462:
              pdVar10 = (double *)((int)param_5 + (int)pdVar11 * iVar17);
              uVar25 = iVar17 * 4;
              goto LAB_002f2474;
            }
            iVar23 = iVar23 + 1;
            ppdVar30 = ppdVar30 + 0x10;
            ppdVar21 = ppdVar29 + 0x10;
            *(double *)(ppdVar29 + -0x10) = in_d0 * local_2208;
            *(double *)(ppdVar29 + -0xe) = in_d0 * dVar38;
            *(double *)(ppdVar29 + -0xc) = in_d0 * dVar37;
            *(double *)(ppdVar29 + -10) = in_d0 * local_2218;
            *(double *)(ppdVar29 + -4) = in_d0 * dVar39;
            *(double *)(ppdVar29 + -2) = in_d0 * local_21e8;
            *(double *)(ppdVar29 + -8) = in_d0 * local_21f0;
            *(double *)(ppdVar29 + -6) = in_d0 * local_2210;
            if (iVar23 == iVar17) goto LAB_002f2462;
            pdVar13 = pdVar11;
            if (0 < iVar22) goto LAB_002f2128;
LAB_002f2692:
            dVar37 = 0.0;
            local_21f0 = 0.0;
            local_2218 = 0.0;
            local_2208 = 0.0;
            ppdVar29 = ppdVar21;
            local_21e8 = dVar37;
            dVar38 = dVar37;
            dVar39 = dVar37;
            local_2210 = dVar37;
          } while( true );
        }
        goto LAB_002f1eb4;
      }
      ppdVar12 = local_10f8;
      do {
        ppdVar12[0] = (double *)0x0;
        ppdVar12[1] = (double *)0x0;
        ppdVar29 = ppdVar12 + 4;
        ppdVar12[2] = (double *)0x0;
        ppdVar12[3] = (double *)0x0;
        ppdVar12 = ppdVar29;
      } while (&pdStack_68 != ppdVar29);
      ppdStack_1100 = local_10f8;
      local_10fc = 0x108;
      if (uVar24 < 0x109) {
        if ((int)pdVar9 < 1) goto LAB_002f1eb4;
LAB_002f29e8:
        uVar25 = uVar24 - 3;
        local_21f0._0_4_ = param_8 & 0xfffffff0;
        iVar28 = uVar24 - 1;
        iVar17 = 0;
        do {
          if (local_21c0 == (double **)0x0) {
            ppdVar12 = local_21cc;
            if (0 < (int)uVar24) goto LAB_002f2ace;
            ppdVar29 = (double **)0x0;
LAB_002f2ae4:
            if (0 < iVar22) {
LAB_002f2aea:
              iVar23 = 0;
              ppdVar30 = param_3;
              do {
                HintPreloadData(ppdVar12 + 4);
                HintPreloadData(ppdVar12 + 6);
                if ((int)uVar25 < 1) {
                  ppdVar29 = (double **)0x0;
                }
                dVar38 = *(double *)ppdVar12;
                dVar37 = *(double *)(ppdVar12 + 2);
                if (0 < (int)uVar25) {
                  iVar19 = 0;
                  ppdVar29 = ppdVar30;
                  ppdVar21 = ppdStack_1100;
                  do {
                    dVar41 = *(double *)(ppdVar29 + 2);
                    iVar19 = iVar19 + 4;
                    dVar36 = *(double *)(ppdVar29 + 6);
                    dVar39 = *(double *)ppdVar29;
                    dVar40 = *(double *)(ppdVar29 + 4);
                    *(double *)ppdVar21 = *(double *)ppdVar21 + (dVar38 * dVar39 - dVar37 * dVar41);
                    *(double *)(ppdVar21 + 2) =
                         dVar38 * dVar41 + dVar37 * dVar39 + *(double *)(ppdVar21 + 2);
                    *(double *)(ppdVar21 + 4) =
                         (dVar38 * dVar40 - dVar37 * dVar36) + *(double *)(ppdVar21 + 4);
                    *(double *)(ppdVar21 + 6) =
                         dVar38 * dVar36 + dVar37 * dVar40 + *(double *)(ppdVar21 + 6);
                    dVar41 = *(double *)(ppdVar29 + 10);
                    dVar36 = *(double *)(ppdVar29 + 0xe);
                    dVar39 = *(double *)(ppdVar29 + 8);
                    dVar40 = *(double *)(ppdVar29 + 0xc);
                    *(double *)(ppdVar21 + 8) =
                         *(double *)(ppdVar21 + 8) + (dVar38 * dVar39 - dVar37 * dVar41);
                    *(double *)(ppdVar21 + 0xe) =
                         dVar38 * dVar36 + dVar37 * dVar40 + *(double *)(ppdVar21 + 0xe);
                    *(double *)(ppdVar21 + 10) =
                         dVar38 * dVar41 + dVar37 * dVar39 + *(double *)(ppdVar21 + 10);
                    *(double *)(ppdVar21 + 0xc) =
                         (dVar38 * dVar40 - dVar37 * dVar36) + *(double *)(ppdVar21 + 0xc);
                    ppdVar29 = ppdVar29 + 0x10;
                    ppdVar21 = ppdVar21 + 0x10;
                  } while (iVar19 < (int)uVar25);
                  ppdVar29 = (double **)((uVar24 - 4 & 0xfffffffc) + 4);
                }
                if ((int)ppdVar29 < (int)uVar24) {
                  iVar16 = (int)ppdVar29 + 1;
                  bVar33 = SBORROW4(uVar24,-0x80000000);
                  iVar19 = uVar24 + 0x80000000;
                  if (uVar24 != 0x80000000) {
                    bVar33 = SBORROW4(iVar28,iVar16);
                    iVar19 = iVar28 - iVar16;
                  }
                  if ((uVar24 != 0x80000000 && iVar28 != iVar16) && iVar19 < 0 == bVar33) {
                    ppdVar21 = ppdVar30 + (int)(ppdVar29 + 2) * 4;
                    ppdVar15 = ppdStack_1100 + ((int)(ppdVar29 + 2) * 2 + -0x10) * 2;
                    do {
                      ppdVar26 = ppdVar29;
                      dVar40 = *(double *)(ppdVar21 + -0x1e);
                      dVar39 = *(double *)(ppdVar21 + -0x20);
                      ppdVar29 = (double **)((int)ppdVar26 + 2);
                      HintPreloadData(ppdVar21);
                      *(double *)ppdVar15 =
                           *(double *)ppdVar15 + (dVar38 * dVar39 - dVar37 * dVar40);
                      *(double *)(ppdVar15 + 2) =
                           *(double *)(ppdVar15 + 2) + dVar38 * dVar40 + dVar37 * dVar39;
                      dVar40 = *(double *)(ppdVar21 + -0x1c);
                      dVar39 = *(double *)(ppdVar21 + -0x1a);
                      *(double *)(ppdVar15 + 6) =
                           *(double *)(ppdVar15 + 6) + dVar37 * dVar40 + dVar38 * dVar39;
                      *(double *)(ppdVar15 + 4) =
                           *(double *)(ppdVar15 + 4) + (dVar38 * dVar40 - dVar37 * dVar39);
                      ppdVar21 = ppdVar21 + 8;
                      ppdVar15 = ppdVar15 + 8;
                    } while ((int)ppdVar26 + 3 < iVar28);
                    iVar16 = (int)ppdVar26 + 3;
                  }
                  ppdVar15 = ppdVar30 + (int)ppdVar29 * 4;
                  ppdVar21 = ppdStack_1100 + (int)ppdVar29 * 4;
                  while( true ) {
                    dVar40 = *(double *)ppdVar15;
                    dVar39 = *(double *)(ppdVar15 + 2);
                    ppdVar29 = ppdVar21 + 4;
                    ppdVar15 = ppdVar15 + 4;
                    *(double *)(ppdVar21 + 2) =
                         *(double *)(ppdVar21 + 2) + dVar37 * dVar40 + dVar38 * dVar39;
                    *(double *)ppdVar21 = *(double *)ppdVar21 + (dVar38 * dVar40 - dVar37 * dVar39);
                    if ((int)uVar24 <= iVar16) break;
                    iVar16 = iVar16 + 1;
                    ppdVar21 = ppdVar29;
                  }
                }
                iVar23 = iVar23 + 1;
                ppdVar30 = (double **)((int)ppdVar30 + (param_4 & 0xfffffff0));
                ppdVar12 = ppdVar12 + 4;
              } while (iVar23 < iVar22);
            }
            if (param_5 == (double *)0x0) {
              if (0 < (int)uVar24) {
                if ((int)uVar24 < 3) {
                  iVar23 = 0;
                }
                else {
                  iVar23 = 0;
                  ppdVar12 = param_7;
                  ppdVar29 = ppdStack_1100;
                  do {
                    iVar23 = iVar23 + 2;
                    dVar37 = *(double *)ppdVar29;
                    HintPreloadData(ppdVar29 + 0x34);
                    *(double *)(ppdVar12 + 2) = in_d0 * *(double *)(ppdVar29 + 2);
                    *(double *)ppdVar12 = dVar37 * in_d0;
                    dVar37 = *(double *)(ppdVar29 + 4);
                    *(double *)(ppdVar12 + 6) = in_d0 * *(double *)(ppdVar29 + 6);
                    *(double *)(ppdVar12 + 4) = dVar37 * in_d0;
                    ppdVar12 = ppdVar12 + 8;
                    ppdVar29 = ppdVar29 + 8;
                  } while ((uVar25 & 0xfffffffe) + 2 != iVar23);
                }
                ppdVar29 = ppdStack_1100 + iVar23 * 4;
                ppdVar12 = param_7 + iVar23 * 4;
                do {
                  ppdVar30 = ppdVar29 + 2;
                  dVar37 = *(double *)ppdVar29;
                  iVar23 = iVar23 + 1;
                  ppdVar29 = ppdVar29 + 4;
                  *(double *)(ppdVar12 + 2) = in_d0 * *(double *)ppdVar30;
                  *(double *)ppdVar12 = dVar37 * in_d0;
                  ppdVar12 = ppdVar12 + 4;
                } while (iVar23 < (int)uVar24);
              }
            }
            else if (0 < (int)uVar24) {
              ppdVar12 = ppdStack_1100;
              ppdVar29 = param_7;
              pdVar10 = param_5;
              do {
                ppdVar30 = ppdVar12 + 2;
                dVar38 = *(double *)ppdVar12;
                ppdVar12 = ppdVar12 + 4;
                pdVar11 = pdVar10 + 1;
                dVar37 = *pdVar10;
                pdVar10 = pdVar10 + uVar32 * 2;
                *(double *)(ppdVar29 + 2) = in_d0 * *(double *)ppdVar30 + in_d1 * *pdVar11;
                *(double *)ppdVar29 = in_d0 * dVar38 + in_d1 * dVar37;
                ppdVar29 = ppdVar29 + 4;
              } while (ppdStack_1100 + uVar24 * 4 != ppdVar12);
            }
          }
          else {
            ppdVar12 = local_21c0;
            if (0 < iVar22) {
              if (iVar22 == 2) {
                iVar23 = 0;
              }
              else {
                iVar23 = 0;
                ppdVar29 = local_21c0;
                ppdVar30 = local_21cc;
                do {
                  pdVar10 = *ppdVar30;
                  pdVar11 = ppdVar30[1];
                  pdVar13 = ppdVar30[2];
                  pdVar18 = ppdVar30[3];
                  ppdVar21 = ppdVar30 + uVar27 * 4;
                  iVar23 = iVar23 + 2;
                  HintPreloadData(ppdVar29 + 0x38);
                  ppdVar30 = ppdVar21 + uVar27 * 4;
                  *ppdVar29 = pdVar10;
                  ppdVar29[1] = pdVar11;
                  ppdVar29[2] = pdVar13;
                  ppdVar29[3] = pdVar18;
                  pdVar10 = ppdVar21[1];
                  pdVar11 = ppdVar21[2];
                  pdVar13 = ppdVar21[3];
                  ppdVar29[4] = *ppdVar21;
                  ppdVar29[5] = pdVar10;
                  ppdVar29[6] = pdVar11;
                  ppdVar29[7] = pdVar13;
                  ppdVar29 = ppdVar29 + 8;
                } while ((iVar22 - 3U & 0xfffffffe) + 2 != iVar23);
              }
              ppdVar21 = (double **)(uVar27 * 0x10 * iVar23 + (int)local_21cc);
              ppdVar30 = local_21c0 + iVar23 * 4;
              do {
                pdVar10 = *ppdVar21;
                pdVar11 = ppdVar21[1];
                pdVar13 = ppdVar21[2];
                ppdVar29 = (double **)ppdVar21[3];
                iVar23 = iVar23 + 1;
                ppdVar21 = ppdVar21 + uVar27 * 4;
                *ppdVar30 = pdVar10;
                ppdVar30[1] = pdVar11;
                ppdVar30[2] = pdVar13;
                ppdVar30[3] = (double *)ppdVar29;
                ppdVar30 = ppdVar30 + 4;
              } while (iVar23 < iVar22);
              if (0 < (int)uVar24) goto LAB_002f2ace;
              goto LAB_002f2aea;
            }
            if (0 < (int)uVar24) {
LAB_002f2ace:
              iVar23 = 0;
              ppdVar29 = ppdStack_1100;
              do {
                iVar23 = iVar23 + 1;
                *(double *)ppdVar29 = 0.0;
                *(double *)(ppdVar29 + 2) = 0.0;
                ppdVar29 = ppdVar29 + 4;
              } while (iVar23 < (int)uVar24);
              goto LAB_002f2ae4;
            }
          }
          local_21cc = local_21cc + uVar31 * 4;
          iVar17 = iVar17 + 1;
          param_5 = param_5 + uVar7 * 2;
          param_7 = (double **)((int)param_7 + local_21f0._0_4_);
        } while (iVar17 < (int)pdVar9);
      }
      else {
        if (0x7ffffff < uVar24) {
          local_10fc = uVar24;
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        local_10fc = uVar24;
        ppdStack_1100 = operator_new__(uVar24 << 4);
        ppdVar12 = ppdStack_1100;
        uVar25 = uVar24;
        do {
          uVar25 = uVar25 - 1;
          *(double *)ppdVar12 = 0.0;
          *(double *)(ppdVar12 + 2) = 0.0;
          ppdVar12 = ppdVar12 + 4;
        } while (uVar25 != 0);
        if (0 < (int)pdVar9) goto LAB_002f29e8;
      }
      if (ppdStack_1100 != local_10f8) {
        operator_delete__(ppdStack_1100);
      }
    }
    else if (0 < (int)pdVar9) {
      uVar24 = iVar22 - 3;
      uVar25 = *puVar8;
      iVar17 = (iVar22 - 4U >> 2) + 1;
      iVar28 = iVar22 + -1;
      local_21e8._0_4_ = param_7 + 4;
      local_21f8 = param_4 & 0xfffffff0;
      local_21d0 = (double *)0x0;
      do {
        if (local_21c0 == (double **)0x0) {
          ppdVar12 = local_21cc;
        }
        else {
          ppdVar12 = local_21c0;
          if (0 < iVar22) {
            if (iVar22 == 2) {
              iVar23 = 0;
            }
            else {
              iVar23 = 0;
              ppdVar29 = local_21cc;
              ppdVar30 = local_21c0;
              do {
                pdVar10 = *ppdVar29;
                pdVar11 = ppdVar29[1];
                pdVar13 = ppdVar29[2];
                pdVar18 = ppdVar29[3];
                ppdVar21 = ppdVar29 + uVar27 * 4;
                iVar23 = iVar23 + 2;
                HintPreloadData(ppdVar30 + 0x38);
                ppdVar29 = ppdVar21 + uVar27 * 4;
                *ppdVar30 = pdVar10;
                ppdVar30[1] = pdVar11;
                ppdVar30[2] = pdVar13;
                ppdVar30[3] = pdVar18;
                pdVar10 = ppdVar21[1];
                pdVar11 = ppdVar21[2];
                pdVar13 = ppdVar21[3];
                ppdVar30[4] = *ppdVar21;
                ppdVar30[5] = pdVar10;
                ppdVar30[6] = pdVar11;
                ppdVar30[7] = pdVar13;
                ppdVar30 = ppdVar30 + 8;
              } while ((uVar24 & 0xfffffffe) + 2 != iVar23);
            }
            ppdVar29 = (double **)(uVar27 * 0x10 * iVar23 + (int)local_21cc);
            ppdVar30 = local_21c0 + iVar23 * 4;
            do {
              pdVar10 = *ppdVar29;
              pdVar11 = ppdVar29[1];
              pdVar13 = ppdVar29[2];
              pdVar18 = ppdVar29[3];
              iVar23 = iVar23 + 1;
              ppdVar29 = ppdVar29 + uVar27 * 4;
              *ppdVar30 = pdVar10;
              ppdVar30[1] = pdVar11;
              ppdVar30[2] = pdVar13;
              ppdVar30[3] = pdVar18;
              ppdVar30 = ppdVar30 + 4;
            } while (iVar23 < iVar22);
          }
        }
        if (0 < (int)uVar25) {
          iVar23 = 0;
          ppdVar29 = param_3;
          pdVar10 = param_5;
          ppdVar30 = local_21e8._0_4_;
LAB_002f1c60:
          pdVar11 = pdVar10;
          if ((int)uVar24 < 1) goto LAB_002f1ffa;
          do {
            dVar36 = 0.0;
            local_2210 = 0.0;
            local_2218 = 0.0;
            ppdVar21 = ppdVar29;
            ppdVar15 = ppdVar12;
            dVar37 = dVar36;
            dVar38 = dVar36;
            dVar39 = dVar36;
            dVar40 = dVar36;
            dVar41 = dVar36;
            do {
              ppdVar26 = ppdVar15 + 0x10;
              dVar39 = dVar39 + (*(double *)ppdVar21 * *(double *)ppdVar15 -
                                *(double *)(ppdVar21 + 2) * *(double *)(ppdVar15 + 2));
              dVar38 = dVar38 + *(double *)(ppdVar15 + 2) * *(double *)ppdVar21 +
                                *(double *)(ppdVar21 + 2) * *(double *)ppdVar15;
              dVar41 = dVar41 + (*(double *)(ppdVar21 + 4) * *(double *)(ppdVar15 + 4) -
                                *(double *)(ppdVar21 + 6) * *(double *)(ppdVar15 + 6));
              dVar36 = dVar36 + *(double *)(ppdVar21 + 4) * *(double *)(ppdVar15 + 6) +
                                *(double *)(ppdVar21 + 6) * *(double *)(ppdVar15 + 4);
              dVar40 = dVar40 + *(double *)(ppdVar21 + 8) * *(double *)(ppdVar15 + 10) +
                                *(double *)(ppdVar21 + 10) * *(double *)(ppdVar15 + 8);
              local_2210 = local_2210 +
                           (*(double *)(ppdVar21 + 8) * *(double *)(ppdVar15 + 8) -
                           *(double *)(ppdVar21 + 10) * *(double *)(ppdVar15 + 10));
              local_2218 = local_2218 +
                           *(double *)(ppdVar21 + 0xc) * *(double *)(ppdVar15 + 0xe) +
                           *(double *)(ppdVar21 + 0xe) * *(double *)(ppdVar15 + 0xc);
              dVar37 = dVar37 + (*(double *)(ppdVar21 + 0xc) * *(double *)(ppdVar15 + 0xc) -
                                *(double *)(ppdVar21 + 0xe) * *(double *)(ppdVar15 + 0xe));
              ppdVar21 = ppdVar21 + 0x10;
              ppdVar15 = ppdVar26;
            } while (ppdVar12 + iVar17 * 0x10 != ppdVar26);
            iVar19 = iVar17 * 4;
            ppdVar21 = ppdVar30;
            while( true ) {
              if (iVar19 < iVar22) {
                iVar14 = iVar19 + 1;
                bVar33 = SBORROW4(iVar22,-0x80000000);
                iVar16 = iVar22 + -0x80000000;
                if (iVar22 != -0x80000000) {
                  bVar33 = SBORROW4(iVar28,iVar14);
                  iVar16 = iVar28 - iVar14;
                }
                if ((iVar22 != -0x80000000 && iVar28 != iVar14) && iVar16 < 0 == bVar33) {
                  ppdVar15 = ppdVar12 + iVar19 * 4;
                  ppdVar30 = ppdVar29 + iVar19 * 4;
                  do {
                    iVar14 = iVar19;
                    ppdVar26 = ppdVar15 + 2;
                    dVar34 = *(double *)ppdVar15;
                    iVar19 = iVar14 + 2;
                    ppdVar1 = ppdVar15 + 4;
                    ppdVar2 = ppdVar15 + 6;
                    HintPreloadData(ppdVar15 + 0x28);
                    ppdVar15 = ppdVar15 + 8;
                    dVar39 = (dVar34 * *(double *)ppdVar30 -
                             *(double *)ppdVar26 * *(double *)(ppdVar30 + 2)) + dVar39 +
                             (*(double *)(ppdVar30 + 4) * *(double *)ppdVar1 -
                             *(double *)(ppdVar30 + 6) * *(double *)ppdVar2);
                    dVar38 = *(double *)ppdVar26 * *(double *)ppdVar30 +
                             dVar34 * *(double *)(ppdVar30 + 2) + dVar38 +
                             *(double *)(ppdVar30 + 6) * *(double *)ppdVar1 +
                             *(double *)(ppdVar30 + 4) * *(double *)ppdVar2;
                    ppdVar30 = ppdVar30 + 8;
                  } while (iVar14 + 3 < iVar28);
                  iVar14 = iVar14 + 3;
                }
                ppdVar30 = ppdVar12 + iVar19 * 4;
                ppdVar15 = ppdVar29 + iVar19 * 4;
                while( true ) {
                  dVar38 = dVar38 + *(double *)ppdVar30 * *(double *)(ppdVar15 + 2) +
                                    *(double *)(ppdVar30 + 2) * *(double *)ppdVar15;
                  dVar39 = dVar39 + (*(double *)ppdVar30 * *(double *)ppdVar15 -
                                    *(double *)(ppdVar30 + 2) * *(double *)(ppdVar15 + 2));
                  if (iVar22 <= iVar14) break;
                  iVar14 = iVar14 + 1;
                  ppdVar30 = ppdVar30 + 4;
                  ppdVar15 = ppdVar15 + 4;
                }
              }
              dVar37 = (dVar39 + dVar41 + local_2210 + dVar37) * in_d0;
              dVar38 = (dVar38 + dVar36 + dVar40 + local_2218) * in_d0;
              if (pdVar11 != (double *)0x0) {
                iVar23 = iVar23 + 1;
                dVar39 = *pdVar11;
                HintPreloadData(ppdVar21);
                HintPreloadData(ppdVar21 + 2);
                ppdVar30 = ppdVar21 + 4;
                ppdVar29 = (double **)((int)ppdVar29 + local_21f8);
                pdVar10 = pdVar11 + uVar32 * 2;
                *(double *)(ppdVar21 + -2) = dVar38 + in_d1 * pdVar11[1];
                *(double *)(ppdVar21 + -4) = dVar37 + in_d1 * dVar39;
                if ((int)uVar25 <= iVar23) goto LAB_002f1e82;
                goto LAB_002f1c60;
              }
              iVar23 = iVar23 + 1;
              *(double *)(ppdVar21 + -4) = dVar37;
              *(double *)(ppdVar21 + -2) = dVar38;
              ppdVar30 = ppdVar21 + 4;
              ppdVar29 = (double **)((int)ppdVar29 + local_21f8);
              if ((int)uVar25 <= iVar23) goto LAB_002f1e82;
              pdVar11 = (double *)(uVar32 * 0x10);
              if (0 < (int)uVar24) break;
LAB_002f1ffa:
              dVar36 = 0.0;
              iVar19 = 0;
              local_2210 = 0.0;
              local_2218 = 0.0;
              ppdVar21 = ppdVar30;
              dVar37 = dVar36;
              dVar38 = dVar36;
              dVar39 = dVar36;
              dVar40 = dVar36;
              dVar41 = dVar36;
            }
          } while( true );
        }
LAB_002f1e82:
        local_21cc = local_21cc + uVar31 * 4;
        local_21d0 = (double *)((int)local_21d0 + 1);
        param_5 = param_5 + uVar7 * 2;
        local_21e8._0_4_ = (double **)((int)local_21e8._0_4_ + (param_8 & 0xfffffff0));
      } while (pdVar9 != local_21d0);
    }
    goto LAB_002f1eb4;
  }
  ppdVar12 = local_10e8;
  ppdVar29 = local_10f8;
  do {
    *ppdVar29 = (double *)0x0;
    ppdVar29[1] = (double *)0x0;
    ppdVar30 = ppdVar29 + 4;
    ppdVar29[2] = (double *)0x0;
    ppdVar29[3] = (double *)0x0;
    ppdVar29 = ppdVar30;
  } while (&pdStack_68 != ppdVar30);
  ppdVar29 = (double **)(param_4 >> 4);
  ppdStack_1100 = local_10f8;
  local_10fc = 0x108;
  ppdVar30 = ppdVar29;
  ppdVar21 = ppdVar12;
  ppdVar15 = ppdVar12;
  local_21b8 = param_3;
  if ((param_2 < 2) || (param_9[1] < 2)) {
    if ((double **)0x1 < ppdVar29) {
      if (uVar24 < 0x109) {
        local_21b8 = local_10f8;
      }
      else {
        local_10fc = uVar24;
LAB_002f2f0c:
        uVar24 = local_10fc;
        if (0x7ffffff < local_10fc) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        ppdStack_1100 = operator_new__(local_10fc << 4);
        ppdVar12 = ppdStack_1100;
        do {
          uVar24 = uVar24 - 1;
          *ppdVar12 = (double *)0x0;
          ppdVar12[1] = (double *)0x0;
          ppdVar12[2] = (double *)0x0;
          ppdVar12[3] = (double *)0x0;
          ppdVar12 = ppdVar12 + 4;
        } while (uVar24 != 0);
        ppdVar30 = ppdStack_1100;
        ppdVar21 = extraout_r1_00;
        ppdVar15 = extraout_r2;
        uVar24 = *puVar8;
        local_21b8 = ppdStack_1100;
      }
      goto LAB_002f2728;
    }
    if ((int)pdVar9 < 1) goto LAB_002f1eb4;
LAB_002f27a0:
    iVar22 = 0;
    local_2208._0_4_ = param_8 & 0xfffffff0;
    local_21cc = local_21cc + 8;
    pdVar10 = (double *)&param_7;
    ppdVar30 = param_7;
    do {
      if (1 < (int)uVar24) {
        ppdVar12 = local_21b8;
      }
      HintPreloadData(local_21cc);
      if (1 < (int)uVar24) {
        ppdVar29 = ppdVar30;
      }
      HintPreloadData(local_21cc + 2);
      if (1 < (int)uVar24) {
        pdVar10 = param_5;
      }
      dVar37 = in_d0 * *(double *)(local_21cc + -8);
      if (1 < (int)uVar24) {
        ppdVar15 = (double **)0x0;
      }
      dVar38 = in_d0 * *(double *)(local_21cc + -6);
      if ((int)uVar24 < 2) {
        ppdVar15 = (double **)0x0;
        pdVar11 = param_5;
      }
      else {
        do {
          while( true ) {
            dVar39 = *(double *)ppdVar12 * dVar38 + *(double *)(ppdVar12 + 2) * dVar37;
            dVar40 = *(double *)ppdVar12 * dVar37 - *(double *)(ppdVar12 + 2) * dVar38;
            dVar41 = dVar38 * *(double *)(ppdVar12 + 4) + dVar37 * *(double *)(ppdVar12 + 6);
            dVar36 = dVar37 * *(double *)(ppdVar12 + 4) - dVar38 * *(double *)(ppdVar12 + 6);
            if (pdVar10 == (double *)0x0) break;
            ppdVar15 = (double **)((int)ppdVar15 + 2);
            ppdVar12 = ppdVar12 + 8;
            ppdVar21 = ppdVar29 + 8;
            dVar34 = *pdVar10;
            pdVar11 = pdVar10 + uVar32 * 4;
            *(double *)(ppdVar29 + 2) = dVar39 + in_d1 * pdVar10[1];
            *(double *)ppdVar29 = dVar40 + in_d1 * dVar34;
            dVar39 = pdVar10[uVar32 * 2];
            *(double *)(ppdVar29 + 6) = dVar41 + in_d1 * (pdVar10 + uVar32 * 2)[1];
            *(double *)(ppdVar29 + 4) = dVar36 + in_d1 * dVar39;
            ppdVar29 = ppdVar21;
            pdVar10 = pdVar11;
            if ((int)(uVar24 - 1) <= (int)ppdVar15) goto LAB_002f2892;
          }
          ppdVar15 = (double **)((int)ppdVar15 + 2);
          *(double *)ppdVar29 = dVar40;
          *(double *)(ppdVar29 + 2) = dVar39;
          *(double *)(ppdVar29 + 4) = dVar36;
          ppdVar12 = ppdVar12 + 8;
          *(double *)(ppdVar29 + 6) = dVar41;
          ppdVar29 = ppdVar29 + 8;
          pdVar10 = (double *)(uVar32 * 0x20);
          pdVar11 = (double *)(uVar32 * 0x20);
        } while ((int)ppdVar15 < (int)(uVar24 - 1));
      }
LAB_002f2892:
      if ((int)ppdVar15 < (int)uVar24) {
        ppdVar29 = local_21b8 + (int)ppdVar15 * 4;
        ppdVar12 = ppdVar30 + (int)ppdVar15 * 4;
        do {
          while( true ) {
            dVar39 = *(double *)ppdVar29 * dVar38 + *(double *)(ppdVar29 + 2) * dVar37;
            dVar40 = *(double *)ppdVar29 * dVar37 - *(double *)(ppdVar29 + 2) * dVar38;
            if (pdVar11 == (double *)0x0) break;
            ppdVar15 = (double **)((int)ppdVar15 + 1);
            dVar41 = *pdVar11;
            ppdVar29 = ppdVar29 + 4;
            ppdVar21 = ppdVar12 + 4;
            *(double *)(ppdVar12 + 2) = dVar39 + in_d1 * pdVar11[1];
            *(double *)ppdVar12 = dVar40 + in_d1 * dVar41;
            ppdVar12 = ppdVar21;
            pdVar11 = pdVar11 + uVar32 * 2;
            if ((int)uVar24 <= (int)ppdVar15) goto LAB_002f28e4;
          }
          ppdVar15 = (double **)((int)ppdVar15 + 1);
          *(double *)ppdVar12 = dVar40;
          *(double *)(ppdVar12 + 2) = dVar39;
          ppdVar29 = ppdVar29 + 4;
          ppdVar12 = ppdVar12 + 4;
          pdVar11 = (double *)(uVar32 * 0x10);
        } while ((int)ppdVar15 < (int)uVar24);
      }
LAB_002f28e4:
      iVar22 = iVar22 + 1;
      local_21cc = local_21cc + 4;
      param_5 = param_5 + uVar7 * 2;
      ppdVar30 = (double **)((int)ppdVar30 + local_2208._0_4_);
      pdVar10 = pdVar9;
    } while (iVar22 < (int)pdVar9);
LAB_002f28fc:
    local_21b8 = ppdStack_1100;
  }
  else {
    if ((double *)0x108 < pdVar9) {
      if ((double *)0x7ffffff < pdVar9) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      ppdStack_2198 = operator_new__((int)pdVar9 << 4);
      ppdVar30 = ppdStack_2198;
      pdVar10 = pdVar9;
      do {
        pdVar10 = (double *)((int)pdVar10 - 1);
        *ppdVar30 = (double *)0x0;
        ppdVar30[1] = (double *)0x0;
        ppdVar30[2] = (double *)0x0;
        ppdVar30[3] = (double *)0x0;
        ppdVar30 = ppdVar30 + 4;
      } while (pdVar10 != (double *)0x0);
      ppdVar30 = ppdStack_2198;
      ppdVar21 = (double **)0x0;
    }
    local_21cc = ppdStack_2198;
    if ((int)pdVar9 < 1) {
      if ((double **)0x1 < ppdVar29) goto LAB_002f2e7c;
      goto LAB_002f28fc;
    }
    if ((int)pdVar9 < 3) {
      iVar22 = 0;
    }
    else {
      iVar22 = 0;
      ppdVar30 = ppdStack_2198;
      ppdVar21 = param_1;
      do {
        pdVar10 = *ppdVar21;
        pdVar11 = ppdVar21[1];
        pdVar13 = ppdVar21[2];
        pdVar18 = ppdVar21[3];
        ppdVar15 = ppdVar21 + param_2 * 4;
        iVar22 = iVar22 + 2;
        HintPreloadData(ppdVar30 + 0x38);
        ppdVar21 = ppdVar15 + param_2 * 4;
        *ppdVar30 = pdVar10;
        ppdVar30[1] = pdVar11;
        ppdVar30[2] = pdVar13;
        ppdVar30[3] = pdVar18;
        pdVar10 = ppdVar15[1];
        pdVar11 = ppdVar15[2];
        pdVar13 = ppdVar15[3];
        ppdVar30[4] = *ppdVar15;
        ppdVar30[5] = pdVar10;
        ppdVar30[6] = pdVar11;
        ppdVar30[7] = pdVar13;
        ppdVar30 = ppdVar30 + 8;
      } while (((int)pdVar9 - 3U & 0xfffffffe) + 2 != iVar22);
    }
    ppdVar26 = ppdStack_2198 + iVar22 * 4;
    param_1 = (double **)(param_2 * 0x10 * iVar22 + (int)param_1);
    do {
      ppdVar30 = (double **)*param_1;
      ppdVar21 = (double **)param_1[1];
      ppdVar15 = (double **)param_1[2];
      pdVar10 = param_1[3];
      iVar22 = iVar22 + 1;
      param_1 = param_1 + param_2 * 4;
      *ppdVar26 = (double *)ppdVar30;
      ppdVar26[1] = (double *)ppdVar21;
      ppdVar26[2] = (double *)ppdVar15;
      ppdVar26[3] = pdVar10;
      ppdVar26 = ppdVar26 + 4;
    } while (iVar22 < (int)pdVar9);
    if (ppdVar29 < (double **)0x2) {
      uVar24 = *puVar8;
      ppdVar29 = ppdVar30;
      ppdVar12 = ppdVar21;
      goto LAB_002f27a0;
    }
LAB_002f2e7c:
    uVar24 = *puVar8;
    if (local_10fc < uVar24) {
      if (ppdStack_1100 != local_10f8) {
        if (ppdStack_1100 != (double **)0x0) {
          operator_delete__(ppdStack_1100);
          ppdVar30 = extraout_r0;
          ppdVar21 = extraout_r1;
        }
        ppdStack_1100 = local_10f8;
      }
      local_10fc = uVar24;
      if (0x108 < uVar24) goto LAB_002f2f0c;
      ppdVar15 = ppdVar12;
      uVar24 = *puVar8;
      local_21b8 = local_10f8;
    }
    else {
      ppdVar15 = ppdVar12;
      local_21b8 = ppdStack_1100;
    }
LAB_002f2728:
    ppdVar12 = ppdVar21;
    if (0 < (int)uVar24) {
      if ((int)uVar24 < 3) {
        iVar22 = 0;
      }
      else {
        iVar22 = 0;
        ppdVar12 = local_21b8;
        ppdVar30 = param_3;
        do {
          pdVar10 = *ppdVar30;
          pdVar11 = ppdVar30[1];
          pdVar13 = ppdVar30[2];
          pdVar18 = ppdVar30[3];
          ppdVar21 = ppdVar30 + (int)ppdVar29 * 4;
          iVar22 = iVar22 + 2;
          HintPreloadData(ppdVar12 + 0x38);
          ppdVar30 = ppdVar21 + (int)ppdVar29 * 4;
          *ppdVar12 = pdVar10;
          ppdVar12[1] = pdVar11;
          ppdVar12[2] = pdVar13;
          ppdVar12[3] = pdVar18;
          pdVar10 = ppdVar21[1];
          pdVar11 = ppdVar21[2];
          pdVar13 = ppdVar21[3];
          ppdVar12[4] = *ppdVar21;
          ppdVar12[5] = pdVar10;
          ppdVar12[6] = pdVar11;
          ppdVar12[7] = pdVar13;
          ppdVar12 = ppdVar12 + 8;
        } while ((uVar24 - 3 & 0xfffffffe) + 2 != iVar22);
      }
      ppdVar21 = local_21b8 + iVar22 * 4;
      param_3 = (double **)((int)ppdVar29 * 0x10 * iVar22 + (int)param_3);
      do {
        ppdVar30 = (double **)*param_3;
        ppdVar12 = (double **)param_3[1];
        ppdVar15 = (double **)param_3[2];
        pdVar10 = param_3[3];
        iVar22 = iVar22 + 1;
        param_3 = param_3 + (int)ppdVar29 * 4;
        *ppdVar21 = (double *)ppdVar30;
        ppdVar21[1] = (double *)ppdVar12;
        ppdVar21[2] = (double *)ppdVar15;
        ppdVar21[3] = pdVar10;
        ppdVar21 = ppdVar21 + 4;
      } while (iVar22 < (int)uVar24);
    }
    ppdVar29 = ppdVar30;
    if (0 < (int)pdVar9) {
      goto LAB_002f27a0;
    }
  }
  if (local_21b8 != (double **)0x0 && local_21b8 != local_10f8) {
    operator_delete__(local_21b8);
  }
LAB_002f1eb4:
  if (ppdStack_2198 != (double **)0x0 && ppdStack_2198 != local_2190) {
    operator_delete__(ppdStack_2198);
  }
  return;
LAB_002f2474:
  if ((int)uVar25 < (int)uVar24) {
    ppdVar29 = param_7 + (uVar25 + 2) * 4;
    ppdVar30 = param_3 + ((uVar25 + 2) * 2 + -4) * 2;
LAB_002f249e:
    pdVar13 = pdVar10;
    if (iVar22 < 1) goto LAB_002f2614;
    do {
      dVar38 = 0.0;
      dVar37 = dVar38;
      if (iVar22 == 2) {
        iVar23 = 0;
        ppdVar21 = ppdVar30;
      }
      else {
        iVar23 = 0;
        ppdVar15 = ppdVar12;
        ppdVar21 = ppdVar30;
        do {
          ppdVar26 = ppdVar15 + 2;
          pdVar10 = (double *)((int)ppdVar21 + param_4);
          ppdVar1 = ppdVar21 + 2;
          iVar23 = iVar23 + 2;
          dVar39 = *(double *)ppdVar21;
          ppdVar2 = ppdVar15 + 6;
          ppdVar21 = (double **)((int)pdVar10 + param_4);
          ppdVar3 = ppdVar15 + 4;
          dVar40 = *(double *)ppdVar15;
          HintPreloadData(ppdVar15 + 0x28);
          ppdVar15 = ppdVar15 + 8;
          dVar37 = *(double *)ppdVar26 * dVar39 + dVar40 * *(double *)ppdVar1 + dVar37 +
                   pdVar10[1] * *(double *)ppdVar3 + *pdVar10 * *(double *)ppdVar2;
          dVar38 = (dVar40 * dVar39 - *(double *)ppdVar26 * *(double *)ppdVar1) + dVar38 +
                   (*pdVar10 * *(double *)ppdVar3 - pdVar10[1] * *(double *)ppdVar2);
        } while (iVar28 != iVar23);
      }
      ppdVar15 = ppdVar12 + iVar23 * 4;
      do {
        dVar40 = *(double *)ppdVar15;
        iVar23 = iVar23 + 1;
        ppdVar26 = ppdVar21 + 2;
        ppdVar1 = ppdVar15 + 2;
        ppdVar15 = ppdVar15 + 4;
        dVar39 = *(double *)ppdVar21;
        ppdVar21 = (double **)((int)ppdVar21 + param_4);
        dVar37 = dVar37 + *(double *)ppdVar26 * dVar40 + dVar39 * *(double *)ppdVar1;
        dVar38 = dVar38 + (dVar39 * dVar40 - *(double *)ppdVar26 * *(double *)ppdVar1);
        ppdVar26 = ppdVar29;
      } while (iVar23 < iVar22);
      while( true ) {
        if (pdVar13 != (double *)0x0) {
          uVar25 = uVar25 + 1;
          dVar39 = *pdVar13;
          ppdVar30 = ppdVar30 + 4;
          pdVar10 = pdVar13 + uVar32 * 2;
          HintPreloadData(ppdVar26);
          HintPreloadData(ppdVar26 + 2);
          ppdVar29 = ppdVar26 + 4;
          *(double *)(ppdVar26 + -6) = in_d0 * dVar37 + in_d1 * pdVar13[1];
          *(double *)(ppdVar26 + -8) = in_d0 * dVar38 + in_d1 * dVar39;
          if (uVar24 == uVar25) goto LAB_002f2596;
          goto LAB_002f249e;
        }
        uVar25 = uVar25 + 1;
        *(double *)(ppdVar26 + -8) = in_d0 * dVar38;
        ppdVar30 = ppdVar30 + 4;
        *(double *)(ppdVar26 + -6) = in_d0 * dVar37;
        ppdVar29 = ppdVar26 + 4;
        if (uVar24 == uVar25) goto LAB_002f2596;
        pdVar13 = (double *)(uVar32 * 0x10);
        if (0 < iVar22) break;
LAB_002f2614:
        dVar38 = 0.0;
        ppdVar26 = ppdVar29;
        dVar37 = dVar38;
      }
    } while( true );
  }
LAB_002f2596:
  local_21cc = local_21cc + uVar31 * 4;
  local_21b0 = (double *)((int)local_21b0 + 1);
  param_5 = param_5 + uVar7 * 2;
  param_7 = (double **)((int)param_7 + (param_8 & 0xfffffff0));
  if (pdVar9 == local_21b0) goto LAB_002f1eb4;
  pdVar10 = local_21b0;
  if (local_21c0 != (double **)0x0) goto LAB_002f208e;
LAB_002f25d0:
  local_21b0 = pdVar10;
  ppdVar12 = local_21cc;
  if (3 < (int)uVar24) goto LAB_002f20fe;
LAB_002f25dc:
  uVar25 = 0;
  pdVar10 = param_5;
  goto LAB_002f2474;
}

