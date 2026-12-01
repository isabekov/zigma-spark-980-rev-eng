// rea decompile_all
// name: FUN_002e5648
// address: 0x2e5648
// body: available
// range: 0x2e5648-0x2e5801 inclusive
// range: 0x2e5810-0x2e6179 inclusive
// range: 0x2e6188-0x2e6a07 inclusive
// range: 0x2e6a10-0x2e7127 inclusive
// range: 0x2e7142-0x2e714f inclusive
// range: 0x2e7168-0x2e716b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e7116 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e7124 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e7142 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e7168 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e5648(double **param_1,uint param_2,double **param_3,double **param_4,double **param_5,
                 uint param_6,double **param_7,uint param_8,int *param_9,uint *param_10,
                 uint param_11)

{
  double **ppdVar1;
  double **ppdVar2;
  double **ppdVar3;
  double **ppdVar4;
  double **ppdVar5;
  double **ppdVar6;
  double **ppdVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  double **ppdVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  double **ppdVar18;
  double *pdVar19;
  float *pfVar20;
  double **extraout_r0;
  double *pdVar21;
  double **ppdVar22;
  double **extraout_r1;
  double **ppdVar23;
  float *pfVar24;
  uint uVar25;
  double **ppdVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  double **ppdVar30;
  double **ppdVar31;
  double **ppdVar32;
  int iVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  int iVar37;
  double **ppdVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  double **ppdVar43;
  bool bVar44;
  bool bVar45;
  double in_d0;
  double dVar46;
  double in_d1;
  double *pdVar47;
  double *pdVar48;
  double dVar49;
  double dVar50;
  double *pdVar51;
  double dVar52;
  double dVar53;
  float fVar54;
  double *pdVar55;
  double dVar56;
  double *pdVar57;
  double dVar58;
  double *pdVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double local_2268;
  double local_2260;
  double local_2258;
  double local_2250;
  double local_2238;
  double local_2230;
  uint local_2210;
  int local_219c;
  double **local_2188;
  double **local_2184;
  double **local_217c;
  double **local_2174;
  double **ppdStack_2158;
  double *local_2150 [1044];
  double **ppdStack_1100;
  uint local_10fc;
  double *local_10f8 [1061];
  
  uVar41 = param_11;
  puVar17 = param_10;
  ppdVar18 = (double **)param_10[1];
  iVar33 = *param_9;
  uVar40 = *param_10;
  ppdVar23 = local_2150;
  do {
    *ppdVar23 = (double *)0x0;
    ppdVar26 = ppdVar23 + 2;
    ppdVar23[1] = (double *)0x0;
    ppdVar23 = ppdVar26;
  } while (local_2150 + 0x414 != ppdVar26);
  param_2 = param_2 >> 3;
  ppdStack_2158 = local_2150;
  if (param_5 == (double **)0x0) {
    uVar14 = 0;
    uVar39 = 0;
  }
  else if ((int)(param_11 << 0x1d) < 0) {
    uVar14 = 1;
    uVar39 = param_6 >> 3;
  }
  else {
    uVar39 = 1;
    uVar14 = param_6 >> 3;
  }
  local_2188 = param_1;
  if ((int)(param_11 << 0x1f) < 0) {
    iVar33 = param_9[1];
    if (iVar33 < 2 || param_2 < 2) {
      local_2260._0_4_ = 1;
      uVar25 = local_2260._0_4_;
      uVar15 = param_2;
      goto LAB_002e618e;
    }
    if (0x208 < iVar33) {
      if (0xfffffff < iVar33) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      ppdStack_2158 = operator_new__(iVar33 << 3);
      iVar27 = iVar33 + -1;
      ppdVar23 = ppdStack_2158;
      do {
        iVar27 = iVar27 + -1;
        *ppdVar23 = (double *)0x0;
        ppdVar23[1] = (double *)0x0;
        ppdVar23 = ppdVar23 + 2;
      } while (iVar27 != -1);
    }
    uVar25 = 1;
    local_2184 = ppdStack_2158;
  }
  else {
    uVar15 = 1;
    uVar25 = param_2;
LAB_002e618e:
    if (iVar33 == 1) {
      ppdVar23 = local_10f8 + 4;
      ppdVar26 = local_10f8;
      do {
        *ppdVar26 = (double *)0x0;
        ppdVar31 = ppdVar26 + 2;
        ppdVar26[1] = (double *)0x0;
        ppdVar26 = ppdVar31;
      } while (local_10f8 + 0x414 != ppdVar31);
      ppdStack_1100 = local_10f8;
      local_10fc = 0x208;
      uVar41 = (uint)param_4 >> 3;
      local_217c = param_3;
      if ((param_2 < 2) || (param_9[1] < 2)) {
        if (1 < uVar41) {
          if (uVar40 < 0x209) {
            local_217c = local_10f8;
          }
          else {
            local_10fc = uVar40;
LAB_002e70e2:
            uVar40 = local_10fc;
            if (0xfffffff < local_10fc) {
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            param_4 = operator_new__(local_10fc << 3);
            ppdVar23 = (double **)0x0;
            ppdVar26 = param_4;
            do {
              uVar40 = uVar40 - 1;
              *ppdVar26 = (double *)0x0;
              ppdVar26[1] = (double *)0x0;
              ppdVar26 = ppdVar26 + 2;
            } while (uVar40 != 0);
            local_217c = param_4;
            uVar40 = *puVar17;
            ppdStack_1100 = param_4;
          }
          goto LAB_002e6814;
        }
        param_1 = ppdVar23;
        if ((int)ppdVar18 < 1) goto LAB_002e615c;
LAB_002e6840:
        iVar33 = 0;
        local_2260._0_4_ = param_8 & 0xfffffff8;
        local_2188 = local_2188 + 7;
        ppdVar26 = (double **)&param_7;
        ppdVar31 = param_7;
        do {
          if (1 < (int)uVar40) {
            ppdVar23 = local_217c;
          }
          HintPreloadData(local_2188);
          if (1 < (int)uVar40) {
            param_1 = (double **)0x0;
            ppdVar26 = param_5;
            param_4 = ppdVar31;
          }
          dVar62 = (double)(float)local_2188[-7] * in_d0;
          dVar61 = (double)(float)local_2188[-6] * in_d0;
          ppdVar43 = param_4;
          if ((int)uVar40 < 2) {
            param_1 = (double **)0x0;
            ppdVar38 = param_5;
          }
          else {
            do {
              while( true ) {
                dVar63 = dVar61 * (double)(float)*ppdVar23 + dVar62 * (double)(float)ppdVar23[1];
                dVar46 = dVar62 * (double)(float)*ppdVar23 - dVar61 * (double)(float)ppdVar23[1];
                dVar49 = dVar61 * (double)(float)ppdVar23[2] + dVar62 * (double)(float)ppdVar23[3];
                dVar50 = dVar62 * (double)(float)ppdVar23[2] - dVar61 * (double)(float)ppdVar23[3];
                if (ppdVar26 == (double **)0x0) break;
                param_1 = (double **)((int)param_1 + 2);
                ppdVar23 = ppdVar23 + 4;
                param_4 = ppdVar43 + 4;
                pdVar19 = *ppdVar26;
                ppdVar38 = ppdVar26 + uVar39 * 4;
                ppdVar43[1] = (double *)(float)(dVar63 + (double)(float)ppdVar26[1] * in_d1);
                *ppdVar43 = (double *)(float)(dVar46 + (double)(float)pdVar19 * in_d1);
                pdVar19 = ppdVar26[uVar39 * 2];
                ppdVar43[3] = (double *)
                              (float)(dVar49 + (double)(float)(ppdVar26 + uVar39 * 2)[1] * in_d1);
                ppdVar43[2] = (double *)(float)(dVar50 + (double)(float)pdVar19 * in_d1);
                ppdVar43 = param_4;
                ppdVar26 = ppdVar38;
                if ((int)(uVar40 - 1) <= (int)param_1) goto LAB_002e6968;
              }
              param_1 = (double **)((int)param_1 + 2);
              ppdVar23 = ppdVar23 + 4;
              *ppdVar43 = (double *)(float)dVar46;
              param_4 = ppdVar43 + 4;
              ppdVar43[1] = (double *)(float)dVar63;
              ppdVar43[2] = (double *)(float)dVar50;
              ppdVar43[3] = (double *)(float)dVar49;
              ppdVar43 = param_4;
              ppdVar26 = (double **)(uVar39 * 0x10);
              ppdVar38 = (double **)(uVar39 * 0x10);
            } while ((int)param_1 < (int)(uVar40 - 1));
          }
LAB_002e6968:
          if ((int)param_1 < (int)uVar40) {
            param_4 = local_217c + (int)param_1 * 2;
            ppdVar26 = ppdVar31 + (int)param_1 * 2;
            do {
              while( true ) {
                dVar63 = dVar61 * (double)(float)*param_4 + dVar62 * (double)(float)param_4[1];
                dVar46 = dVar62 * (double)(float)*param_4 - dVar61 * (double)(float)param_4[1];
                if (ppdVar38 == (double **)0x0) break;
                param_1 = (double **)((int)param_1 + 1);
                pdVar19 = *ppdVar38;
                param_4 = param_4 + 2;
                ppdVar23 = ppdVar26 + 2;
                ppdVar26[1] = (double *)(float)(dVar63 + (double)(float)ppdVar38[1] * in_d1);
                *ppdVar26 = (double *)(float)(dVar46 + (double)(float)pdVar19 * in_d1);
                ppdVar26 = ppdVar23;
                ppdVar38 = ppdVar38 + uVar39 * 2;
                if ((int)uVar40 <= (int)param_1) goto LAB_002e69d2;
              }
              param_1 = (double **)((int)param_1 + 1);
              param_4 = param_4 + 2;
              ppdVar23 = ppdVar26 + 2;
              *ppdVar26 = (double *)(float)dVar46;
              ppdVar26[1] = (double *)(float)dVar63;
              ppdVar26 = ppdVar23;
              ppdVar38 = (double **)(uVar39 * 8);
            } while ((int)param_1 < (int)uVar40);
          }
LAB_002e69d2:
          iVar33 = iVar33 + 1;
          local_2188 = local_2188 + 2;
          param_5 = param_5 + uVar14 * 2;
          ppdVar31 = (double **)((int)ppdVar31 + local_2260._0_4_);
          ppdVar26 = ppdVar18;
        } while (iVar33 < (int)ppdVar18);
LAB_002e69ea:
        local_217c = ppdStack_1100;
      }
      else {
        if ((double **)0x208 < ppdVar18) {
          if ((double **)0xfffffff < ppdVar18) {
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          param_4 = operator_new__((int)ppdVar18 << 3);
          ppdVar26 = param_4;
          ppdVar23 = ppdVar18;
          do {
            ppdVar23 = (double **)((int)ppdVar23 + -1);
            *ppdVar26 = (double *)0x0;
            ppdVar26[1] = (double *)0x0;
            ppdVar26 = ppdVar26 + 2;
          } while (ppdVar23 != (double **)0x0);
          ppdStack_2158 = param_4;
        }
        local_2188 = ppdStack_2158;
        if ((int)ppdVar18 < 1) {
          ppdVar23 = ppdVar18;
          if (1 < uVar41) goto LAB_002e708e;
          goto LAB_002e69ea;
        }
        ppdVar26 = (double **)0x0;
        do {
          param_4 = (double **)*param_1;
          ppdVar23 = (double **)param_1[1];
          iVar33 = (int)ppdVar26 * 2;
          ppdVar26 = (double **)((int)ppdVar26 + 1);
          param_1 = param_1 + param_2 * 2;
          ppdStack_2158[iVar33] = (double *)param_4;
          (ppdStack_2158 + iVar33)[1] = (double *)ppdVar23;
        } while (ppdVar18 != ppdVar26);
        if (uVar41 < 2) {
          uVar40 = *puVar17;
          goto LAB_002e6840;
        }
LAB_002e708e:
        uVar40 = *puVar17;
        if (local_10fc < uVar40) {
          if (ppdStack_1100 != local_10f8) {
            if (ppdStack_1100 != (double **)0x0) {
              operator_delete__(ppdStack_1100);
              param_4 = extraout_r0;
              ppdVar23 = extraout_r1;
            }
            ppdStack_1100 = local_10f8;
          }
          local_10fc = uVar40;
          if (0x208 < uVar40) goto LAB_002e70e2;
          local_217c = local_10f8;
          uVar40 = *puVar17;
        }
        else {
          local_217c = ppdStack_1100;
        }
LAB_002e6814:
        if (0 < (int)uVar40) {
          uVar25 = 0;
          do {
            param_4 = (double **)*param_3;
            ppdVar23 = (double **)param_3[1];
            iVar33 = uVar25 * 2;
            uVar25 = uVar25 + 1;
            param_3 = param_3 + uVar41 * 2;
            local_217c[iVar33] = (double *)param_4;
            (local_217c + iVar33)[1] = (double *)ppdVar23;
          } while (uVar25 != uVar40);
        }
        if (0 < (int)ppdVar18) {
          param_1 = ppdVar18;
          goto LAB_002e6840;
        }
      }
      if (local_217c != (double **)0x0 && local_217c != local_10f8) {
        operator_delete__(local_217c);
      }
      goto LAB_002e615c;
    }
    local_2184 = (double **)0x0;
    param_2 = uVar15;
  }
  if ((uVar41 & 2) != 0) {
    if (0 < (int)ppdVar18) {
      uVar41 = *puVar17;
      local_2210 = param_8 & 0xfffffff8;
      iVar27 = iVar33 + -3;
      ppdVar26 = (double **)0x0;
      ppdVar23 = param_7 + 2;
      if (local_2184 == (double **)0x0) goto LAB_002e65b8;
LAB_002e6208:
      ppdVar31 = local_2184;
      if (0 < iVar33) {
        iVar28 = 0;
        ppdVar43 = local_2188;
        do {
          pdVar19 = *ppdVar43;
          pdVar21 = ppdVar43[1];
          iVar37 = iVar28 * 2;
          iVar28 = iVar28 + 1;
          ppdVar43 = ppdVar43 + param_2 * 2;
          local_2184[iVar37] = pdVar19;
          (local_2184 + iVar37)[1] = pdVar21;
        } while (iVar28 != iVar33);
      }
      do {
        if (0 < (int)uVar41) {
          iVar28 = 0;
          ppdVar43 = ppdVar23;
          ppdVar38 = param_3;
          ppdVar30 = param_5;
LAB_002e6248:
          ppdVar22 = ppdVar30;
          if (iVar27 < 1) goto LAB_002e6684;
          do {
            dVar46 = 0.0;
            iVar37 = 0;
            local_2250 = 0.0;
            local_2258 = 0.0;
            local_2268 = 0.0;
            local_2260 = 0.0;
            ppdVar30 = ppdVar38;
            ppdVar32 = ppdVar31;
            dVar61 = dVar46;
            dVar62 = dVar46;
            dVar63 = dVar46;
            do {
              iVar37 = iVar37 + 4;
              HintPreloadData(ppdVar32 + 0x27);
              dVar46 = dVar46 + (double)(float)*ppdVar30 * (double)(float)ppdVar32[1] +
                                (double)(float)ppdVar30[1] * (double)(float)*ppdVar32;
              local_2260 = local_2260 +
                           ((double)(float)ppdVar30[2] * (double)(float)ppdVar32[2] -
                           (double)(float)ppdVar30[3] * (double)(float)ppdVar32[3]);
              local_2268 = local_2268 +
                           (double)(float)ppdVar30[2] * (double)(float)ppdVar32[3] +
                           (double)(float)ppdVar30[3] * (double)(float)ppdVar32[2];
              dVar61 = dVar61 + ((double)(float)*ppdVar30 * (double)(float)*ppdVar32 -
                                (double)(float)ppdVar30[1] * (double)(float)ppdVar32[1]);
              local_2258 = local_2258 +
                           ((double)(float)ppdVar30[4] * (double)(float)ppdVar32[4] -
                           (double)(float)ppdVar30[5] * (double)(float)ppdVar32[5]);
              dVar63 = dVar63 + ((double)(float)ppdVar30[6] * (double)(float)ppdVar32[6] -
                                (double)(float)ppdVar30[7] * (double)(float)ppdVar32[7]);
              local_2250 = local_2250 +
                           (double)(float)ppdVar30[4] * (double)(float)ppdVar32[5] +
                           (double)(float)ppdVar30[5] * (double)(float)ppdVar32[4];
              dVar62 = dVar62 + (double)(float)ppdVar30[6] * (double)(float)ppdVar32[7] +
                                (double)(float)ppdVar30[7] * (double)(float)ppdVar32[6];
              ppdVar30 = ppdVar30 + 8;
              ppdVar32 = ppdVar32 + 8;
            } while (iVar37 < iVar27);
            iVar37 = (iVar33 - 4U & 0xfffffffc) + 4;
            ppdVar32 = ppdVar43;
            while( true ) {
              if (iVar37 < iVar33) {
                iVar29 = iVar37 + 1;
                bVar45 = SBORROW4(iVar33,-0x7ffffffd);
                iVar42 = iVar33 + 0x7ffffffd;
                bVar44 = iVar33 == -0x7ffffffd;
                if (-0x7ffffffe < iVar33) {
                  bVar45 = SBORROW4(iVar27,iVar29);
                  iVar42 = iVar27 - iVar29;
                  bVar44 = iVar27 == iVar29;
                }
                if (!bVar44 && iVar42 < 0 == bVar45) {
                  ppdVar30 = ppdVar31 + iVar37 * 2 + 0x19;
                  ppdVar43 = ppdVar38 + iVar37 * 2;
                  do {
                    iVar29 = iVar37;
                    ppdVar1 = ppdVar30 + -0x18;
                    ppdVar2 = ppdVar30 + -0x19;
                    iVar37 = iVar29 + 4;
                    ppdVar3 = ppdVar30 + -0x16;
                    ppdVar4 = ppdVar30 + -0x17;
                    ppdVar5 = ppdVar30 + -0x15;
                    ppdVar6 = ppdVar30 + -0x14;
                    ppdVar7 = ppdVar30 + -0x13;
                    ppdVar13 = ppdVar30 + -0x12;
                    HintPreloadData(ppdVar30);
                    ppdVar30 = ppdVar30 + 8;
                    dVar61 = ((double)(float)*ppdVar43 * (double)(float)*ppdVar2 -
                             (double)(float)ppdVar43[1] * (double)(float)*ppdVar1) + dVar61 +
                             ((double)(float)ppdVar43[2] * (double)(float)*ppdVar4 -
                             (double)(float)ppdVar43[3] * (double)(float)*ppdVar3) +
                             ((double)(float)ppdVar43[4] * (double)(float)*ppdVar5 -
                             (double)(float)ppdVar43[5] * (double)(float)*ppdVar6) +
                             ((double)(float)ppdVar43[6] * (double)(float)*ppdVar7 -
                             (double)(float)ppdVar43[7] * (double)(float)*ppdVar13);
                    dVar46 = (double)(float)*ppdVar43 * (double)(float)*ppdVar1 +
                             (double)(float)ppdVar43[1] * (double)(float)*ppdVar2 + dVar46 +
                             (double)(float)ppdVar43[3] * (double)(float)*ppdVar4 +
                             (double)(float)ppdVar43[2] * (double)(float)*ppdVar3 +
                             (double)(float)ppdVar43[5] * (double)(float)*ppdVar5 +
                             (double)(float)ppdVar43[4] * (double)(float)*ppdVar6 +
                             (double)(float)ppdVar43[7] * (double)(float)*ppdVar7 +
                             (double)(float)ppdVar43[6] * (double)(float)*ppdVar13;
                    ppdVar43 = ppdVar43 + 8;
                  } while (iVar29 + 5 < iVar27);
                  iVar29 = iVar29 + 5;
                }
                ppdVar43 = ppdVar31 + iVar37 * 2;
                ppdVar30 = ppdVar38 + iVar37 * 2;
                while( true ) {
                  dVar46 = dVar46 + (double)(float)*ppdVar43 * (double)(float)ppdVar30[1] +
                                    (double)(float)ppdVar43[1] * (double)(float)*ppdVar30;
                  dVar61 = dVar61 + ((double)(float)*ppdVar43 * (double)(float)*ppdVar30 -
                                    (double)(float)ppdVar43[1] * (double)(float)ppdVar30[1]);
                  if (iVar33 <= iVar29) break;
                  iVar29 = iVar29 + 1;
                  ppdVar43 = ppdVar43 + 2;
                  ppdVar30 = ppdVar30 + 2;
                }
              }
              dVar61 = (local_2260 + dVar61 + local_2258 + dVar63) * in_d0;
              dVar62 = (dVar46 + local_2268 + local_2250 + dVar62) * in_d0;
              if (ppdVar22 != (double **)0x0) {
                iVar28 = iVar28 + 1;
                pdVar19 = *ppdVar22;
                ppdVar38 = (double **)((int)ppdVar38 + ((uint)param_4 & 0xfffffff8));
                HintPreloadData(ppdVar32);
                ppdVar30 = ppdVar22 + uVar39 * 2;
                HintPreloadData(ppdVar32 + 1);
                ppdVar43 = ppdVar32 + 2;
                ppdVar32[-1] = (double *)(float)(dVar62 + (double)(float)ppdVar22[1] * in_d1);
                ppdVar32[-2] = (double *)(float)(dVar61 + (double)(float)pdVar19 * in_d1);
                if (iVar28 < (int)uVar41) goto LAB_002e6248;
                goto LAB_002e6584;
              }
              iVar28 = iVar28 + 1;
              ppdVar38 = (double **)((int)ppdVar38 + ((uint)param_4 & 0xfffffff8));
              ppdVar43 = ppdVar32 + 2;
              ppdVar32[-2] = (double *)(float)dVar61;
              ppdVar32[-1] = (double *)(float)dVar62;
              if ((int)uVar41 <= iVar28) goto LAB_002e6584;
              ppdVar22 = (double **)(uVar39 * 8);
              if (0 < iVar27) break;
LAB_002e6684:
              dVar46 = 0.0;
              iVar37 = 0;
              local_2250 = 0.0;
              local_2258 = 0.0;
              local_2268 = 0.0;
              local_2260 = 0.0;
              ppdVar32 = ppdVar43;
              dVar61 = dVar46;
              dVar62 = dVar46;
              dVar63 = dVar46;
            }
          } while( true );
        }
LAB_002e6584:
        local_2188 = local_2188 + uVar25 * 2;
        ppdVar26 = (double **)((int)ppdVar26 + 1);
        param_5 = param_5 + uVar14 * 2;
        ppdVar23 = (double **)((int)ppdVar23 + local_2210);
        if (ppdVar18 == ppdVar26) break;
        if (local_2184 != (double **)0x0) goto LAB_002e6208;
LAB_002e65b8:
        ppdVar31 = local_2188;
      } while( true );
    }
    goto LAB_002e615c;
  }
  local_2174 = (double **)(uVar41 & 2);
  if (*puVar17 * 8 < 0x641) {
    if (0 < (int)ppdVar18) {
      uVar41 = (uint)param_4 & 0xfffffff8;
      ppdVar23 = (double **)(uVar39 * 0x20);
      iVar27 = (uVar40 - 4 >> 2) + 1;
      iVar37 = uVar41 * 2;
      iVar42 = (iVar33 - 5U & 0xfffffffc) + 4;
      iVar28 = uVar40 - 3;
      do {
        if (local_2184 == (double **)0x0) {
          ppdVar26 = local_2188;
        }
        else {
          if (0 < iVar33) {
            iVar29 = 0;
            ppdVar26 = local_2188;
            do {
              pdVar19 = *ppdVar26;
              pdVar21 = ppdVar26[1];
              iVar16 = iVar29 * 2;
              iVar29 = iVar29 + 1;
              ppdVar26 = ppdVar26 + param_2 * 2;
              local_2184[iVar16] = pdVar19;
              (local_2184 + iVar16)[1] = pdVar21;
            } while (iVar29 != iVar33);
          }
          ppdVar26 = local_2184;
        }
        if (0 < iVar28) {
          ppdVar38 = param_7 + 0xe;
          local_219c = 0;
          ppdVar31 = param_5;
          ppdVar43 = param_3;
LAB_002e57f4:
          if (iVar33 < 1) goto LAB_002e6776;
LAB_002e5810:
          local_2230 = 0.0;
          dVar61 = local_2230;
          dVar62 = local_2230;
          dVar63 = local_2230;
          if (iVar33 < 5) {
            iVar29 = 0;
            local_2260 = 0.0;
            local_2268 = 0.0;
            local_2258 = 0.0;
            ppdVar30 = ppdVar43;
            local_2238 = local_2230;
          }
          else {
            iVar29 = 0;
            pfVar24 = (float *)((int)ppdVar43 + uVar41);
            local_2260 = 0.0;
            local_2268 = 0.0;
            local_2258 = 0.0;
            local_2238 = 0.0;
            local_2230 = 0.0;
            ppdVar22 = ppdVar26 + 0xb;
            ppdVar30 = ppdVar43;
            do {
              ppdVar32 = ppdVar30 + 2;
              pfVar20 = (float *)((int)ppdVar30 + iVar37);
              pfVar8 = pfVar24 + 3;
              pfVar35 = (float *)(iVar37 + (int)pfVar24);
              pfVar34 = pfVar24 + 5;
              iVar29 = iVar29 + 4;
              ppdVar1 = ppdVar30 + 5;
              ppdVar2 = ppdVar30 + 1;
              dVar56 = (double)(float)ppdVar22[-10];
              ppdVar3 = ppdVar30 + 4;
              ppdVar4 = ppdVar30 + 7;
              pfVar36 = pfVar24 + 7;
              pfVar9 = pfVar24 + 2;
              pfVar10 = pfVar24 + 4;
              pdVar19 = *ppdVar30;
              ppdVar5 = ppdVar30 + 3;
              ppdVar6 = ppdVar30 + 6;
              ppdVar30 = (double **)((int)pfVar20 + iVar37);
              pfVar11 = pfVar24 + 1;
              fVar54 = *pfVar24;
              dVar49 = (double)(float)ppdVar22[-8];
              pfVar12 = pfVar24 + 6;
              pfVar24 = pfVar24 + uVar41;
              dVar52 = (double)(float)ppdVar22[-9];
              dVar60 = (double)(float)ppdVar22[-0xb];
              HintPreloadData(ppdVar22);
              dVar58 = (double)(float)ppdVar22[-6];
              dVar46 = (double)(float)ppdVar22[-7];
              dVar50 = (double)(float)ppdVar22[-5];
              dVar53 = (double)(float)ppdVar22[-4];
              local_2230 = ((double)(float)*ppdVar3 * dVar60 - (double)(float)*ppdVar1 * dVar56) +
                           local_2230 + ((double)*pfVar10 * dVar52 - (double)*pfVar34 * dVar49) +
                           ((double)pfVar20[4] * dVar46 - (double)pfVar20[5] * dVar58) +
                           ((double)pfVar35[4] * dVar50 - (double)pfVar35[5] * dVar53);
              local_2258 = (double)(float)*ppdVar3 * dVar56 + (double)(float)*ppdVar1 * dVar60 +
                           local_2258 + (double)*pfVar34 * dVar52 + (double)*pfVar10 * dVar49 +
                           (double)pfVar20[5] * dVar46 + (double)pfVar20[4] * dVar58 +
                           (double)pfVar35[5] * dVar50 + (double)pfVar35[4] * dVar53;
              local_2268 = ((double)(float)*ppdVar6 * dVar60 - (double)(float)*ppdVar4 * dVar56) +
                           local_2268 + ((double)*pfVar12 * dVar52 - (double)*pfVar36 * dVar49) +
                           ((double)pfVar20[6] * dVar46 - (double)pfVar20[7] * dVar58) +
                           ((double)pfVar35[6] * dVar50 - (double)pfVar35[7] * dVar53);
              local_2238 = (double)(float)*ppdVar32 * dVar56 + (double)(float)*ppdVar5 * dVar60 +
                           local_2238 + (double)*pfVar8 * dVar52 + (double)*pfVar9 * dVar49 +
                           (double)pfVar20[3] * dVar46 + (double)pfVar20[2] * dVar58 +
                           (double)pfVar35[3] * dVar50 + (double)pfVar35[2] * dVar53;
              dVar61 = (double)(float)pdVar19 * dVar56 + (double)(float)*ppdVar2 * dVar60 + dVar61 +
                       (double)*pfVar11 * dVar52 + (double)fVar54 * dVar49 +
                       (double)pfVar20[1] * dVar46 + (double)*pfVar20 * dVar58 +
                       (double)pfVar35[1] * dVar50 + (double)*pfVar35 * dVar53;
              local_2260 = (double)(float)*ppdVar6 * dVar56 + (double)(float)*ppdVar4 * dVar60 +
                           local_2260 + (double)*pfVar36 * dVar52 + (double)*pfVar12 * dVar49 +
                           (double)pfVar20[7] * dVar46 + (double)pfVar20[6] * dVar58 +
                           (double)pfVar35[7] * dVar50 + (double)pfVar35[6] * dVar53;
              dVar62 = ((double)(float)pdVar19 * dVar60 - (double)(float)*ppdVar2 * dVar56) + dVar62
                       + ((double)fVar54 * dVar52 - (double)*pfVar11 * dVar49) +
                       ((double)*pfVar20 * dVar46 - (double)pfVar20[1] * dVar58) +
                       ((double)*pfVar35 * dVar50 - (double)pfVar35[1] * dVar53);
              dVar63 = ((double)(float)*ppdVar32 * dVar60 - (double)(float)*ppdVar5 * dVar56) +
                       dVar63 + ((double)*pfVar9 * dVar52 - (double)*pfVar8 * dVar49) +
                       ((double)pfVar20[2] * dVar46 - (double)pfVar20[3] * dVar58) +
                       ((double)pfVar35[2] * dVar50 - (double)pfVar35[3] * dVar53);
              ppdVar22 = ppdVar22 + 8;
            } while (iVar42 != iVar29);
          }
          ppdVar22 = ppdVar26 + iVar29 * 2;
          do {
            iVar29 = iVar29 + 1;
            ppdVar32 = ppdVar30 + 1;
            ppdVar1 = ppdVar30 + 5;
            dVar46 = (double)(float)*ppdVar22;
            pdVar19 = *ppdVar30;
            dVar49 = (double)(float)ppdVar22[1];
            ppdVar2 = ppdVar30 + 3;
            ppdVar3 = ppdVar30 + 2;
            ppdVar4 = ppdVar30 + 7;
            ppdVar5 = ppdVar30 + 4;
            dVar61 = dVar61 + (double)(float)*ppdVar32 * dVar46 + (double)(float)pdVar19 * dVar49;
            ppdVar6 = ppdVar30 + 6;
            ppdVar30 = (double **)((int)ppdVar30 + uVar41);
            dVar62 = dVar62 + ((double)(float)pdVar19 * dVar46 - (double)(float)*ppdVar32 * dVar49);
            local_2238 = local_2238 +
                         (double)(float)*ppdVar2 * dVar46 + (double)(float)*ppdVar3 * dVar49;
            dVar63 = dVar63 + ((double)(float)*ppdVar3 * dVar46 - (double)(float)*ppdVar2 * dVar49);
            local_2258 = local_2258 +
                         (double)(float)*ppdVar1 * dVar46 + (double)(float)*ppdVar5 * dVar49;
            local_2230 = local_2230 +
                         ((double)(float)*ppdVar5 * dVar46 - (double)(float)*ppdVar1 * dVar49);
            local_2268 = local_2268 +
                         ((double)(float)*ppdVar6 * dVar46 - (double)(float)*ppdVar4 * dVar49);
            local_2260 = local_2260 +
                         (double)(float)*ppdVar4 * dVar46 + (double)(float)*ppdVar6 * dVar49;
            ppdVar22 = ppdVar22 + 2;
            ppdVar32 = ppdVar38;
          } while (iVar29 < iVar33);
          do {
            if (ppdVar31 != (double **)0x0) {
              ppdVar43 = ppdVar43 + 8;
              pdVar19 = *ppdVar31;
              ppdVar30 = ppdVar31 + uVar39 * 2;
              ppdVar32[-0xd] =
                   (double *)(float)(in_d0 * dVar61 + (double)(float)ppdVar31[1] * in_d1);
              ppdVar32[-0xe] = (double *)(float)(in_d0 * dVar62 + (double)(float)pdVar19 * in_d1);
              pdVar19 = ppdVar30[1];
              HintPreloadData(ppdVar32);
              local_219c = local_219c + 4;
              HintPreloadData(ppdVar32 + 1);
              ppdVar38 = ppdVar32 + 8;
              ppdVar31 = ppdVar31 + uVar39 * 8;
              ppdVar22 = ppdVar30 + uVar39 * 2;
              ppdVar32[-0xc] = (double *)(float)(in_d0 * dVar63 + (double)(float)*ppdVar30 * in_d1);
              ppdVar32[-0xb] =
                   (double *)(float)(in_d0 * local_2238 + (double)(float)pdVar19 * in_d1);
              pdVar19 = *ppdVar22;
              ppdVar32[-9] = (double *)
                             (float)(in_d0 * local_2258 + (double)(float)ppdVar22[1] * in_d1);
              ppdVar32[-10] = (double *)(float)(in_d0 * local_2230 + (double)(float)pdVar19 * in_d1)
              ;
              pdVar19 = ppdVar22[uVar39 * 2];
              ppdVar32[-7] = (double *)
                             (float)(in_d0 * local_2260 +
                                    (double)(float)(ppdVar22 + uVar39 * 2)[1] * in_d1);
              ppdVar32[-8] = (double *)(float)(in_d0 * local_2268 + (double)(float)pdVar19 * in_d1);
              if (local_219c < iVar28) goto LAB_002e57f4;
LAB_002e5f1c:
              local_2260._0_4_ = iVar27 * 4;
              ppdVar31 = (double **)((int)param_5 + (int)ppdVar23 * iVar27);
              goto LAB_002e5f30;
            }
            ppdVar43 = ppdVar43 + 8;
            ppdVar38 = ppdVar32 + 8;
            local_219c = local_219c + 4;
            ppdVar32[-0xe] = (double *)(float)(in_d0 * dVar62);
            ppdVar32[-0xd] = (double *)(float)(in_d0 * dVar61);
            ppdVar32[-0xc] = (double *)(float)(in_d0 * dVar63);
            ppdVar32[-0xb] = (double *)(float)(in_d0 * local_2238);
            ppdVar32[-10] = (double *)(float)(in_d0 * local_2230);
            ppdVar32[-9] = (double *)(float)(in_d0 * local_2258);
            ppdVar32[-8] = (double *)(float)(in_d0 * local_2268);
            ppdVar32[-7] = (double *)(float)(in_d0 * local_2260);
            if (iVar28 <= local_219c) goto LAB_002e5f1c;
            ppdVar31 = ppdVar23;
            if (0 < iVar33) goto LAB_002e5810;
LAB_002e6776:
            local_2230 = 0.0;
            local_2268 = 0.0;
            local_2258 = 0.0;
            ppdVar32 = ppdVar38;
            local_2238 = local_2230;
            dVar61 = local_2230;
            dVar62 = local_2230;
            dVar63 = local_2230;
            local_2260 = local_2230;
          } while( true );
        }
        local_2260._0_4_ = 0;
        ppdVar31 = param_5;
LAB_002e5f30:
        if ((int)local_2260._0_4_ < (int)uVar40) {
          ppdVar43 = param_7 + (local_2260._0_4_ + 2) * 2;
          ppdVar38 = param_3 + local_2260._0_4_ * 2;
LAB_002e5f56:
          ppdVar30 = ppdVar31;
          if (iVar33 < 1) goto LAB_002e66da;
          do {
            dVar62 = 0.0;
            dVar61 = dVar62;
            if (iVar33 < 5) {
              iVar29 = 0;
              ppdVar31 = ppdVar38;
            }
            else {
              pfVar24 = (float *)((int)ppdVar38 + uVar41);
              iVar29 = 0;
              ppdVar22 = ppdVar26 + 0x19;
              ppdVar31 = ppdVar38;
              do {
                ppdVar32 = ppdVar22 + -0x18;
                pfVar34 = (float *)((int)ppdVar31 + iVar37);
                ppdVar13 = ppdVar31 + 1;
                pfVar36 = (float *)(iVar37 + (int)pfVar24);
                pdVar19 = *ppdVar31;
                iVar29 = iVar29 + 4;
                ppdVar1 = ppdVar22 + -0x16;
                ppdVar31 = (double **)((int)pfVar34 + iVar37);
                pfVar8 = pfVar24 + 1;
                ppdVar2 = ppdVar22 + -0x19;
                ppdVar3 = ppdVar22 + -0x14;
                ppdVar4 = ppdVar22 + -0x17;
                fVar54 = *pfVar24;
                pfVar24 = pfVar24 + uVar41;
                ppdVar5 = ppdVar22 + -0x15;
                ppdVar6 = ppdVar22 + -0x12;
                ppdVar7 = ppdVar22 + -0x13;
                dVar46 = (double)pfVar36[1];
                dVar63 = (double)*pfVar36;
                HintPreloadData(ppdVar22);
                ppdVar22 = ppdVar22 + 8;
                dVar61 = ((double)(float)pdVar19 * (double)(float)*ppdVar2 -
                         (double)(float)*ppdVar13 * (double)(float)*ppdVar32) + dVar61 +
                         ((double)fVar54 * (double)(float)*ppdVar4 -
                         (double)*pfVar8 * (double)(float)*ppdVar1) +
                         ((double)*pfVar34 * (double)(float)*ppdVar5 -
                         (double)pfVar34[1] * (double)(float)*ppdVar3) +
                         (dVar63 * (double)(float)*ppdVar7 - dVar46 * (double)(float)*ppdVar6);
                dVar62 = (double)(float)pdVar19 * (double)(float)*ppdVar32 +
                         (double)(float)*ppdVar13 * (double)(float)*ppdVar2 + dVar62 +
                         (double)*pfVar8 * (double)(float)*ppdVar4 +
                         (double)fVar54 * (double)(float)*ppdVar1 +
                         (double)pfVar34[1] * (double)(float)*ppdVar5 +
                         (double)*pfVar34 * (double)(float)*ppdVar3 +
                         dVar46 * (double)(float)*ppdVar7 + dVar63 * (double)(float)*ppdVar6;
              } while (iVar42 != iVar29);
            }
            ppdVar22 = ppdVar26 + iVar29 * 2;
            do {
              pdVar21 = *ppdVar22;
              iVar29 = iVar29 + 1;
              ppdVar32 = ppdVar31 + 1;
              ppdVar1 = ppdVar22 + 1;
              ppdVar22 = ppdVar22 + 2;
              pdVar19 = *ppdVar31;
              ppdVar31 = (double **)((int)ppdVar31 + uVar41);
              dVar62 = dVar62 + (double)(float)*ppdVar32 * (double)(float)pdVar21 +
                                (double)(float)pdVar19 * (double)(float)*ppdVar1;
              dVar61 = dVar61 + ((double)(float)pdVar19 * (double)(float)pdVar21 -
                                (double)(float)*ppdVar32 * (double)(float)*ppdVar1);
              ppdVar32 = ppdVar43;
            } while (iVar29 < iVar33);
            while( true ) {
              if (ppdVar30 != (double **)0x0) {
                ppdVar38 = ppdVar38 + 2;
                pdVar19 = *ppdVar30;
                ppdVar31 = ppdVar30 + uVar39 * 2;
                local_2260._0_4_ = local_2260._0_4_ + 1;
                HintPreloadData(ppdVar32);
                HintPreloadData(ppdVar32 + 1);
                ppdVar43 = ppdVar32 + 2;
                ppdVar32[-3] = (double *)
                               (float)(in_d0 * dVar62 + (double)(float)ppdVar30[1] * in_d1);
                ppdVar32[-4] = (double *)(float)(in_d0 * dVar61 + (double)(float)pdVar19 * in_d1);
                if (uVar40 != local_2260._0_4_) goto LAB_002e5f56;
                goto LAB_002e6124;
              }
              ppdVar38 = ppdVar38 + 2;
              ppdVar43 = ppdVar32 + 2;
              local_2260._0_4_ = local_2260._0_4_ + 1;
              ppdVar32[-4] = (double *)(float)(in_d0 * dVar61);
              ppdVar32[-3] = (double *)(float)(in_d0 * dVar62);
              if (uVar40 == local_2260._0_4_) goto LAB_002e6124;
              ppdVar30 = (double **)(uVar39 * 8);
              if (0 < iVar33) break;
LAB_002e66da:
              dVar62 = 0.0;
              ppdVar32 = ppdVar43;
              dVar61 = dVar62;
            }
          } while( true );
        }
LAB_002e6124:
        local_2188 = local_2188 + uVar25 * 2;
        local_2174 = (double **)((int)local_2174 + 1);
        param_5 = param_5 + uVar14 * 2;
        param_7 = (double **)((int)param_7 + (param_8 & 0xfffffff8));
      } while (ppdVar18 != local_2174);
    }
    goto LAB_002e615c;
  }
  ppdVar23 = local_10f8;
  do {
    *ppdVar23 = (double *)0x0;
    ppdVar23[1] = (double *)0x0;
    ppdVar26 = ppdVar23 + 4;
    ppdVar23[2] = (double *)0x0;
    ppdVar23[3] = (double *)0x0;
    ppdVar23 = ppdVar26;
  } while (local_10f8 + 0x424 != ppdVar26);
  ppdStack_1100 = local_10f8;
  local_10fc = 0x108;
  if (uVar40 < 0x109) {
    if ((int)ppdVar18 < 1) goto LAB_002e615c;
LAB_002e6ae2:
    ppdVar26 = (double **)((uVar40 - 4 & 0xfffffffc) + 4);
    iVar27 = 0;
    local_2230._0_4_ = param_8 & 0xfffffff8;
    iVar28 = uVar40 - 3;
    local_2210 = (uint)param_4 & 0xfffffff8;
    ppdVar23 = ppdVar26;
    do {
      if (local_2184 == (double **)0x0) {
        ppdVar31 = local_2188;
        if (0 < (int)uVar40) goto LAB_002e6b80;
LAB_002e6b96:
        if (0 < iVar33) {
LAB_002e6b9c:
          ppdVar31 = ppdVar31 + 3;
          iVar37 = 0;
          ppdVar43 = param_3;
          do {
            if (iVar28 < 1) {
              ppdVar23 = (double **)0x0;
            }
            HintPreloadData(ppdVar31);
            dVar62 = (double)(float)ppdVar31[-3];
            dVar61 = (double)(float)ppdVar31[-2];
            if (0 < iVar28) {
              iVar42 = 0;
              ppdVar23 = ppdVar43;
              ppdVar38 = ppdStack_1100;
              do {
                pdVar55 = ppdVar23[1];
                iVar42 = iVar42 + 4;
                pdVar59 = ppdVar23[3];
                pdVar19 = ppdVar23[5];
                pdVar57 = ppdVar23[7];
                pdVar21 = *ppdVar23;
                pdVar47 = ppdVar23[2];
                pdVar48 = ppdVar23[4];
                pdVar51 = ppdVar23[6];
                *(double *)(ppdVar38 + 2) =
                     dVar62 * (double)(float)pdVar55 + dVar61 * (double)(float)pdVar21 +
                     *(double *)(ppdVar38 + 2);
                *(double *)ppdVar38 =
                     *(double *)ppdVar38 +
                     (dVar62 * (double)(float)pdVar21 - dVar61 * (double)(float)pdVar55);
                *(double *)(ppdVar38 + 4) =
                     (dVar62 * (double)(float)pdVar47 - dVar61 * (double)(float)pdVar59) +
                     *(double *)(ppdVar38 + 4);
                *(double *)(ppdVar38 + 6) =
                     dVar62 * (double)(float)pdVar59 + dVar61 * (double)(float)pdVar47 +
                     *(double *)(ppdVar38 + 6);
                *(double *)(ppdVar38 + 10) =
                     dVar62 * (double)(float)pdVar19 + dVar61 * (double)(float)pdVar48 +
                     *(double *)(ppdVar38 + 10);
                *(double *)(ppdVar38 + 8) =
                     *(double *)(ppdVar38 + 8) +
                     (dVar62 * (double)(float)pdVar48 - dVar61 * (double)(float)pdVar19);
                *(double *)(ppdVar38 + 0xc) =
                     (dVar62 * (double)(float)pdVar51 - dVar61 * (double)(float)pdVar57) +
                     *(double *)(ppdVar38 + 0xc);
                *(double *)(ppdVar38 + 0xe) =
                     dVar62 * (double)(float)pdVar57 + dVar61 * (double)(float)pdVar51 +
                     *(double *)(ppdVar38 + 0xe);
                ppdVar23 = ppdVar23 + 8;
                ppdVar38 = ppdVar38 + 0x10;
              } while (iVar42 < iVar28);
              ppdVar23 = ppdVar26;
            }
            if ((int)ppdVar23 < (int)uVar40) {
              iVar29 = (int)ppdVar23 + 1;
              bVar45 = SBORROW4(uVar40,-0x7ffffffd);
              iVar42 = uVar40 + 0x7ffffffd;
              bVar44 = uVar40 == 0x80000003;
              if (-0x7ffffffe < (int)uVar40) {
                bVar45 = SBORROW4(iVar28,iVar29);
                iVar42 = iVar28 - iVar29;
                bVar44 = iVar28 == iVar29;
              }
              if (!bVar44 && iVar42 < 0 == bVar45) {
                ppdVar38 = ppdVar43 + (int)ppdVar23 * 2;
                ppdVar30 = ppdStack_1100 + ((int)ppdVar23 * 2 + 0x10) * 2;
                do {
                  ppdVar22 = ppdVar23;
                  pdVar51 = ppdVar38[1];
                  pdVar47 = ppdVar38[2];
                  pdVar19 = *ppdVar38;
                  pdVar21 = ppdVar38[3];
                  ppdVar23 = ppdVar22 + 1;
                  pdVar55 = ppdVar38[4];
                  pdVar48 = ppdVar38[5];
                  pdVar59 = ppdVar38[6];
                  pdVar57 = ppdVar38[7];
                  HintPreloadData(ppdVar30);
                  HintPreloadData(ppdVar30 + 8);
                  *(double *)(ppdVar30 + -0x20) =
                       *(double *)(ppdVar30 + -0x20) +
                       (dVar62 * (double)(float)pdVar19 - dVar61 * (double)(float)pdVar51);
                  *(double *)(ppdVar30 + -0x1e) =
                       *(double *)(ppdVar30 + -0x1e) +
                       dVar62 * (double)(float)pdVar51 + dVar61 * (double)(float)pdVar19;
                  *(double *)(ppdVar30 + -0x1c) =
                       *(double *)(ppdVar30 + -0x1c) +
                       (dVar62 * (double)(float)pdVar47 - dVar61 * (double)(float)pdVar21);
                  *(double *)(ppdVar30 + -0x1a) =
                       *(double *)(ppdVar30 + -0x1a) +
                       dVar61 * (double)(float)pdVar47 + dVar62 * (double)(float)pdVar21;
                  *(double *)(ppdVar30 + -0x18) =
                       *(double *)(ppdVar30 + -0x18) +
                       (dVar62 * (double)(float)pdVar55 - dVar61 * (double)(float)pdVar48);
                  *(double *)(ppdVar30 + -0x16) =
                       *(double *)(ppdVar30 + -0x16) +
                       dVar61 * (double)(float)pdVar55 + dVar62 * (double)(float)pdVar48;
                  *(double *)(ppdVar30 + -0x14) =
                       *(double *)(ppdVar30 + -0x14) +
                       (dVar62 * (double)(float)pdVar59 - dVar61 * (double)(float)pdVar57);
                  *(double *)(ppdVar30 + -0x12) =
                       *(double *)(ppdVar30 + -0x12) +
                       dVar61 * (double)(float)pdVar59 + dVar62 * (double)(float)pdVar57;
                  ppdVar38 = ppdVar38 + 8;
                  ppdVar30 = ppdVar30 + 0x10;
                } while ((int)ppdVar22 + 5 < iVar28);
                iVar29 = (int)ppdVar22 + 5;
              }
              ppdVar30 = ppdVar43 + (int)ppdVar23 * 2;
              ppdVar38 = ppdStack_1100 + (int)ppdVar23 * 4;
              while( true ) {
                pdVar21 = *ppdVar30;
                pdVar19 = ppdVar30[1];
                ppdVar23 = ppdVar38 + 4;
                ppdVar30 = ppdVar30 + 2;
                *(double *)(ppdVar38 + 2) =
                     *(double *)(ppdVar38 + 2) +
                     dVar61 * (double)(float)pdVar21 + dVar62 * (double)(float)pdVar19;
                *(double *)ppdVar38 =
                     *(double *)ppdVar38 +
                     (dVar62 * (double)(float)pdVar21 - dVar61 * (double)(float)pdVar19);
                if ((int)uVar40 <= iVar29) break;
                iVar29 = iVar29 + 1;
                ppdVar38 = ppdVar23;
              }
            }
            iVar37 = iVar37 + 1;
            ppdVar43 = (double **)((int)ppdVar43 + local_2210);
            ppdVar31 = ppdVar31 + 2;
          } while (iVar37 < iVar33);
        }
        if (param_5 == (double **)0x0) {
          if (0 < (int)uVar40) {
            if ((int)uVar40 < 5) {
              iVar37 = 0;
            }
            else {
              iVar37 = 0;
              ppdVar23 = param_7;
              ppdVar31 = ppdStack_1100;
              do {
                ppdVar43 = ppdVar31 + 2;
                iVar37 = iVar37 + 4;
                dVar63 = *(double *)ppdVar31;
                dVar61 = *(double *)(ppdVar31 + 6);
                dVar62 = *(double *)(ppdVar31 + 4);
                dVar46 = *(double *)(ppdVar31 + 10);
                dVar49 = *(double *)(ppdVar31 + 8);
                dVar50 = *(double *)(ppdVar31 + 0xe);
                dVar52 = *(double *)(ppdVar31 + 0xc);
                HintPreloadData(ppdVar31 + 0x38);
                HintPreloadData(ppdVar31 + 0x40);
                ppdVar31 = ppdVar31 + 0x10;
                ppdVar23[1] = (double *)(float)(in_d0 * *(double *)ppdVar43);
                *ppdVar23 = (double *)(float)(in_d0 * dVar63);
                ppdVar23[3] = (double *)(float)(in_d0 * dVar61);
                ppdVar23[2] = (double *)(float)(in_d0 * dVar62);
                ppdVar23[5] = (double *)(float)(in_d0 * dVar46);
                ppdVar23[4] = (double *)(float)(in_d0 * dVar49);
                ppdVar23[7] = (double *)(float)(in_d0 * dVar50);
                ppdVar23[6] = (double *)(float)(in_d0 * dVar52);
                ppdVar23 = ppdVar23 + 8;
              } while ((uVar40 - 5 & 0xfffffffc) + 4 != iVar37);
            }
            ppdVar31 = ppdStack_1100 + iVar37 * 4;
            ppdVar23 = param_7 + iVar37 * 2;
            do {
              ppdVar43 = ppdVar31 + 2;
              dVar61 = *(double *)ppdVar31;
              iVar37 = iVar37 + 1;
              ppdVar31 = ppdVar31 + 4;
              ppdVar23[1] = (double *)(float)(in_d0 * *(double *)ppdVar43);
              *ppdVar23 = (double *)(float)(in_d0 * dVar61);
              ppdVar23 = ppdVar23 + 2;
            } while (iVar37 < (int)uVar40);
          }
        }
        else if (0 < (int)uVar40) {
          ppdVar23 = ppdStack_1100;
          ppdVar31 = param_7;
          ppdVar43 = param_5;
          do {
            ppdVar38 = ppdVar43 + 1;
            pdVar19 = *ppdVar43;
            ppdVar30 = ppdVar23 + 4;
            dVar61 = *(double *)ppdVar23;
            ppdVar43 = ppdVar43 + uVar39 * 2;
            ppdVar31[1] = (double *)
                          (float)((double)(float)*ppdVar38 * in_d1 +
                                 in_d0 * *(double *)(ppdVar23 + 2));
            *ppdVar31 = (double *)(float)((double)(float)pdVar19 * in_d1 + in_d0 * dVar61);
            ppdVar23 = ppdVar30;
            ppdVar31 = ppdVar31 + 2;
          } while (ppdStack_1100 + uVar40 * 4 != ppdVar30);
        }
      }
      else {
        ppdVar31 = local_2184;
        if (0 < iVar33) {
          iVar37 = 0;
          ppdVar23 = local_2188;
          do {
            pdVar19 = *ppdVar23;
            pdVar21 = ppdVar23[1];
            iVar42 = iVar37 * 2;
            iVar37 = iVar37 + 1;
            ppdVar23 = ppdVar23 + param_2 * 2;
            local_2184[iVar42] = pdVar19;
            (local_2184 + iVar42)[1] = pdVar21;
          } while (iVar37 != iVar33);
          if (0 < (int)uVar40) goto LAB_002e6b80;
          goto LAB_002e6b9c;
        }
        if (0 < (int)uVar40) {
LAB_002e6b80:
          ppdVar23 = (double **)0x0;
          ppdVar43 = ppdStack_1100;
          do {
            ppdVar23 = (double **)((int)ppdVar23 + 1);
            *ppdVar43 = (double *)0x0;
            ppdVar43[1] = (double *)0x0;
            ppdVar43[2] = (double *)0x0;
            ppdVar43[3] = (double *)0x0;
            ppdVar43 = ppdVar43 + 4;
          } while ((int)ppdVar23 < (int)uVar40);
          goto LAB_002e6b96;
        }
      }
      local_2188 = local_2188 + uVar25 * 2;
      iVar27 = iVar27 + 1;
      param_5 = param_5 + uVar14 * 2;
      param_7 = (double **)((int)param_7 + local_2230._0_4_);
      ppdVar23 = ppdVar18;
    } while (iVar27 < (int)ppdVar18);
  }
  else {
    if (0x7ffffff < uVar40) {
      local_10fc = uVar40;
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_10fc = uVar40;
    ppdStack_1100 = operator_new__(uVar40 << 4);
    ppdVar23 = ppdStack_1100;
    uVar41 = uVar40;
    do {
      uVar41 = uVar41 - 1;
      *ppdVar23 = (double *)0x0;
      ppdVar23[1] = (double *)0x0;
      ppdVar23[2] = (double *)0x0;
      ppdVar23[3] = (double *)0x0;
      ppdVar23 = ppdVar23 + 4;
    } while (uVar41 != 0);
    if (0 < (int)ppdVar18) goto LAB_002e6ae2;
  }
  if (ppdStack_1100 != local_10f8) {
    operator_delete__(ppdStack_1100);
  }
LAB_002e615c:
  if (ppdStack_2158 != (double **)0x0 && ppdStack_2158 != local_2150) {
    operator_delete__(ppdStack_2158);
  }
  return;
}

