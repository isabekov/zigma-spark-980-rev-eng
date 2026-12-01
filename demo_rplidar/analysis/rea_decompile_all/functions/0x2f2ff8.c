// rea decompile_all
// name: FUN_002f2ff8
// address: 0x2f2ff8
// body: available
// range: 0x2f2ff8-0x2f3501 inclusive
// range: 0x2f3510-0x2f3dad inclusive
// range: 0x2f3db8-0x2f4497 inclusive
// range: 0x2f44b2-0x2f4511 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f445e to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f4490 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f4494 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f44b2 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002f2ff8(float *param_1,uint param_2,double *param_3,uint param_4,float *param_5,
                 uint param_6,float *param_7,uint param_8,int *param_9,uint *param_10,uint param_11)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  double *pdVar17;
  float *pfVar18;
  double *pdVar19;
  double *pdVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  uint uVar28;
  float *pfVar29;
  uint uVar30;
  int iVar31;
  float *pfVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  double in_d0;
  double in_d1;
  float fVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  float fVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  float fVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  int local_2168;
  double *local_2160;
  float *local_215c;
  uint local_2158;
  float *local_2150;
  float *local_2148;
  uint local_2144;
  float *local_2134;
  float *local_2130;
  double *local_212c;
  uint local_2120;
  float *pfStack_20f8;
  float afStack_20f0 [1036];
  double *pdStack_10c0;
  uint local_10bc;
  double adStack_10b8 [522];
  
  pfStack_20f8 = afStack_20f0;
  param_2 = param_2 >> 2;
  local_2144 = *param_10;
  uVar12 = param_10[1];
  iVar34 = *param_9;
  if (param_5 == (float *)0x0) {
    local_2150 = param_5;
    pfVar29 = (float *)0x0;
  }
  else if ((param_11 & 4) == 0) {
    local_2150 = (float *)0x1;
    pfVar29 = (float *)(param_6 >> 2);
  }
  else {
    pfVar29 = (float *)0x1;
    local_2150 = (float *)(param_6 >> 2);
  }
  local_2134 = param_1;
  if ((param_11 & 1) == 0) {
    uVar15 = 1;
    uVar28 = param_2;
    if (iVar34 != 1) goto LAB_002f30ac;
LAB_002f36a2:
    pdStack_10c0 = adStack_10b8;
    param_4 = param_4 >> 2;
    local_10bc = 0x408;
    local_212c = param_3;
    if ((param_2 < 2) || (param_9[1] < 2)) {
      if (param_4 < 2) {
        if (0 < (int)uVar12) goto LAB_002f3c24;
        goto LAB_002f366a;
      }
      if (local_2144 < 0x409) {
        local_212c = adStack_10b8;
      }
      else {
        local_10bc = local_2144;
LAB_002f4466:
        if (0x1ffffffe < local_10bc) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        pdStack_10c0 = operator_new__(local_10bc << 2);
        local_212c = pdStack_10c0;
        local_2144 = *param_10;
      }
LAB_002f3bfe:
      if (0 < (int)local_2144) {
        pdVar17 = local_212c;
        do {
          uVar10 = *(undefined4 *)param_3;
          param_3 = (double *)((int)param_3 + param_4 * 4);
          pdVar19 = (double *)((int)pdVar17 + 4);
          *(undefined4 *)pdVar17 = uVar10;
          pdVar17 = pdVar19;
        } while (pdVar19 != (double *)((int)local_212c + local_2144 * 4));
      }
      if (0 < (int)uVar12) goto LAB_002f3c24;
    }
    else {
      if (0x408 < uVar12) {
        if (0x1ffffffe < uVar12) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        pfStack_20f8 = operator_new__(uVar12 << 2);
      }
      local_2134 = pfStack_20f8;
      if ((int)uVar12 < 1) {
        if (1 < param_4) goto LAB_002f44be;
      }
      else {
        pfVar14 = pfStack_20f8;
        do {
          fVar7 = *param_1;
          param_1 = param_1 + param_2;
          pfVar32 = pfVar14 + 1;
          *pfVar14 = fVar7;
          pfVar14 = pfVar32;
        } while (pfVar32 != pfStack_20f8 + uVar12);
        if (1 < param_4) {
LAB_002f44be:
          local_2144 = *param_10;
          if (local_10bc < local_2144) {
            if (pdStack_10c0 != adStack_10b8) {
              if (pdStack_10c0 != (double *)0x0) {
                operator_delete__(pdStack_10c0);
              }
              pdStack_10c0 = adStack_10b8;
            }
            local_10bc = local_2144;
            if (0x408 < local_2144) goto LAB_002f4466;
            local_212c = adStack_10b8;
            local_2144 = *param_10;
          }
          else {
            local_212c = pdStack_10c0;
          }
          goto LAB_002f3bfe;
        }
        local_2144 = *param_10;
LAB_002f3c24:
        iVar34 = 0;
        pfVar14 = (float *)((int)local_212c + local_2144 * 4);
        do {
          fVar7 = *local_2134;
          local_2134 = local_2134 + 1;
          dVar55 = (double)fVar7 * in_d0;
          if ((int)local_2144 < 2) {
            iVar13 = 0;
            pfVar32 = param_5;
          }
          else {
            iVar13 = 0;
            pfVar11 = param_7 + 1;
            pdVar17 = local_212c;
            pfVar27 = param_5;
            pfVar4 = param_7;
            do {
              while( true ) {
                fVar7 = *(float *)pdVar17;
                dVar56 = (double)*(float *)((int)pdVar17 + 4) * dVar55;
                if (pfVar27 == (float *)0x0) break;
                iVar13 = iVar13 + 2;
                pdVar17 = pdVar17 + 1;
                pfVar32 = pfVar27 + (int)local_2150 * 2;
                pfVar11[-1] = (float)((double)fVar7 * dVar55 + (double)*pfVar27 * in_d1);
                pfVar4[1] = (float)(dVar56 + (double)pfVar27[(int)local_2150] * in_d1);
                pfVar11 = pfVar11 + 2;
                pfVar27 = pfVar32;
                pfVar4 = pfVar4 + 2;
                if ((int)(local_2144 - 1) <= iVar13) goto LAB_002f3ce0;
              }
              iVar13 = iVar13 + 2;
              pdVar17 = pdVar17 + 1;
              pfVar11[-1] = (float)((double)fVar7 * dVar55);
              pfVar4[1] = (float)dVar56;
              pfVar11 = pfVar11 + 2;
              pfVar27 = (float *)((int)local_2150 * 8);
              pfVar32 = (float *)((int)local_2150 * 8);
              pfVar4 = pfVar4 + 2;
            } while (iVar13 < (int)(local_2144 - 1));
          }
LAB_002f3ce0:
          if (iVar13 < (int)local_2144) {
            pfVar11 = (float *)((int)local_212c + iVar13 * 4);
            pfVar27 = param_7 + iVar13;
            do {
              while( true ) {
                fVar7 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                if (pfVar32 == (float *)0x0) break;
                *pfVar27 = (float)((double)fVar7 * dVar55 + (double)*pfVar32 * in_d1);
                pfVar27 = pfVar27 + 1;
                pfVar32 = pfVar32 + (int)local_2150;
                if (pfVar11 == pfVar14) goto LAB_002f3d18;
              }
              *pfVar27 = (float)((double)fVar7 * dVar55);
              pfVar27 = pfVar27 + 1;
              pfVar32 = (float *)((int)local_2150 * 4);
            } while (pfVar11 != pfVar14);
          }
LAB_002f3d18:
          iVar34 = iVar34 + 1;
          param_5 = param_5 + (int)pfVar29;
          param_7 = (float *)((int)param_7 + (param_8 & 0xfffffffc));
        } while (iVar34 < (int)uVar12);
      }
      local_212c = pdStack_10c0;
    }
    if (local_212c != (double *)0x0 && local_212c != adStack_10b8) goto LAB_002f3d3e;
  }
  else {
    iVar34 = param_9[1];
    if (iVar34 < 2 || param_2 < 2) {
      uVar15 = param_2;
      uVar28 = 1;
      if (iVar34 == 1) goto LAB_002f36a2;
LAB_002f30ac:
      param_2 = uVar15;
      local_2130 = (float *)0x0;
    }
    else {
      if (0x408 < iVar34) {
        if (0x1ffffffe < iVar34) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        pfStack_20f8 = operator_new__(iVar34 << 2);
      }
      uVar28 = 1;
      local_2130 = pfStack_20f8;
    }
    local_2148 = pfStack_20f8;
    if ((param_11 & 2) != 0) {
      if (0 < (int)uVar12) {
        uVar15 = *param_10;
        iVar16 = iVar34 + -7;
        local_2158 = 0;
        iVar31 = iVar34 + -3;
        bVar41 = SBORROW4(iVar31,-0x7ffffffc);
        iVar13 = iVar34 + 0x7ffffff9;
        bVar39 = iVar31 == -0x7ffffffc;
        if (-0x7ffffffd < iVar31) {
          bVar41 = SBORROW4(iVar16,4);
          iVar13 = iVar34 + -0xb;
          bVar39 = iVar16 == 4;
        }
        if (local_2130 == (float *)0x0) goto LAB_002f3ab8;
LAB_002f37aa:
        pfVar14 = local_2130;
        if (0 < iVar34) {
          pfVar32 = local_2134;
          pfVar11 = local_2130;
          do {
            fVar7 = *pfVar32;
            pfVar32 = pfVar32 + param_2;
            pfVar27 = pfVar11 + 1;
            *pfVar11 = fVar7;
            pfVar11 = pfVar27;
          } while (pfVar27 != local_2130 + iVar34);
        }
        do {
          if (0 < (int)uVar15) {
            uVar30 = 0;
            pdVar17 = param_3;
            pfVar32 = param_5;
            pfVar11 = param_7;
LAB_002f37e4:
            pfVar27 = pfVar32;
            if (iVar31 < 1) goto LAB_002f3b0c;
            do {
              if (bVar39 || iVar13 < 0 != bVar41) {
                dVar54 = 0.0;
                iVar8 = 0;
                dVar55 = dVar54;
                dVar56 = dVar54;
                dVar57 = dVar54;
              }
              else {
                dVar54 = 0.0;
                pfVar32 = pfVar14 + 0x1b;
                iVar8 = 0;
                pdVar19 = pdVar17;
                dVar55 = dVar54;
                dVar56 = dVar54;
                dVar57 = dVar54;
                do {
                  pfVar4 = pfVar32 + -0x18;
                  iVar6 = iVar8 + 0xc;
                  iVar8 = iVar8 + 8;
                  pfVar18 = pfVar32 + -0x1b;
                  pfVar22 = pfVar32 + -0x1a;
                  pfVar1 = pfVar32 + -0x17;
                  pfVar2 = pfVar32 + -0x16;
                  pfVar3 = pfVar32 + -0x14;
                  dVar55 = dVar55 + (double)pfVar32[-0x19] * (double)*(float *)(pdVar19 + 1) +
                           (double)*(float *)(pdVar19 + 3) * (double)pfVar32[-0x15];
                  HintPreloadData(pfVar32);
                  pfVar32 = pfVar32 + 8;
                  dVar57 = dVar57 + (double)*pfVar18 * (double)*(float *)pdVar19 +
                           (double)*(float *)(pdVar19 + 2) * (double)*pfVar1;
                  dVar54 = dVar54 + (double)*pfVar22 * (double)*(float *)((int)pdVar19 + 4) +
                           (double)*(float *)((int)pdVar19 + 0x14) * (double)*pfVar2;
                  dVar56 = dVar56 + (double)*pfVar4 * (double)*(float *)((int)pdVar19 + 0xc) +
                           (double)*(float *)((int)pdVar19 + 0x1c) * (double)*pfVar3;
                  pdVar19 = pdVar19 + 4;
                } while (iVar6 < iVar16);
              }
              pfVar32 = pfVar14 + iVar8;
              pfVar4 = (float *)(iVar8 * 4 + (int)pdVar17);
              do {
                iVar8 = iVar8 + 4;
                dVar57 = dVar57 + (double)*pfVar4 * (double)*pfVar32;
                dVar54 = dVar54 + (double)pfVar4[1] * (double)pfVar32[1];
                dVar55 = dVar55 + (double)pfVar4[2] * (double)pfVar32[2];
                dVar56 = dVar56 + (double)pfVar4[3] * (double)pfVar32[3];
                pfVar32 = pfVar32 + 4;
                pfVar4 = pfVar4 + 4;
              } while (iVar8 < iVar31);
              iVar8 = (iVar34 - 4U & 0xfffffffc) + 4;
              while( true ) {
                if (iVar8 < iVar34) {
                  iVar6 = iVar8 + 1;
                  if (-0x7ffffffa < iVar34 && iVar6 < iVar16) {
                    pfVar4 = pfVar14 + iVar8 + 0x14;
                    pfVar32 = (float *)((iVar8 + 0x14) * 4 + -0x50 + (int)pdVar17);
                    do {
                      iVar6 = iVar8;
                      pfVar18 = pfVar4 + -0x14;
                      pfVar22 = pfVar4 + -0x13;
                      iVar8 = iVar6 + 8;
                      pfVar1 = pfVar4 + -0x12;
                      pfVar2 = pfVar4 + -0x11;
                      pfVar3 = pfVar4 + -0x10;
                      pfVar21 = pfVar4 + -0xf;
                      pfVar23 = pfVar4 + -0xe;
                      pfVar25 = pfVar4 + -0xd;
                      HintPreloadData(pfVar4);
                      pfVar4 = pfVar4 + 8;
                      dVar57 = dVar57 + (double)*pfVar18 * (double)*pfVar32 +
                               (double)*pfVar22 * (double)pfVar32[1] +
                               (double)pfVar32[2] * (double)*pfVar1 +
                               (double)pfVar32[3] * (double)*pfVar2 +
                               (double)pfVar32[4] * (double)*pfVar3 +
                               (double)pfVar32[5] * (double)*pfVar21 +
                               (double)pfVar32[6] * (double)*pfVar23 +
                               (double)pfVar32[7] * (double)*pfVar25;
                      pfVar32 = pfVar32 + 8;
                    } while (iVar6 + 9 < iVar16);
                    iVar6 = iVar6 + 9;
                  }
                  pfVar4 = pfVar14 + iVar8;
                  pfVar32 = (float *)(iVar8 * 4 + (int)pdVar17);
                  while( true ) {
                    fVar7 = *pfVar4;
                    pfVar4 = pfVar4 + 1;
                    fVar58 = *pfVar32;
                    pfVar32 = pfVar32 + 1;
                    dVar57 = dVar57 + (double)fVar7 * (double)fVar58;
                    if (iVar34 <= iVar6) break;
                    iVar6 = iVar6 + 1;
                  }
                }
                dVar55 = in_d0 * (dVar57 + dVar54 + dVar55 + dVar56);
                if (pfVar27 != (float *)0x0) {
                  uVar30 = uVar30 + 1;
                  pfVar32 = pfVar27 + (int)local_2150;
                  pdVar17 = (double *)((int)pdVar17 + (param_4 & 0xfffffffc));
                  *pfVar11 = (float)(dVar55 + (double)*pfVar27 * in_d1);
                  pfVar11 = pfVar11 + 1;
                  if (uVar30 != uVar15) goto LAB_002f37e4;
                  goto LAB_002f3a7e;
                }
                uVar30 = uVar30 + 1;
                pdVar17 = (double *)((int)pdVar17 + (param_4 & 0xfffffffc));
                *pfVar11 = (float)dVar55;
                pfVar11 = pfVar11 + 1;
                if (uVar30 == uVar15) goto LAB_002f3a7e;
                pfVar27 = (float *)((int)local_2150 * 4);
                if (0 < iVar31) break;
LAB_002f3b0c:
                dVar54 = 0.0;
                iVar8 = 0;
                dVar55 = dVar54;
                dVar56 = dVar54;
                dVar57 = dVar54;
              }
            } while( true );
          }
LAB_002f3a7e:
          local_2134 = local_2134 + uVar28;
          local_2158 = local_2158 + 1;
          param_5 = param_5 + (int)pfVar29;
          param_7 = (float *)((int)param_7 + (param_8 & 0xfffffffc));
          if (uVar12 == local_2158) break;
          if (local_2130 != (float *)0x0) goto LAB_002f37aa;
LAB_002f3ab8:
          pfVar14 = local_2134;
        } while( true );
      }
      goto LAB_002f3672;
    }
    if (*param_10 * 4 < 0x641) {
      if ((int)uVar12 < 1) goto LAB_002f3672;
      param_4 = param_4 & 0xfffffffc;
      pfVar14 = (float *)((int)local_2150 * 0x10);
      iVar31 = param_4 * 2;
      iVar13 = (local_2144 - 4 >> 2) + 1;
      uVar15 = iVar34 - 9U & 0xfffffff8;
      iVar16 = local_2144 - 3;
      local_2120 = 0;
      do {
        if (local_2130 == (float *)0x0) {
          pfVar32 = local_2134;
        }
        else {
          if (0 < iVar34) {
            pfVar32 = local_2134;
            pfVar11 = local_2130;
            do {
              fVar7 = *pfVar32;
              pfVar32 = pfVar32 + param_2;
              pfVar27 = pfVar11 + 1;
              *pfVar11 = fVar7;
              pfVar11 = pfVar27;
            } while (pfVar27 != local_2130 + iVar34);
          }
          pfVar32 = local_2130;
        }
        if (0 < iVar16) {
          pfVar11 = param_7 + 7;
          local_2158 = 0;
          local_215c = param_5;
          local_2160 = param_3;
LAB_002f3192:
          pfVar27 = pfVar11;
          if (iVar34 < 1) goto LAB_002f3b8e;
LAB_002f31a2:
          dVar54 = 0.0;
          dVar55 = dVar54;
          dVar56 = dVar54;
          dVar57 = dVar54;
          if (iVar34 < 9) {
            iVar8 = 0;
            pdVar17 = local_2160;
          }
          else {
            pfVar4 = (float *)((int)local_2160 + param_4);
            iVar8 = 0;
            pfVar11 = pfVar32 + 0xb;
            pdVar17 = local_2160;
            do {
              pdVar19 = pdVar17 + 1;
              pfVar36 = (float *)((int)pdVar17 + iVar31);
              pfVar26 = (float *)((int)pfVar4 + iVar31);
              fVar7 = *(float *)pdVar17;
              pfVar25 = (float *)((int)pfVar36 + iVar31);
              pfVar18 = (float *)((int)pdVar17 + 4);
              pfVar23 = (float *)(iVar31 + (int)pfVar26);
              pfVar22 = (float *)((int)pdVar17 + 0xc);
              pfVar37 = (float *)(param_4 + (int)pfVar23);
              pfVar21 = (float *)((int)pfVar25 + param_4 * 3);
              dVar48 = (double)pfVar11[-0xb];
              iVar8 = iVar8 + 8;
              pfVar1 = pfVar4 + 2;
              fVar58 = *pfVar4;
              pfVar2 = pfVar4 + 1;
              pfVar3 = pfVar4 + 3;
              dVar44 = (double)pfVar11[-10];
              dVar49 = (double)pfVar11[-9];
              dVar45 = (double)pfVar11[-8];
              dVar50 = (double)pfVar11[-7];
              dVar51 = (double)pfVar11[-6];
              HintPreloadData(pfVar11);
              pfVar4 = pfVar4 + param_4 * 2;
              pdVar17 = (double *)((int)pfVar21 + param_4);
              dVar46 = (double)pfVar11[-5];
              dVar52 = (double)pfVar11[-4];
              dVar54 = dVar54 + (double)fVar7 * dVar48 + (double)fVar58 * dVar44 +
                       (double)*pfVar36 * dVar49 + (double)*pfVar26 * dVar45 +
                       (double)*pfVar25 * dVar50 + (double)*pfVar23 * dVar51 +
                       (double)*pfVar37 * dVar46 + (double)*pfVar21 * dVar52;
              dVar55 = dVar55 + (double)*pfVar18 * dVar48 + (double)*pfVar2 * dVar44 +
                       (double)pfVar36[1] * dVar49 + (double)pfVar26[1] * dVar45 +
                       (double)pfVar25[1] * dVar50 + (double)pfVar23[1] * dVar51 +
                       (double)pfVar37[1] * dVar46 + (double)pfVar21[1] * dVar52;
              dVar56 = dVar56 + (double)*(float *)pdVar19 * dVar48 + (double)*pfVar1 * dVar44 +
                       (double)pfVar36[2] * dVar49 + (double)pfVar26[2] * dVar45 +
                       (double)pfVar25[2] * dVar50 + (double)pfVar23[2] * dVar51 +
                       (double)pfVar37[2] * dVar46 + (double)pfVar21[2] * dVar52;
              dVar57 = dVar57 + (double)*pfVar22 * dVar48 + (double)*pfVar3 * dVar44 +
                       (double)pfVar36[3] * dVar49 + (double)pfVar26[3] * dVar45 +
                       (double)pfVar25[3] * dVar50 + (double)pfVar23[3] * dVar51 +
                       (double)pfVar37[3] * dVar46 + (double)pfVar21[3] * dVar52;
              pfVar11 = pfVar11 + 8;
            } while (iVar8 != uVar15 + 8);
          }
          pfVar11 = pfVar32 + iVar8;
          do {
            fVar58 = *(float *)pdVar17;
            iVar8 = iVar8 + 1;
            pfVar4 = (float *)((int)pdVar17 + 4);
            pdVar19 = pdVar17 + 1;
            pfVar18 = (float *)((int)pdVar17 + 0xc);
            pdVar17 = (double *)((int)pdVar17 + param_4);
            fVar7 = *pfVar11;
            pfVar11 = pfVar11 + 1;
            dVar44 = (double)fVar7;
            dVar54 = dVar54 + (double)fVar58 * dVar44;
            dVar55 = dVar55 + (double)*pfVar4 * dVar44;
            dVar56 = dVar56 + (double)*(float *)pdVar19 * dVar44;
            dVar57 = dVar57 + (double)*pfVar18 * dVar44;
          } while (iVar8 < iVar34);
          do {
            if (local_215c != (float *)0x0) {
              fVar7 = *local_215c;
              pfVar4 = local_215c + (int)local_2150;
              HintPreloadData(pfVar27);
              pfVar11 = pfVar27 + 4;
              local_2160 = local_2160 + 2;
              local_2158 = local_2158 + 4;
              local_215c = local_215c + (int)local_2150 * 4;
              pfVar27[-7] = (float)(in_d0 * dVar54 + (double)fVar7 * in_d1);
              pfVar27[-6] = (float)(in_d0 * dVar55 + (double)*pfVar4 * in_d1);
              pfVar27[-5] = (float)(in_d0 * dVar56 + (double)pfVar4[(int)local_2150] * in_d1);
              pfVar27[-4] = (float)(in_d0 * dVar57 +
                                   (double)(pfVar4 + (int)local_2150)[(int)local_2150] * in_d1);
              if ((int)local_2158 < iVar16) goto LAB_002f3192;
LAB_002f34a0:
              uVar30 = iVar13 * 4;
              pfVar11 = (float *)((int)param_5 + (int)pfVar14 * iVar13);
              goto LAB_002f34b2;
            }
            pfVar11 = pfVar27 + 4;
            local_2160 = local_2160 + 2;
            local_2158 = local_2158 + 4;
            pfVar27[-7] = (float)(in_d0 * dVar54);
            pfVar27[-6] = (float)(in_d0 * dVar55);
            pfVar27[-5] = (float)(in_d0 * dVar56);
            pfVar27[-4] = (float)(in_d0 * dVar57);
            if (iVar16 <= (int)local_2158) goto LAB_002f34a0;
            pfVar27 = pfVar11;
            local_215c = pfVar14;
            if (0 < iVar34) goto LAB_002f31a2;
LAB_002f3b8e:
            dVar54 = 0.0;
            dVar55 = dVar54;
            dVar56 = dVar54;
            dVar57 = dVar54;
          } while( true );
        }
        uVar30 = 0;
        pfVar11 = param_5;
LAB_002f34b2:
        if ((int)uVar30 < (int)local_2144) {
          local_2160 = (double *)(param_7 + uVar30);
          pfVar27 = (float *)(uVar30 * 4 + (int)param_3);
          do {
            dVar55 = 0.0;
            if (0 < iVar34) {
              if (iVar34 < 9) {
                iVar8 = 0;
                pfVar4 = pfVar27;
              }
              else {
                pfVar22 = (float *)((int)pfVar27 + param_4);
                iVar8 = 0;
                pfVar18 = pfVar32 + 0x14;
                pfVar4 = pfVar27;
                do {
                  pfVar1 = pfVar18 + -0x14;
                  pfVar38 = (float *)((int)pfVar4 + iVar31);
                  fVar58 = *pfVar4;
                  pfVar24 = (float *)((int)pfVar22 + iVar31);
                  fVar7 = *pfVar22;
                  pfVar37 = (float *)((int)pfVar38 + iVar31);
                  pfVar2 = pfVar18 + -0x13;
                  pfVar9 = (float *)((int)pfVar24 + iVar31);
                  iVar8 = iVar8 + 8;
                  pfVar22 = pfVar22 + param_4 * 2;
                  pfVar3 = pfVar18 + -0x12;
                  pfVar21 = pfVar18 + -0x11;
                  pfVar5 = (float *)((int)pfVar37 + param_4 * 3);
                  pfVar23 = pfVar18 + -0x10;
                  pfVar4 = (float *)((int)pfVar5 + param_4);
                  pfVar25 = pfVar18 + -0xf;
                  pfVar26 = pfVar18 + -0xe;
                  pfVar36 = pfVar18 + -0xd;
                  HintPreloadData(pfVar18);
                  pfVar18 = pfVar18 + 8;
                  dVar55 = dVar55 + (double)*pfVar1 * (double)fVar58 +
                           (double)fVar7 * (double)*pfVar2 + (double)*pfVar38 * (double)*pfVar3 +
                           (double)*pfVar24 * (double)*pfVar21 + (double)*pfVar37 * (double)*pfVar23
                           + (double)*pfVar9 * (double)*pfVar25 +
                           (double)*(float *)(param_4 + (int)pfVar9) * (double)*pfVar26 +
                           (double)*pfVar5 * (double)*pfVar36;
                } while (iVar8 != uVar15 + 8);
              }
              pfVar18 = pfVar32 + iVar8;
              do {
                fVar7 = *pfVar4;
                iVar8 = iVar8 + 1;
                fVar58 = *pfVar18;
                pfVar18 = pfVar18 + 1;
                pfVar4 = (float *)((int)pfVar4 + param_4);
                dVar55 = dVar55 + (double)fVar7 * (double)fVar58;
              } while (iVar8 < iVar34);
            }
            dVar55 = in_d0 * dVar55;
            if (pfVar11 == (float *)0x0) {
              pfVar11 = (float *)((int)local_2150 * 4);
            }
            else {
              dVar55 = dVar55 + (double)*pfVar11 * in_d1;
              pfVar11 = pfVar11 + (int)local_2150;
            }
            uVar30 = uVar30 + 1;
            pfVar27 = pfVar27 + 1;
            *(float *)local_2160 = (float)dVar55;
            local_2160 = (double *)((int)local_2160 + 4);
          } while (local_2144 != uVar30);
        }
        local_2134 = local_2134 + uVar28;
        local_2120 = local_2120 + 1;
        param_5 = param_5 + (int)pfVar29;
        param_7 = (float *)((int)param_7 + (param_8 & 0xfffffffc));
      } while (uVar12 != local_2120);
      goto LAB_002f366a;
    }
    local_212c = adStack_10b8;
    local_10bc = 0x208;
    pdStack_10c0 = local_212c;
    if (local_2144 < 0x209) {
      if ((int)uVar12 < 1) goto LAB_002f3672;
LAB_002f3dfc:
      uVar15 = local_2144;
      if ((int)local_2144 < 1) {
        uVar15 = 1;
      }
      iVar31 = local_2144 - 3;
      iVar16 = local_2144 - 7;
      bVar41 = SBORROW4(iVar31,-0x7ffffffc);
      iVar13 = local_2144 + 0x7ffffff9;
      bVar39 = iVar31 == -0x7ffffffc;
      if (-0x7ffffffd < iVar31) {
        bVar41 = SBORROW4(iVar16,4);
        iVar13 = local_2144 - 0xb;
        bVar39 = iVar16 == 4;
      }
      iVar8 = (local_2144 - 9 & 0xfffffff8) + 8;
      local_2148 = (float *)0x0;
      pdStack_10c0 = local_212c;
      do {
        if (local_2130 == (float *)0x0) {
          pfVar14 = local_2134;
          if (0 < (int)local_2144) goto LAB_002f3eaa;
LAB_002f3eb4:
          if (0 < iVar34) {
LAB_002f3ebc:
            iVar6 = 0;
            pdVar17 = param_3;
            pfVar32 = (float *)((int)local_2150 * 4);
            do {
              fVar7 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              if (iVar31 < 1) {
                pfVar32 = (float *)0x0;
              }
              dVar55 = (double)fVar7;
              if (0 < iVar31) {
                if (bVar39 || iVar13 < 0 != bVar41) {
                  iVar33 = 0;
                }
                else {
                  iVar33 = 0;
                  pdVar19 = pdVar17;
                  pdVar20 = local_212c;
                  do {
                    fVar43 = *(float *)((int)pdVar19 + 0x14);
                    iVar35 = iVar33 + 0xc;
                    fVar47 = *(float *)(pdVar19 + 2);
                    iVar33 = iVar33 + 8;
                    fVar59 = *(float *)pdVar19;
                    fVar7 = *(float *)((int)pdVar19 + 0xc);
                    fVar58 = *(float *)(pdVar19 + 1);
                    fVar53 = *(float *)((int)pdVar19 + 0x1c);
                    fVar60 = *(float *)(pdVar19 + 3);
                    HintPreloadData(pdVar20 + 0x13);
                    HintPreloadData(pdVar20 + 0x17);
                    pdVar20[1] = pdVar20[1] + (double)*(float *)((int)pdVar19 + 4) * dVar55;
                    *pdVar20 = *pdVar20 + (double)fVar59 * dVar55;
                    pdVar20[3] = pdVar20[3] + (double)fVar7 * dVar55;
                    pdVar20[2] = pdVar20[2] + (double)fVar58 * dVar55;
                    pdVar20[5] = pdVar20[5] + (double)fVar43 * dVar55;
                    pdVar20[4] = pdVar20[4] + (double)fVar47 * dVar55;
                    pdVar20[7] = pdVar20[7] + (double)fVar53 * dVar55;
                    pdVar20[6] = pdVar20[6] + (double)fVar60 * dVar55;
                    pdVar19 = pdVar19 + 4;
                    pdVar20 = pdVar20 + 8;
                  } while (iVar35 < iVar16);
                }
                pfVar32 = (float *)((int)pdVar17 + iVar33 * 4);
                pdVar19 = local_212c + iVar33;
                do {
                  pfVar11 = pfVar32 + 1;
                  fVar7 = *pfVar32;
                  iVar33 = iVar33 + 4;
                  fVar58 = pfVar32[3];
                  fVar43 = pfVar32[2];
                  pfVar32 = pfVar32 + 4;
                  pdVar19[1] = pdVar19[1] + (double)*pfVar11 * dVar55;
                  *pdVar19 = *pdVar19 + (double)fVar7 * dVar55;
                  pdVar19[3] = pdVar19[3] + (double)fVar58 * dVar55;
                  pdVar19[2] = pdVar19[2] + (double)fVar43 * dVar55;
                  pdVar19 = pdVar19 + 4;
                } while (iVar33 < iVar31);
                pfVar32 = (float *)((local_2144 - 4 & 0xfffffffc) + 4);
              }
              if ((int)pfVar32 < (int)local_2144) {
                iVar35 = (int)pfVar32 + 1;
                bVar42 = SBORROW4(local_2144,-0x7ffffff9);
                iVar33 = local_2144 + 0x7ffffff9;
                bVar40 = local_2144 == 0x80000007;
                if (-0x7ffffffa < (int)local_2144) {
                  bVar42 = SBORROW4(iVar16,iVar35);
                  iVar33 = iVar16 - iVar35;
                  bVar40 = iVar16 == iVar35;
                }
                if (!bVar40 && iVar33 < 0 == bVar42) {
                  pfVar11 = (float *)((int)pdVar17 + (int)pfVar32 * 4);
                  pdVar19 = local_212c + (int)pfVar32 + 0xf;
                  do {
                    pfVar27 = pfVar32;
                    fVar43 = pfVar11[4];
                    fVar47 = pfVar11[5];
                    pfVar32 = pfVar27 + 2;
                    fVar59 = pfVar11[1];
                    fVar7 = pfVar11[2];
                    fVar58 = pfVar11[3];
                    fVar53 = pfVar11[6];
                    fVar60 = pfVar11[7];
                    HintPreloadData(pdVar19);
                    HintPreloadData(pdVar19 + 4);
                    pdVar19[-0xf] = pdVar19[-0xf] + (double)*pfVar11 * dVar55;
                    pdVar19[-0xe] = pdVar19[-0xe] + (double)fVar59 * dVar55;
                    pdVar19[-0xd] = pdVar19[-0xd] + (double)fVar7 * dVar55;
                    pdVar19[-0xc] = pdVar19[-0xc] + (double)fVar58 * dVar55;
                    pdVar19[-0xb] = pdVar19[-0xb] + (double)fVar43 * dVar55;
                    pdVar19[-10] = pdVar19[-10] + (double)fVar47 * dVar55;
                    pdVar19[-9] = pdVar19[-9] + (double)fVar53 * dVar55;
                    pdVar19[-8] = pdVar19[-8] + (double)fVar60 * dVar55;
                    pfVar11 = pfVar11 + 8;
                    pdVar19 = pdVar19 + 8;
                  } while ((int)pfVar27 + 9 < iVar16);
                  iVar35 = (int)pfVar27 + 9;
                }
                pdVar19 = local_212c + (int)pfVar32;
                pfVar32 = (float *)((int)pdVar17 + (int)pfVar32 * 4);
                while( true ) {
                  fVar7 = *pfVar32;
                  pfVar32 = pfVar32 + 1;
                  *pdVar19 = *pdVar19 + (double)fVar7 * dVar55;
                  pdVar19 = pdVar19 + 1;
                  if ((int)local_2144 <= iVar35) break;
                  iVar35 = iVar35 + 1;
                }
              }
              iVar6 = iVar6 + 1;
              pdVar17 = (double *)((int)pdVar17 + (param_4 & 0xfffffffc));
            } while (iVar6 < iVar34);
          }
          if (param_5 == (float *)0x0) {
            if (0 < (int)local_2144) {
              if ((int)local_2144 < 9) {
                iVar6 = 0;
              }
              else {
                iVar6 = 0;
                pfVar14 = param_7;
                pdVar17 = local_212c;
                do {
                  dVar57 = *pdVar17;
                  iVar6 = iVar6 + 8;
                  dVar54 = pdVar17[1];
                  dVar55 = pdVar17[2];
                  dVar56 = pdVar17[3];
                  dVar44 = pdVar17[4];
                  dVar45 = pdVar17[5];
                  dVar46 = pdVar17[6];
                  dVar48 = pdVar17[7];
                  HintPreloadData(pdVar17 + 0x13);
                  HintPreloadData(pdVar17 + 0x17);
                  pdVar17 = pdVar17 + 8;
                  *pfVar14 = (float)(in_d0 * dVar57);
                  pfVar14[1] = (float)(in_d0 * dVar54);
                  pfVar14[2] = (float)(in_d0 * dVar55);
                  pfVar14[3] = (float)(in_d0 * dVar56);
                  pfVar14[4] = (float)(in_d0 * dVar44);
                  pfVar14[5] = (float)(in_d0 * dVar45);
                  pfVar14[6] = (float)(in_d0 * dVar46);
                  pfVar14[7] = (float)(in_d0 * dVar48);
                  pfVar14 = pfVar14 + 8;
                } while (iVar6 != iVar8);
              }
              pdVar17 = local_212c + iVar6;
              pfVar14 = param_7 + iVar6;
              do {
                dVar55 = *pdVar17;
                pdVar17 = pdVar17 + 1;
                iVar6 = iVar6 + 1;
                *pfVar14 = (float)(in_d0 * dVar55);
                pfVar14 = pfVar14 + 1;
              } while (iVar6 < (int)local_2144);
            }
          }
          else if (0 < (int)local_2144) {
            if ((int)local_2144 < 9) {
              local_2168 = 0;
              pfVar14 = param_5;
            }
            else {
              pdVar17 = local_212c + 0xe;
              pfVar11 = param_5 + (int)local_2150;
              local_2168 = 0;
              pfVar14 = param_5;
              pfVar32 = param_7;
              do {
                fVar7 = *pfVar14;
                pfVar18 = pfVar14 + (int)local_2150 * 2;
                pdVar19 = pdVar17 + -0xe;
                pfVar4 = pfVar11 + (int)local_2150 * 2;
                HintPreloadData(pdVar17);
                pfVar27 = pfVar18 + (int)local_2150 * 2;
                dVar55 = pdVar17[-0xd];
                dVar56 = pdVar17[-0xc];
                local_2168 = local_2168 + 8;
                dVar57 = pdVar17[-0xb];
                dVar54 = pdVar17[-10];
                dVar44 = pdVar17[-9];
                dVar45 = pdVar17[-8];
                dVar46 = pdVar17[-7];
                HintPreloadData(pdVar17 + 4);
                pdVar17 = pdVar17 + 8;
                pfVar14 = pfVar27 + (int)local_2150 * 3 + (int)local_2150;
                *pfVar32 = (float)((double)fVar7 * in_d1 + in_d0 * *pdVar19);
                fVar7 = *pfVar11;
                pfVar11 = pfVar11 + (int)local_2150 * 8;
                pfVar32[1] = (float)((double)fVar7 * in_d1 + in_d0 * dVar55);
                pfVar32[2] = (float)((double)*pfVar18 * in_d1 + in_d0 * dVar56);
                pfVar32[3] = (float)((double)*pfVar4 * in_d1 + in_d0 * dVar57);
                pfVar32[4] = (float)((double)*pfVar27 * in_d1 + in_d0 * dVar54);
                pfVar32[5] = (float)((double)pfVar4[(int)local_2150 * 2] * in_d1 + in_d0 * dVar44);
                pfVar32[6] = (float)(in_d0 * dVar45 +
                                    (double)*(float *)((int)local_2150 * 4 +
                                                      (int)(pfVar4 + (int)local_2150 * 2)) * in_d1);
                pfVar32[7] = (float)((double)pfVar27[(int)local_2150 * 3] * in_d1 + in_d0 * dVar46);
                pfVar32 = pfVar32 + 8;
              } while (local_2168 != iVar8);
            }
            pdVar17 = local_212c + local_2168;
            pfVar32 = param_7 + local_2168;
            do {
              dVar55 = *pdVar17;
              pdVar17 = pdVar17 + 1;
              local_2168 = local_2168 + 1;
              fVar7 = *pfVar14;
              pfVar14 = pfVar14 + (int)local_2150;
              *pfVar32 = (float)(in_d0 * dVar55 + (double)fVar7 * in_d1);
              pfVar32 = pfVar32 + 1;
            } while (local_2168 < (int)local_2144);
          }
        }
        else {
          pfVar14 = local_2130;
          if (0 < iVar34) {
            pfVar32 = local_2134;
            pfVar11 = local_2130;
            do {
              fVar7 = *pfVar32;
              pfVar32 = pfVar32 + param_2;
              pfVar27 = pfVar11 + 1;
              *pfVar11 = fVar7;
              pfVar11 = pfVar27;
            } while (pfVar27 != local_2130 + iVar34);
            if (0 < (int)local_2144) goto LAB_002f3eaa;
            goto LAB_002f3ebc;
          }
          if (0 < (int)local_2144) {
LAB_002f3eaa:
            memset(local_212c,0,uVar15 << 3);
            goto LAB_002f3eb4;
          }
        }
        local_2134 = local_2134 + uVar28;
        local_2148 = (float *)((int)local_2148 + 1);
        param_5 = param_5 + (int)pfVar29;
        param_7 = (float *)((int)param_7 + (param_8 & 0xfffffffc));
      } while ((int)local_2148 < (int)uVar12);
    }
    else {
      local_10bc = local_2144;
      if (0xfffffff < local_2144) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_212c = operator_new__(local_2144 << 3);
      pdStack_10c0 = local_212c;
      if (0 < (int)uVar12) goto LAB_002f3dfc;
    }
    if (local_212c != adStack_10b8) {
LAB_002f3d3e:
      operator_delete__(local_212c);
      local_2148 = pfStack_20f8;
      goto LAB_002f3672;
    }
  }
LAB_002f366a:
  local_2148 = pfStack_20f8;
LAB_002f3672:
  if (local_2148 != (float *)0x0 && local_2148 != afStack_20f0) {
    operator_delete__(local_2148);
  }
  return;
}

