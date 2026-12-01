// rea decompile_all
// name: FUN_002e4ff8
// address: 0x2e4ff8
// body: available
// range: 0x2e4ff8-0x2e535d inclusive
// range: 0x2e5368-0x2e55f7 inclusive
// range: 0x2e560e-0x2e5611 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e560e to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e4ff8(double *param_1,uint param_2,double *param_3,uint param_4,double *param_5,
                 uint param_6,uint *param_7,int *param_8,uint param_9)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  undefined4 uVar5;
  double *pdVar6;
  uint uVar7;
  undefined4 uVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  int iVar16;
  int iVar17;
  double *pdVar18;
  double *pdVar19;
  double *pdVar20;
  double *pdVar21;
  double *pdVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double *local_10dc;
  double *local_10d4;
  double *local_10d0;
  double *local_10cc;
  double *local_10c0;
  double *local_10bc;
  int local_10b4;
  double *local_1094;
  double adStack_1088 [522];
  
  uVar12 = param_9 & 0x10;
  local_1094 = adStack_1088;
  param_2 = param_2 >> 3;
  iVar13 = *param_8;
  uVar25 = *param_7;
  if ((param_9 & 1) == 0) {
    bVar28 = false;
    uVar7 = 1;
    local_10bc = (double *)0x0;
  }
  else {
    uVar25 = param_7[1];
    uVar7 = param_2;
    if (uVar25 < 0x209) {
      bVar28 = false;
      param_2 = 1;
      local_10bc = local_1094;
    }
    else {
      if (0xfffffff < uVar25) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_1094 = operator_new__(uVar25 << 3);
      bVar28 = local_1094 != adStack_1088;
      param_2 = 1;
      local_10bc = local_1094;
    }
  }
  iVar14 = param_8[1];
  local_10c0 = param_1;
  if ((param_9 & 2) == 0) {
    if (0 < iVar14) {
      param_4 = param_4 & 0xfffffff8;
      iVar17 = param_4 * 2;
      iVar24 = (uVar25 - 5 & 0xfffffffc) + 4;
      local_10b4 = 0;
      do {
        if (local_10bc == (double *)0x0) {
          local_10dc = local_10c0;
        }
        else if ((int)uVar25 < 1) {
          local_10dc = local_10bc;
        }
        else {
          pdVar10 = local_10c0;
          pdVar18 = local_10bc;
          do {
            uVar5 = *(undefined4 *)pdVar10;
            uVar8 = *(undefined4 *)((int)pdVar10 + 4);
            pdVar10 = pdVar10 + uVar7;
            pdVar15 = pdVar18 + 1;
            *(undefined4 *)pdVar18 = uVar5;
            *(undefined4 *)((int)pdVar18 + 4) = uVar8;
            pdVar18 = pdVar15;
          } while (pdVar15 != local_10bc + uVar25);
          local_10dc = local_10bc;
        }
        if (iVar13 + -3 < 1) {
          iVar23 = 0;
        }
        else {
          iVar23 = 0;
          local_10d4 = param_5;
          pdVar10 = param_5 + 2;
          pdVar18 = param_3;
          local_10d0 = param_5 + 1;
          local_10cc = param_5 + 3;
          do {
            if (uVar12 == 0) {
              dVar36 = 0.0;
              dVar30 = dVar36;
              dVar37 = dVar36;
              dVar39 = dVar36;
            }
            else {
              HintPreloadData(pdVar10 + 9);
              dVar30 = pdVar10[-2];
              dVar36 = pdVar10[-1];
              dVar39 = *pdVar10;
              dVar37 = pdVar10[1];
            }
            if (0 < (int)uVar25) {
              if ((int)uVar25 < 5) {
                iVar11 = 0;
                pdVar15 = pdVar18;
              }
              else {
                pdVar9 = (double *)((int)pdVar18 + param_4);
                pdVar6 = local_10dc + 9;
                iVar11 = 0;
                pdVar15 = pdVar18;
                do {
                  dVar38 = pdVar6[-9];
                  pdVar19 = (double *)((int)pdVar15 + iVar17);
                  dVar31 = *pdVar15;
                  pdVar21 = (double *)((int)pdVar9 + iVar17);
                  pdVar1 = pdVar15 + 1;
                  iVar11 = iVar11 + 4;
                  pdVar2 = pdVar15 + 2;
                  pdVar3 = pdVar15 + 3;
                  pdVar15 = (double *)((int)pdVar19 + iVar17);
                  pdVar4 = pdVar9 + 1;
                  dVar32 = pdVar6[-8];
                  dVar34 = *pdVar9;
                  pdVar20 = pdVar9 + 2;
                  pdVar22 = pdVar9 + 3;
                  pdVar9 = (double *)((int)pdVar9 + param_4 * 4);
                  dVar35 = pdVar6[-7];
                  dVar33 = pdVar6[-6];
                  HintPreloadData(pdVar6);
                  pdVar6 = pdVar6 + 4;
                  dVar30 = dVar30 + dVar38 * dVar31 + dVar32 * dVar34 + dVar35 * *pdVar19 +
                           dVar33 * *pdVar21;
                  dVar36 = dVar36 + dVar38 * *pdVar1 + dVar32 * *pdVar4 + dVar35 * pdVar19[1] +
                           dVar33 * pdVar21[1];
                  dVar39 = dVar39 + dVar38 * *pdVar2 + dVar32 * *pdVar20 + dVar35 * pdVar19[2] +
                           dVar33 * pdVar21[2];
                  dVar37 = dVar37 + dVar38 * *pdVar3 + dVar32 * *pdVar22 + dVar35 * pdVar19[3] +
                           dVar33 * pdVar21[3];
                } while (iVar11 != iVar24);
              }
              pdVar6 = local_10dc + iVar11;
              do {
                dVar32 = *pdVar6;
                pdVar6 = pdVar6 + 1;
                iVar11 = iVar11 + 1;
                dVar31 = *pdVar15;
                pdVar9 = pdVar15 + 1;
                pdVar1 = pdVar15 + 2;
                pdVar2 = pdVar15 + 3;
                pdVar15 = (double *)((int)pdVar15 + param_4);
                dVar30 = dVar30 + dVar32 * dVar31;
                dVar36 = dVar36 + dVar32 * *pdVar9;
                dVar39 = dVar39 + dVar32 * *pdVar1;
                dVar37 = dVar37 + dVar32 * *pdVar2;
              } while (iVar11 < (int)uVar25);
            }
            iVar23 = iVar23 + 4;
            pdVar18 = pdVar18 + 4;
            *(int *)local_10d4 = SUB84(dVar30,0);
            *(int *)((int)local_10d4 + 4) = (int)((ulonglong)dVar30 >> 0x20);
            *(int *)local_10d0 = SUB84(dVar36,0);
            *(int *)((int)local_10d0 + 4) = (int)((ulonglong)dVar36 >> 0x20);
            *(int *)pdVar10 = SUB84(dVar39,0);
            *(int *)((int)pdVar10 + 4) = (int)((ulonglong)dVar39 >> 0x20);
            *(int *)local_10cc = SUB84(dVar37,0);
            *(int *)((int)local_10cc + 4) = (int)((ulonglong)dVar37 >> 0x20);
            pdVar10 = pdVar10 + 4;
            local_10d4 = local_10d4 + 4;
            local_10d0 = local_10d0 + 4;
            local_10cc = local_10cc + 4;
          } while (iVar23 < iVar13 + -3);
          iVar23 = (iVar13 - 4U & 0xfffffffc) + 4;
        }
        if (iVar23 < iVar13) {
          pdVar18 = param_5 + iVar23;
          pdVar10 = param_3 + iVar23;
          do {
            if (uVar12 == 0) {
              dVar30 = 0.0;
            }
            else {
              HintPreloadData(pdVar18 + 3);
              dVar30 = *pdVar18;
            }
            if (0 < (int)uVar25) {
              if ((int)uVar25 < 5) {
                iVar11 = 0;
                pdVar15 = pdVar10;
              }
              else {
                pdVar6 = (double *)((int)pdVar10 + param_4);
                pdVar9 = local_10dc + 0x11;
                iVar11 = 0;
                pdVar15 = pdVar10;
                do {
                  pdVar1 = pdVar9 + -0x11;
                  pdVar20 = (double *)((int)pdVar15 + iVar17);
                  dVar39 = *pdVar15;
                  pdVar22 = (double *)((int)pdVar6 + iVar17);
                  dVar37 = *pdVar6;
                  iVar11 = iVar11 + 4;
                  pdVar2 = pdVar9 + -0x10;
                  pdVar3 = pdVar9 + -0xf;
                  pdVar6 = (double *)((int)pdVar6 + param_4 * 4);
                  pdVar15 = (double *)((int)pdVar20 + iVar17);
                  pdVar4 = pdVar9 + -0xe;
                  HintPreloadData(pdVar9);
                  pdVar9 = pdVar9 + 4;
                  dVar30 = dVar30 + *pdVar1 * dVar39 + dVar37 * *pdVar2 + *pdVar20 * *pdVar3 +
                           *pdVar22 * *pdVar4;
                } while (iVar11 != iVar24);
              }
              pdVar6 = local_10dc + iVar11;
              do {
                dVar39 = *pdVar15;
                iVar11 = iVar11 + 1;
                dVar37 = *pdVar6;
                pdVar6 = pdVar6 + 1;
                pdVar15 = (double *)((int)pdVar15 + param_4);
                dVar30 = dVar30 + dVar37 * dVar39;
              } while (iVar11 < (int)uVar25);
            }
            iVar23 = iVar23 + 1;
            *pdVar18 = dVar30;
            pdVar18 = pdVar18 + 1;
            pdVar10 = pdVar10 + 1;
          } while (iVar13 != iVar23);
        }
        local_10c0 = local_10c0 + param_2;
        local_10b4 = local_10b4 + 1;
        param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
      } while (local_10b4 != iVar14);
    }
  }
  else if (0 < iVar14) {
    local_10d0 = (double *)0x0;
    iVar24 = uVar25 - 1;
    iVar23 = *param_8;
    iVar17 = uVar25 - 3;
    bVar29 = SBORROW4(iVar24,-0x7ffffffe);
    iVar13 = uVar25 + 0x7ffffffd;
    bVar27 = iVar24 == -0x7ffffffe;
    if (-0x7fffffff < iVar24) {
      bVar29 = SBORROW4(iVar17,2);
      iVar13 = uVar25 - 5;
      bVar27 = iVar17 == 2;
    }
    if (local_10bc == (double *)0x0) goto LAB_002e555e;
LAB_002e53ca:
    pdVar10 = local_10bc;
    if (0 < (int)uVar25) {
      pdVar18 = local_10c0;
      pdVar15 = local_10bc;
      do {
        uVar5 = *(undefined4 *)pdVar18;
        uVar8 = *(undefined4 *)((int)pdVar18 + 4);
        pdVar18 = pdVar18 + uVar7;
        pdVar6 = pdVar15 + 1;
        *(undefined4 *)pdVar15 = uVar5;
        *(undefined4 *)((int)pdVar15 + 4) = uVar8;
        pdVar15 = pdVar6;
      } while (pdVar6 != local_10bc + uVar25);
    }
    do {
      if (0 < iVar23) {
        iVar11 = 0;
        pdVar18 = param_3;
        pdVar15 = param_5;
        do {
          if (uVar12 == 0) {
            dVar30 = 0.0;
            if (0 < iVar24) goto LAB_002e540c;
LAB_002e557a:
            dVar37 = 0.0;
            iVar16 = 0;
          }
          else {
            HintPreloadData(pdVar15 + 2);
            dVar30 = *pdVar15;
            if (iVar24 < 1) goto LAB_002e557a;
LAB_002e540c:
            dVar37 = 0.0;
            iVar16 = 0;
            if (!bVar27 && iVar13 < 0 == bVar29) {
              iVar16 = 0;
              pdVar6 = pdVar10;
              pdVar9 = pdVar18;
              do {
                iVar26 = iVar16 + 6;
                iVar16 = iVar16 + 4;
                HintPreloadData(pdVar6 + 0x15);
                dVar37 = dVar37 + pdVar6[1] * pdVar9[1] + pdVar9[3] * pdVar6[3];
                dVar30 = dVar30 + *pdVar6 * *pdVar9 + pdVar9[2] * pdVar6[2];
                pdVar6 = pdVar6 + 4;
                pdVar9 = pdVar9 + 4;
              } while (iVar26 < iVar17);
            }
            pdVar6 = pdVar18 + iVar16;
            pdVar9 = pdVar10 + iVar16;
            do {
              iVar16 = iVar16 + 2;
              dVar30 = dVar30 + *pdVar6 * *pdVar9;
              dVar37 = dVar37 + pdVar6[1] * pdVar9[1];
              pdVar6 = pdVar6 + 2;
              pdVar9 = pdVar9 + 2;
            } while (iVar16 < iVar24);
            iVar16 = (uVar25 - 2 & 0xfffffffe) + 2;
          }
          if (iVar16 < (int)uVar25) {
            iVar26 = iVar16 + 1;
            if (-0x7ffffffe < (int)uVar25 && iVar26 < iVar17) {
              pdVar9 = pdVar10 + iVar16;
              pdVar6 = pdVar18 + iVar16;
              do {
                iVar26 = iVar16;
                dVar39 = *pdVar9;
                iVar16 = iVar26 + 4;
                pdVar1 = pdVar9 + 1;
                pdVar2 = pdVar9 + 2;
                pdVar3 = pdVar9 + 3;
                HintPreloadData(pdVar9 + 0x11);
                pdVar9 = pdVar9 + 4;
                dVar30 = dVar30 + dVar39 * *pdVar6 + pdVar6[1] * *pdVar1 + pdVar6[2] * *pdVar2 +
                         pdVar6[3] * *pdVar3;
                pdVar6 = pdVar6 + 4;
              } while (iVar26 + 5 < iVar17);
              iVar26 = iVar26 + 5;
            }
            pdVar9 = pdVar10 + iVar16;
            pdVar6 = pdVar18 + iVar16;
            while( true ) {
              dVar36 = *pdVar9;
              pdVar9 = pdVar9 + 1;
              dVar39 = *pdVar6;
              pdVar6 = pdVar6 + 1;
              dVar30 = dVar30 + dVar39 * dVar36;
              if ((int)uVar25 <= iVar26) break;
              iVar26 = iVar26 + 1;
            }
          }
          iVar11 = iVar11 + 1;
          pdVar18 = (double *)((int)pdVar18 + (param_4 & 0xfffffff8));
          *pdVar15 = dVar30 + dVar37;
          pdVar15 = pdVar15 + 1;
        } while (iVar11 != iVar23);
      }
      local_10c0 = local_10c0 + param_2;
      local_10d0 = (double *)((int)local_10d0 + 1);
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
      if (local_10d0 == (double *)iVar14) break;
      if (local_10bc != (double *)0x0) goto LAB_002e53ca;
LAB_002e555e:
      pdVar10 = local_10c0;
    } while( true );
  }
  if (bVar28) {
    operator_delete__(local_1094);
  }
  return;
}

