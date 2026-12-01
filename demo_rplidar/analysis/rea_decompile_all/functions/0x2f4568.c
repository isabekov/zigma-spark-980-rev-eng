// rea decompile_all
// name: FUN_002f4568
// address: 0x2f4568
// body: available
// range: 0x2f4568-0x2f4a41 inclusive
// range: 0x2f4a50-0x2f52ff inclusive
// range: 0x2f531a-0x2f5373 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f52cc to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f52f8 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f52fc to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f531a to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002f4568(double *param_1,uint param_2,double *param_3,uint param_4,double *param_5,
                 uint param_6,double *param_7,uint param_8,int *param_9,uint *param_10,uint param_11
                 )

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  undefined4 uVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  undefined4 uVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  double *pdVar13;
  int iVar14;
  double *extraout_r2;
  double *pdVar15;
  double *pdVar16;
  int iVar17;
  double *pdVar18;
  int iVar19;
  int iVar20;
  double *pdVar21;
  double *pdVar22;
  uint uVar23;
  double *pdVar24;
  double *pdVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  double in_d0;
  double dVar32;
  double in_d1;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double *local_2150;
  double *local_214c;
  double *local_213c;
  double *local_2138;
  double *local_2134;
  double *local_2128;
  double *pdStack_2108;
  double adStack_2100 [522];
  double *pdStack_10b0;
  uint local_10ac;
  double adStack_10a8 [522];
  
  param_2 = param_2 >> 3;
  pdStack_2108 = adStack_2100;
  uVar27 = *param_10;
  iVar19 = *param_9;
  pdVar16 = (double *)param_10[1];
  if (param_5 == (double *)0x0) {
    uVar23 = 0;
    uVar26 = 0;
  }
  else if ((param_11 & 4) == 0) {
    uVar23 = 1;
    uVar26 = param_6 >> 3;
  }
  else {
    uVar26 = 1;
    uVar23 = param_6 >> 3;
  }
  local_213c = param_1;
  if ((param_11 & 1) == 0) {
    local_214c = (double *)param_2;
    uVar28 = 1;
joined_r0x002f46b0:
    if (iVar19 != 1) {
      local_2138 = (double *)0x0;
      param_2 = uVar28;
      goto LAB_002f46bc;
    }
    pdStack_10b0 = adStack_10a8;
    param_4 = param_4 >> 3;
    local_10ac = 0x208;
    local_2134 = param_3;
    if ((param_2 < 2) || (param_9[1] < 2)) {
      if (1 < param_4) {
        if (uVar27 < 0x209) {
          local_2134 = adStack_10a8;
        }
        else {
          local_10ac = uVar27;
LAB_002f52d4:
          if (0xfffffff < local_10ac) {
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          pdStack_10b0 = operator_new__(local_10ac << 3);
          local_2134 = pdStack_10b0;
          uVar27 = *param_10;
        }
LAB_002f4d4e:
        if (0 < (int)uVar27) {
          pdVar11 = local_2134;
          do {
            uVar5 = *(undefined4 *)param_3;
            uVar9 = *(undefined4 *)((int)param_3 + 4);
            param_3 = param_3 + param_4;
            pdVar15 = pdVar11 + 1;
            *(undefined4 *)pdVar11 = uVar5;
            *(undefined4 *)((int)pdVar11 + 4) = uVar9;
            pdVar11 = pdVar15;
          } while (pdVar15 != local_2134 + uVar27);
        }
        if (0 < (int)pdVar16) goto LAB_002f4d76;
        goto LAB_002f4e64;
      }
      if (0 < (int)pdVar16) goto LAB_002f4d76;
      goto LAB_002f4a12;
    }
    if ((double *)0x208 < pdVar16) {
      if ((double *)0xfffffff < pdVar16) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pdStack_2108 = operator_new__((int)pdVar16 << 3);
    }
    local_213c = pdStack_2108;
    if ((int)pdVar16 < 1) {
      if (1 < param_4) goto LAB_002f5326;
    }
    else {
      pdVar11 = pdStack_2108;
      do {
        uVar5 = *(undefined4 *)param_1;
        uVar9 = *(undefined4 *)((int)param_1 + 4);
        param_1 = param_1 + param_2;
        pdVar15 = pdVar11 + 1;
        *(undefined4 *)pdVar11 = uVar5;
        *(undefined4 *)((int)pdVar11 + 4) = uVar9;
        pdVar11 = pdVar15;
      } while (pdVar15 != pdStack_2108 + (int)pdVar16);
      if (1 < param_4) {
LAB_002f5326:
        uVar27 = *param_10;
        if (local_10ac < uVar27) {
          if (pdStack_10b0 != adStack_10a8) {
            if (pdStack_10b0 != (double *)0x0) {
              operator_delete__(pdStack_10b0);
            }
            pdStack_10b0 = adStack_10a8;
          }
          local_10ac = uVar27;
          if (0x208 < uVar27) goto LAB_002f52d4;
          local_2134 = adStack_10a8;
          uVar27 = *param_10;
        }
        else {
          local_2134 = pdStack_10b0;
        }
        goto LAB_002f4d4e;
      }
      uVar27 = *param_10;
LAB_002f4d76:
      iVar19 = 0;
      do {
        HintPreloadData(local_213c + 3);
        dVar38 = *local_213c;
        local_213c = local_213c + 1;
        dVar38 = dVar38 * in_d0;
        if ((int)uVar27 < 2) {
          iVar14 = 0;
          pdVar11 = param_5;
        }
        else {
          iVar14 = 0;
          pdVar13 = local_2134 + 0xd;
          pdVar15 = param_7 + 1;
          pdVar18 = param_5;
          pdVar8 = param_7;
          do {
            while( true ) {
              pdVar7 = pdVar13 + -0xd;
              dVar40 = pdVar13[-0xc];
              HintPreloadData(pdVar13);
              if (pdVar18 == (double *)0x0) break;
              iVar14 = iVar14 + 2;
              pdVar13 = pdVar13 + 2;
              pdVar11 = pdVar18 + uVar23 * 2;
              pdVar15[-1] = dVar38 * *pdVar7 + in_d1 * *pdVar18;
              pdVar8[1] = dVar38 * dVar40 + in_d1 * pdVar18[uVar23];
              pdVar15 = pdVar15 + 2;
              pdVar18 = pdVar11;
              pdVar8 = pdVar8 + 2;
              if ((int)(uVar27 - 1) <= iVar14) goto LAB_002f4e22;
            }
            iVar14 = iVar14 + 2;
            pdVar15[-1] = dVar38 * *pdVar7;
            pdVar8[1] = dVar38 * dVar40;
            pdVar13 = pdVar13 + 2;
            pdVar15 = pdVar15 + 2;
            pdVar8 = pdVar8 + 2;
            pdVar18 = (double *)(uVar23 * 0x10);
            pdVar11 = (double *)(uVar23 * 0x10);
          } while (iVar14 < (int)(uVar27 - 1));
        }
LAB_002f4e22:
        if (iVar14 < (int)uVar27) {
          pdVar15 = local_2134 + iVar14;
          pdVar18 = param_7 + iVar14;
          do {
            while( true ) {
              dVar40 = *pdVar15;
              pdVar15 = pdVar15 + 1;
              if (pdVar11 == (double *)0x0) break;
              *pdVar18 = dVar38 * dVar40 + in_d1 * *pdVar11;
              pdVar18 = pdVar18 + 1;
              pdVar11 = pdVar11 + uVar23;
              if (pdVar15 == local_2134 + uVar27) goto LAB_002f4e4c;
            }
            *pdVar18 = dVar38 * dVar40;
            pdVar18 = pdVar18 + 1;
            pdVar11 = (double *)(uVar23 * 8);
          } while (pdVar15 != local_2134 + uVar27);
        }
LAB_002f4e4c:
        iVar19 = iVar19 + 1;
        param_5 = param_5 + uVar26;
        param_7 = (double *)((int)param_7 + (param_8 & 0xfffffff8));
      } while (iVar19 < (int)pdVar16);
    }
    local_2134 = pdStack_10b0;
LAB_002f4e64:
    if (local_2134 == (double *)0x0 || local_2134 == adStack_10a8) goto LAB_002f4a12;
LAB_002f4e72:
    operator_delete__(local_2134);
    local_2128 = pdStack_2108;
  }
  else {
    iVar19 = param_9[1];
    if (iVar19 < 2 || param_2 < 2) {
      local_214c = (double *)0x1;
      uVar28 = param_2;
      goto joined_r0x002f46b0;
    }
    if (0x208 < iVar19) {
      if (0xfffffff < iVar19) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pdStack_2108 = operator_new__(iVar19 << 3);
    }
    local_214c = (double *)0x1;
    local_2138 = pdStack_2108;
LAB_002f46bc:
    pdVar11 = local_214c;
    local_2128 = pdStack_2108;
    if ((param_11 & 2) != 0) {
      if (0 < (int)pdVar16) {
        uVar27 = *param_10;
        local_214c = (double *)0x0;
        iVar14 = iVar19 + -3;
        if (local_2138 == (double *)0x0) goto LAB_002f4c4c;
LAB_002f4aac:
        pdVar15 = local_2138;
        if (0 < iVar19) {
          pdVar18 = local_213c;
          pdVar8 = local_2138;
          do {
            uVar5 = *(undefined4 *)pdVar18;
            uVar9 = *(undefined4 *)((int)pdVar18 + 4);
            pdVar18 = pdVar18 + param_2;
            pdVar13 = pdVar8 + 1;
            *(undefined4 *)pdVar8 = uVar5;
            *(undefined4 *)((int)pdVar8 + 4) = uVar9;
            pdVar8 = pdVar13;
          } while (local_2138 + iVar19 != pdVar13);
        }
        do {
          if (0 < (int)uVar27) {
            uVar28 = 0;
            pdVar18 = param_3;
            pdVar8 = param_5;
            pdVar13 = param_7;
            do {
              while( true ) {
                dVar37 = 0.0;
                iVar17 = 0;
                dVar38 = dVar37;
                dVar40 = dVar37;
                dVar39 = dVar37;
                if (0 < iVar14) {
                  iVar17 = 0;
                  pdVar7 = pdVar18;
                  pdVar6 = pdVar15;
                  do {
                    dVar32 = *pdVar6;
                    iVar17 = iVar17 + 4;
                    pdVar10 = pdVar6 + 1;
                    pdVar1 = pdVar6 + 2;
                    pdVar2 = pdVar6 + 3;
                    HintPreloadData(pdVar6 + 0x17);
                    pdVar6 = pdVar6 + 4;
                    dVar40 = dVar40 + dVar32 * *pdVar7;
                    dVar37 = dVar37 + *pdVar10 * pdVar7[1];
                    dVar39 = dVar39 + *pdVar1 * pdVar7[2];
                    dVar38 = dVar38 + *pdVar2 * pdVar7[3];
                    pdVar7 = pdVar7 + 4;
                  } while (iVar17 < iVar14);
                  iVar17 = (iVar19 - 4U & 0xfffffffc) + 4;
                }
                if (iVar17 < iVar19) {
                  iVar20 = iVar17 + 1;
                  if (-0x7ffffffe < iVar19 && iVar20 < iVar14) {
                    pdVar6 = pdVar15 + iVar17;
                    pdVar7 = pdVar18 + iVar17;
                    do {
                      iVar20 = iVar17;
                      dVar32 = *pdVar6;
                      pdVar10 = pdVar6 + 1;
                      iVar17 = iVar20 + 4;
                      pdVar1 = pdVar6 + 2;
                      pdVar2 = pdVar6 + 3;
                      HintPreloadData(pdVar6 + 0x11);
                      pdVar6 = pdVar6 + 4;
                      dVar40 = dVar40 + dVar32 * *pdVar7 + *pdVar10 * pdVar7[1] +
                               pdVar7[2] * *pdVar1 + pdVar7[3] * *pdVar2;
                      pdVar7 = pdVar7 + 4;
                    } while (iVar20 + 5 < iVar14);
                    iVar20 = iVar20 + 5;
                  }
                  pdVar7 = pdVar15 + iVar17;
                  pdVar6 = pdVar18 + iVar17;
                  while( true ) {
                    dVar33 = *pdVar7;
                    pdVar7 = pdVar7 + 1;
                    dVar32 = *pdVar6;
                    pdVar6 = pdVar6 + 1;
                    dVar40 = dVar40 + dVar32 * dVar33;
                    if (iVar19 <= iVar20) break;
                    iVar20 = iVar20 + 1;
                  }
                }
                dVar38 = in_d0 * (dVar40 + dVar37 + dVar39 + dVar38);
                if (pdVar8 == (double *)0x0) break;
                uVar28 = uVar28 + 1;
                HintPreloadData(pdVar13 + 2);
                pdVar18 = (double *)((int)pdVar18 + (param_4 & 0xfffffff8));
                *pdVar13 = dVar38 + in_d1 * *pdVar8;
                pdVar13 = pdVar13 + 1;
                pdVar8 = pdVar8 + uVar23;
                if (uVar28 == uVar27) goto LAB_002f4c12;
              }
              uVar28 = uVar28 + 1;
              *pdVar13 = dVar38;
              pdVar13 = pdVar13 + 1;
              pdVar18 = (double *)((int)pdVar18 + (param_4 & 0xfffffff8));
              pdVar8 = (double *)(uVar23 * 8);
            } while (uVar28 != uVar27);
          }
LAB_002f4c12:
          local_213c = local_213c + (int)pdVar11;
          local_214c = (double *)((int)local_214c + 1);
          param_5 = param_5 + uVar26;
          param_7 = (double *)((int)param_7 + (param_8 & 0xfffffff8));
          if (pdVar16 == local_214c) break;
          if (local_2138 != (double *)0x0) goto LAB_002f4aac;
LAB_002f4c4c:
          pdVar15 = local_213c;
        } while( true );
      }
      goto LAB_002f4a1a;
    }
    if (*param_10 * 8 < 0x641) {
      if ((int)pdVar16 < 1) goto LAB_002f4a1a;
      param_4 = param_4 & 0xfffffff8;
      pdVar11 = (double *)(uVar23 * 0x20);
      iVar14 = (uVar27 - 4 >> 2) + 1;
      iVar20 = param_4 * 2;
      iVar29 = (iVar19 - 5U & 0xfffffffc) + 4;
      iVar17 = uVar27 - 3;
      local_2128 = (double *)0x0;
      do {
        if (local_2138 == (double *)0x0) {
          pdVar15 = local_213c;
        }
        else {
          if (0 < iVar19) {
            pdVar15 = local_213c;
            pdVar18 = local_2138;
            do {
              uVar5 = *(undefined4 *)pdVar15;
              uVar9 = *(undefined4 *)((int)pdVar15 + 4);
              pdVar15 = pdVar15 + param_2;
              pdVar8 = pdVar18 + 1;
              *(undefined4 *)pdVar18 = uVar5;
              *(undefined4 *)((int)pdVar18 + 4) = uVar9;
              pdVar18 = pdVar8;
            } while (local_2138 + iVar19 != pdVar8);
          }
          pdVar15 = local_2138;
        }
        if (0 < iVar17) {
          pdVar13 = param_7 + 7;
          local_2150 = (double *)0x0;
          pdVar18 = param_5;
          pdVar8 = param_3;
LAB_002f478c:
          pdVar7 = pdVar18;
          if (iVar19 < 1) goto LAB_002f4cf4;
LAB_002f4798:
          dVar37 = 0.0;
          dVar38 = dVar37;
          dVar40 = dVar37;
          dVar39 = dVar37;
          if (iVar19 < 5) {
            iVar12 = 0;
            pdVar18 = pdVar8;
          }
          else {
            pdVar10 = (double *)((int)pdVar8 + param_4);
            pdVar6 = pdVar15 + 9;
            iVar12 = 0;
            pdVar18 = pdVar8;
            do {
              dVar33 = pdVar6[-9];
              pdVar21 = (double *)((int)pdVar18 + iVar20);
              dVar34 = *pdVar18;
              pdVar24 = (double *)(iVar20 + (int)pdVar10);
              pdVar1 = pdVar18 + 1;
              iVar12 = iVar12 + 4;
              pdVar2 = pdVar18 + 2;
              pdVar3 = pdVar18 + 3;
              pdVar18 = (double *)((int)pdVar21 + iVar20);
              dVar35 = pdVar6[-8];
              dVar32 = *pdVar10;
              pdVar22 = pdVar10 + 1;
              pdVar25 = pdVar10 + 2;
              pdVar4 = pdVar10 + 3;
              pdVar10 = (double *)((int)pdVar10 + param_4 * 4);
              dVar41 = pdVar6[-7];
              dVar36 = pdVar6[-6];
              HintPreloadData(pdVar6);
              pdVar6 = pdVar6 + 4;
              dVar37 = dVar37 + dVar33 * dVar34 + dVar35 * dVar32 + dVar41 * *pdVar21 +
                       dVar36 * *pdVar24;
              dVar38 = dVar38 + dVar33 * *pdVar1 + dVar35 * *pdVar22 + dVar41 * pdVar21[1] +
                       dVar36 * pdVar24[1];
              dVar40 = dVar40 + dVar33 * *pdVar2 + dVar35 * *pdVar25 + dVar41 * pdVar21[2] +
                       dVar36 * pdVar24[2];
              dVar39 = dVar39 + dVar33 * *pdVar3 + dVar35 * *pdVar4 + dVar41 * pdVar21[3] +
                       dVar36 * pdVar24[3];
            } while (iVar29 != iVar12);
          }
          pdVar6 = pdVar15 + iVar12;
          do {
            dVar32 = *pdVar6;
            pdVar6 = pdVar6 + 1;
            iVar12 = iVar12 + 1;
            dVar33 = *pdVar18;
            pdVar10 = pdVar18 + 1;
            pdVar1 = pdVar18 + 2;
            pdVar2 = pdVar18 + 3;
            pdVar18 = (double *)((int)pdVar18 + param_4);
            dVar37 = dVar37 + dVar32 * dVar33;
            dVar38 = dVar38 + dVar32 * *pdVar10;
            dVar40 = dVar40 + dVar32 * *pdVar1;
            dVar39 = dVar39 + dVar32 * *pdVar2;
            pdVar10 = pdVar13;
          } while (iVar12 < iVar19);
          do {
            if (pdVar7 != (double *)0x0) {
              pdVar8 = pdVar8 + 4;
              pdVar6 = pdVar7 + uVar23;
              HintPreloadData(pdVar10);
              pdVar13 = pdVar10 + 4;
              local_2150 = (double *)((int)local_2150 + 4);
              pdVar18 = pdVar7 + uVar23 * 4;
              pdVar10[-7] = in_d0 * dVar37 + in_d1 * *pdVar7;
              pdVar10[-6] = in_d0 * dVar38 + in_d1 * *pdVar6;
              pdVar10[-5] = in_d0 * dVar40 + in_d1 * pdVar6[uVar23];
              pdVar10[-4] = in_d0 * dVar39 + in_d1 * (pdVar6 + uVar23)[uVar23];
              if ((int)local_2150 < iVar17) goto LAB_002f478c;
LAB_002f4902:
              pdVar18 = (double *)((int)param_5 + (int)pdVar11 * iVar14);
              uVar28 = iVar14 * 4;
              goto LAB_002f4914;
            }
            pdVar8 = pdVar8 + 4;
            pdVar13 = pdVar10 + 4;
            local_2150 = (double *)((int)local_2150 + 4);
            pdVar10[-7] = in_d0 * dVar37;
            pdVar10[-6] = in_d0 * dVar38;
            pdVar10[-5] = in_d0 * dVar40;
            pdVar10[-4] = in_d0 * dVar39;
            if (iVar17 <= (int)local_2150) goto LAB_002f4902;
            pdVar7 = pdVar11;
            if (0 < iVar19) goto LAB_002f4798;
LAB_002f4cf4:
            dVar37 = 0.0;
            pdVar10 = pdVar13;
            dVar38 = dVar37;
            dVar40 = dVar37;
            dVar39 = dVar37;
          } while( true );
        }
        uVar28 = 0;
        pdVar18 = param_5;
LAB_002f4914:
        if ((int)uVar28 < (int)uVar27) {
          local_2150 = param_7 + uVar28;
          pdVar8 = param_3 + uVar28;
          do {
            while( true ) {
              dVar38 = 0.0;
              if (0 < iVar19) {
                if (iVar19 < 5) {
                  iVar12 = 0;
                  pdVar13 = pdVar8;
                }
                else {
                  pdVar7 = (double *)((int)pdVar8 + param_4);
                  pdVar6 = pdVar15 + 0x11;
                  iVar12 = 0;
                  pdVar13 = pdVar8;
                  do {
                    pdVar10 = pdVar6 + -0x11;
                    pdVar22 = (double *)((int)pdVar13 + iVar20);
                    dVar39 = *pdVar13;
                    pdVar25 = (double *)(iVar20 + (int)pdVar7);
                    dVar40 = *pdVar7;
                    iVar12 = iVar12 + 4;
                    pdVar1 = pdVar6 + -0x10;
                    pdVar2 = pdVar6 + -0xf;
                    pdVar7 = (double *)((int)pdVar7 + param_4 * 4);
                    pdVar13 = (double *)((int)pdVar22 + iVar20);
                    pdVar3 = pdVar6 + -0xe;
                    HintPreloadData(pdVar6);
                    pdVar6 = pdVar6 + 4;
                    dVar38 = dVar38 + *pdVar10 * dVar39 + dVar40 * *pdVar1 + *pdVar22 * *pdVar2 +
                             *pdVar25 * *pdVar3;
                  } while (iVar29 != iVar12);
                }
                pdVar7 = pdVar15 + iVar12;
                do {
                  dVar39 = *pdVar13;
                  iVar12 = iVar12 + 1;
                  dVar40 = *pdVar7;
                  pdVar7 = pdVar7 + 1;
                  pdVar13 = (double *)((int)pdVar13 + param_4);
                  dVar38 = dVar38 + dVar40 * dVar39;
                } while (iVar12 < iVar19);
              }
              if (pdVar18 == (double *)0x0) break;
              uVar28 = uVar28 + 1;
              pdVar8 = pdVar8 + 1;
              HintPreloadData(local_2150 + 3);
              *local_2150 = in_d0 * dVar38 + in_d1 * *pdVar18;
              local_2150 = local_2150 + 1;
              pdVar18 = pdVar18 + uVar23;
              if (uVar27 == uVar28) goto LAB_002f49e0;
            }
            uVar28 = uVar28 + 1;
            pdVar8 = pdVar8 + 1;
            *local_2150 = in_d0 * dVar38;
            local_2150 = local_2150 + 1;
            pdVar18 = (double *)(uVar23 * 8);
          } while (uVar27 != uVar28);
        }
LAB_002f49e0:
        local_213c = local_213c + (int)local_214c;
        local_2128 = (double *)((int)local_2128 + 1);
        param_5 = param_5 + uVar26;
        param_7 = (double *)((int)param_7 + (param_8 & 0xfffffff8));
      } while (pdVar16 != local_2128);
    }
    else {
      local_2134 = adStack_10a8;
      local_10ac = 0x208;
      pdStack_10b0 = local_2134;
      if (uVar27 < 0x209) {
        if ((int)pdVar16 < 1) goto LAB_002f4a1a;
LAB_002f4f10:
        uVar28 = uVar27;
        if ((int)uVar27 < 1) {
          uVar28 = 1;
        }
        iVar14 = (uVar27 - 5 & 0xfffffffc) + 4;
        iVar17 = uVar27 - 3;
        pdVar18 = (double *)((uVar27 - 4 & 0xfffffffc) + 4);
        local_214c = (double *)0x0;
        pdVar15 = pdVar18;
        pdStack_10b0 = local_2134;
        do {
          if (local_2138 == (double *)0x0) {
            pdVar8 = local_213c;
            if (0 < (int)uVar27) goto LAB_002f4fa4;
LAB_002f4fae:
            if (0 < iVar19) {
LAB_002f4fb4:
              iVar20 = 0;
              pdVar13 = param_3;
              do {
                HintPreloadData(pdVar8 + 2);
                if (iVar17 < 1) {
                  pdVar15 = (double *)0x0;
                }
                dVar38 = *pdVar8;
                pdVar8 = pdVar8 + 1;
                if (0 < iVar17) {
                  iVar29 = 0;
                  pdVar15 = pdVar13;
                  pdVar7 = local_2134;
                  do {
                    iVar29 = iVar29 + 4;
                    dVar40 = *pdVar15;
                    HintPreloadData(pdVar7 + 0x13);
                    pdVar7[1] = pdVar7[1] + dVar38 * pdVar15[1];
                    *pdVar7 = *pdVar7 + dVar38 * dVar40;
                    dVar40 = pdVar15[2];
                    pdVar7[3] = pdVar7[3] + dVar38 * pdVar15[3];
                    pdVar7[2] = pdVar7[2] + dVar38 * dVar40;
                    pdVar15 = pdVar15 + 4;
                    pdVar7 = pdVar7 + 4;
                  } while (iVar29 < iVar17);
                  pdVar15 = pdVar18;
                }
                if ((int)pdVar15 < (int)uVar27) {
                  iVar12 = (int)pdVar15 + 1;
                  bVar31 = SBORROW4(uVar27,-0x7ffffffd);
                  iVar29 = uVar27 + 0x7ffffffd;
                  bVar30 = uVar27 == 0x80000003;
                  if (-0x7ffffffe < (int)uVar27) {
                    bVar31 = SBORROW4(iVar17,iVar12);
                    iVar29 = iVar17 - iVar12;
                    bVar30 = iVar17 == iVar12;
                  }
                  if (!bVar30 && iVar29 < 0 == bVar31) {
                    pdVar7 = pdVar13 + (int)pdVar15;
                    pdVar6 = local_2134 + (int)pdVar15 + 0xf;
                    do {
                      pdVar10 = pdVar15;
                      pdVar15 = (double *)((int)pdVar10 + 4);
                      HintPreloadData(pdVar6);
                      pdVar6[-0xf] = pdVar6[-0xf] + dVar38 * *pdVar7;
                      pdVar6[-0xe] = pdVar6[-0xe] + dVar38 * pdVar7[1];
                      pdVar6[-0xd] = pdVar6[-0xd] + dVar38 * pdVar7[2];
                      pdVar6[-0xc] = pdVar6[-0xc] + dVar38 * pdVar7[3];
                      pdVar7 = pdVar7 + 4;
                      pdVar6 = pdVar6 + 4;
                    } while ((int)pdVar10 + 5 < iVar17);
                    iVar12 = (int)pdVar10 + 5;
                  }
                  pdVar7 = local_2134 + (int)pdVar15;
                  pdVar15 = pdVar13 + (int)pdVar15;
                  while( true ) {
                    dVar40 = *pdVar15;
                    pdVar15 = pdVar15 + 1;
                    *pdVar7 = *pdVar7 + dVar38 * dVar40;
                    pdVar7 = pdVar7 + 1;
                    if ((int)uVar27 <= iVar12) break;
                    iVar12 = iVar12 + 1;
                  }
                }
                iVar20 = iVar20 + 1;
                pdVar13 = (double *)((int)pdVar13 + (param_4 & 0xfffffff8));
              } while (iVar20 < iVar19);
            }
            if (param_5 == (double *)0x0) {
              if (0 < (int)uVar27) {
                if ((int)uVar27 < 5) {
                  iVar20 = 0;
                }
                else {
                  iVar20 = 0;
                  pdVar15 = param_7;
                  pdVar8 = local_2134;
                  do {
                    iVar20 = iVar20 + 4;
                    HintPreloadData(pdVar8 + 0x13);
                    *pdVar15 = *pdVar8 * in_d0;
                    pdVar15[1] = pdVar8[1] * in_d0;
                    pdVar15[2] = pdVar8[2] * in_d0;
                    pdVar15[3] = pdVar8[3] * in_d0;
                    pdVar15 = pdVar15 + 4;
                    pdVar8 = pdVar8 + 4;
                  } while (iVar14 != iVar20);
                }
                pdVar15 = local_2134 + iVar20;
                pdVar8 = param_7 + iVar20;
                do {
                  dVar38 = *pdVar15;
                  pdVar15 = pdVar15 + 1;
                  iVar20 = iVar20 + 1;
                  *pdVar8 = in_d0 * dVar38;
                  pdVar8 = pdVar8 + 1;
                } while (iVar20 < (int)uVar27);
              }
            }
            else if (0 < (int)uVar27) {
              if ((int)uVar27 < 5) {
                iVar20 = 0;
                pdVar15 = param_5;
              }
              else {
                iVar20 = 0;
                pdVar7 = param_5 + uVar23;
                pdVar8 = param_7;
                pdVar13 = local_2134 + 0xd;
                pdVar15 = param_5;
                do {
                  dVar38 = *pdVar15;
                  pdVar6 = pdVar15 + uVar23 * 2;
                  pdVar10 = pdVar7 + uVar23 * 2;
                  HintPreloadData(pdVar13);
                  iVar20 = iVar20 + 4;
                  pdVar15 = pdVar6 + uVar23 * 2;
                  *pdVar8 = in_d1 * dVar38 + in_d0 * pdVar13[-0xd];
                  dVar38 = *pdVar7;
                  pdVar7 = pdVar7 + uVar23 * 4;
                  pdVar8[1] = in_d0 * pdVar13[-0xc] + in_d1 * dVar38;
                  pdVar8[2] = in_d0 * pdVar13[-0xb] + in_d1 * *pdVar6;
                  pdVar8[3] = in_d0 * pdVar13[-10] + in_d1 * *pdVar10;
                  pdVar8 = pdVar8 + 4;
                  pdVar13 = pdVar13 + 4;
                } while (iVar14 != iVar20);
              }
              pdVar8 = local_2134 + iVar20;
              pdVar13 = param_7 + iVar20;
              do {
                dVar40 = *pdVar8;
                pdVar8 = pdVar8 + 1;
                iVar20 = iVar20 + 1;
                dVar38 = *pdVar15;
                pdVar15 = pdVar15 + uVar23;
                *pdVar13 = in_d0 * dVar40 + in_d1 * dVar38;
                pdVar13 = pdVar13 + 1;
              } while (iVar20 < (int)uVar27);
            }
          }
          else {
            pdVar8 = local_2138;
            if (0 < iVar19) {
              pdVar15 = local_213c;
              pdVar13 = local_2138;
              do {
                uVar5 = *(undefined4 *)pdVar15;
                uVar9 = *(undefined4 *)((int)pdVar15 + 4);
                pdVar15 = pdVar15 + param_2;
                pdVar7 = pdVar13 + 1;
                *(undefined4 *)pdVar13 = uVar5;
                *(undefined4 *)((int)pdVar13 + 4) = uVar9;
                pdVar13 = pdVar7;
              } while (pdVar7 != local_2138 + iVar19);
              if (0 < (int)uVar27) goto LAB_002f4fa4;
              goto LAB_002f4fb4;
            }
            if (0 < (int)uVar27) {
LAB_002f4fa4:
              memset(local_2134,0,uVar28 << 3);
              pdVar15 = extraout_r2;
              goto LAB_002f4fae;
            }
          }
          local_213c = local_213c + (int)pdVar11;
          local_214c = (double *)((int)local_214c + 1);
          param_5 = param_5 + uVar26;
          param_7 = (double *)((int)param_7 + (param_8 & 0xfffffff8));
          pdVar15 = pdVar16;
        } while ((int)local_214c < (int)pdVar16);
      }
      else {
        if (0xfffffff < uVar27) {
          local_10ac = uVar27;
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        local_10ac = uVar27;
        local_2134 = operator_new__(uVar27 << 3);
        pdStack_10b0 = local_2134;
        if (0 < (int)pdVar16) goto LAB_002f4f10;
      }
      if (local_2134 != adStack_10a8) goto LAB_002f4e72;
    }
LAB_002f4a12:
    local_2128 = pdStack_2108;
  }
LAB_002f4a1a:
  if (local_2128 != (double *)0x0 && local_2128 != adStack_2100) {
    operator_delete__(local_2128);
  }
  return;
}

