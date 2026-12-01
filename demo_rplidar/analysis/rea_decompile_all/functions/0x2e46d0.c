// rea decompile_all
// name: FUN_002e46d0
// address: 0x2e46d0
// body: available
// range: 0x2e46d0-0x2e49e9 inclusive
// range: 0x2e49f8-0x2e4f9b inclusive
// range: 0x2e4fb2-0x2e4fb5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e4fb2 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e46d0(double *param_1,uint param_2,double *param_3,uint param_4,double *param_5,
                 uint param_6,uint *param_7,int *param_8,uint param_9)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  undefined4 uVar8;
  double *pdVar9;
  double *pdVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  double *pdVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  double *pdVar18;
  double *pdVar19;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  double *pdVar23;
  double *pdVar24;
  double *pdVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  double *pdVar29;
  double *pdVar30;
  int iVar31;
  double *pdVar32;
  bool bVar33;
  bool bVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double local_1178;
  double local_1170;
  double local_1168;
  uint local_1150;
  double local_1148;
  double *local_1130;
  double *local_112c;
  uint local_1120;
  double local_10f8 [530];
  undefined1 auStack_68 [4];
  
  uVar27 = *param_7;
  iVar15 = *param_8;
  pdVar25 = local_10f8;
  do {
    *pdVar25 = 0.0;
    pdVar30 = pdVar25 + 2;
    pdVar25[1] = 0.0;
    pdVar25 = pdVar30;
  } while (pdVar30 != (double *)auStack_68);
  param_2 = param_2 >> 4;
  uVar11 = param_9 & 0x10;
  local_112c = local_10f8;
  if ((param_9 & 1) == 0) {
    uVar20 = param_8[1];
    bVar33 = false;
    uVar26 = param_2;
    pdVar25 = (double *)0x0;
    param_2 = 1;
  }
  else {
    uVar27 = param_7[1];
    if (uVar27 < 0x109) {
      bVar33 = false;
    }
    else {
      if (0x7ffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_112c = operator_new__(uVar27 << 4);
      pdVar25 = local_112c;
      uVar26 = uVar27;
      do {
        uVar26 = uVar26 - 1;
        *pdVar25 = 0.0;
        pdVar25[1] = 0.0;
        pdVar25 = pdVar25 + 2;
      } while (uVar26 != 0);
      bVar33 = local_112c != local_10f8;
    }
    uVar26 = 1;
    uVar20 = param_8[1];
    pdVar25 = local_112c;
  }
  local_1130 = param_1;
  if ((param_9 & 2) == 0) {
    local_1120 = param_9 & 2;
    if (0 < (int)uVar20) {
      param_4 = param_4 & 0xfffffff0;
      iVar31 = (uVar27 - 3 & 0xfffffffe) + 2;
      if (pdVar25 == (double *)0x0) goto LAB_002e4ed0;
      do {
        pdVar30 = pdVar25;
        if (0 < (int)uVar27) {
          if ((int)uVar27 < 3) {
            iVar28 = 0;
          }
          else {
            iVar28 = 0;
            pdVar29 = pdVar25;
            pdVar32 = local_1130;
            do {
              uVar8 = *(undefined4 *)pdVar32;
              uVar12 = *(undefined4 *)((int)pdVar32 + 4);
              uVar16 = *(undefined4 *)(pdVar32 + 1);
              uVar21 = *(undefined4 *)((int)pdVar32 + 0xc);
              pdVar24 = pdVar32 + param_2 * 2;
              iVar28 = iVar28 + 2;
              HintPreloadData(pdVar29 + 0x1c);
              pdVar32 = pdVar24 + param_2 * 2;
              *(undefined4 *)pdVar29 = uVar8;
              *(undefined4 *)((int)pdVar29 + 4) = uVar12;
              *(undefined4 *)(pdVar29 + 1) = uVar16;
              *(undefined4 *)((int)pdVar29 + 0xc) = uVar21;
              uVar8 = *(undefined4 *)((int)pdVar24 + 4);
              uVar12 = *(undefined4 *)(pdVar24 + 1);
              uVar16 = *(undefined4 *)((int)pdVar24 + 0xc);
              *(undefined4 *)(pdVar29 + 2) = *(undefined4 *)pdVar24;
              *(undefined4 *)((int)pdVar29 + 0x14) = uVar8;
              *(undefined4 *)(pdVar29 + 3) = uVar12;
              *(undefined4 *)((int)pdVar29 + 0x1c) = uVar16;
              pdVar29 = pdVar29 + 4;
            } while (iVar28 != iVar31);
          }
          pdVar32 = (double *)(iVar28 * param_2 * 0x10 + (int)local_1130);
          pdVar29 = pdVar25 + iVar28 * 2;
          do {
            uVar8 = *(undefined4 *)pdVar32;
            uVar12 = *(undefined4 *)((int)pdVar32 + 4);
            uVar16 = *(undefined4 *)(pdVar32 + 1);
            uVar21 = *(undefined4 *)((int)pdVar32 + 0xc);
            iVar28 = iVar28 + 1;
            pdVar32 = pdVar32 + param_2 * 2;
            *(undefined4 *)pdVar29 = uVar8;
            *(undefined4 *)((int)pdVar29 + 4) = uVar12;
            *(undefined4 *)(pdVar29 + 1) = uVar16;
            *(undefined4 *)((int)pdVar29 + 0xc) = uVar21;
            pdVar29 = pdVar29 + 2;
          } while (iVar28 < (int)uVar27);
        }
        while( true ) {
          if (iVar15 + -3 < 1) {
            iVar28 = 0;
          }
          else {
            iVar28 = 0;
            pdVar29 = param_5 + 2;
            pdVar32 = param_5 + 6;
            pdVar24 = param_3;
            pdVar14 = param_5 + 4;
            pdVar18 = param_5;
            do {
              if (uVar11 == 0) {
                dVar37 = 0.0;
                local_1168 = 0.0;
                local_1170 = 0.0;
                local_1148 = 0.0;
                local_1178 = 0.0;
                dVar39 = dVar37;
                dVar35 = dVar37;
                dVar38 = dVar37;
              }
              else {
                local_1178 = pdVar29[-2];
                HintPreloadData(pdVar29 + 6);
                HintPreloadData(pdVar29 + 10);
                HintPreloadData(pdVar29 + 0xc);
                HintPreloadData(pdVar29 + 8);
                local_1148 = pdVar29[1];
                dVar35 = pdVar29[-1];
                dVar37 = *pdVar29;
                dVar38 = pdVar29[4];
                local_1170 = pdVar29[2];
                dVar39 = pdVar29[5];
                local_1168 = pdVar29[3];
              }
              if (0 < (int)uVar27) {
                if ((int)uVar27 < 3) {
                  iVar13 = 0;
                  pdVar23 = pdVar24;
                }
                else {
                  iVar13 = 0;
                  pdVar9 = pdVar30 + 8;
                  pdVar23 = pdVar24;
                  do {
                    pdVar1 = pdVar23 + 5;
                    pdVar19 = (double *)((int)pdVar23 + param_4);
                    dVar40 = pdVar9[-7];
                    iVar13 = iVar13 + 2;
                    dVar36 = *pdVar23;
                    dVar41 = pdVar9[-8];
                    pdVar10 = pdVar23 + 1;
                    pdVar2 = pdVar23 + 6;
                    dVar43 = pdVar9[-5];
                    pdVar3 = pdVar23 + 3;
                    pdVar4 = pdVar23 + 7;
                    pdVar5 = pdVar23 + 2;
                    dVar42 = pdVar9[-6];
                    HintPreloadData(pdVar9);
                    HintPreloadData(pdVar9 + 1);
                    pdVar9 = pdVar9 + 4;
                    pdVar6 = pdVar23 + 4;
                    pdVar23 = (double *)((int)pdVar19 + param_4);
                    local_1178 = (dVar41 * dVar36 - dVar40 * *pdVar10) + local_1178 +
                                 (*pdVar19 * dVar42 - pdVar19[1] * dVar43);
                    dVar35 = dVar40 * dVar36 + dVar41 * *pdVar10 + dVar35 +
                             pdVar19[1] * dVar42 + *pdVar19 * dVar43;
                    dVar37 = (dVar41 * *pdVar5 - dVar40 * *pdVar3) + dVar37 +
                             (pdVar19[2] * dVar42 - pdVar19[3] * dVar43);
                    local_1148 = dVar40 * *pdVar5 + dVar41 * *pdVar3 + local_1148 +
                                 pdVar19[3] * dVar42 + pdVar19[2] * dVar43;
                    local_1170 = (dVar41 * *pdVar6 - dVar40 * *pdVar1) + local_1170 +
                                 (pdVar19[4] * dVar42 - pdVar19[5] * dVar43);
                    local_1168 = dVar40 * *pdVar6 + dVar41 * *pdVar1 + local_1168 +
                                 pdVar19[5] * dVar42 + pdVar19[4] * dVar43;
                    dVar38 = (dVar41 * *pdVar2 - dVar40 * *pdVar4) + dVar38 +
                             (pdVar19[6] * dVar42 - pdVar19[7] * dVar43);
                    dVar39 = dVar40 * *pdVar2 + dVar41 * *pdVar4 + dVar39 +
                             pdVar19[7] * dVar42 + pdVar19[6] * dVar43;
                  } while (iVar13 != iVar31);
                }
                pdVar9 = pdVar30 + iVar13 * 2;
                do {
                  dVar36 = pdVar9[1];
                  iVar13 = iVar13 + 1;
                  pdVar1 = pdVar23 + 3;
                  dVar41 = *pdVar9;
                  pdVar9 = pdVar9 + 2;
                  pdVar10 = pdVar23 + 1;
                  pdVar2 = pdVar23 + 2;
                  dVar40 = *pdVar23;
                  pdVar3 = pdVar23 + 5;
                  pdVar4 = pdVar23 + 7;
                  pdVar5 = pdVar23 + 4;
                  dVar37 = dVar37 + (*pdVar2 * dVar41 - *pdVar1 * dVar36);
                  pdVar6 = pdVar23 + 6;
                  pdVar23 = (double *)((int)pdVar23 + param_4);
                  dVar35 = dVar35 + *pdVar10 * dVar41 + dVar40 * dVar36;
                  local_1178 = local_1178 + (dVar40 * dVar41 - *pdVar10 * dVar36);
                  local_1170 = local_1170 + (*pdVar5 * dVar41 - *pdVar3 * dVar36);
                  local_1168 = local_1168 + *pdVar3 * dVar41 + *pdVar5 * dVar36;
                  local_1148 = local_1148 + *pdVar1 * dVar41 + *pdVar2 * dVar36;
                  dVar38 = dVar38 + (*pdVar6 * dVar41 - *pdVar4 * dVar36);
                  dVar39 = dVar39 + *pdVar4 * dVar41 + *pdVar6 * dVar36;
                } while (iVar13 < (int)uVar27);
              }
              iVar28 = iVar28 + 4;
              pdVar18[1] = dVar35;
              pdVar24 = pdVar24 + 8;
              *pdVar18 = local_1178;
              *pdVar29 = dVar37;
              pdVar29[1] = local_1148;
              *pdVar14 = local_1170;
              pdVar14[1] = local_1168;
              *pdVar32 = dVar38;
              pdVar32[1] = dVar39;
              pdVar29 = pdVar29 + 8;
              pdVar32 = pdVar32 + 8;
              pdVar14 = pdVar14 + 8;
              pdVar18 = pdVar18 + 8;
            } while (iVar28 < iVar15 + -3);
            iVar28 = (iVar15 - 4U & 0xfffffffc) + 4;
          }
          if (iVar28 < iVar15) {
            pdVar29 = param_5 + iVar28 * 2;
            pdVar32 = param_3 + iVar28 * 2;
            do {
              if (uVar11 == 0) {
                dVar35 = 0.0;
                dVar39 = dVar35;
              }
              else {
                HintPreloadData(pdVar29 + 4);
                HintPreloadData(pdVar29 + 5);
                dVar35 = *pdVar29;
                dVar39 = pdVar29[1];
              }
              if (0 < (int)uVar27) {
                if ((int)uVar27 < 3) {
                  iVar13 = 0;
                  pdVar24 = pdVar32;
                }
                else {
                  iVar13 = 0;
                  pdVar14 = pdVar30;
                  pdVar24 = pdVar32;
                  do {
                    pdVar18 = pdVar14 + 1;
                    pdVar10 = (double *)((int)pdVar24 + param_4);
                    pdVar23 = pdVar24 + 1;
                    iVar13 = iVar13 + 2;
                    dVar38 = *pdVar24;
                    pdVar9 = pdVar14 + 3;
                    pdVar24 = (double *)((int)pdVar10 + param_4);
                    pdVar1 = pdVar14 + 2;
                    dVar37 = *pdVar14;
                    HintPreloadData(pdVar14 + 0x14);
                    pdVar14 = pdVar14 + 4;
                    dVar39 = *pdVar18 * dVar38 + dVar37 * *pdVar23 + dVar39 +
                             pdVar10[1] * *pdVar1 + *pdVar10 * *pdVar9;
                    dVar35 = (dVar37 * dVar38 - *pdVar18 * *pdVar23) + dVar35 +
                             (*pdVar10 * *pdVar1 - pdVar10[1] * *pdVar9);
                  } while (iVar13 != iVar31);
                }
                pdVar14 = pdVar30 + iVar13 * 2;
                do {
                  dVar37 = *pdVar14;
                  iVar13 = iVar13 + 1;
                  pdVar18 = pdVar24 + 1;
                  pdVar23 = pdVar14 + 1;
                  pdVar14 = pdVar14 + 2;
                  dVar38 = *pdVar24;
                  pdVar24 = (double *)((int)pdVar24 + param_4);
                  dVar39 = dVar39 + *pdVar18 * dVar37 + dVar38 * *pdVar23;
                  dVar35 = dVar35 + (dVar38 * dVar37 - *pdVar18 * *pdVar23);
                } while (iVar13 < (int)uVar27);
              }
              iVar28 = iVar28 + 1;
              *pdVar29 = dVar35;
              pdVar29[1] = dVar39;
              pdVar32 = pdVar32 + 2;
              pdVar29 = pdVar29 + 2;
            } while (iVar15 != iVar28);
          }
          local_1130 = local_1130 + uVar26 * 2;
          local_1120 = local_1120 + 1;
          param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff0));
          if (local_1120 == uVar20) goto LAB_002e49d2;
          if (pdVar25 != (double *)0x0) break;
LAB_002e4ed0:
          pdVar30 = local_1130;
        }
      } while( true );
    }
  }
  else if (0 < (int)uVar20) {
    iVar31 = *param_8;
    iVar15 = uVar27 - 1;
    local_1150 = param_6 & 0xfffffff0;
    uVar22 = 0;
    do {
      if (pdVar25 == (double *)0x0) {
        pdVar30 = local_1130;
      }
      else {
        pdVar30 = pdVar25;
        if (0 < (int)uVar27) {
          if ((int)uVar27 < 3) {
            iVar28 = 0;
          }
          else {
            iVar28 = 0;
            pdVar29 = local_1130;
            pdVar32 = pdVar25;
            do {
              uVar8 = *(undefined4 *)pdVar29;
              uVar12 = *(undefined4 *)((int)pdVar29 + 4);
              uVar16 = *(undefined4 *)(pdVar29 + 1);
              uVar21 = *(undefined4 *)((int)pdVar29 + 0xc);
              pdVar24 = pdVar29 + param_2 * 2;
              iVar28 = iVar28 + 2;
              HintPreloadData(pdVar32 + 0x1c);
              pdVar29 = pdVar24 + param_2 * 2;
              *(undefined4 *)pdVar32 = uVar8;
              *(undefined4 *)((int)pdVar32 + 4) = uVar12;
              *(undefined4 *)(pdVar32 + 1) = uVar16;
              *(undefined4 *)((int)pdVar32 + 0xc) = uVar21;
              uVar8 = *(undefined4 *)((int)pdVar24 + 4);
              uVar12 = *(undefined4 *)(pdVar24 + 1);
              uVar16 = *(undefined4 *)((int)pdVar24 + 0xc);
              *(undefined4 *)(pdVar32 + 2) = *(undefined4 *)pdVar24;
              *(undefined4 *)((int)pdVar32 + 0x14) = uVar8;
              *(undefined4 *)(pdVar32 + 3) = uVar12;
              *(undefined4 *)((int)pdVar32 + 0x1c) = uVar16;
              pdVar32 = pdVar32 + 4;
            } while ((uVar27 - 3 & 0xfffffffe) + 2 != iVar28);
          }
          pdVar29 = (double *)(param_2 * 0x10 * iVar28 + (int)local_1130);
          pdVar32 = pdVar25 + iVar28 * 2;
          do {
            uVar8 = *(undefined4 *)pdVar29;
            uVar12 = *(undefined4 *)((int)pdVar29 + 4);
            uVar16 = *(undefined4 *)(pdVar29 + 1);
            uVar21 = *(undefined4 *)((int)pdVar29 + 0xc);
            iVar28 = iVar28 + 1;
            pdVar29 = pdVar29 + param_2 * 2;
            *(undefined4 *)pdVar32 = uVar8;
            *(undefined4 *)((int)pdVar32 + 4) = uVar12;
            *(undefined4 *)(pdVar32 + 1) = uVar16;
            *(undefined4 *)((int)pdVar32 + 0xc) = uVar21;
            pdVar32 = pdVar32 + 2;
          } while (iVar28 < (int)uVar27);
        }
      }
      if (0 < iVar31) {
        iVar28 = 0;
        pdVar24 = param_5 + 4;
        pdVar29 = param_5;
        pdVar32 = param_3;
        do {
          if (uVar11 == 0) {
            dVar35 = 0.0;
            dVar39 = dVar35;
          }
          else {
            HintPreloadData(pdVar24);
            HintPreloadData(pdVar29 + 5);
            dVar39 = pdVar24[-4];
            dVar35 = pdVar29[1];
          }
          dVar37 = 0.0;
          iVar13 = 0;
          dVar38 = dVar37;
          if (0 < iVar15) {
            iVar13 = 0;
            pdVar14 = pdVar32;
            pdVar18 = pdVar30;
            do {
              pdVar23 = pdVar18 + 1;
              iVar13 = iVar13 + 2;
              pdVar9 = pdVar18 + 3;
              dVar41 = *pdVar18;
              pdVar1 = pdVar18 + 2;
              HintPreloadData(pdVar18 + 0x16);
              pdVar18 = pdVar18 + 4;
              dVar39 = dVar39 + (dVar41 * *pdVar14 - *pdVar23 * pdVar14[1]);
              dVar35 = dVar35 + *pdVar23 * *pdVar14 + dVar41 * pdVar14[1];
              dVar37 = dVar37 + *pdVar9 * pdVar14[2] + *pdVar1 * pdVar14[3];
              dVar38 = dVar38 + (pdVar14[2] * *pdVar1 - *pdVar9 * pdVar14[3]);
              pdVar14 = pdVar14 + 4;
            } while (iVar13 < iVar15);
            iVar13 = (uVar27 - 2 & 0xfffffffe) + 2;
          }
          if (iVar13 < (int)uVar27) {
            iVar17 = iVar13 + 1;
            bVar34 = SBORROW4(uVar27,-0x80000000);
            iVar7 = uVar27 + 0x80000000;
            if (uVar27 != 0x80000000) {
              bVar34 = SBORROW4(iVar15,iVar17);
              iVar7 = iVar15 - iVar17;
            }
            if ((uVar27 != 0x80000000 && iVar15 != iVar17) && iVar7 < 0 == bVar34) {
              pdVar18 = pdVar30 + iVar13 * 2;
              pdVar14 = pdVar32 + iVar13 * 2;
              do {
                iVar17 = iVar13;
                pdVar23 = pdVar18 + 1;
                pdVar9 = pdVar18 + 2;
                iVar13 = iVar17 + 2;
                pdVar1 = pdVar18 + 3;
                dVar41 = *pdVar18;
                HintPreloadData(pdVar18 + 0x14);
                pdVar18 = pdVar18 + 4;
                dVar35 = *pdVar14 * *pdVar23 + pdVar14[1] * dVar41 + dVar35 +
                         pdVar14[3] * *pdVar9 + pdVar14[2] * *pdVar1;
                dVar39 = (*pdVar14 * dVar41 - pdVar14[1] * *pdVar23) + dVar39 +
                         (pdVar14[2] * *pdVar9 - pdVar14[3] * *pdVar1);
                pdVar14 = pdVar14 + 4;
              } while (iVar17 + 3 < iVar15);
              iVar17 = iVar17 + 3;
            }
            pdVar14 = pdVar30 + iVar13 * 2;
            pdVar18 = pdVar32 + iVar13 * 2;
            while( true ) {
              dVar35 = dVar35 + pdVar18[1] * *pdVar14 + *pdVar18 * pdVar14[1];
              dVar39 = dVar39 + (*pdVar18 * *pdVar14 - pdVar18[1] * pdVar14[1]);
              if ((int)uVar27 <= iVar17) break;
              iVar17 = iVar17 + 1;
              pdVar14 = pdVar14 + 2;
              pdVar18 = pdVar18 + 2;
            }
          }
          iVar28 = iVar28 + 1;
          pdVar32 = (double *)((int)pdVar32 + (param_4 & 0xfffffff0));
          pdVar24 = pdVar24 + 2;
          *pdVar29 = dVar39 + dVar38;
          pdVar29[1] = dVar37 + dVar35;
          pdVar29 = pdVar29 + 2;
        } while (iVar28 != iVar31);
      }
      local_1130 = local_1130 + uVar26 * 2;
      uVar22 = uVar22 + 1;
      param_5 = (double *)((int)param_5 + local_1150);
    } while (uVar22 != uVar20);
  }
LAB_002e49d2:
  if (bVar33) {
    operator_delete__(local_112c);
  }
  return;
}

