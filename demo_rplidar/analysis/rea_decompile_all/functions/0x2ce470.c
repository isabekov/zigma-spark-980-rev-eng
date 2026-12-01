// rea decompile_all
// name: FUN_002ce470
// address: 0x2ce470
// body: available
// range: 0x2ce470-0x2ce5e1 inclusive
// range: 0x2ce5f0-0x2ceeb3 inclusive
// range: 0x2ceed8-0x2cf45b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2ce5d4 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ce470(double *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,uint param_5,
                 int param_6,uint param_7,int param_8)

{
  uint uVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  byte bVar6;
  ulonglong uVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  double *pdVar12;
  double *pdVar13;
  undefined8 *puVar14;
  double *pdVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  double *pdVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  double *pdVar25;
  double *pdVar26;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  int iVar30;
  undefined4 uVar31;
  uint uVar32;
  undefined4 *__s;
  uint in_fpscr;
  uint uVar33;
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
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double *local_1128;
  int local_1120;
  double *local_111c;
  int local_1114;
  undefined4 local_1110;
  undefined4 uStack_110c;
  double *local_1104;
  int local_10f0;
  double *local_10c0;
  double adStack_10b8 [522];
  
  local_10c0 = adStack_10b8;
  if (0x208 < param_7) {
    if (0xfffffff < param_7) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_10c0 = operator_new__(param_7 << 3);
  }
  param_2 = param_2 >> 3;
  param_5 = param_5 >> 3;
  iVar21 = param_6;
  if (param_6 < 0x1e) {
    iVar21 = 0x1e;
  }
  if ((int)param_7 < 1) {
    iVar22 = param_5 << 3;
  }
  else {
    uVar32 = 0;
    iVar22 = param_5 * 8;
    iVar29 = 0;
    puVar18 = param_4;
    pdVar15 = local_10c0;
    __s = param_4;
    pdVar12 = param_1;
    do {
      dVar42 = 0.0;
      if (0 < param_6) {
        if (param_6 < 5) {
          iVar19 = 0;
        }
        else {
          iVar19 = 0;
          pdVar13 = pdVar12;
          do {
            dVar36 = *pdVar13;
            iVar19 = iVar19 + 4;
            pdVar26 = pdVar13 + 1;
            pdVar20 = pdVar13 + 2;
            pdVar25 = pdVar13 + 3;
            HintPreloadData(pdVar13 + 0x14);
            pdVar13 = pdVar13 + 4;
            dVar42 = dVar42 + dVar36 * dVar36 + *pdVar26 * *pdVar26 + *pdVar20 * *pdVar20 +
                     *pdVar25 * *pdVar25;
          } while (iVar19 != (param_6 - 5U & 0xfffffffc) + 4);
        }
        pdVar13 = param_1 + iVar19 + iVar29;
        do {
          dVar36 = *pdVar13;
          pdVar13 = pdVar13 + 1;
          iVar19 = iVar19 + 1;
          dVar42 = dVar42 + dVar36 * dVar36;
        } while (iVar19 < param_6);
      }
      HintPreloadData(pdVar15 + 3);
      *pdVar15 = dVar42;
      pdVar15 = pdVar15 + 1;
      if (param_4 != (undefined4 *)0x0) {
        memset(__s,0,param_7 << 3);
        *puVar18 = 0;
        puVar18[1] = 0x3ff00000;
      }
      uVar32 = uVar32 + 1;
      __s = __s + param_5 * 2;
      puVar18 = puVar18 + param_5 * 2 + 2;
      iVar29 = iVar29 + param_2;
      pdVar12 = pdVar12 + param_2;
    } while (param_7 != uVar32);
  }
  dVar42 = 0.0;
  iVar29 = param_7 - 1;
  local_10f0 = 0;
  do {
    local_1120 = 0;
    bVar8 = false;
    local_111c = (double *)0x0;
    pdVar15 = param_1;
    pdVar12 = local_10c0;
    bVar9 = false;
    if (0 < iVar29) {
      do {
        bVar8 = bVar9;
        local_111c = (double *)((int)local_111c + 1);
        if ((int)local_111c < (int)param_7) {
          uVar10 = param_6 - 5U & 0xfffffffc;
          pdVar26 = pdVar12;
          uVar32 = (uint)local_111c;
          pdVar13 = pdVar15;
          iVar19 = local_1120;
          do {
            iVar19 = iVar22 + iVar19;
            pdVar13 = pdVar13 + param_2;
            HintPreloadData(pdVar26 + 2);
            dVar47 = *pdVar12;
            dVar45 = pdVar26[1];
            dVar36 = 0.0;
            if (param_6 < 1) {
              dVar38 = dVar42;
            }
            else {
              if (param_6 < 5) {
                iVar23 = 0;
              }
              else {
                pdVar25 = pdVar15 + 0x11;
                iVar23 = 0;
                pdVar20 = pdVar13;
                do {
                  pdVar2 = pdVar25 + -0x11;
                  iVar23 = iVar23 + 4;
                  pdVar3 = pdVar25 + -0x10;
                  pdVar4 = pdVar25 + -0xf;
                  pdVar5 = pdVar25 + -0xe;
                  HintPreloadData(pdVar25);
                  pdVar25 = pdVar25 + 4;
                  dVar36 = dVar36 + *pdVar2 * *pdVar20 + *pdVar3 * pdVar20[1] + *pdVar4 * pdVar20[2]
                           + *pdVar5 * pdVar20[3];
                  pdVar20 = pdVar20 + 4;
                } while (iVar23 != uVar10 + 4);
              }
              pdVar25 = pdVar15 + iVar23;
              pdVar20 = pdVar13 + iVar23;
              do {
                dVar38 = *pdVar25;
                pdVar25 = pdVar25 + 1;
                iVar23 = iVar23 + 1;
                dVar43 = *pdVar20;
                pdVar20 = pdVar20 + 1;
                dVar36 = dVar36 + dVar38 * dVar43;
              } while (iVar23 < param_6);
              dVar38 = ABS(dVar36);
            }
            dVar43 = dVar47 * dVar45;
            uVar33 = in_fpscr & 0xfffffff;
            if (dVar43 < 0.0) {
              sqrt(dVar43);
            }
            uVar33 = uVar33 & 0xfffffff;
            uVar1 = uVar33 | (uint)(SQRT(dVar43) * in_d1 < dVar38) << 0x1f;
            in_fpscr = uVar1 | (uint)(NAN(SQRT(dVar43) * in_d1) || NAN(dVar38)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
              dVar36 = dVar36 + dVar36;
              dVar47 = dVar47 - dVar45;
              dVar45 = ABS(dVar36);
              dVar38 = ABS(dVar47);
              if (dVar38 < dVar45) {
                dVar43 = (dVar47 / dVar36) * (dVar47 / dVar36) + 1.0;
                dVar38 = SQRT(dVar43);
joined_r0x002cf35e:
                if (dVar43 < 0.0) {
                  sqrt(dVar43);
                }
                uVar33 = uVar33 & 0xfffffff;
                dVar43 = dVar38 * dVar45;
                dVar45 = dVar38 * dVar45;
                if (0.0 <= dVar47) goto LAB_002cf09e;
LAB_002cf30c:
                dVar45 = ((dVar43 - dVar47) * 0.5) / dVar43;
                dVar47 = SQRT(dVar45);
                if (dVar45 < 0.0) {
                  sqrt(dVar45);
                }
                dVar38 = dVar36 / (dVar47 * dVar43 + dVar47 * dVar43);
                if (0 < param_6) goto LAB_002cf0ce;
LAB_002cf33c:
                dVar45 = 0.0;
                dVar36 = dVar45;
              }
              else {
                if (0.0 < dVar38) {
                  dVar43 = (dVar36 / dVar47) * (dVar36 / dVar47) + 1.0;
                  dVar45 = SQRT(dVar43);
                  goto joined_r0x002cf35e;
                }
                dVar43 = dVar42;
                dVar45 = dVar42;
                if (dVar47 < 0.0) goto LAB_002cf30c;
LAB_002cf09e:
                dVar47 = (dVar47 + dVar45) / (dVar45 + dVar45);
                dVar38 = SQRT(dVar47);
                if (dVar47 < 0.0) {
                  sqrt(dVar47);
                }
                dVar47 = dVar36 / (dVar38 * dVar45 + dVar38 * dVar45);
                if (param_6 < 1) goto LAB_002cf33c;
LAB_002cf0ce:
                dVar43 = -dVar47;
                dVar45 = 0.0;
                dVar36 = dVar45;
                if (param_6 < 5) {
                  iVar23 = 0;
                }
                else {
                  iVar23 = 0;
                  pdVar20 = pdVar15 + 9;
                  pdVar25 = pdVar13 + 9;
                  do {
                    iVar23 = iVar23 + 4;
                    HintPreloadData(pdVar25);
                    HintPreloadData(pdVar20);
                    dVar34 = dVar47 * pdVar25[-9] + dVar38 * pdVar20[-9];
                    dVar37 = dVar38 * pdVar25[-9] + pdVar20[-9] * dVar43;
                    pdVar20[-9] = dVar34;
                    pdVar25[-9] = dVar37;
                    dVar44 = dVar47 * pdVar25[-8] + dVar38 * pdVar20[-8];
                    dVar39 = dVar38 * pdVar25[-8] + dVar43 * pdVar20[-8];
                    pdVar20[-8] = dVar44;
                    pdVar25[-8] = dVar39;
                    dVar46 = dVar47 * pdVar25[-7] + dVar38 * pdVar20[-7];
                    dVar40 = dVar38 * pdVar25[-7] + dVar43 * pdVar20[-7];
                    pdVar20[-7] = dVar46;
                    pdVar25[-7] = dVar40;
                    dVar35 = dVar47 * pdVar25[-6] + dVar38 * pdVar20[-6];
                    dVar41 = dVar38 * pdVar25[-6] + dVar43 * pdVar20[-6];
                    pdVar20[-6] = dVar35;
                    dVar45 = dVar45 + dVar34 * dVar34 + dVar44 * dVar44 + dVar46 * dVar46 +
                             dVar35 * dVar35;
                    pdVar25[-6] = dVar41;
                    dVar36 = dVar36 + dVar37 * dVar37 + dVar39 * dVar39 + dVar40 * dVar40 +
                             dVar41 * dVar41;
                    pdVar20 = pdVar20 + 4;
                    pdVar25 = pdVar25 + 4;
                  } while (iVar23 != uVar10 + 4);
                }
                pdVar20 = pdVar15 + iVar23;
                pdVar25 = pdVar13 + iVar23;
                do {
                  iVar23 = iVar23 + 1;
                  dVar34 = dVar47 * *pdVar25 + dVar38 * *pdVar20;
                  dVar44 = dVar38 * *pdVar25 + dVar43 * *pdVar20;
                  *pdVar20 = dVar34;
                  pdVar20 = pdVar20 + 1;
                  dVar45 = dVar45 + dVar34 * dVar34;
                  *pdVar25 = dVar44;
                  pdVar25 = pdVar25 + 1;
                  dVar36 = dVar36 + dVar44 * dVar44;
                } while (iVar23 < param_6);
              }
              *pdVar12 = dVar45;
              pdVar26[1] = dVar36;
              if (param_4 != (undefined4 *)0x0) {
                dVar36 = -dVar47;
                if ((int)param_7 < 5) {
                  iVar23 = 0;
                }
                else {
                  iVar23 = 0;
                  pdVar20 = (double *)((int)param_4 + iVar19);
                  iVar24 = local_1120 + 0x50 + (int)param_4;
                  do {
                    dVar43 = *pdVar20;
                    iVar23 = iVar23 + 4;
                    dVar45 = *(double *)(iVar24 + -0x50);
                    HintPreloadData(iVar24);
                    *(double *)(iVar24 + -0x50) = dVar47 * dVar43 + dVar38 * dVar45;
                    dVar34 = pdVar20[1];
                    *pdVar20 = dVar38 * dVar43 + dVar45 * dVar36;
                    dVar45 = *(double *)(iVar24 + -0x48);
                    *(double *)(iVar24 + -0x48) = dVar47 * dVar34 + dVar38 * dVar45;
                    dVar43 = pdVar20[2];
                    pdVar20[1] = dVar38 * dVar34 + dVar36 * dVar45;
                    dVar45 = *(double *)(iVar24 + -0x40);
                    *(double *)(iVar24 + -0x40) = dVar47 * dVar43 + dVar38 * dVar45;
                    dVar34 = pdVar20[3];
                    pdVar20[2] = dVar38 * dVar43 + dVar36 * dVar45;
                    dVar45 = *(double *)(iVar24 + -0x38);
                    *(double *)(iVar24 + -0x38) = dVar47 * dVar34 + dVar38 * dVar45;
                    pdVar20[3] = dVar38 * dVar34 + dVar36 * dVar45;
                    pdVar20 = pdVar20 + 4;
                    iVar24 = iVar24 + 0x20;
                  } while (iVar23 != (param_7 - 5 & 0xfffffffc) + 4);
                }
                pdVar20 = (double *)(iVar23 * 8 + local_1120 + (int)param_4);
                pdVar25 = (double *)(iVar23 * 8 + iVar19 + (int)param_4);
                do {
                  dVar43 = *pdVar25;
                  iVar23 = iVar23 + 1;
                  dVar45 = *pdVar20;
                  *pdVar20 = dVar47 * dVar43 + dVar38 * dVar45;
                  pdVar20 = pdVar20 + 1;
                  *pdVar25 = dVar38 * dVar43 + dVar36 * dVar45;
                  pdVar25 = pdVar25 + 1;
                } while (iVar23 < (int)param_7);
              }
              bVar8 = true;
              in_fpscr = uVar33;
            }
            uVar32 = uVar32 + 1;
            pdVar26 = pdVar26 + 1;
          } while (param_7 != uVar32);
        }
        local_1114 = iVar22 + local_1120;
        pdVar15 = pdVar15 + param_2;
        pdVar12 = pdVar12 + 1;
        local_1120 = local_1114;
        bVar9 = bVar8;
      } while ((int)local_111c < iVar29);
    }
    if ((!bVar8) || (local_10f0 = local_10f0 + 1, iVar21 <= local_10f0)) {
      if (0 < (int)param_7) {
        iVar21 = 0;
        uVar32 = 0;
        pdVar15 = param_1;
        pdVar12 = local_10c0;
        do {
          if (param_6 < 1) {
            dVar42 = 0.0;
          }
          else {
            dVar36 = 0.0;
            if (param_6 < 5) {
              iVar19 = 0;
            }
            else {
              iVar19 = 0;
              pdVar13 = pdVar15;
              do {
                dVar42 = *pdVar13;
                iVar19 = iVar19 + 4;
                pdVar26 = pdVar13 + 1;
                pdVar20 = pdVar13 + 2;
                pdVar25 = pdVar13 + 3;
                HintPreloadData(pdVar13 + 0x14);
                pdVar13 = pdVar13 + 4;
                dVar36 = dVar36 + dVar42 * dVar42 + *pdVar26 * *pdVar26 + *pdVar20 * *pdVar20 +
                         *pdVar25 * *pdVar25;
              } while (iVar19 != (param_6 - 5U & 0xfffffffc) + 4);
            }
            pdVar13 = param_1 + iVar19 + iVar21;
            do {
              dVar42 = *pdVar13;
              pdVar13 = pdVar13 + 1;
              iVar19 = iVar19 + 1;
              dVar36 = dVar36 + dVar42 * dVar42;
            } while (iVar19 < param_6);
            in_fpscr = in_fpscr & 0xfffffff;
            dVar42 = SQRT(dVar36);
            if (dVar36 < 0.0) {
              sqrt(dVar36);
            }
          }
          uVar32 = uVar32 + 1;
          HintPreloadData(pdVar12 + 3);
          *pdVar12 = dVar42;
          pdVar12 = pdVar12 + 1;
          iVar21 = iVar21 + param_2;
          pdVar15 = pdVar15 + param_2;
        } while (param_7 != uVar32);
      }
      iVar19 = 0;
      local_1120 = 0;
      local_1128 = (double *)(param_4 + 0x18);
      local_111c = param_1 + 0xc;
      iVar21 = 0;
      pdVar15 = local_10c0;
      if (0 < iVar29) {
        do {
          iVar23 = iVar21 + 1;
          if (iVar23 < (int)param_7) {
            iVar11 = iVar21 + 2;
            HintPreloadData(pdVar15 + 1);
            dVar36 = *pdVar15;
            iVar16 = iVar23;
            iVar24 = iVar21;
            dVar42 = dVar36;
            if (iVar11 < (int)(param_7 - 3)) {
              pdVar12 = pdVar15 + 0x11;
              iVar30 = iVar21 + 3;
              iVar27 = iVar21;
              do {
                iVar27 = iVar27 + 4;
                in_fpscr = in_fpscr & 0xfffffff;
                if (dVar42 < pdVar12[-0x10]) {
                  iVar24 = iVar16;
                  dVar42 = pdVar12[-0x10];
                }
                iVar16 = iVar16 + 4;
                if (dVar42 < pdVar12[-0xf]) {
                  iVar24 = iVar11;
                  dVar42 = pdVar12[-0xf];
                }
                iVar11 = iVar11 + 4;
                if (dVar42 < pdVar12[-0xe]) {
                  iVar24 = iVar30;
                  dVar42 = pdVar12[-0xe];
                }
                iVar30 = iVar30 + 4;
                if (dVar42 < pdVar12[-0xd]) {
                  dVar42 = pdVar12[-0xd];
                  iVar24 = iVar27;
                }
                HintPreloadData(pdVar12);
                pdVar12 = pdVar12 + 4;
              } while (iVar11 < (int)(param_7 - 3));
            }
            pdVar12 = local_10c0 + iVar16;
            do {
              pdVar13 = pdVar12;
              pdVar12 = pdVar13 + 1;
              in_fpscr = in_fpscr & 0xfffffff;
              dVar45 = *pdVar13;
              iVar11 = iVar16;
              if (*pdVar13 <= dVar42) {
                pdVar13 = local_10c0 + iVar24;
                dVar45 = dVar42;
                iVar11 = iVar24;
              }
              iVar24 = iVar11;
              dVar42 = dVar45;
              iVar16 = iVar16 + 1;
            } while (iVar16 < (int)param_7);
            if (iVar21 != iVar24) {
              *pdVar15 = dVar42;
              *pdVar13 = dVar36;
              if (param_4 != (undefined4 *)0x0) {
                if (0 < param_6) {
                  if (param_6 < 5) {
                    iVar21 = 0;
                  }
                  else {
                    iVar21 = 0;
                    pdVar12 = local_111c;
                    pdVar13 = param_1 + iVar24 * param_2;
                    do {
                      dVar42 = pdVar12[-0xc];
                      iVar21 = iVar21 + 4;
                      HintPreloadData(pdVar12);
                      pdVar12[-0xc] = *pdVar13;
                      *pdVar13 = dVar42;
                      dVar42 = pdVar12[-0xb];
                      pdVar12[-0xb] = pdVar13[1];
                      pdVar13[1] = dVar42;
                      dVar42 = pdVar12[-10];
                      pdVar12[-10] = pdVar13[2];
                      pdVar13[2] = dVar42;
                      dVar42 = pdVar12[-9];
                      pdVar12[-9] = pdVar13[3];
                      pdVar13[3] = dVar42;
                      pdVar12 = pdVar12 + 4;
                      pdVar13 = pdVar13 + 4;
                    } while (iVar21 != (param_6 - 5U & 0xfffffffc) + 4);
                  }
                  pdVar13 = param_1 + iVar21 + iVar19;
                  pdVar12 = param_1 + iVar24 * param_2 + iVar21;
                  do {
                    uVar28 = *(undefined4 *)pdVar13;
                    uVar31 = *(undefined4 *)((int)pdVar13 + 4);
                    iVar21 = iVar21 + 1;
                    *pdVar13 = *pdVar12;
                    pdVar13 = pdVar13 + 1;
                    *(undefined4 *)pdVar12 = uVar28;
                    *(undefined4 *)((int)pdVar12 + 4) = uVar31;
                    pdVar12 = pdVar12 + 1;
                  } while (iVar21 < param_6);
                }
                if ((int)param_7 < 5) {
                  iVar21 = 0;
                }
                else {
                  iVar21 = 0;
                  puVar14 = (undefined8 *)(param_4 + iVar24 * param_5 * 2);
                  pdVar12 = local_1128;
                  do {
                    uVar28 = *(undefined4 *)((int)pdVar12 + -0x60);
                    uVar31 = *(undefined4 *)((int)pdVar12 + -0x5c);
                    iVar21 = iVar21 + 4;
                    HintPreloadData(pdVar12);
                    *(undefined8 *)((int)pdVar12 + -0x60) = *puVar14;
                    *(undefined4 *)puVar14 = uVar28;
                    *(undefined4 *)((int)puVar14 + 4) = uVar31;
                    uVar28 = *(undefined4 *)((int)pdVar12 + -0x58);
                    uVar31 = *(undefined4 *)((int)pdVar12 + -0x54);
                    *(undefined8 *)((int)pdVar12 + -0x58) = puVar14[1];
                    *(undefined4 *)(puVar14 + 1) = uVar28;
                    *(undefined4 *)((int)puVar14 + 0xc) = uVar31;
                    uVar28 = *(undefined4 *)((int)pdVar12 + -0x50);
                    uVar31 = *(undefined4 *)((int)pdVar12 + -0x4c);
                    *(undefined8 *)((int)pdVar12 + -0x50) = puVar14[2];
                    *(undefined4 *)(puVar14 + 2) = uVar28;
                    *(undefined4 *)((int)puVar14 + 0x14) = uVar31;
                    uVar28 = *(undefined4 *)((int)pdVar12 + -0x48);
                    uVar31 = *(undefined4 *)((int)pdVar12 + -0x44);
                    *(undefined8 *)((int)pdVar12 + -0x48) = puVar14[3];
                    *(undefined4 *)(puVar14 + 3) = uVar28;
                    *(undefined4 *)((int)puVar14 + 0x1c) = uVar31;
                    puVar14 = puVar14 + 4;
                    pdVar12 = (double *)((int)pdVar12 + 0x20);
                  } while (iVar21 != (param_7 - 5 & 0xfffffffc) + 4);
                }
                puVar17 = (undefined8 *)(param_4 + (iVar21 + local_1120) * 2);
                puVar14 = (undefined8 *)(param_4 + (iVar24 * param_5 + iVar21) * 2);
                do {
                  uVar28 = *(undefined4 *)puVar17;
                  uVar31 = *(undefined4 *)((int)puVar17 + 4);
                  iVar21 = iVar21 + 1;
                  *puVar17 = *puVar14;
                  puVar17 = puVar17 + 1;
                  *(undefined4 *)puVar14 = uVar28;
                  *(undefined4 *)((int)puVar14 + 4) = uVar31;
                  puVar14 = puVar14 + 1;
                } while (iVar21 < (int)param_7);
              }
            }
          }
          local_1120 = local_1120 + param_5;
          local_1128 = (double *)((int)local_1128 + iVar22);
          iVar19 = iVar19 + param_2;
          local_111c = local_111c + param_2;
          iVar21 = iVar23;
          pdVar15 = pdVar15 + 1;
        } while (iVar23 < iVar29);
      }
      if (0 < (int)param_7) {
        if ((int)param_7 < 5) {
          iVar21 = 0;
        }
        else {
          iVar21 = 0;
          pdVar15 = local_10c0;
          puVar18 = param_3;
          do {
            uVar28 = *(undefined4 *)((int)pdVar15 + 4);
            iVar21 = iVar21 + 4;
            HintPreloadData(pdVar15 + 0x14);
            *puVar18 = *(undefined4 *)pdVar15;
            puVar18[1] = uVar28;
            uVar28 = *(undefined4 *)((int)pdVar15 + 0xc);
            puVar18[2] = *(undefined4 *)(pdVar15 + 1);
            puVar18[3] = uVar28;
            uVar28 = *(undefined4 *)((int)pdVar15 + 0x14);
            puVar18[4] = *(undefined4 *)(pdVar15 + 2);
            puVar18[5] = uVar28;
            uVar28 = *(undefined4 *)((int)pdVar15 + 0x1c);
            puVar18[6] = *(undefined4 *)(pdVar15 + 3);
            puVar18[7] = uVar28;
            pdVar15 = pdVar15 + 4;
            puVar18 = puVar18 + 8;
          } while (iVar21 != (param_7 - 5 & 0xfffffffc) + 4);
        }
        puVar18 = param_3 + iVar21 * 2;
        pdVar15 = local_10c0 + iVar21;
        do {
          uVar28 = *(undefined4 *)((int)pdVar15 + 4);
          iVar21 = iVar21 + 1;
          *puVar18 = *(undefined4 *)pdVar15;
          puVar18[1] = uVar28;
          puVar18 = puVar18 + 2;
          pdVar15 = pdVar15 + 1;
        } while (iVar21 < (int)param_7);
      }
      if ((param_4 != (undefined4 *)0x0) && (0 < param_8)) {
        local_1110 = 0x12345678;
        uStack_110c = 0;
        dVar42 = 0.0;
        iVar21 = 0;
        local_1114 = 0;
        local_1128 = param_1;
        pdVar15 = local_10c0;
        do {
          local_1104 = pdVar15 + 1;
          dVar36 = dVar42;
          if (local_1114 < (int)param_7) {
            HintPreloadData(local_1104);
            dVar36 = *pdVar15;
          }
          uVar32 = in_fpscr & 0xfffffff | (uint)(in_d0 < dVar36) << 0x1f;
          in_fpscr = uVar32 | (uint)(NAN(in_d0) || NAN(dVar36)) << 0x1c;
          if ((byte)(uVar32 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            dVar45 = (double)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
            iVar22 = (param_6 - 5U & 0xfffffffc) + 4;
            dVar45 = 1.0 / dVar45;
            do {
              uVar7 = CONCAT44(uStack_110c,local_1110);
              if (0 < param_6) {
                iVar29 = 0;
                if (4 < param_6) {
                  dVar36 = -dVar45;
                  pdVar15 = local_1128 + 0xe;
                  do {
                    iVar29 = iVar29 + 4;
                    HintPreloadData(pdVar15);
                    uVar7 = (uVar7 & 0xffffffff) * 0xf83f630a + (uVar7 >> 0x20);
                    if ((uVar7 & 0x100) == 0) {
                      dVar47 = dVar36;
                    }
                    else {
                      dVar47 = dVar45;
                    }
                    uVar7 = (uVar7 & 0xffffffff) * 0xf83f630a + (uVar7 >> 0x20);
                    pdVar15[-0xe] = dVar47;
                    if ((uVar7 & 0x100) == 0) {
                      dVar47 = dVar36;
                    }
                    else {
                      dVar47 = dVar45;
                    }
                    pdVar15[-0xd] = dVar47;
                    uVar7 = (uVar7 & 0xffffffff) * 0xf83f630a + (uVar7 >> 0x20);
                    if ((uVar7 & 0x100) == 0) {
                      dVar47 = dVar36;
                    }
                    else {
                      dVar47 = dVar45;
                    }
                    uVar7 = (uVar7 & 0xffffffff) * 0xf83f630a + (uVar7 >> 0x20);
                    pdVar15[-0xc] = dVar47;
                    if ((uVar7 & 0x100) == 0) {
                      dVar47 = dVar36;
                    }
                    else {
                      dVar47 = dVar45;
                    }
                    pdVar15[-0xb] = dVar47;
                    pdVar15 = pdVar15 + 4;
                  } while (iVar29 != iVar22);
                }
                pdVar15 = param_1 + iVar29 + iVar21;
                do {
                  iVar29 = iVar29 + 1;
                  uVar7 = (uVar7 & 0xffffffff) * 0xf83f630a + (uVar7 >> 0x20);
                  if ((uVar7 & 0x100) == 0) {
                    dVar36 = -dVar45;
                  }
                  else {
                    dVar36 = dVar45;
                  }
                  *pdVar15 = dVar36;
                  pdVar15 = pdVar15 + 1;
                } while (iVar29 < param_6);
              }
              local_1120 = 2;
              do {
                if (local_1114 != 0) {
                  dVar36 = in_d1 * 100.0;
                  iVar29 = 0;
                  iVar19 = 0;
                  pdVar15 = param_1;
                  do {
                    if (param_6 < 1) {
                      in_fpscr = in_fpscr & 0xfffffff;
                      if (dVar36 < 0.0) {
                        dVar47 = 0.0;
                        goto LAB_002cf3ee;
                      }
                    }
                    else {
                      dVar38 = 0.0;
                      if (param_6 < 5) {
                        iVar23 = 0;
                      }
                      else {
                        pdVar13 = local_1128 + 0xe;
                        iVar23 = 0;
                        pdVar12 = pdVar15;
                        do {
                          pdVar26 = pdVar13 + -0xe;
                          iVar23 = iVar23 + 4;
                          pdVar20 = pdVar13 + -0xd;
                          pdVar25 = pdVar13 + -0xc;
                          pdVar2 = pdVar13 + -0xb;
                          HintPreloadData(pdVar13);
                          pdVar13 = pdVar13 + 4;
                          dVar38 = dVar38 + *pdVar26 * *pdVar12 + pdVar12[1] * *pdVar20 +
                                   pdVar12[2] * *pdVar25 + pdVar12[3] * *pdVar2;
                          pdVar12 = pdVar12 + 4;
                        } while (iVar23 != iVar22);
                      }
                      pdVar13 = param_1 + iVar23 + iVar21;
                      pdVar12 = param_1 + iVar23 + iVar29;
                      do {
                        dVar43 = *pdVar13;
                        pdVar13 = pdVar13 + 1;
                        dVar47 = *pdVar12;
                        pdVar12 = pdVar12 + 1;
                        iVar23 = iVar23 + 1;
                        dVar38 = dVar38 + dVar47 * dVar43;
                      } while (iVar23 < param_6);
                      dVar47 = 0.0;
                      if (param_6 < 5) {
                        iVar23 = 0;
                      }
                      else {
                        iVar23 = 0;
                        pdVar12 = local_1128 + 0xb;
                        pdVar13 = pdVar15;
                        do {
                          iVar23 = iVar23 + 4;
                          dVar44 = pdVar12[-0xb] - dVar38 * *pdVar13;
                          HintPreloadData(pdVar12);
                          pdVar12[-0xb] = dVar44;
                          dVar34 = pdVar12[-10] - dVar38 * pdVar13[1];
                          pdVar12[-10] = dVar34;
                          dVar43 = pdVar12[-9] - dVar38 * pdVar13[2];
                          pdVar12[-9] = dVar43;
                          dVar46 = pdVar12[-8] - dVar38 * pdVar13[3];
                          pdVar12[-8] = dVar46;
                          dVar47 = ABS(dVar46) + ABS(dVar43) + ABS(dVar34) + ABS(dVar44) + dVar47;
                          pdVar12 = pdVar12 + 4;
                          pdVar13 = pdVar13 + 4;
                        } while (iVar23 != iVar22);
                      }
                      pdVar12 = param_1 + iVar23 + iVar21;
                      pdVar13 = param_1 + iVar23 + iVar29;
                      do {
                        dVar43 = *pdVar13;
                        pdVar13 = pdVar13 + 1;
                        iVar23 = iVar23 + 1;
                        dVar43 = *pdVar12 - dVar38 * dVar43;
                        *pdVar12 = dVar43;
                        pdVar12 = pdVar12 + 1;
                        dVar47 = dVar47 + ABS(dVar43);
                      } while (iVar23 < param_6);
                      uVar32 = in_fpscr & 0xfffffff | (uint)(dVar47 < dVar36) << 0x1f |
                               (uint)(dVar47 == dVar36) << 0x1e;
                      in_fpscr = uVar32 | (uint)(NAN(dVar47) || NAN(dVar36)) << 0x1c;
                      bVar6 = (byte)(uVar32 >> 0x18);
                      dVar38 = dVar42;
                      if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_002cf3ee:
                        dVar38 = 1.0 / dVar47;
                        if (param_6 < 1) goto LAB_002ceef0;
                      }
                      if (param_6 < 5) {
                        iVar23 = 0;
                      }
                      else {
                        iVar23 = 0;
                        pdVar12 = param_1 + iVar21;
                        do {
                          iVar23 = iVar23 + 4;
                          HintPreloadData(pdVar12 + 0x13);
                          *pdVar12 = *pdVar12 * dVar38;
                          pdVar12[1] = pdVar12[1] * dVar38;
                          pdVar12[2] = pdVar12[2] * dVar38;
                          pdVar12[3] = pdVar12[3] * dVar38;
                          pdVar12 = pdVar12 + 4;
                        } while (iVar23 != iVar22);
                      }
                      pdVar12 = param_1 + iVar23 + iVar21;
                      do {
                        iVar23 = iVar23 + 1;
                        *pdVar12 = *pdVar12 * dVar38;
                        pdVar12 = pdVar12 + 1;
                      } while (iVar23 < param_6);
                    }
LAB_002ceef0:
                    iVar19 = iVar19 + 1;
                    iVar29 = iVar29 + param_2;
                    pdVar15 = pdVar15 + param_2;
                  } while (iVar19 != local_1114);
                }
                local_1120 = local_1120 + -1;
              } while (local_1120 != 0);
              local_1110 = (undefined4)uVar7;
              uStack_110c = (undefined4)(uVar7 >> 0x20);
              if (param_6 < 1) {
                dVar36 = dVar42;
              }
              else {
                dVar47 = 0.0;
                iVar29 = 0;
                if (4 < param_6) {
                  iVar29 = 0;
                  pdVar15 = local_1128;
                  do {
                    dVar36 = *pdVar15;
                    iVar29 = iVar29 + 4;
                    pdVar12 = pdVar15 + 1;
                    pdVar13 = pdVar15 + 2;
                    pdVar26 = pdVar15 + 3;
                    HintPreloadData(pdVar15 + 0x14);
                    pdVar15 = pdVar15 + 4;
                    dVar47 = dVar47 + dVar36 * dVar36 + *pdVar12 * *pdVar12 + *pdVar13 * *pdVar13 +
                             *pdVar26 * *pdVar26;
                  } while (iVar22 != iVar29);
                }
                pdVar15 = param_1 + iVar21 + iVar29;
                do {
                  dVar36 = *pdVar15;
                  pdVar15 = pdVar15 + 1;
                  iVar29 = iVar29 + 1;
                  dVar47 = dVar47 + dVar36 * dVar36;
                } while (iVar29 < param_6);
                in_fpscr = in_fpscr & 0xfffffff;
                dVar36 = SQRT(dVar47);
                if (dVar47 < 0.0) {
                  sqrt(dVar47);
                }
              }
              uVar32 = in_fpscr & 0xfffffff | (uint)(in_d0 < dVar36) << 0x1f;
              in_fpscr = uVar32 | (uint)(NAN(in_d0) || NAN(dVar36)) << 0x1c;
            } while ((byte)(uVar32 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
          }
          dVar36 = 1.0 / dVar36;
          if (0 < param_6) {
            if (param_6 < 5) {
              iVar22 = 0;
            }
            else {
              iVar22 = 0;
              pdVar15 = local_1128;
              do {
                iVar22 = iVar22 + 4;
                HintPreloadData(pdVar15 + 0x13);
                *pdVar15 = *pdVar15 * dVar36;
                pdVar15[1] = pdVar15[1] * dVar36;
                pdVar15[2] = pdVar15[2] * dVar36;
                pdVar15[3] = pdVar15[3] * dVar36;
                pdVar15 = pdVar15 + 4;
              } while ((param_6 - 5U & 0xfffffffc) + 4 != iVar22);
            }
            pdVar15 = param_1 + iVar22 + iVar21;
            do {
              iVar22 = iVar22 + 1;
              *pdVar15 = *pdVar15 * dVar36;
              pdVar15 = pdVar15 + 1;
            } while (iVar22 < param_6);
          }
          iVar21 = iVar21 + param_2;
          local_1114 = local_1114 + 1;
          local_1128 = local_1128 + param_2;
          pdVar15 = local_1104;
        } while (param_8 != local_1114);
      }
      if (local_10c0 != adStack_10b8 && local_10c0 != (double *)0x0) {
        operator_delete__(local_10c0);
      }
      return;
    }
  } while( true );
}

