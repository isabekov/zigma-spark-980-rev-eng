// rea decompile_all
// name: FUN_002e3708
// address: 0x2e3708
// body: available
// range: 0x2e3708-0x2e3bfb inclusive
// range: 0x2e3c08-0x2e4673 inclusive
// range: 0x2e468a-0x2e468d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e468a to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e3708(undefined4 *param_1,uint param_2,float *param_3,uint param_4,double *param_5,
                 uint param_6,uint *param_7,int *param_8,uint param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  undefined4 *puVar27;
  uint uVar28;
  int iVar29;
  float *pfVar30;
  int iVar31;
  float *pfVar32;
  float *pfVar33;
  double *pdVar34;
  double *pdVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  double *pdVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  float fVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  float fVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double local_11d0;
  double local_11c8;
  double local_11c0;
  double local_11b8;
  double local_11b0;
  double local_1190;
  double local_1188;
  double local_1180;
  float *local_110c;
  undefined4 *local_1108;
  int local_1100;
  double *local_10fc;
  double *local_10f8;
  undefined4 *local_10ec;
  undefined4 *local_10e8;
  uint local_10e0;
  undefined4 local_10b8 [1045];
  
  uVar38 = *param_7;
  iVar20 = *param_8;
  puVar27 = local_10b8;
  do {
    *puVar27 = 0;
    puVar19 = puVar27 + 2;
    puVar27[1] = 0;
    puVar27 = puVar19;
  } while (puVar19 != local_10b8 + 0x414);
  param_2 = param_2 >> 3;
  uVar16 = param_9 & 0x10;
  local_10e8 = local_10b8;
  if ((param_9 & 1) == 0) {
    uVar21 = param_8[1];
    bVar43 = false;
    uVar28 = param_2;
    puVar27 = (undefined4 *)0x0;
    param_2 = 1;
  }
  else {
    uVar38 = param_7[1];
    if (uVar38 < 0x209) {
      bVar43 = false;
    }
    else {
      if (0xfffffff < uVar38) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_10e8 = operator_new__(uVar38 << 3);
      iVar29 = uVar38 - 1;
      puVar27 = local_10e8;
      do {
        iVar29 = iVar29 + -1;
        *puVar27 = 0;
        puVar27[1] = 0;
        puVar27 = puVar27 + 2;
      } while (iVar29 != -1);
      bVar43 = local_10e8 != local_10b8;
    }
    uVar28 = 1;
    uVar21 = param_8[1];
    puVar27 = local_10e8;
  }
  local_10ec = param_1;
  if ((param_9 & 2) == 0) {
    local_10e0 = param_9 & 2;
    if (0 < (int)uVar21) {
      param_4 = param_4 & 0xfffffff8;
      iVar31 = param_4 * 2;
      iVar29 = (uVar38 - 5 & 0xfffffffc) + 4;
      if (puVar27 == (undefined4 *)0x0) goto LAB_002e4580;
      do {
        local_1108 = puVar27;
        if (0 < (int)uVar38) {
          uVar26 = 0;
          puVar19 = local_10ec;
          do {
            uVar12 = *puVar19;
            uVar17 = puVar19[1];
            iVar37 = uVar26 * 2;
            uVar26 = uVar26 + 1;
            puVar19 = puVar19 + param_2 * 2;
            puVar27[iVar37] = uVar12;
            (puVar27 + iVar37)[1] = uVar17;
          } while (uVar38 != uVar26);
        }
        while( true ) {
          if (iVar20 + -3 < 1) {
            iVar37 = 0;
          }
          else {
            local_1100 = 0;
            pdVar35 = param_5 + 2;
            pdVar34 = param_5;
            pdVar40 = param_5 + 6;
            local_110c = param_3;
            local_10fc = param_5 + 4;
            do {
              if (uVar16 == 0) {
                dVar56 = 0.0;
                local_11c0 = 0.0;
                local_11c8 = 0.0;
                local_1190 = 0.0;
                local_11b0 = 0.0;
                local_11b8 = 0.0;
                local_1180 = dVar56;
                local_1188 = dVar56;
              }
              else {
                local_11b8 = pdVar35[-2];
                HintPreloadData(pdVar35 + 6);
                HintPreloadData(pdVar35 + 10);
                HintPreloadData(pdVar35 + 0xc);
                HintPreloadData(pdVar35 + 8);
                local_11b0 = pdVar35[-1];
                dVar56 = pdVar35[2];
                local_1180 = pdVar35[3];
                local_1190 = *pdVar35;
                local_1188 = pdVar35[5];
                local_11c8 = pdVar35[1];
                local_11c0 = pdVar35[4];
              }
              local_10f8 = pdVar35 + 8;
              if (0 < (int)uVar38) {
                if ((int)uVar38 < 5) {
                  iVar37 = 0;
                  pfVar13 = local_110c;
                }
                else {
                  iVar37 = 0;
                  pfVar24 = (float *)((int)local_110c + param_4);
                  puVar19 = local_1108 + 0xb;
                  pfVar13 = local_110c;
                  do {
                    pfVar15 = pfVar13 + 5;
                    pfVar14 = (float *)((int)pfVar13 + iVar31);
                    pfVar32 = (float *)((int)pfVar24 + iVar31);
                    iVar37 = iVar37 + 4;
                    pfVar1 = pfVar13 + 3;
                    dVar58 = (double)(float)puVar19[-8];
                    dVar53 = (double)(float)puVar19[-9];
                    fVar46 = *pfVar13;
                    pfVar2 = pfVar13 + 7;
                    dVar51 = (double)(float)puVar19[-10];
                    pfVar3 = pfVar13 + 1;
                    dVar50 = (double)(float)puVar19[-0xb];
                    pfVar4 = pfVar24 + 3;
                    pfVar5 = pfVar24 + 5;
                    pfVar6 = pfVar13 + 2;
                    pfVar7 = pfVar13 + 4;
                    pfVar8 = pfVar24 + 7;
                    pfVar9 = pfVar13 + 6;
                    pfVar13 = (float *)((int)pfVar14 + iVar31);
                    pfVar10 = pfVar24 + 1;
                    fVar52 = *pfVar24;
                    pfVar30 = pfVar24 + 4;
                    pfVar33 = pfVar24 + 6;
                    HintPreloadData(puVar19);
                    dVar47 = (double)(float)puVar19[-6];
                    pfVar11 = pfVar24 + 2;
                    pfVar24 = pfVar24 + param_4;
                    dVar48 = (double)(float)puVar19[-7];
                    dVar49 = (double)(float)*(undefined8 *)(pfVar14 + 2);
                    dVar54 = (double)(float)((ulonglong)*(undefined8 *)(pfVar14 + 2) >> 0x20);
                    dVar57 = (double)(float)puVar19[-4];
                    dVar55 = (double)(float)puVar19[-5];
                    local_11b8 = ((double)fVar46 * dVar50 - (double)*pfVar3 * dVar51) + local_11b8 +
                                 ((double)fVar52 * dVar53 - (double)*pfVar10 * dVar58) +
                                 (dVar48 * (double)*pfVar14 - (double)pfVar14[1] * dVar47) +
                                 (dVar55 * (double)*pfVar32 - dVar57 * (double)pfVar32[1]);
                    local_11b0 = (double)fVar46 * dVar51 + (double)*pfVar3 * dVar50 + local_11b0 +
                                 (double)*pfVar10 * dVar53 + (double)fVar52 * dVar58 +
                                 dVar47 * (double)*pfVar14 + (double)pfVar14[1] * dVar48 +
                                 dVar57 * (double)*pfVar32 + dVar55 * (double)pfVar32[1];
                    dVar56 = ((double)*pfVar7 * dVar50 - (double)*pfVar15 * dVar51) + dVar56 +
                             (dVar53 * (double)*pfVar30 - dVar58 * (double)*pfVar5) +
                             ((double)pfVar14[4] * dVar48 - (double)pfVar14[5] * dVar47) +
                             (dVar55 * (double)pfVar32[4] - dVar57 * (double)pfVar32[5]);
                    local_1180 = (double)*pfVar7 * dVar51 + (double)*pfVar15 * dVar50 + local_1180 +
                                 dVar53 * (double)*pfVar5 + dVar58 * (double)*pfVar30 +
                                 (double)pfVar14[5] * dVar48 + (double)pfVar14[4] * dVar47 +
                                 dVar57 * (double)pfVar32[4] + dVar55 * (double)pfVar32[5];
                    local_11c0 = ((double)*pfVar9 * dVar50 - (double)*pfVar2 * dVar51) + local_11c0
                                 + (dVar53 * (double)*pfVar33 - dVar58 * (double)*pfVar8) +
                                 (dVar48 * (double)pfVar14[6] - dVar47 * (double)pfVar14[7]) +
                                 (dVar55 * (double)pfVar32[6] - dVar57 * (double)pfVar32[7]);
                    local_1188 = (double)*pfVar9 * dVar51 + (double)*pfVar2 * dVar50 + local_1188 +
                                 dVar53 * (double)*pfVar8 + dVar58 * (double)*pfVar33 +
                                 dVar47 * (double)pfVar14[6] + dVar48 * (double)pfVar14[7] +
                                 dVar57 * (double)pfVar32[6] + dVar55 * (double)pfVar32[7];
                    local_1190 = ((double)*pfVar6 * dVar50 - (double)*pfVar1 * dVar51) + local_1190
                                 + ((double)*pfVar11 * dVar53 - (double)*pfVar4 * dVar58) +
                                 (dVar49 * dVar48 - dVar54 * dVar47) +
                                 (dVar55 * (double)pfVar32[2] - dVar57 * (double)pfVar32[3]);
                    local_11c8 = (double)*pfVar6 * dVar51 + (double)*pfVar1 * dVar50 + local_11c8 +
                                 (double)*pfVar4 * dVar53 + (double)*pfVar11 * dVar58 +
                                 dVar49 * dVar47 + dVar54 * dVar48 +
                                 dVar57 * (double)pfVar32[2] + dVar55 * (double)pfVar32[3];
                    puVar19 = puVar19 + 8;
                  } while (iVar37 != iVar29);
                }
                pfVar24 = (float *)(local_1108 + iVar37 * 2);
                do {
                  fVar46 = *pfVar24;
                  iVar37 = iVar37 + 1;
                  pfVar15 = pfVar24 + 1;
                  pfVar24 = pfVar24 + 2;
                  dVar55 = (double)fVar46;
                  dVar47 = (double)*pfVar15;
                  pfVar15 = pfVar13 + 3;
                  pfVar1 = pfVar13 + 7;
                  pfVar2 = pfVar13 + 2;
                  pfVar3 = pfVar13 + 5;
                  pfVar4 = pfVar13 + 6;
                  local_11b0 = local_11b0 + (double)pfVar13[1] * dVar55 + (double)*pfVar13 * dVar47;
                  local_11b8 = local_11b8 +
                               ((double)*pfVar13 * dVar55 - (double)pfVar13[1] * dVar47);
                  pfVar5 = pfVar13 + 4;
                  pfVar13 = (float *)((int)pfVar13 + param_4);
                  local_1190 = local_1190 + ((double)*pfVar2 * dVar55 - (double)*pfVar15 * dVar47);
                  local_11c8 = local_11c8 + (double)*pfVar15 * dVar55 + (double)*pfVar2 * dVar47;
                  dVar56 = dVar56 + ((double)*pfVar5 * dVar55 - (double)*pfVar3 * dVar47);
                  local_11c0 = local_11c0 + ((double)*pfVar4 * dVar55 - (double)*pfVar1 * dVar47);
                  local_1180 = local_1180 + (double)*pfVar3 * dVar55 + (double)*pfVar5 * dVar47;
                  local_1188 = local_1188 + (double)*pfVar1 * dVar55 + (double)*pfVar4 * dVar47;
                } while (iVar37 < (int)uVar38);
              }
              *pdVar34 = local_11b8;
              local_110c = local_110c + 8;
              local_1100 = local_1100 + 4;
              pdVar34[1] = local_11b0;
              *pdVar35 = local_1190;
              pdVar35[1] = local_11c8;
              *local_10fc = dVar56;
              local_10fc[1] = local_1180;
              *pdVar40 = local_11c0;
              pdVar40[1] = local_1188;
              pdVar35 = local_10f8;
              pdVar34 = pdVar34 + 8;
              pdVar40 = pdVar40 + 8;
              local_10fc = local_10fc + 8;
            } while (local_1100 < iVar20 + -3);
            iVar37 = (iVar20 - 4U & 0xfffffffc) + 4;
          }
          if (iVar37 < iVar20) {
            pdVar35 = param_5 + iVar37 * 2;
            pfVar13 = param_3 + iVar37 * 2;
            do {
              if (uVar16 == 0) {
                dVar55 = 0.0;
                dVar56 = dVar55;
              }
              else {
                HintPreloadData(pdVar35 + 4);
                HintPreloadData(pdVar35 + 5);
                dVar55 = *pdVar35;
                dVar56 = pdVar35[1];
              }
              if (0 < (int)uVar38) {
                if ((int)uVar38 < 5) {
                  iVar39 = 0;
                  pfVar24 = pfVar13;
                }
                else {
                  pfVar15 = (float *)((int)pfVar13 + param_4);
                  iVar39 = 0;
                  puVar19 = local_1108 + 0x19;
                  pfVar24 = pfVar13;
                  do {
                    pfVar1 = (float *)(puVar19 + -0x18);
                    pfVar30 = (float *)((int)pfVar24 + iVar31);
                    pfVar9 = pfVar24 + 1;
                    pfVar33 = (float *)((int)pfVar15 + iVar31);
                    fVar46 = *pfVar24;
                    iVar39 = iVar39 + 4;
                    pfVar2 = (float *)(puVar19 + -0x19);
                    pfVar24 = (float *)((int)pfVar30 + iVar31);
                    pfVar3 = (float *)(puVar19 + -0x16);
                    pfVar10 = pfVar15 + 1;
                    pfVar4 = (float *)(puVar19 + -0x17);
                    fVar52 = *pfVar15;
                    pfVar15 = pfVar15 + param_4;
                    pfVar5 = (float *)(puVar19 + -0x14);
                    pfVar6 = (float *)(puVar19 + -0x15);
                    pfVar7 = (float *)(puVar19 + -0x12);
                    pfVar8 = (float *)(puVar19 + -0x13);
                    dVar47 = (double)pfVar33[1];
                    dVar48 = (double)*pfVar33;
                    HintPreloadData(puVar19);
                    puVar19 = puVar19 + 8;
                    dVar55 = ((double)fVar46 * (double)*pfVar2 - (double)*pfVar9 * (double)*pfVar1)
                             + dVar55 +
                             ((double)fVar52 * (double)*pfVar4 - (double)*pfVar10 * (double)*pfVar3)
                             + ((double)*pfVar30 * (double)*pfVar6 -
                               (double)pfVar30[1] * (double)*pfVar5) +
                             (dVar48 * (double)*pfVar8 - dVar47 * (double)*pfVar7);
                    dVar56 = (double)fVar46 * (double)*pfVar1 + (double)*pfVar9 * (double)*pfVar2 +
                             dVar56 + (double)*pfVar10 * (double)*pfVar4 +
                                      (double)fVar52 * (double)*pfVar3 +
                             (double)pfVar30[1] * (double)*pfVar6 +
                             (double)*pfVar30 * (double)*pfVar5 +
                             dVar47 * (double)*pfVar8 + dVar48 * (double)*pfVar7;
                  } while (iVar39 != iVar29);
                }
                pfVar15 = (float *)(local_1108 + iVar39 * 2);
                do {
                  fVar52 = *pfVar15;
                  iVar39 = iVar39 + 1;
                  pfVar1 = pfVar24 + 1;
                  pfVar2 = pfVar15 + 1;
                  pfVar15 = pfVar15 + 2;
                  fVar46 = *pfVar24;
                  pfVar24 = (float *)((int)pfVar24 + param_4);
                  dVar56 = dVar56 + (double)*pfVar1 * (double)fVar52 +
                                    (double)fVar46 * (double)*pfVar2;
                  dVar55 = dVar55 + ((double)fVar46 * (double)fVar52 -
                                    (double)*pfVar1 * (double)*pfVar2);
                } while (iVar39 < (int)uVar38);
              }
              iVar37 = iVar37 + 1;
              *pdVar35 = dVar55;
              pfVar13 = pfVar13 + 2;
              pdVar35[1] = dVar56;
              pdVar35 = pdVar35 + 2;
            } while (iVar20 != iVar37);
          }
          local_10ec = local_10ec + uVar28 * 2;
          local_10e0 = local_10e0 + 1;
          param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff0));
          if (local_10e0 == uVar21) goto LAB_002e3be4;
          if (puVar27 != (undefined4 *)0x0) break;
LAB_002e4580:
          local_1108 = local_10ec;
        }
      } while( true );
    }
  }
  else if (0 < (int)uVar21) {
    iVar37 = *param_8;
    iVar29 = uVar38 - 1;
    iVar31 = uVar38 - 3;
    bVar44 = SBORROW4(iVar29,-0x7ffffffe);
    iVar20 = uVar38 + 0x7ffffffd;
    bVar41 = iVar29 == -0x7ffffffe;
    if (-0x7fffffff < iVar29) {
      bVar44 = SBORROW4(iVar31,2);
      iVar20 = uVar38 - 5;
      bVar41 = iVar31 == 2;
    }
    local_1180._0_4_ = param_6 & 0xfffffff0;
    uVar26 = 0;
    do {
      if (puVar27 == (undefined4 *)0x0) {
        puVar19 = local_10ec;
      }
      else {
        puVar19 = puVar27;
        if (0 < (int)uVar38) {
          uVar25 = 0;
          puVar23 = local_10ec;
          do {
            uVar12 = *puVar23;
            uVar17 = puVar23[1];
            iVar39 = uVar25 * 2;
            uVar25 = uVar25 + 1;
            puVar23 = puVar23 + param_2 * 2;
            puVar27[iVar39] = uVar12;
            (puVar27 + iVar39)[1] = uVar17;
          } while (uVar38 != uVar25);
        }
      }
      if (0 < iVar37) {
        iVar39 = 0;
        pfVar13 = param_3;
        pdVar34 = param_5;
        pdVar35 = param_5;
        do {
          if (uVar16 == 0) {
            dVar55 = 0.0;
            dVar56 = dVar55;
            if (iVar29 < 1) goto LAB_002e45f2;
LAB_002e3854:
            if (bVar41 || iVar20 < 0 != bVar44) {
              local_11c8 = 0.0;
              iVar18 = 0;
              local_11d0 = local_11c8;
            }
            else {
              iVar18 = 0;
              local_11c8 = 0.0;
              local_11d0 = 0.0;
              pfVar24 = pfVar13;
              puVar23 = puVar19 + 0x1b;
              do {
                iVar36 = iVar18 + 6;
                iVar18 = iVar18 + 4;
                HintPreloadData(puVar23);
                dVar56 = (double)*pfVar24 * (double)(float)puVar23[-0x1a] +
                         (double)pfVar24[1] * (double)(float)puVar23[-0x1b] + dVar56 +
                         (double)pfVar24[5] * (double)(float)puVar23[-0x17] +
                         (double)pfVar24[4] * (double)(float)puVar23[-0x16];
                local_11c8 = (double)pfVar24[2] * (double)(float)puVar23[-0x18] +
                             (double)pfVar24[3] * (double)(float)puVar23[-0x19] + local_11c8 +
                             (double)pfVar24[7] * (double)(float)puVar23[-0x15] +
                             (double)pfVar24[6] * (double)(float)puVar23[-0x14];
                dVar55 = ((double)*pfVar24 * (double)(float)puVar23[-0x1b] -
                         (double)pfVar24[1] * (double)(float)puVar23[-0x1a]) + dVar55 +
                         ((double)pfVar24[4] * (double)(float)puVar23[-0x17] -
                         (double)pfVar24[5] * (double)(float)puVar23[-0x16]);
                local_11d0 = ((double)pfVar24[2] * (double)(float)puVar23[-0x19] -
                             (double)pfVar24[3] * (double)(float)puVar23[-0x18]) + local_11d0 +
                             ((double)pfVar24[6] * (double)(float)puVar23[-0x15] -
                             (double)pfVar24[7] * (double)(float)puVar23[-0x14]);
                pfVar24 = pfVar24 + 8;
                puVar23 = puVar23 + 8;
              } while (iVar36 < iVar31);
            }
            pfVar24 = (float *)(puVar19 + iVar18 * 2);
            pfVar15 = pfVar13 + iVar18 * 2;
            do {
              iVar18 = iVar18 + 2;
              dVar56 = dVar56 + (double)pfVar15[1] * (double)*pfVar24 +
                                (double)*pfVar15 * (double)pfVar24[1];
              dVar55 = dVar55 + ((double)*pfVar15 * (double)*pfVar24 -
                                (double)pfVar15[1] * (double)pfVar24[1]);
              local_11d0 = local_11d0 +
                           ((double)pfVar15[2] * (double)pfVar24[2] -
                           (double)pfVar15[3] * (double)pfVar24[3]);
              local_11c8 = local_11c8 +
                           (double)pfVar15[3] * (double)pfVar24[2] +
                           (double)pfVar15[2] * (double)pfVar24[3];
              pfVar24 = pfVar24 + 4;
              pfVar15 = pfVar15 + 4;
            } while (iVar18 < iVar29);
            iVar18 = (uVar38 - 2 & 0xfffffffe) + 2;
          }
          else {
            HintPreloadData(pdVar35 + 2);
            HintPreloadData(pdVar34 + 3);
            dVar55 = *pdVar35;
            dVar56 = pdVar34[1];
            if (0 < iVar29) goto LAB_002e3854;
LAB_002e45f2:
            local_11d0 = 0.0;
            iVar18 = 0;
            local_11c8 = 0.0;
          }
          if (iVar18 < (int)uVar38) {
            iVar22 = iVar18 + 1;
            bVar45 = SBORROW4(uVar38,-0x7ffffffd);
            iVar36 = uVar38 + 0x7ffffffd;
            bVar42 = uVar38 == 0x80000003;
            if (-0x7ffffffe < (int)uVar38) {
              bVar45 = SBORROW4(iVar31,iVar22);
              iVar36 = iVar31 - iVar22;
              bVar42 = iVar31 == iVar22;
            }
            if (!bVar42 && iVar36 < 0 == bVar45) {
              puVar23 = puVar19 + iVar18 * 2 + 0x19;
              pfVar24 = pfVar13 + iVar18 * 2;
              do {
                iVar22 = iVar18;
                pfVar15 = (float *)(puVar23 + -0x18);
                iVar18 = iVar22 + 4;
                pfVar1 = (float *)(puVar23 + -0x19);
                pfVar2 = (float *)(puVar23 + -0x15);
                pfVar3 = (float *)(puVar23 + -0x14);
                pfVar4 = (float *)(puVar23 + -0x16);
                pfVar5 = (float *)(puVar23 + -0x17);
                pfVar6 = (float *)(puVar23 + -0x13);
                pfVar7 = (float *)(puVar23 + -0x12);
                HintPreloadData(puVar23);
                puVar23 = puVar23 + 8;
                dVar56 = (double)*pfVar24 * (double)*pfVar15 + (double)pfVar24[1] * (double)*pfVar1
                         + dVar56 +
                         (double)pfVar24[3] * (double)*pfVar5 + (double)pfVar24[2] * (double)*pfVar4
                         + (double)pfVar24[5] * (double)*pfVar2 +
                           (double)pfVar24[4] * (double)*pfVar3 +
                         (double)pfVar24[7] * (double)*pfVar6 + (double)pfVar24[6] * (double)*pfVar7
                ;
                dVar55 = ((double)*pfVar24 * (double)*pfVar1 - (double)pfVar24[1] * (double)*pfVar15
                         ) + dVar55 +
                         ((double)pfVar24[2] * (double)*pfVar5 -
                         (double)pfVar24[3] * (double)*pfVar4) +
                         ((double)pfVar24[4] * (double)*pfVar2 -
                         (double)pfVar24[5] * (double)*pfVar3) +
                         ((double)pfVar24[6] * (double)*pfVar6 -
                         (double)pfVar24[7] * (double)*pfVar7);
                pfVar24 = pfVar24 + 8;
              } while (iVar22 + 5 < iVar31);
              iVar22 = iVar22 + 5;
            }
            pfVar24 = (float *)(puVar19 + iVar18 * 2);
            pfVar15 = pfVar13 + iVar18 * 2;
            while( true ) {
              dVar56 = dVar56 + (double)pfVar15[1] * (double)*pfVar24 +
                                (double)*pfVar15 * (double)pfVar24[1];
              dVar55 = dVar55 + ((double)*pfVar15 * (double)*pfVar24 -
                                (double)pfVar15[1] * (double)pfVar24[1]);
              if ((int)uVar38 <= iVar22) break;
              iVar22 = iVar22 + 1;
              pfVar24 = pfVar24 + 2;
              pfVar15 = pfVar15 + 2;
            }
          }
          iVar39 = iVar39 + 1;
          pfVar13 = (float *)((int)pfVar13 + (param_4 & 0xfffffff8));
          *pdVar34 = dVar55 + local_11d0;
          pdVar34[1] = local_11c8 + dVar56;
          pdVar34 = pdVar34 + 2;
          pdVar35 = pdVar35 + 2;
        } while (iVar39 != iVar37);
      }
      local_10ec = local_10ec + uVar28 * 2;
      uVar26 = uVar26 + 1;
      param_5 = (double *)((int)param_5 + local_1180._0_4_);
    } while (uVar26 != uVar21);
  }
LAB_002e3be4:
  if (bVar43) {
    operator_delete__(local_10e8);
  }
  return;
}

