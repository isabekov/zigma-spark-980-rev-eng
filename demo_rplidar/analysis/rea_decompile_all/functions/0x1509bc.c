// rea decompile_all
// name: FUN_001509bc
// address: 0x1509bc
// body: available
// range: 0x1509bc-0x151083 inclusive
// range: 0x1510f8-0x151591 inclusive
// range: 0x1515c0-0x15169b inclusive
// range: 0x1516c0-0x151c21 inclusive
// range: 0x151c54-0x151f43 inclusive
// range: 0x151f60-0x1522f3 inclusive
// range: 0x15233c-0x152721 inclusive
// range: 0x152740-0x152985 inclusive
// range: 0x1529b0-0x152fc1 inclusive
// range: 0x152fd4-0x153263 inclusive
// range: 0x15327c-0x153365 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1531aa to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00150c38) */
/* WARNING: Removing unreachable block (ram,0x00150c46) */
/* WARNING: Removing unreachable block (ram,0x001531f6) */
/* WARNING: Removing unreachable block (ram,0x00152f8a) */
/* WARNING: Removing unreachable block (ram,0x00152f96) */
/* WARNING: Removing unreachable block (ram,0x00152fa2) */
/* WARNING: Removing unreachable block (ram,0x001531ae) */
/* WARNING: Removing unreachable block (ram,0x00152fa6) */
/* WARNING: Removing unreachable block (ram,0x00152fb2) */
/* WARNING: Removing unreachable block (ram,0x00152fbe) */
/* WARNING: Removing unreachable block (ram,0x001531ba) */
/* WARNING: Removing unreachable block (ram,0x001530cc) */
/* WARNING: Removing unreachable block (ram,0x001530d6) */
/* WARNING: Removing unreachable block (ram,0x001530e4) */
/* WARNING: Removing unreachable block (ram,0x001531b2) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_001509bc(int *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  bool bVar13;
  float *pfVar14;
  int iVar15;
  undefined1 *puVar16;
  short *psVar17;
  float *pfVar18;
  short *psVar19;
  float *pfVar20;
  int iVar21;
  uint uVar22;
  float *pfVar23;
  uint uVar24;
  char cVar25;
  byte bVar26;
  bool bVar27;
  byte bVar28;
  uint in_fpscr;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 unaff_d8;
  undefined8 uVar37;
  undefined8 unaff_d9;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 unaff_d11;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  uint local_100;
  uint local_f8;
  uint local_ec;
  float local_e4;
  float local_e0;
  char local_c4 [4];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac [4];
  float local_9c [9];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004c26ac);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  if (DAT_00470d18 < 0) {
    memcpy(&DAT_00470d14,param_1,0x44);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004c26ac);
    return;
  }
  iVar6 = param_1[1];
  if (iVar6 <= DAT_00470d18) goto LAB_00150bd4;
  if (*param_1 < 0) {
    DAT_00470d70 = DAT_004c2fd8;
  }
  else {
    DAT_004c2fc0 = (float)param_1[2];
    DAT_004c2fcc = 1;
    DAT_004c2fc4 = (float)param_1[3];
    DAT_004c2fc8 = (float)param_1[4];
    DAT_004c2fdc = (float)param_1[0xc];
    DAT_004c2fe0 = (float)param_1[0xd];
    DAT_004c3004 = param_1[0xb];
    DAT_004c2ffe = (char)param_1[0x10];
    DAT_004c2fd0 = param_1[8];
    local_b8 = (float)*(undefined8 *)(param_1 + 5);
    DAT_004c2fd4 = param_1[9];
    local_b0 = (float)param_1[7];
    DAT_004c2fd8 = param_1[10];
    DAT_004c2fe4 = param_1[0xe];
    DAT_004c2fe8 = param_1[0xf];
    local_b4 = (float)((ulonglong)*(undefined8 *)(param_1 + 5) >> 0x20);
    fVar32 = atan2f(local_b4 - DAT_004c2fc4,local_b8 - DAT_004c2fc0);
    if (DAT_004c2ffd == '\0') {
      fVar44 = 0.0;
      if (DAT_004c2ffc != '\0') {
        local_ec = 0xffffffff;
        goto LAB_0015106a;
      }
      local_ec = 0xffffffff;
    }
    else {
      pfVar23 = local_9c + 5;
      iVar6 = DAT_004c300c - DAT_004c3008;
      iVar15 = iVar6 >> 3;
      local_9c[5] = 0.02;
      local_9c[6] = 0.05;
      local_9c[7] = 0.08;
      if (0 < iVar15) {
        iVar7 = (iVar15 + -1) * 8;
        bVar13 = false;
        iVar8 = DAT_004c3008 + 0x34;
        iVar21 = 0;
        fVar44 = *(float *)(DAT_004c3008 + iVar7 + 4);
        do {
          fVar34 = *(float *)(iVar8 + -0x30);
          HintPreloadData(iVar8);
          in_fpscr = in_fpscr & 0xfffffff;
          uVar24 = in_fpscr | (uint)(fVar34 == local_b4) << 0x1e;
          uVar29 = uVar24 | (uint)(local_b4 <= fVar34) << 0x1d;
          if (((bool)((byte)(uVar29 >> 0x1d) & 1) && !SUB41(uVar24 >> 0x1e,0)) ||
             (uVar29 = in_fpscr, fVar44 <= local_b4)) {
            uVar24 = uVar29 & 0xfffffff | (uint)(local_b4 < fVar44) << 0x1f;
            in_fpscr = uVar24 | (uint)(NAN(local_b4) || NAN(fVar44)) << 0x1c;
            if (((byte)(uVar24 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
               (uVar24 = uVar29 & 0xfffffff | (uint)(fVar34 < local_b4) << 0x1f |
                         (uint)(fVar34 == local_b4) << 0x1e,
               in_fpscr = uVar24 | (uint)(NAN(fVar34) || NAN(local_b4)) << 0x1c,
               bVar12 = (byte)(uVar24 >> 0x18),
               !(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)))
            goto LAB_00150af8;
          }
          else {
LAB_00150af8:
            in_fpscr = in_fpscr & 0xfffffff;
            if (local_b8 <
                ((*(float *)(iVar7 + DAT_004c3008) - *(float *)(iVar8 + -0x34)) *
                (local_b4 - fVar34)) / (fVar44 - fVar34) + *(float *)(iVar8 + -0x34)) {
              bVar13 = (bool)(bVar13 ^ 1);
            }
          }
          iVar8 = iVar8 + 8;
          if (iVar15 == iVar21 + 1) goto LAB_00150c90;
          iVar7 = iVar21 << 3;
          iVar21 = iVar21 + 1;
          fVar44 = fVar34;
        } while( true );
      }
      bVar13 = false;
LAB_00150c90:
      iVar21 = DAT_004c3018 - DAT_004c3014;
      iVar15 = iVar21 >> 3;
      uVar24 = iVar15 - 1;
      if (0 < iVar15) {
        iVar11 = uVar24 * 8;
        bVar12 = 0;
        iVar8 = DAT_004c3014 + 0x34;
        iVar7 = 0;
        fVar44 = *(float *)(DAT_004c3014 + iVar11 + 4);
        do {
          fVar34 = *(float *)(iVar8 + -0x30);
          HintPreloadData(iVar8);
          uVar29 = in_fpscr & 0xfffffff;
          uVar30 = uVar29 | (uint)(fVar34 == local_b4) << 0x1e;
          in_fpscr = uVar30 | (uint)(local_b4 <= fVar34) << 0x1d;
          if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar30 >> 0x1e,0)) ||
             (uVar29 = uVar29 | (uint)(fVar44 < local_b4) << 0x1f |
                       (uint)(fVar44 == local_b4) << 0x1e,
             in_fpscr = uVar29 | (uint)(NAN(fVar44) || NAN(local_b4)) << 0x1c,
             bVar28 = (byte)(uVar29 >> 0x18),
             (bool)(bVar28 >> 6 & 1) || bVar28 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
            uVar29 = in_fpscr & 0xfffffff;
            uVar30 = uVar29 | (uint)(fVar44 == local_b4) << 0x1e;
            in_fpscr = uVar30 | (uint)(local_b4 <= fVar44) << 0x1d;
            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar30 >> 0x1e,0)) &&
               (uVar29 = uVar29 | (uint)(fVar34 < local_b4) << 0x1f |
                         (uint)(fVar34 == local_b4) << 0x1e,
               in_fpscr = uVar29 | (uint)(NAN(fVar34) || NAN(local_b4)) << 0x1c,
               bVar28 = (byte)(uVar29 >> 0x18),
               !(bool)(bVar28 >> 6 & 1) && bVar28 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)))
            goto LAB_00150cde;
          }
          else {
LAB_00150cde:
            in_fpscr = in_fpscr & 0xfffffff;
            if (local_b8 <
                ((*(float *)(iVar11 + DAT_004c3014) - *(float *)(iVar8 + -0x34)) *
                (local_b4 - fVar34)) / (fVar44 - fVar34) + *(float *)(iVar8 + -0x34)) {
              bVar12 = bVar12 ^ 1;
            }
          }
          iVar8 = iVar8 + 8;
          if (iVar15 == iVar7 + 1) goto LAB_00150d4a;
          iVar11 = iVar7 << 3;
          iVar7 = iVar7 + 1;
          fVar44 = fVar34;
        } while( true );
      }
      bVar12 = 0;
LAB_00150d4a:
      if (bVar13 || DAT_004c2ffe != '\x01') {
        if (DAT_004c3020 != 0) {
          if (bVar12 == 0) {
            if ((DAT_004c2ffe != '\0') && (!bVar13)) goto LAB_00150d5e;
            piVar9 = &DAT_004c3014;
            iVar6 = DAT_004c3018 - DAT_004c3014;
            iVar15 = DAT_004c3014;
            goto LAB_00150d62;
          }
          goto LAB_0015103c;
        }
        if ((bVar12 != 0) || (iVar15 < 1)) goto LAB_0015103c;
        puVar16 = &DAT_004c2c95;
        fVar44 = 0.0;
        local_ec = 0xffffffff;
        iVar6 = DAT_004c3014;
        iVar15 = 1;
        while( true ) {
          bVar28 = puVar16[-8];
          uVar29 = iVar15 - 1;
          if (uVar24 == uVar29) {
            iVar7 = 0;
          }
          else {
            iVar7 = iVar15 << 3;
          }
          HintPreloadData(puVar16);
          if ((int)((uint)bVar28 << 0x1f) < 0) {
            if (DAT_004c2fd4 != uVar29) {
              if (DAT_004c2fd0 != uVar29) {
                if ((bVar28 & 0xc) == 0) {
                  uVar37 = *(undefined8 *)((iVar15 + 0x1fffffff) * 8 + iVar6);
                  uVar3 = *(undefined8 *)(iVar7 + iVar6);
                  fVar38 = (float)uVar37;
                  fVar41 = (float)uVar3;
                  uVar24 = in_fpscr & 0xfffffff;
                  fVar34 = fVar38;
                  if (fVar41 <= fVar38) {
                    fVar34 = fVar41;
                  }
                  fVar43 = (float)((ulonglong)uVar37 >> 0x20);
                  fVar33 = (float)((ulonglong)uVar3 >> 0x20);
                  fVar42 = fVar38;
                  if (fVar38 <= fVar41) {
                    fVar42 = fVar41;
                  }
                  fVar35 = fVar43;
                  if (fVar33 <= fVar43) {
                    fVar35 = fVar33;
                  }
                  uVar30 = uVar24 | (uint)(local_b8 < fVar34 - 0.18) << 0x1f;
                  in_fpscr = uVar30 | (uint)(NAN(local_b8) || NAN(fVar34 - 0.18)) << 0x1c;
                  fVar34 = fVar43;
                  if (fVar43 <= fVar33) {
                    fVar34 = fVar33;
                  }
                  if ((byte)(uVar30 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                    uVar30 = uVar24 | (uint)(local_b8 == fVar42 + 0.18) << 0x1e;
                    in_fpscr = uVar30 | (uint)(fVar42 + 0.18 <= local_b8) << 0x1d;
                    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar30 >> 0x1e,0)) {
                      uVar30 = uVar24 | (uint)(local_b4 < fVar35 - 0.18) << 0x1f;
                      in_fpscr = uVar30 | (uint)(NAN(local_b4) || NAN(fVar35 - 0.18)) << 0x1c;
                      if ((byte)(uVar30 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                        uVar30 = uVar24 | (uint)(local_b4 == fVar34 + 0.18) << 0x1e;
                        in_fpscr = uVar30 | (uint)(fVar34 + 0.18 <= local_b4) << 0x1d;
                        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar30 >> 0x1e,0)) {
                          fVar34 = fVar41 - fVar38;
                          fVar42 = fVar33 - fVar43;
                          HintPreloadData(puVar16 + -1);
                          if ((int)((uint)bVar28 << 0x1d) < 0) {
                            bVar27 = !NAN((DAT_004c2fc0 - fVar38) * fVar42 -
                                          (DAT_004c2fc4 - fVar43) * fVar34);
                            fVar35 = (local_b8 - fVar38) * fVar42 - (local_b4 - fVar43) * fVar34;
                            uVar24 = uVar24 | (uint)(fVar35 < 0.0) << 0x1f;
                            in_fpscr = uVar24 | (uint)NAN(fVar35) << 0x1c;
                            if ((byte)(uVar24 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                              bVar2 = true;
                            }
                            else {
                              bVar2 = false;
                            }
                          }
                          else {
                            bVar27 = true;
                            fVar35 = (local_b8 - fVar38) * fVar42 - (local_b4 - fVar43) * fVar34;
                            uVar24 = uVar24 | (uint)(fVar35 == 0.0) << 0x1e;
                            in_fpscr = uVar24 | (uint)(0.0 <= fVar35) << 0x1d;
                            bVar2 = !(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar24 >> 0x1e,0)
                            ;
                          }
                          fVar36 = DAT_004c2fc4 * fVar34;
                          fVar35 = DAT_004c2fc0 * fVar42;
                          fVar39 = fVar34 * fVar34 + fVar42 * fVar42;
                          in_fpscr = in_fpscr & 0xfffffff;
                          if (fVar39 < 0.0) {
                            sqrtf(fVar39);
                            fVar34 = fVar42 * local_b8 - fVar34 * local_b4;
                            sqrtf(fVar39);
                          }
                          else {
                            fVar34 = local_b8 * fVar42 - local_b4 * fVar34;
                          }
                          iVar6 = DAT_004c3014;
                          if ((bool)(bVar2 & bVar27)) {
                            in_fpscr = in_fpscr & 0xfffffff;
                            if (ABS(((fVar35 - fVar36) + fVar43 * fVar41) - fVar38 * fVar33) /
                                SQRT(fVar39) < 0.15) {
                              fVar34 = ABS((fVar34 + fVar43 * fVar41) - fVar38 * fVar33) /
                                       SQRT(fVar39);
                              uVar24 = in_fpscr | (uint)(fVar34 < 0.15) << 0x1f;
                              in_fpscr = uVar24 | (uint)NAN(fVar34) << 0x1c;
                              if ((byte)(uVar24 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                                fVar38 = atan2f(fVar43 - local_b4,fVar38 - local_b8);
                                fVar41 = atan2f(fVar33 - local_b4,fVar41 - local_b8);
                                fVar34 = local_b0;
                                fVar38 = (float)FUN_00029504(fVar38,local_b0);
                                fVar34 = (float)FUN_00029504(fVar41,fVar34);
                                if (fVar34 < fVar38) {
                                  fVar34 = fVar38;
                                }
                                uVar24 = in_fpscr & 0xfffffff | (uint)(fVar34 < fVar44) << 0x1f |
                                         (uint)(fVar34 == fVar44) << 0x1e;
                                in_fpscr = uVar24 | (uint)(NAN(fVar34) || NAN(fVar44)) << 0x1c;
                                bVar28 = (byte)(uVar24 >> 0x18);
                                iVar6 = DAT_004c3014;
                                if ((bool)(bVar28 >> 6 & 1) ||
                                    bVar28 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                                  iVar21 = DAT_004c3018 - DAT_004c3014;
                                }
                                else {
                                  iVar21 = DAT_004c3018 - DAT_004c3014;
                                  unaff_d8 = uVar37;
                                  unaff_d9 = uVar3;
                                  fVar44 = fVar34;
                                  local_ec = uVar29;
                                }
                              }
                              else {
                                iVar21 = DAT_004c3018 - DAT_004c3014;
                              }
                            }
                            else {
                              iVar21 = DAT_004c3018 - DAT_004c3014;
                            }
                          }
                          else {
                            iVar21 = DAT_004c3018 - DAT_004c3014;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          puVar16 = puVar16 + 8;
          if (iVar21 >> 3 <= iVar15) break;
          uVar24 = (iVar21 >> 3) - 1;
          iVar15 = iVar15 + 1;
        }
LAB_00151478:
        DAT_004c2ffe = bVar13;
        DAT_004c3020 = bVar12;
        if ((int)local_ec < 0) {
LAB_00152cb8:
          fVar44 = 0.0;
          local_ec = 0xffffffff;
        }
        else {
          fVar38 = (float)unaff_d8;
          fVar42 = (float)unaff_d9;
          fVar41 = (float)((ulonglong)unaff_d8 >> 0x20);
          fVar43 = (float)((ulonglong)unaff_d9 >> 0x20);
          fVar34 = (fVar42 - fVar38) * (fVar43 + fVar41);
          fVar44 = (fVar38 - DAT_004c2fc0) * (DAT_004c2fc4 + fVar41) + 0.0 + fVar34 +
                   (DAT_004c2fc0 - fVar42) * (DAT_004c2fc4 + fVar43);
          if (fVar44 == 0.0) {
            fVar44 = -(fVar34 + (fVar38 - local_b8) * (local_b4 + fVar41) + 0.0 +
                      (local_b8 - fVar42) * (local_b4 + fVar43));
          }
          uVar29 = in_fpscr & 0xfffffff | (uint)(fVar44 < 0.0) << 0x1f |
                   (uint)(fVar44 == 0.0) << 0x1e;
          uVar24 = uVar29 | (uint)NAN(fVar44) << 0x1c;
          bVar28 = (byte)(uVar29 >> 0x18);
          bVar26 = bVar28 >> 7;
          bVar27 = (bool)(bVar28 >> 6 & 1);
          bVar28 = (byte)(uVar24 >> 0x1c) & 1;
          uVar37 = unaff_d8;
          if ((bVar27 || bVar26 != bVar28) && (uVar37 = unaff_d9, bVar27 || bVar26 != bVar28)) {
            if (bVar27 || bVar26 != bVar28) {
              unaff_d9 = unaff_d8;
            }
            else {
              unaff_d9 = CONCAT44(fVar43,fVar38);
            }
          }
          fVar34 = (float)((ulonglong)uVar37 >> 0x20);
          fVar44 = atan2f(fVar34 - local_b4,(float)uVar37 - local_b8);
          fVar44 = (fVar44 - fVar32) + 3.1415927;
          uVar24 = uVar24 & 0xfffffff;
          uVar29 = uVar24 | (uint)(fVar44 < 6.2831855) << 0x1f | (uint)(fVar44 == 6.2831855) << 0x1e
          ;
          uVar30 = uVar29 | (uint)NAN(fVar44) << 0x1c;
          bVar12 = (byte)(uVar29 >> 0x18);
          if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
            uVar30 = uVar24;
            if (fVar44 < 0.0) {
              fVar38 = floorf(-fVar44 / 6.2831855);
              fVar44 = fVar44 + (fVar38 + 1.0) * 6.2831855;
              uVar30 = uVar24;
            }
          }
          else {
            fVar38 = floorf(fVar44 / 6.2831855);
            fVar44 = fVar44 - fVar38 * 6.2831855;
          }
          fVar44 = fVar44 - 3.1415927;
          uVar24 = uVar30 & 0xfffffff | (uint)(fVar44 < 0.0) << 0x1f | (uint)(fVar44 == 0.0) << 0x1e
          ;
          in_fpscr = uVar24 | (uint)NAN(fVar44) << 0x1c;
          bVar12 = (byte)(uVar24 >> 0x18);
          if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_00152cb8;
          local_c0 = (float)uVar37;
          local_bc = fVar34;
        }
      }
      else {
LAB_00150d5e:
        piVar9 = &DAT_004c3008;
        iVar15 = DAT_004c3008;
LAB_00150d62:
        do {
          iVar21 = iVar6 >> 3;
          fVar44 = *pfVar23;
          pfVar23 = pfVar23 + 1;
          if (0 < iVar21) {
            puVar16 = &DAT_004c2c95;
            local_ec = 0xffffffff;
            iVar7 = 1;
            fVar34 = 0.0;
            do {
              uVar24 = iVar7 - 1;
              bVar28 = puVar16[-8];
              if (iVar21 - 1U == uVar24) {
                iVar6 = 0;
              }
              else {
                iVar6 = iVar7 << 3;
              }
              HintPreloadData(puVar16);
              if ((bVar28 & 1) != 0) {
                if (DAT_004c2fd4 != uVar24) {
                  if (DAT_004c2fd0 != uVar24) {
                    if ((bVar28 & 0xc) == 0) {
                      pfVar14 = (float *)((iVar7 + 0x1fffffff) * 8 + iVar15);
                      pfVar18 = (float *)(iVar15 + iVar6);
                      fVar38 = *pfVar14;
                      fVar42 = *pfVar18;
                      fVar41 = pfVar14[1];
                      uVar3 = *(undefined8 *)pfVar14;
                      fVar43 = pfVar18[1];
                      uVar37 = *(undefined8 *)pfVar18;
                      uVar29 = in_fpscr & 0xfffffff;
                      bVar4 = (byte)(uVar29 >> 0x18);
                      bVar26 = (byte)(((uint)(fVar38 == fVar42) << 0x1e) >> 0x18);
                      cVar25 = -((char)(bVar4 | (byte)(((uint)(fVar38 < fVar42) << 0x1f) >> 0x18) |
                                       bVar26) >> 7);
                      if (cVar25 == '\0') {
                        fVar33 = fVar42;
                      }
                      else {
                        fVar33 = fVar38;
                      }
                      bVar5 = (byte)(((uint)(fVar41 == fVar43) << 0x1e) >> 0x18);
                      if ((bool)(bVar26 >> 6) || (bool)cVar25 != (NAN(fVar38) || NAN(fVar42))) {
                        fVar35 = fVar42;
                      }
                      else {
                        fVar35 = fVar38;
                      }
                      cVar25 = -((char)(bVar4 | (byte)(((uint)(fVar41 < fVar43) << 0x1f) >> 0x18) |
                                       bVar5) >> 7);
                      if (cVar25 == '\0') {
                        fVar36 = fVar43;
                      }
                      else {
                        fVar36 = fVar41;
                      }
                      uVar30 = uVar29 | (uint)(fVar33 - fVar44 == local_b8) << 0x1e;
                      in_fpscr = uVar30 | (uint)(local_b8 <= fVar33 - fVar44) << 0x1d;
                      if ((bool)(bVar5 >> 6) || (bool)cVar25 != (NAN(fVar41) || NAN(fVar43))) {
                        fVar33 = fVar43;
                      }
                      else {
                        fVar33 = fVar41;
                      }
                      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar30 >> 0x1e,0)) {
                        uVar30 = uVar29 | (uint)(fVar44 + fVar35 < local_b8) << 0x1f;
                        in_fpscr = uVar30 | (uint)(NAN(fVar44 + fVar35) || NAN(local_b8)) << 0x1c;
                        if ((byte)(uVar30 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                          uVar30 = uVar29 | (uint)(fVar36 - fVar44 == local_b4) << 0x1e;
                          in_fpscr = uVar30 | (uint)(local_b4 <= fVar36 - fVar44) << 0x1d;
                          if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar30 >> 0x1e,0)) {
                            uVar30 = uVar29 | (uint)(fVar44 + fVar33 < local_b4) << 0x1f;
                            in_fpscr = uVar30 | (uint)(NAN(fVar44 + fVar33) || NAN(local_b4)) <<
                                                0x1c;
                            if ((byte)(uVar30 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                              fVar36 = fVar42 - fVar38;
                              fVar33 = fVar43 - fVar41;
                              HintPreloadData(puVar16 + -1);
                              fVar35 = (DAT_004c2fc0 - fVar38) * fVar33 -
                                       (DAT_004c2fc4 - fVar41) * fVar36;
                              if ((int)((uint)bVar28 << 0x1d) < 0) {
                                bVar27 = !NAN(fVar35);
                                fVar33 = (local_b8 - fVar38) * fVar33 - (local_b4 - fVar41) * fVar36
                                ;
                                uVar29 = uVar29 | (uint)(fVar33 < 0.0) << 0x1f;
                                in_fpscr = uVar29 | (uint)NAN(fVar33) << 0x1c;
                                if ((byte)(uVar29 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                                  bVar2 = true;
                                }
                                else {
                                  bVar2 = false;
                                }
                              }
                              else {
                                bVar27 = fVar35 < 0.0;
                                fVar33 = (local_b8 - fVar38) * fVar33 - (local_b4 - fVar41) * fVar36
                                ;
                                uVar29 = uVar29 | (uint)(fVar33 == 0.0) << 0x1e;
                                in_fpscr = uVar29 | (uint)(0.0 <= fVar33) << 0x1d;
                                bVar2 = !(bool)((byte)(in_fpscr >> 0x1d) & 1) ||
                                        SUB41(uVar29 >> 0x1e,0);
                              }
                              if ((bool)(bVar2 & (bVar27 ^ 1U))) {
                                fVar41 = atan2f(fVar41 - local_b4,fVar38 - local_b8);
                                fVar42 = atan2f(fVar43 - local_b4,fVar42 - local_b8);
                                fVar38 = local_b0;
                                fVar41 = (fVar41 - local_b0) + 3.1415927;
                                in_fpscr = in_fpscr & 0xfffffff;
                                uVar30 = in_fpscr | (uint)(fVar41 < 6.2831855) << 0x1f |
                                         (uint)(fVar41 == 6.2831855) << 0x1e;
                                uVar29 = uVar30 | (uint)NAN(fVar41) << 0x1c;
                                bVar28 = (byte)(uVar30 >> 0x18);
                                if ((bool)(bVar28 >> 6 & 1) ||
                                    bVar28 >> 7 != ((byte)(uVar29 >> 0x1c) & 1)) {
                                  uVar29 = in_fpscr;
                                  if (fVar41 < 0.0) {
                                    fVar43 = floorf(-fVar41 / 6.2831855);
                                    fVar41 = fVar41 + (fVar43 + 1.0) * 6.2831855;
                                    uVar29 = in_fpscr;
                                  }
                                }
                                else {
                                  fVar43 = floorf(fVar41 / 6.2831855);
                                  fVar41 = fVar41 - fVar43 * 6.2831855;
                                }
                                fVar38 = (fVar42 - fVar38) + 3.1415927;
                                uVar29 = uVar29 & 0xfffffff;
                                uVar30 = uVar29 | (uint)(fVar38 < 6.2831855) << 0x1f |
                                         (uint)(fVar38 == 6.2831855) << 0x1e;
                                in_fpscr = uVar30 | (uint)NAN(fVar38) << 0x1c;
                                bVar28 = (byte)(uVar30 >> 0x18);
                                if ((bool)(bVar28 >> 6 & 1) ||
                                    bVar28 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                                  in_fpscr = uVar29;
                                  if (fVar38 < 0.0) {
                                    fVar42 = floorf(-fVar38 / 6.2831855);
                                    fVar38 = fVar38 + (fVar42 + 1.0) * 6.2831855;
                                    in_fpscr = uVar29;
                                  }
                                }
                                else {
                                  fVar42 = floorf(fVar38 / 6.2831855);
                                  fVar38 = fVar38 - fVar42 * 6.2831855;
                                }
                                in_fpscr = in_fpscr & 0xfffffff;
                                fVar42 = fVar38 - 3.1415927;
                                if (fVar38 - 3.1415927 < fVar41 - 3.1415927) {
                                  fVar42 = fVar41 - 3.1415927;
                                }
                                if (fVar34 < fVar42) {
                                  fVar34 = fVar42;
                                  unaff_d8 = uVar3;
                                  unaff_d9 = uVar37;
                                  local_ec = uVar24;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              iVar15 = *piVar9;
              puVar16 = puVar16 + 8;
              iVar6 = piVar9[1] - iVar15;
              iVar21 = iVar6 >> 3;
              bVar27 = iVar7 < iVar21;
              iVar7 = iVar7 + 1;
            } while (bVar27);
            if (local_ec != 0xffffffff) goto LAB_00151478;
          }
        } while (local_9c + 8 != pfVar23);
LAB_0015103c:
        fVar44 = 0.0;
        local_ec = 0xffffffff;
        DAT_004c2ffe = bVar13;
        DAT_004c3020 = bVar12;
      }
      if ((DAT_004c2ffc != '\0') || (DAT_004c2ffd != '\0')) {
LAB_0015106a:
        uVar24 = 0;
        puVar16 = &DAT_004c2c95;
        iVar6 = 0x4c27ee;
        do {
          HintPreloadData(puVar16);
          if ((int)((uint)(byte)puVar16[-8] << 0x1f) < 0) {
            if (DAT_004c2fd4 != uVar24) {
              if (DAT_004c2fd0 != uVar24) {
                if ((puVar16[-8] & 0xc) != 0) {
                  iVar15 = FUN_00150340(uVar24,&local_b8);
                  if (iVar15 != 0) {
                    fVar34 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x12),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar38 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x10),
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar34 = atan2f(fVar38 * 0.01 - local_b4,fVar34 * 0.01 - local_b8);
                    fVar34 = (fVar34 - fVar32) + 3.1415927;
                    in_fpscr = in_fpscr & 0xfffffff;
                    uVar29 = in_fpscr | (uint)(fVar34 < 6.2831855) << 0x1f |
                             (uint)(fVar34 == 6.2831855) << 0x1e;
                    uVar30 = uVar29 | (uint)NAN(fVar34) << 0x1c;
                    bVar12 = (byte)(uVar29 >> 0x18);
                    if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
                      uVar30 = in_fpscr;
                      if (fVar34 < 0.0) {
                        fVar38 = floorf(-fVar34 / 6.2831855);
                        fVar34 = fVar34 + (fVar38 + 1.0) * 6.2831855;
                        uVar30 = in_fpscr;
                      }
                    }
                    else {
                      fVar38 = floorf(fVar34 / 6.2831855);
                      fVar34 = fVar34 - fVar38 * 6.2831855;
                    }
                    fVar34 = fVar34 - 3.1415927;
                    uVar30 = uVar30 & 0xfffffff | (uint)(fVar34 < fVar44) << 0x1f |
                             (uint)(fVar34 == fVar44) << 0x1e;
                    uVar29 = uVar30 | (uint)(NAN(fVar34) || NAN(fVar44)) << 0x1c;
                    bVar12 = (byte)(uVar30 >> 0x18);
                    if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar29 >> 0x1c) & 1)) {
                      fVar41 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xc),
                                                          (byte)(uVar29 >> 0x16) & 3);
                      fVar41 = fVar41 * 0.01;
                      fVar38 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xe),
                                                          (byte)(uVar29 >> 0x16) & 3);
                      fVar38 = fVar38 * 0.01;
                      fVar34 = fVar44;
                    }
                    else {
                      fVar38 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xe),
                                                          (byte)(uVar29 >> 0x16) & 3);
                      fVar41 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xc),
                                                          (byte)(uVar29 >> 0x16) & 3);
                      fVar38 = fVar38 * 0.01;
                      local_c0 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x12),
                                                            (byte)(uVar29 >> 0x16) & 3);
                      fVar41 = fVar41 * 0.01;
                      unaff_d9 = CONCAT44(fVar41,fVar38);
                      local_c0 = local_c0 * 0.01;
                      local_bc = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x10),
                                                            (byte)(uVar29 >> 0x16) & 3);
                      local_bc = local_bc * 0.01;
                      local_ec = uVar24;
                    }
                    fVar44 = atan2f(fVar41 - local_b4,fVar38 - local_b8);
                    fVar38 = (fVar44 - fVar32) + 3.1415927;
                    uVar29 = uVar29 & 0xfffffff;
                    uVar30 = uVar29 | (uint)(fVar38 < 6.2831855) << 0x1f |
                             (uint)(fVar38 == 6.2831855) << 0x1e;
                    in_fpscr = uVar30 | (uint)NAN(fVar38) << 0x1c;
                    bVar12 = (byte)(uVar30 >> 0x18);
                    if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                      in_fpscr = uVar29;
                      if (fVar38 < 0.0) {
                        fVar44 = floorf(-fVar38 / 6.2831855);
                        fVar38 = fVar38 + (fVar44 + 1.0) * 6.2831855;
                        in_fpscr = uVar29;
                      }
                    }
                    else {
                      fVar44 = floorf(fVar38 / 6.2831855);
                      fVar38 = fVar38 - fVar44 * 6.2831855;
                    }
                    in_fpscr = in_fpscr & 0xfffffff;
                    fVar44 = fVar34;
                    if (fVar34 < fVar38 - 3.1415927) {
                      HintPreloadData(iVar6);
                      local_c0 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xe),
                                                            (byte)(in_fpscr >> 0x16) & 3);
                      local_bc = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xc),
                                                            (byte)(in_fpscr >> 0x16) & 3);
                      local_c0 = local_c0 * 0.01;
                      fVar44 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x12),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      local_bc = local_bc * 0.01;
                      fVar34 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x10),
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      unaff_d9 = CONCAT44(fVar34 * 0.01,fVar44 * 0.01);
                      fVar44 = fVar38 - 3.1415927;
                      local_ec = uVar24;
                    }
                  }
                }
              }
            }
          }
          uVar24 = uVar24 + 1;
          puVar16 = puVar16 + 8;
          iVar6 = iVar6 + 0xc;
        } while (uVar24 != 0x20);
      }
    }
    uVar24 = 0xffffffff;
    fVar34 = 0.0;
    uVar29 = 0x20;
    iVar6 = 0x4c296e;
    do {
      HintPreloadData(&DAT_004c27dc + (uVar29 + 0x97) * 8);
      if ((int)((uint)(byte)(&DAT_004c2c8d)[uVar29 * 8] << 0x1f) < 0) {
        if (DAT_004c2fd4 != uVar29) {
          if (DAT_004c2fd0 != uVar29) {
            iVar15 = FUN_00150340(uVar29,&local_b8);
            if (iVar15 != 0) {
              fVar38 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x12),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar41 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x10),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar38 = atan2f(fVar41 * 0.01 - local_b4,fVar38 * 0.01 - local_b8);
              fVar38 = (fVar38 - local_b0) + 3.1415927;
              in_fpscr = in_fpscr & 0xfffffff;
              uVar30 = in_fpscr | (uint)(fVar38 < 6.2831855) << 0x1f |
                       (uint)(fVar38 == 6.2831855) << 0x1e;
              uVar10 = uVar30 | (uint)NAN(fVar38) << 0x1c;
              bVar12 = (byte)(uVar30 >> 0x18);
              if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
                uVar10 = in_fpscr;
                if (fVar38 < 0.0) {
                  fVar41 = floorf(-fVar38 / 6.2831855);
                  fVar38 = fVar38 + (fVar41 + 1.0) * 6.2831855;
                  uVar10 = in_fpscr;
                }
              }
              else {
                fVar41 = floorf(fVar38 / 6.2831855);
                fVar38 = fVar38 - fVar41 * 6.2831855;
              }
              fVar38 = fVar38 - 3.1415927;
              uVar10 = uVar10 & 0xfffffff | (uint)(fVar38 < fVar34) << 0x1f |
                       (uint)(fVar38 == fVar34) << 0x1e;
              uVar30 = uVar10 | (uint)(NAN(fVar38) || NAN(fVar34)) << 0x1c;
              bVar12 = (byte)(uVar10 >> 0x18);
              if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
                fVar42 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xc),
                                                    (byte)(uVar30 >> 0x16) & 3);
                fVar42 = fVar42 * 0.01;
                fVar41 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xe),
                                                    (byte)(uVar30 >> 0x16) & 3);
                fVar41 = fVar41 * 0.01;
                fVar38 = fVar34;
              }
              else {
                fVar41 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xe),
                                                    (byte)(uVar30 >> 0x16) & 3);
                fVar41 = fVar41 * 0.01;
                fVar42 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xc),
                                                    (byte)(uVar30 >> 0x16) & 3);
                fVar34 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x12),
                                                    (byte)(uVar30 >> 0x16) & 3);
                fVar42 = fVar42 * 0.01;
                fVar43 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x10),
                                                    (byte)(uVar30 >> 0x16) & 3);
                unaff_d11 = CONCAT44(fVar43 * 0.01,fVar34 * 0.01);
                uVar24 = uVar29;
                local_e4 = fVar41;
                local_e0 = fVar42;
              }
              fVar34 = atan2f(fVar42 - local_b4,fVar41 - local_b8);
              fVar41 = (fVar34 - local_b0) + 3.1415927;
              uVar30 = uVar30 & 0xfffffff;
              uVar10 = uVar30 | (uint)(fVar41 < 6.2831855) << 0x1f |
                       (uint)(fVar41 == 6.2831855) << 0x1e;
              in_fpscr = uVar10 | (uint)NAN(fVar41) << 0x1c;
              bVar12 = (byte)(uVar10 >> 0x18);
              if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                in_fpscr = uVar30;
                if (fVar41 < 0.0) {
                  fVar34 = floorf(-fVar41 / 6.2831855);
                  fVar41 = fVar41 + (fVar34 + 1.0) * 6.2831855;
                  in_fpscr = uVar30;
                }
              }
              else {
                fVar34 = floorf(fVar41 / 6.2831855);
                fVar41 = fVar41 - fVar34 * 6.2831855;
              }
              in_fpscr = in_fpscr & 0xfffffff;
              fVar34 = fVar38;
              if (fVar38 < fVar41 - 3.1415927) {
                HintPreloadData(iVar6);
                fVar34 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xe),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar38 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0xc),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar42 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x12),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                unaff_d11 = CONCAT44(fVar38 * 0.01,fVar34 * 0.01);
                local_e4 = fVar42 * 0.01;
                fVar34 = (float)VectorSignedToFloat((int)*(short *)(iVar6 + -0x10),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                local_e0 = fVar34 * 0.01;
                uVar24 = uVar29;
                fVar34 = fVar41 - 3.1415927;
              }
            }
          }
        }
      }
      uVar29 = uVar29 + 1;
      iVar6 = iVar6 + 0xc;
    } while (uVar29 != 0x24);
    if (uVar24 != 0xffffffff) {
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar44 < fVar34) {
        fVar38 = (float)((ulonglong)unaff_d11 >> 0x20);
        if ((((DAT_004c2fd4 < 0x20) || (DAT_004c2fd8 < 0x20)) || (DAT_004c2fd4 - 0x24 < 0x40)) ||
           (DAT_004c2fd8 - 0x24 < 0x40)) {
          fVar41 = atan2f(DAT_004c2fe0 - local_b4,DAT_004c2fdc - local_b8);
          fVar42 = atan2f(fVar38 - local_b4,(float)unaff_d11 - local_b8);
          fVar43 = (fVar41 - fVar42) + 3.1415927;
          in_fpscr = in_fpscr & 0xfffffff;
          uVar30 = in_fpscr | (uint)(fVar43 < 6.2831855) << 0x1f |
                   (uint)(fVar43 == 6.2831855) << 0x1e;
          uVar10 = uVar30 | (uint)NAN(fVar43) << 0x1c;
          bVar12 = (byte)(uVar30 >> 0x18);
          if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
            uVar10 = in_fpscr;
            if (fVar43 < 0.0) {
              fVar33 = floorf(-fVar43 / 6.2831855);
              fVar43 = fVar43 + (fVar33 + 1.0) * 6.2831855;
              uVar10 = in_fpscr;
            }
          }
          else {
            fVar33 = floorf(fVar43 / 6.2831855);
            fVar43 = fVar43 - fVar33 * 6.2831855;
          }
          fVar43 = fVar43 - 3.1415927;
          uVar30 = uVar10 & 0xfffffff | (uint)(fVar43 < 0.0) << 0x1f | (uint)(fVar43 == 0.0) << 0x1e
          ;
          in_fpscr = uVar30 | (uint)NAN(fVar43) << 0x1c;
          bVar12 = (byte)(uVar30 >> 0x18);
          if (!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            FUN_00150294("vw: ignore %d, th=%f,%f",uVar24,SUB84((double)fVar41,0),
                         (int)((ulonglong)(double)fVar41 >> 0x20),(double)fVar42);
            goto LAB_00151686;
          }
        }
        local_c0 = (float)unaff_d11;
        local_bc = fVar38;
        FUN_00150294("vw: limit %d",uVar24);
        unaff_d9 = CONCAT44(local_e0,local_e4);
        fVar44 = fVar34;
        local_ec = uVar24;
      }
    }
LAB_00151686:
    pfVar23 = (float *)&DAT_004c2db0;
    psVar17 = &DAT_004c299e;
    do {
      while( true ) {
        fVar34 = fVar44;
        if ((int)((uint)(byte)(&DAT_004c27dd)[(uVar29 + 0x96) * 8] << 0x1f) < 0) break;
LAB_001516c0:
        fVar44 = fVar34;
        uVar29 = uVar29 + 4;
        pfVar23 = pfVar23 + 8;
        psVar17 = psVar17 + 0x18;
        if (uVar29 == 100) goto LAB_001520e6;
      }
      HintPreloadData(psVar17 + 0xf);
      fVar43 = (float)VectorSignedToFloat((int)psVar17[-9],(byte)(in_fpscr >> 0x16) & 3);
      fVar41 = (float)VectorSignedToFloat((int)psVar17[-7],(byte)(in_fpscr >> 0x16) & 3);
      fVar42 = (float)VectorSignedToFloat((int)psVar17[-8],(byte)(in_fpscr >> 0x16) & 3);
      fVar38 = (float)VectorSignedToFloat((int)psVar17[-6],(byte)(in_fpscr >> 0x16) & 3);
      fVar38 = (fVar38 * 0.01 - fVar42 * 0.01) * (local_b8 - fVar43 * 0.01) -
               (fVar41 * 0.01 - fVar43 * 0.01) * (local_b4 - fVar42 * 0.01);
      in_fpscr = in_fpscr & 0xfffffff;
      uVar24 = in_fpscr | (uint)(fVar38 < 0.0) << 0x1f | (uint)(fVar38 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar38) << 0x1d;
      uVar30 = uVar24 | (uint)NAN(fVar38) << 0x1c;
      bVar12 = (byte)(uVar24 >> 0x18);
      if ((int)((uint)(byte)(&DAT_004c27dd)[(uVar29 + 0x96) * 8] << 0x1d) < 0) {
        bVar13 = bVar12 >> 7 == ((byte)(uVar30 >> 0x1c) & 1);
      }
      else if (!(bool)(bVar12 >> 5 & 1) || (bool)(bVar12 >> 6 & 1)) {
        bVar13 = true;
      }
      else {
        bVar13 = false;
      }
      HintPreloadData(psVar17 + 0x15);
      fVar43 = (float)VectorSignedToFloat((int)psVar17[-3],(byte)(uVar30 >> 0x16) & 3);
      fVar41 = (float)VectorSignedToFloat((int)psVar17[-1],(byte)(uVar30 >> 0x16) & 3);
      fVar42 = (float)VectorSignedToFloat((int)psVar17[-2],(byte)(uVar30 >> 0x16) & 3);
      fVar38 = (float)VectorSignedToFloat((int)*psVar17,(byte)(uVar30 >> 0x16) & 3);
      fVar38 = (fVar38 * 0.01 - fVar42 * 0.01) * (local_b8 - fVar43 * 0.01) -
               (fVar41 * 0.01 - fVar43 * 0.01) * (local_b4 - fVar42 * 0.01);
      uVar24 = in_fpscr | (uint)(fVar38 < 0.0) << 0x1f | (uint)(fVar38 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar38) << 0x1d;
      uVar30 = uVar24 | (uint)NAN(fVar38) << 0x1c;
      bVar12 = (byte)(uVar24 >> 0x18);
      if ((int)((uint)(byte)(&DAT_004c2c95)[uVar29 * 8] << 0x1d) < 0) {
        bVar27 = bVar12 >> 7 == ((byte)(uVar30 >> 0x1c) & 1);
      }
      else if (!(bool)(bVar12 >> 5 & 1) || (bool)(bVar12 >> 6 & 1)) {
        bVar27 = true;
      }
      else {
        bVar27 = false;
      }
      HintPreloadData(psVar17 + 0x1b);
      fVar43 = (float)VectorSignedToFloat((int)psVar17[3],(byte)(uVar30 >> 0x16) & 3);
      fVar41 = (float)VectorSignedToFloat((int)psVar17[5],(byte)(uVar30 >> 0x16) & 3);
      fVar42 = (float)VectorSignedToFloat((int)psVar17[4],(byte)(uVar30 >> 0x16) & 3);
      fVar38 = (float)VectorSignedToFloat((int)psVar17[6],(byte)(uVar30 >> 0x16) & 3);
      fVar38 = (fVar38 * 0.01 - fVar42 * 0.01) * (local_b8 - fVar43 * 0.01) -
               (fVar41 * 0.01 - fVar43 * 0.01) * (local_b4 - fVar42 * 0.01);
      uVar24 = in_fpscr | (uint)(fVar38 < 0.0) << 0x1f | (uint)(fVar38 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar38) << 0x1d;
      uVar30 = uVar24 | (uint)NAN(fVar38) << 0x1c;
      bVar12 = (byte)(uVar24 >> 0x18);
      if ((int)((uint)(byte)(&DAT_004c2c9d)[uVar29 * 8] << 0x1d) < 0) {
        bVar2 = bVar12 >> 7 == ((byte)(uVar30 >> 0x1c) & 1);
      }
      else if (!(bool)(bVar12 >> 5 & 1) || (bool)(bVar12 >> 6 & 1)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      HintPreloadData(psVar17 + 0x21);
      uVar10 = uVar29 + 3;
      fVar42 = (float)VectorSignedToFloat((int)psVar17[9],(byte)(uVar30 >> 0x16) & 3);
      fVar41 = (float)VectorSignedToFloat((int)psVar17[0xb],(byte)(uVar30 >> 0x16) & 3);
      fVar43 = (float)VectorSignedToFloat((int)psVar17[10],(byte)(uVar30 >> 0x16) & 3);
      fVar38 = (float)VectorSignedToFloat((int)psVar17[0xc],(byte)(uVar30 >> 0x16) & 3);
      fVar38 = (fVar38 * 0.01 - fVar43 * 0.01) * (local_b8 - fVar42 * 0.01) -
               (fVar41 * 0.01 - fVar42 * 0.01) * (local_b4 - fVar43 * 0.01);
      uVar24 = in_fpscr | (uint)(fVar38 < 0.0) << 0x1f | (uint)(fVar38 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar38) << 0x1d;
      in_fpscr = uVar24 | (uint)NAN(fVar38) << 0x1c;
      bVar12 = (byte)(uVar24 >> 0x18);
      if ((int)((uint)*(byte *)(uVar29 * 8 + 0x4c2ca5) << 0x1d) < 0) {
        bVar1 = bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
      }
      else if (!(bool)(bVar12 >> 5 & 1) || (bool)(bVar12 >> 6 & 1)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!(bool)(bVar1 & bVar2 & bVar13 & bVar27)) goto LAB_001516c0;
      local_f8 = 0xffffffff;
      psVar19 = psVar17 + -3;
      iVar6 = 0;
      uVar24 = DAT_004c2fd4;
      fVar38 = 0.0;
      do {
        uVar22 = uVar29 + iVar6;
        HintPreloadData(psVar19);
        fVar42 = (float)VectorSignedToFloat((int)psVar19[-6],(byte)(in_fpscr >> 0x16) & 3);
        fVar33 = (float)VectorSignedToFloat((int)psVar19[-4],(byte)(in_fpscr >> 0x16) & 3);
        fVar42 = fVar42 * 0.01;
        fVar43 = (float)VectorSignedToFloat((int)psVar19[-5],(byte)(in_fpscr >> 0x16) & 3);
        fVar41 = (float)VectorSignedToFloat((int)psVar19[-3],(byte)(in_fpscr >> 0x16) & 3);
        HintPreloadData(psVar19 + 1);
        HintPreloadData(psVar19 + 2);
        HintPreloadData(psVar19 + 3);
        fVar41 = (fVar41 * 0.01 - fVar43 * 0.01) * (DAT_004c2fc0 - fVar42) -
                 (fVar33 * 0.01 - fVar42) * (DAT_004c2fc4 - fVar43 * 0.01);
        uVar30 = in_fpscr & 0xfffffff | (uint)(fVar41 < 0.0) << 0x1f | (uint)(fVar41 == 0.0) << 0x1e
                 | (uint)(0.0 <= fVar41) << 0x1d;
        in_fpscr = uVar30 | (uint)NAN(fVar41) << 0x1c;
        bVar12 = (byte)(uVar30 >> 0x18);
        if ((int)((uint)(byte)(&DAT_004c2c8d)[uVar22 * 8] << 0x1d) < 0) {
          if (bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            bVar13 = true;
          }
          else {
            bVar13 = false;
          }
        }
        else {
          bVar13 = !(bool)(bVar12 >> 5 & 1) || (bool)(bVar12 >> 6 & 1);
        }
        local_c4[iVar6] = bVar13;
        fVar41 = fVar38;
        if (bVar13 == false) {
          if (uVar22 != uVar24) {
            if (DAT_004c2fd0 != uVar22) {
              fVar41 = (float)VectorSignedToFloat((int)psVar19[-5],(byte)(in_fpscr >> 0x16) & 3);
              fVar42 = atan2f(fVar41 * 0.01 - local_b4,fVar42 - local_b8);
              fVar41 = (float)VectorSignedToFloat((int)psVar19[-4],(byte)(in_fpscr >> 0x16) & 3);
              fVar43 = (float)VectorSignedToFloat((int)psVar19[-3],(byte)(in_fpscr >> 0x16) & 3);
              fVar43 = atan2f(fVar43 * 0.01 - local_b4,fVar41 * 0.01 - local_b8);
              fVar41 = local_b0;
              fVar42 = (fVar42 - local_b0) + 3.1415927;
              in_fpscr = in_fpscr & 0xfffffff;
              uVar30 = in_fpscr | (uint)(fVar42 < 6.2831855) << 0x1f |
                       (uint)(fVar42 == 6.2831855) << 0x1e;
              uVar24 = uVar30 | (uint)NAN(fVar42) << 0x1c;
              bVar12 = (byte)(uVar30 >> 0x18);
              if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar24 >> 0x1c) & 1)) {
                uVar24 = in_fpscr;
                if (fVar42 < 0.0) {
                  fVar33 = floorf(-fVar42 / 6.2831855);
                  fVar42 = fVar42 + (fVar33 + 1.0) * 6.2831855;
                  uVar24 = in_fpscr;
                }
              }
              else {
                fVar33 = floorf(fVar42 / 6.2831855);
                fVar42 = fVar42 - fVar33 * 6.2831855;
              }
              fVar43 = (fVar43 - fVar41) + 3.1415927;
              uVar24 = uVar24 & 0xfffffff;
              uVar30 = uVar24 | (uint)(fVar43 < 6.2831855) << 0x1f |
                       (uint)(fVar43 == 6.2831855) << 0x1e;
              uVar31 = uVar30 | (uint)NAN(fVar43) << 0x1c;
              bVar12 = (byte)(uVar30 >> 0x18);
              if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar31 >> 0x1c) & 1)) {
                uVar31 = uVar24;
                if (fVar43 < 0.0) {
                  fVar41 = floorf(-fVar43 / 6.2831855);
                  fVar43 = fVar43 + (fVar41 + 1.0) * 6.2831855;
                  uVar31 = uVar24;
                }
              }
              else {
                fVar41 = floorf(fVar43 / 6.2831855);
                fVar43 = fVar43 - fVar41 * 6.2831855;
              }
              fVar41 = fVar43 - 3.1415927;
              if (fVar43 - 3.1415927 < fVar42 - 3.1415927) {
                fVar41 = fVar42 - 3.1415927;
              }
              uVar24 = uVar31 & 0xfffffff | (uint)(fVar41 < fVar38) << 0x1f |
                       (uint)(fVar41 == fVar38) << 0x1e;
              in_fpscr = uVar24 | (uint)(NAN(fVar41) || NAN(fVar38)) << 0x1c;
              bVar12 = (byte)(uVar24 >> 0x18);
              uVar24 = DAT_004c2fd4;
              if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar41 = fVar38;
              }
              else {
                local_f8 = uVar22;
              }
            }
          }
        }
        iVar6 = iVar6 + 1;
        psVar19 = psVar19 + 6;
        fVar38 = fVar41;
      } while (iVar6 != 4);
      if (((local_c4[0] == '\0') || (local_c4[1] == '\0')) ||
         ((local_c4[2] == '\0' || (bVar12 = local_c4[3], local_c4[3] == 0)))) {
        bVar12 = 0;
      }
      local_9c[0] = 0.075;
      local_9c[1] = 0.15;
      local_9c[2] = 0.225;
      local_9c[3] = 0.3;
      local_9c[4] = 0.45;
      if (local_f8 == 0xffffffff) {
        if ((bVar12 & ((int)uVar24 < (int)uVar29 ||
                      ((int)uVar10 < (int)uVar24 || uVar24 == 0xffffffff))) != 1 ||
            (int)DAT_004c2fd8 <= (int)uVar10 &&
            (DAT_004c2fd8 != 0xffffffff && (int)uVar29 <= (int)DAT_004c2fd8)) goto LAB_001516c0;
        if ((uVar29 != uVar24) && (uVar29 != DAT_004c2fd0)) {
          fVar36 = (float)VectorSignedToFloat((int)psVar17[-9],(byte)(in_fpscr >> 0x16) & 3);
          fVar43 = (float)VectorSignedToFloat((int)psVar17[-7],(byte)(in_fpscr >> 0x16) & 3);
          fVar33 = (float)VectorSignedToFloat((int)psVar17[-8],(byte)(in_fpscr >> 0x16) & 3);
          fVar42 = fVar43 * 0.01 - fVar36 * 0.01;
          fVar35 = (float)VectorSignedToFloat((int)psVar17[-6],(byte)(in_fpscr >> 0x16) & 3);
          fVar39 = fVar42 * local_b4;
          fVar41 = fVar35 * 0.01 - fVar33 * 0.01;
          fVar38 = fVar41 * local_b8;
          fVar41 = fVar41 * fVar41 + fVar42 * fVar42;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar41 < 0.0) {
            sqrtf(fVar41);
            uVar24 = DAT_004c2fd4;
          }
          local_ac[0] = ABS(((fVar38 - fVar39) + fVar43 * 0.01 * fVar33 * 0.01) -
                            fVar35 * 0.01 * fVar36 * 0.01) / SQRT(fVar41);
        }
        if ((uVar29 + 1 != uVar24) && (uVar29 + 1 != DAT_004c2fd0)) {
          fVar36 = (float)VectorSignedToFloat((int)psVar17[-3],(byte)(in_fpscr >> 0x16) & 3);
          fVar43 = (float)VectorSignedToFloat((int)psVar17[-1],(byte)(in_fpscr >> 0x16) & 3);
          fVar33 = (float)VectorSignedToFloat((int)psVar17[-2],(byte)(in_fpscr >> 0x16) & 3);
          fVar42 = fVar43 * 0.01 - fVar36 * 0.01;
          fVar35 = (float)VectorSignedToFloat((int)*psVar17,(byte)(in_fpscr >> 0x16) & 3);
          fVar39 = fVar42 * local_b4;
          fVar41 = fVar35 * 0.01 - fVar33 * 0.01;
          fVar38 = fVar41 * local_b8;
          fVar41 = fVar41 * fVar41 + fVar42 * fVar42;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar41 < 0.0) {
            sqrtf(fVar41);
            uVar24 = DAT_004c2fd4;
          }
          local_ac[1] = ABS(((fVar38 - fVar39) + fVar43 * 0.01 * fVar33 * 0.01) -
                            fVar35 * 0.01 * fVar36 * 0.01) / SQRT(fVar41);
        }
        if ((uVar29 + 2 != uVar24) && (uVar29 + 2 != DAT_004c2fd0)) {
          fVar36 = (float)VectorSignedToFloat((int)psVar17[3],(byte)(in_fpscr >> 0x16) & 3);
          fVar43 = (float)VectorSignedToFloat((int)psVar17[5],(byte)(in_fpscr >> 0x16) & 3);
          fVar33 = (float)VectorSignedToFloat((int)psVar17[4],(byte)(in_fpscr >> 0x16) & 3);
          fVar42 = fVar43 * 0.01 - fVar36 * 0.01;
          fVar35 = (float)VectorSignedToFloat((int)psVar17[6],(byte)(in_fpscr >> 0x16) & 3);
          fVar39 = fVar42 * local_b4;
          fVar41 = fVar35 * 0.01 - fVar33 * 0.01;
          fVar38 = fVar41 * local_b8;
          fVar41 = fVar41 * fVar41 + fVar42 * fVar42;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar41 < 0.0) {
            sqrtf(fVar41);
            uVar24 = DAT_004c2fd4;
          }
          local_ac[2] = ABS(((fVar38 - fVar39) + fVar43 * 0.01 * fVar33 * 0.01) -
                            fVar35 * 0.01 * fVar36 * 0.01) / SQRT(fVar41);
        }
        if ((uVar10 != uVar24) && (DAT_004c2fd0 != uVar10)) {
          fVar35 = (float)VectorSignedToFloat((int)psVar17[9],(byte)(in_fpscr >> 0x16) & 3);
          fVar33 = (float)VectorSignedToFloat((int)psVar17[0xb],(byte)(in_fpscr >> 0x16) & 3);
          fVar43 = (float)VectorSignedToFloat((int)psVar17[10],(byte)(in_fpscr >> 0x16) & 3);
          fVar41 = fVar33 * 0.01 - fVar35 * 0.01;
          fVar36 = (float)VectorSignedToFloat((int)psVar17[0xc],(byte)(in_fpscr >> 0x16) & 3);
          fVar39 = fVar41 * local_b4;
          fVar42 = fVar36 * 0.01 - fVar43 * 0.01;
          fVar38 = fVar42 * local_b8;
          fVar41 = fVar41 * fVar41 + fVar42 * fVar42;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar41 < 0.0) {
            sqrtf(fVar41);
            uVar24 = DAT_004c2fd4;
          }
          local_ac[3] = ABS(((fVar38 - fVar39) + fVar43 * 0.01 * fVar33 * 0.01) -
                            fVar35 * 0.01 * fVar36 * 0.01) / SQRT(fVar41);
        }
        bVar13 = true;
        if ((int)((uint)(byte)(&DAT_004c27dd)[(uVar29 + 0x96) * 8] << 0x1e) < 0) {
          in_fpscr = in_fpscr & 0xfffffff;
          bVar13 = 0.05 <= local_ac[2] && (0.05 <= local_ac[1] && 0.05 <= local_ac[0]);
          if (local_ac[3] < 0.05) {
            bVar13 = false;
          }
        }
        pfVar18 = local_ac;
        fVar38 = 0.0;
        local_f8 = 0xffffffff;
        psVar19 = psVar17;
        pfVar14 = pfVar23;
        local_100 = uVar29;
        while( true ) {
          if ((local_100 != uVar24) && (local_100 != DAT_004c2fd0)) {
            HintPreloadData(psVar19);
            fVar35 = (float)VectorSignedToFloat((int)psVar19[-7],(byte)(in_fpscr >> 0x16) & 3);
            fVar36 = (float)VectorSignedToFloat((int)psVar19[-9],(byte)(in_fpscr >> 0x16) & 3);
            fVar33 = (float)VectorSignedToFloat((int)psVar19[-8],(byte)(in_fpscr >> 0x16) & 3);
            fVar39 = (float)VectorSignedToFloat((int)psVar19[-6],(byte)(in_fpscr >> 0x16) & 3);
            fVar42 = fVar35 * 0.01 - fVar36 * 0.01;
            fVar40 = fVar42 * DAT_004c2fc4;
            fVar43 = fVar39 * 0.01 - fVar33 * 0.01;
            fVar41 = fVar43 * DAT_004c2fc0;
            fVar42 = fVar42 * fVar42 + fVar43 * fVar43;
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar42 < 0.0) {
              sqrtf(fVar42);
            }
            fVar42 = ABS(((fVar41 - fVar40) + fVar33 * 0.01 * fVar35 * 0.01) -
                         fVar36 * 0.01 * fVar39 * 0.01) / SQRT(fVar42);
            fVar41 = *pfVar18;
            pfVar20 = local_9c;
            do {
              fVar43 = *pfVar20;
              pfVar20 = pfVar20 + 1;
              uVar24 = in_fpscr & 0xfffffff;
              uVar30 = uVar24 | (uint)(fVar43 < fVar42) << 0x1f | (uint)(fVar43 == fVar42) << 0x1e;
              in_fpscr = uVar30 | (uint)(NAN(fVar43) || NAN(fVar42)) << 0x1c;
              bVar12 = (byte)(uVar30 >> 0x18);
              if ((!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                 (uVar30 = uVar24 | (uint)(fVar41 < fVar43) << 0x1f,
                 in_fpscr = uVar30 | (uint)(NAN(fVar41) || NAN(fVar43)) << 0x1c,
                 (byte)(uVar30 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
                bVar27 = bVar13;
                if (*pfVar14 <= fVar43) {
                  bVar27 = false;
                }
                in_fpscr = uVar24;
                if (bVar27) {
                  FUN_00150294("vw: dist into thres=%f id=%d\n");
                  fVar43 = (float)VectorSignedToFloat((int)psVar19[-9],(byte)(uVar24 >> 0x16) & 3);
                  fVar33 = (float)VectorSignedToFloat((int)psVar19[-8],(byte)(uVar24 >> 0x16) & 3);
                  fVar33 = atan2f(fVar33 * 0.01 - local_b4,fVar43 * 0.01 - local_b8);
                  fVar43 = (float)VectorSignedToFloat((int)psVar19[-7],(byte)(uVar24 >> 0x16) & 3);
                  fVar35 = (float)VectorSignedToFloat((int)psVar19[-6],(byte)(uVar24 >> 0x16) & 3);
                  fVar35 = atan2f(fVar35 * 0.01 - local_b4,fVar43 * 0.01 - local_b8);
                  fVar43 = local_b0;
                  fVar33 = (fVar33 - local_b0) + 3.1415927;
                  uVar24 = uVar24 & 0xfffffff;
                  uVar10 = uVar24 | (uint)(fVar33 < 6.2831855) << 0x1f |
                           (uint)(fVar33 == 6.2831855) << 0x1e;
                  uVar30 = uVar10 | (uint)NAN(fVar33) << 0x1c;
                  bVar12 = (byte)(uVar10 >> 0x18);
                  if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
                    uVar30 = uVar24;
                    if (fVar33 < 0.0) {
                      fVar36 = floorf(-fVar33 / 6.2831855);
                      fVar33 = fVar33 + (fVar36 + 1.0) * 6.2831855;
                      uVar30 = uVar24;
                    }
                  }
                  else {
                    fVar36 = floorf(fVar33 / 6.2831855);
                    fVar33 = fVar33 - fVar36 * 6.2831855;
                  }
                  fVar43 = (fVar35 - fVar43) + 3.1415927;
                  uVar30 = uVar30 & 0xfffffff;
                  uVar24 = uVar30 | (uint)(fVar43 < 6.2831855) << 0x1f |
                           (uint)(fVar43 == 6.2831855) << 0x1e;
                  uVar10 = uVar24 | (uint)NAN(fVar43) << 0x1c;
                  bVar12 = (byte)(uVar24 >> 0x18);
                  if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
                    uVar10 = uVar30;
                    if (fVar43 < 0.0) {
                      fVar35 = floorf(-fVar43 / 6.2831855);
                      fVar43 = fVar43 + (fVar35 + 1.0) * 6.2831855;
                      uVar10 = uVar30;
                    }
                  }
                  else {
                    fVar35 = floorf(fVar43 / 6.2831855);
                    fVar43 = fVar43 - fVar35 * 6.2831855;
                  }
                  fVar35 = fVar43 - 3.1415927;
                  if (fVar43 - 3.1415927 < fVar33 - 3.1415927) {
                    fVar35 = fVar33 - 3.1415927;
                  }
                  uVar24 = uVar10 & 0xfffffff | (uint)(fVar35 < fVar38) << 0x1f |
                           (uint)(fVar35 == fVar38) << 0x1e;
                  in_fpscr = uVar24 | (uint)(NAN(fVar35) || NAN(fVar38)) << 0x1c;
                  bVar12 = (byte)(uVar24 >> 0x18);
                  if (!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                    fVar38 = fVar35;
                    local_f8 = local_100;
                  }
                }
              }
            } while (local_9c + 5 != pfVar20);
          }
          pfVar18 = pfVar18 + 1;
          pfVar14 = pfVar14 + 2;
          psVar19 = psVar19 + 6;
          local_100 = local_100 + 1;
          if (local_9c == pfVar18) break;
          uVar24 = DAT_004c2fd4;
        }
      }
      if ((int)local_f8 < 0) goto LAB_001516c0;
      fVar34 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27dc + local_f8 * 0xc),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar38 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27de)[local_f8 * 6],
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar34 = atan2f(fVar38 * 0.01 - local_b4,fVar34 * 0.01 - local_b8);
      fVar34 = (fVar34 - fVar32) + 3.1415927;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar24 = in_fpscr | (uint)(fVar34 < 6.2831855) << 0x1f | (uint)(fVar34 == 6.2831855) << 0x1e;
      uVar30 = uVar24 | (uint)NAN(fVar34) << 0x1c;
      bVar12 = (byte)(uVar24 >> 0x18);
      if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
        uVar30 = in_fpscr;
        if (fVar34 < 0.0) {
          fVar38 = floorf(-fVar34 / 6.2831855);
          fVar34 = fVar34 + (fVar38 + 1.0) * 6.2831855;
          uVar30 = in_fpscr;
        }
      }
      else {
        fVar38 = floorf(fVar34 / 6.2831855);
        fVar34 = fVar34 - fVar38 * 6.2831855;
      }
      fVar34 = fVar34 - 3.1415927;
      uVar30 = uVar30 & 0xfffffff | (uint)(fVar34 < fVar44) << 0x1f |
               (uint)(fVar34 == fVar44) << 0x1e;
      uVar24 = uVar30 | (uint)(NAN(fVar34) || NAN(fVar44)) << 0x1c;
      bVar12 = (byte)(uVar30 >> 0x18);
      if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar24 >> 0x1c) & 1)) {
        fVar41 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27e2)[local_f8 * 6],
                                            (byte)(uVar24 >> 0x16) & 3);
        fVar38 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27e0 + local_f8 * 0xc),
                                            (byte)(uVar24 >> 0x16) & 3);
        fVar41 = fVar41 * 0.01;
        fVar38 = fVar38 * 0.01;
        fVar34 = fVar44;
      }
      else {
        local_ec = local_f8;
        local_c0 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27dc + local_f8 * 0xc),
                                              (byte)(uVar24 >> 0x16) & 3);
        fVar38 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27e0 + local_f8 * 0xc),
                                            (byte)(uVar24 >> 0x16) & 3);
        fVar41 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27e2)[local_f8 * 6],
                                            (byte)(uVar24 >> 0x16) & 3);
        local_bc = (float)VectorSignedToFloat((int)(short)(&DAT_004c27de)[local_f8 * 6],
                                              (byte)(uVar24 >> 0x16) & 3);
        local_c0 = local_c0 * 0.01;
        fVar38 = fVar38 * 0.01;
        fVar41 = fVar41 * 0.01;
        unaff_d9 = CONCAT44(fVar41,fVar38);
        local_bc = local_bc * 0.01;
      }
      fVar44 = atan2f(fVar41 - local_b4,fVar38 - local_b8);
      fVar44 = (fVar44 - fVar32) + 3.1415927;
      uVar24 = uVar24 & 0xfffffff;
      uVar30 = uVar24 | (uint)(fVar44 < 6.2831855) << 0x1f | (uint)(fVar44 == 6.2831855) << 0x1e;
      in_fpscr = uVar30 | (uint)NAN(fVar44) << 0x1c;
      bVar12 = (byte)(uVar30 >> 0x18);
      if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        in_fpscr = uVar24;
        if (fVar44 < 0.0) {
          fVar38 = floorf(-fVar44 / 6.2831855);
          fVar44 = fVar44 + (fVar38 + 1.0) * 6.2831855;
          in_fpscr = uVar24;
        }
      }
      else {
        fVar38 = floorf(fVar44 / 6.2831855);
        fVar44 = fVar44 - fVar38 * 6.2831855;
      }
      fVar44 = fVar44 - 3.1415927;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar44 <= fVar34) goto LAB_001516c0;
      uVar29 = uVar29 + 4;
      pfVar23 = pfVar23 + 8;
      local_ec = local_f8;
      psVar17 = psVar17 + 0x18;
      local_c0 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27e0 + local_f8 * 0xc),
                                            (byte)(in_fpscr >> 0x16) & 3);
      fVar34 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27dc + local_f8 * 0xc),
                                          (byte)(in_fpscr >> 0x16) & 3);
      local_bc = (float)VectorSignedToFloat((int)(short)(&DAT_004c27e2)[local_f8 * 6],
                                            (byte)(in_fpscr >> 0x16) & 3);
      local_c0 = local_c0 * 0.01;
      local_bc = local_bc * 0.01;
      fVar38 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27de)[local_f8 * 6],
                                          (byte)(in_fpscr >> 0x16) & 3);
      unaff_d9 = CONCAT44(fVar38 * 0.01,fVar34 * 0.01);
    } while (uVar29 != 100);
LAB_001520e6:
    if (local_ec == 0xffffffff) goto LAB_0015217c;
    if ((int)local_ec < 0x20) {
LAB_001520f4:
      FUN_00150294("into forbidden:%d\n",local_ec);
      DAT_004c2fdc = local_c0;
      DAT_004c2fe0 = local_bc;
      DAT_004c2fd8 = local_ec;
      DAT_004c2fe4 = (int)unaff_d9;
      DAT_004c2fe8 = (int)((ulonglong)unaff_d9 >> 0x20);
      FUN_00150294("pose change(%d,%d)->(%d,%d)\n",(int)(DAT_004c2fc0 * 1000.0),
                   (int)(DAT_004c2fc4 * 1000.0),(int)(local_b8 * 1000.0),(int)(local_b4 * 1000.0));
    }
    else {
      fVar44 = atan2f(local_b4 - DAT_004c2fc4,local_b8 - DAT_004c2fc0);
      fVar32 = local_b0;
      fVar44 = (fVar44 - local_b0) + 3.1415927;
      if (6.2831855 < fVar44) {
        fVar34 = floorf(fVar44 / 6.2831855);
        fVar44 = fVar44 - fVar34 * 6.2831855;
      }
      else if (fVar44 < 0.0) {
        fVar34 = floorf(-fVar44 / 6.2831855);
        fVar44 = fVar44 + (fVar34 + 1.0) * 6.2831855;
      }
      if ((int)(short)DAT_004c3004 + (int)DAT_004c3004._2_2_ < 0) {
        if (2.0943952 < ABS(fVar44 - 3.1415927)) goto LAB_00152d9e;
LAB_001527d8:
        FUN_00150294("vw:not demand dir(%d,%d)->(%d,%d),t=%d,v=%d\n",(int)(DAT_004c2fc0 * 1000.0),
                     (int)(DAT_004c2fc4 * 1000.0),(int)(local_b8 * 1000.0),(int)(local_b4 * 1000.0),
                     (int)(fVar32 * 1000.0),(int)(short)DAT_004c3004 + (int)DAT_004c3004._2_2_);
        bVar13 = false;
      }
      else {
        if (2.0943952 <= ABS(fVar44 - 3.1415927)) goto LAB_001527d8;
LAB_00152d9e:
        bVar13 = true;
      }
      fVar38 = DAT_004c2ff8;
      fVar34 = DAT_004c2ff4;
      fVar44 = DAT_004c2ff0;
      fVar32 = DAT_004c2fec;
      if (DAT_004c2ffc == '\0') {
LAB_0015297c:
        if (!bVar13) goto LAB_0015217c;
        goto LAB_001520f4;
      }
      local_9c[6] = DAT_004c2ff0;
      local_6c = DAT_004c2ff0;
      local_9c[5] = DAT_004c2fec;
      local_9c[7] = DAT_004c2fec;
      local_9c[8] = DAT_004c2ff8;
      local_74 = DAT_004c2ff8;
      local_78 = DAT_004c2ff4;
      local_70 = DAT_004c2ff4;
      if (NAN(DAT_004c2ff0) || NAN(local_b4)) {
        bVar27 = false;
      }
      else if (local_b8 <
               ((local_b4 - DAT_004c2ff0) * (DAT_004c2ff4 - DAT_004c2fec)) /
               (DAT_004c2ff0 - DAT_004c2ff0) + DAT_004c2fec) {
        bVar27 = true;
      }
      else {
        bVar27 = false;
      }
      if ((((DAT_004c2ff8 <= local_b4) && (local_b4 < DAT_004c2ff0)) ||
          ((DAT_004c2ff0 <= local_b4 && (local_b4 < DAT_004c2ff8)))) &&
         (local_b8 <
          ((local_b4 - DAT_004c2ff8) * (DAT_004c2fec - DAT_004c2fec)) /
          (DAT_004c2ff0 - DAT_004c2ff8) + DAT_004c2fec)) {
        bVar27 = (bool)(bVar27 ^ 1);
      }
      if ((!NAN(DAT_004c2ff8) && !NAN(local_b4)) &&
         (local_b8 <
          ((local_b4 - DAT_004c2ff8) * (DAT_004c2fec - DAT_004c2ff4)) /
          (DAT_004c2ff8 - DAT_004c2ff8) + DAT_004c2ff4)) {
        bVar27 = (bool)(bVar27 ^ 1);
      }
      if ((local_b4 < DAT_004c2ff0) || (DAT_004c2ff8 <= local_b4)) {
        if (local_b4 < DAT_004c2ff8) goto LAB_0015297a;
        if (local_b4 < DAT_004c2ff0) goto LAB_00152954;
        if (bVar27) goto LAB_0015297c;
      }
      else {
LAB_00152954:
        if (local_b8 <
            ((DAT_004c2ff4 - DAT_004c2ff4) * (local_b4 - DAT_004c2ff0)) /
            (DAT_004c2ff8 - DAT_004c2ff0) + DAT_004c2ff4) {
          bVar27 = (bool)(bVar27 ^ 1);
        }
LAB_0015297a:
        if (bVar27) goto LAB_0015297c;
      }
      fVar42 = (float)FUN_001fb9d0(&local_b8,&local_c0);
      fVar43 = (float)FUN_000a2ae0();
      fVar43 = fVar43 / 2000.0;
      fVar41 = fVar43 * 0.5;
      fVar33 = fVar43 + fVar43;
      if (fVar42 <= fVar41) {
LAB_00152ab0:
        if (fVar43 < fVar42) {
          fVar35 = ((local_bc - local_b4) * fVar43) / fVar42 + local_b4;
          fVar41 = ((local_c0 - local_b8) * fVar43) / fVar42 + local_b8;
          if (NAN(fVar44) || NAN(fVar35)) {
            if ((fVar38 <= fVar35) && (fVar35 < fVar44)) {
              bVar27 = false;
              goto LAB_00152b14;
            }
            bVar27 = false;
LAB_0015314a:
            if (fVar35 < fVar38) {
              if (fVar41 < ((fVar35 - fVar38) * (fVar32 - fVar32)) / (fVar44 - fVar38) + fVar32) {
LAB_00152b38:
                bVar27 = (bool)(bVar27 ^ 1);
                goto LAB_00152b3c;
              }
              if (fVar35 < fVar38) goto LAB_00152b48;
              goto LAB_00153186;
            }
LAB_00152b3c:
            if (fVar38 <= fVar35) goto LAB_001530b2;
LAB_00152b48:
            if (fVar44 <= fVar35) {
LAB_00152b54:
              if (fVar38 <= fVar35) goto LAB_00152e4c;
              goto LAB_00152b60;
            }
LAB_00152e4c:
            if (fVar38 <= fVar35) goto LAB_00152e58;
          }
          else {
            bVar27 = fVar41 < ((fVar35 - fVar44) * (fVar34 - fVar32)) / (fVar44 - fVar44) + fVar32;
            if ((fVar35 < fVar38) || (!(!NAN(fVar44) && !NAN(fVar35)))) goto LAB_0015314a;
LAB_00152b14:
            if (fVar41 < ((fVar35 - fVar38) * (fVar32 - fVar32)) / (fVar44 - fVar38) + fVar32)
            goto LAB_00152b38;
LAB_001530b2:
            if (fVar35 < fVar38) {
LAB_00153186:
              if (fVar41 < ((fVar35 - fVar38) * (fVar32 - fVar34)) / (fVar38 - fVar38) + fVar34) {
                bVar27 = (bool)(bVar27 ^ 1);
              }
              goto LAB_00152b48;
            }
            if (fVar44 <= fVar35) goto LAB_00152b54;
LAB_00152e58:
            if (fVar35 < fVar44) {
LAB_00152b60:
              if (fVar41 < ((fVar35 - fVar44) * (fVar34 - fVar34)) / (fVar38 - fVar44) + fVar34) {
                bVar27 = (bool)(bVar27 ^ 1);
              }
            }
          }
          if (bVar27) {
            fVar41 = fVar43;
            goto LAB_001531c2;
          }
        }
        if (fVar33 < fVar42) {
          fVar43 = ((local_bc - local_b4) * fVar33) / fVar42 + local_b4;
          fVar41 = ((local_c0 - local_b8) * fVar33) / fVar42 + local_b8;
          if (NAN(fVar44) || NAN(fVar43)) {
            if ((fVar38 <= fVar43) && (fVar43 < fVar44)) {
              bVar27 = false;
              goto LAB_00152bf0;
            }
            bVar27 = false;
LAB_00153014:
            if (fVar43 < fVar38) {
              if (fVar41 < ((fVar43 - fVar38) * (fVar32 - fVar32)) / (fVar44 - fVar38) + fVar32) {
LAB_00152c14:
                bVar27 = (bool)(bVar27 ^ 1);
                goto LAB_00152c18;
              }
              if (fVar43 < fVar38) goto LAB_00152c24;
              goto LAB_00153050;
            }
LAB_00152c18:
            if (fVar38 <= fVar43) goto LAB_00152ec0;
LAB_00152c24:
            if (fVar44 <= fVar43) {
LAB_00152c30:
              if (fVar38 <= fVar43) goto LAB_00152e18;
              goto LAB_00152c3c;
            }
LAB_00152e18:
            if (fVar38 <= fVar43) goto LAB_00152e24;
          }
          else {
            bVar27 = fVar41 < ((fVar43 - fVar44) * (fVar34 - fVar32)) / (fVar44 - fVar44) + fVar32;
            if ((fVar43 < fVar38) || (!(!NAN(fVar44) && !NAN(fVar43)))) goto LAB_00153014;
LAB_00152bf0:
            if (fVar41 < ((fVar43 - fVar38) * (fVar32 - fVar32)) / (fVar44 - fVar38) + fVar32)
            goto LAB_00152c14;
LAB_00152ec0:
            if (fVar43 < fVar38) {
LAB_00153050:
              if (fVar41 < ((fVar32 - fVar34) * (fVar43 - fVar38)) / (fVar38 - fVar38) + fVar34) {
                bVar27 = (bool)(bVar27 ^ 1);
              }
              goto LAB_00152c24;
            }
            if (fVar44 <= fVar43) goto LAB_00152c30;
LAB_00152e24:
            if (fVar43 < fVar44) {
LAB_00152c3c:
              if (fVar41 < ((fVar34 - fVar34) * (fVar43 - fVar44)) / (fVar38 - fVar44) + fVar34) {
                bVar27 = (bool)(bVar27 ^ 1);
              }
            }
          }
          fVar41 = fVar33;
          if (bVar27) goto LAB_001531c2;
        }
        FUN_00150294("vw:outside region\n");
      }
      else {
        fVar36 = ((local_bc - local_b4) * fVar41) / fVar42 + local_b4;
        fVar35 = ((local_c0 - local_b8) * fVar41) / fVar42 + local_b8;
        if (NAN(fVar44) || NAN(fVar36)) {
          if ((fVar38 <= fVar36) && (fVar36 < fVar44)) {
            bVar27 = false;
            goto LAB_00152a38;
          }
          bVar27 = false;
LAB_001530e8:
          if (fVar36 < fVar38) {
            if (fVar35 < ((fVar36 - fVar38) * (fVar32 - fVar32)) / (fVar44 - fVar38) + fVar32) {
LAB_00152a5c:
              bVar27 = (bool)(bVar27 ^ 1);
              goto LAB_00152a60;
            }
            if (fVar36 < fVar38) goto LAB_00152a6c;
            goto LAB_00153124;
          }
LAB_00152a60:
          if (fVar38 <= fVar36) goto LAB_00152ea8;
LAB_00152a6c:
          if (fVar44 <= fVar36) {
LAB_00152a78:
            if (fVar38 <= fVar36) goto LAB_00152e32;
            goto LAB_00152a84;
          }
LAB_00152e32:
          if (fVar38 <= fVar36) goto LAB_00152e3e;
        }
        else {
          bVar27 = fVar35 < ((fVar36 - fVar44) * (fVar34 - fVar32)) / (fVar44 - fVar44) + fVar32;
          if ((fVar36 < fVar38) || (!(!NAN(fVar44) && !NAN(fVar36)))) goto LAB_001530e8;
LAB_00152a38:
          if (fVar35 < ((fVar36 - fVar38) * (fVar32 - fVar32)) / (fVar44 - fVar38) + fVar32)
          goto LAB_00152a5c;
LAB_00152ea8:
          if (fVar36 < fVar38) {
LAB_00153124:
            if (fVar35 < ((fVar36 - fVar38) * (fVar32 - fVar34)) / (fVar38 - fVar38) + fVar34) {
              bVar27 = (bool)(bVar27 ^ 1);
            }
            goto LAB_00152a6c;
          }
          if (fVar44 <= fVar36) goto LAB_00152a78;
LAB_00152e3e:
          if (fVar36 < fVar44) {
LAB_00152a84:
            if (fVar35 < ((fVar36 - fVar44) * (fVar34 - fVar34)) / (fVar38 - fVar44) + fVar34) {
              bVar27 = (bool)(bVar27 ^ 1);
            }
          }
        }
        if (!bVar27) goto LAB_00152ab0;
LAB_001531c2:
        FUN_00150294("vw:in region(thres=%d) in region\n",(int)(fVar41 * 1000.0));
        if (bVar13) goto LAB_001520f4;
      }
    }
LAB_0015217c:
    if (((DAT_004c2fd0 != DAT_00470d9c) || (DAT_004c2fd4 != DAT_00470d94)) ||
       (DAT_004c2fd8 != DAT_00470d98)) {
      FUN_00150294("vw:cur=%d,%d,%d\n",DAT_004c2fd0,DAT_004c2fd4,DAT_004c2fd8);
      DAT_00470d9c = DAT_004c2fd0;
      DAT_00470d94 = DAT_004c2fd4;
      DAT_00470d98 = DAT_004c2fd8;
    }
    iVar6 = param_1[1];
    DAT_004c2fc0 = local_b8;
    DAT_004c2fc4 = local_b4;
    DAT_004c2fc8 = local_b0;
    DAT_00470d70 = DAT_00470d98;
  }
  DAT_00470d5c = param_1[8];
  DAT_00470d60 = param_1[9];
  DAT_00470d64 = param_1[10];
  DAT_00470d74 = param_1[5];
  DAT_00470d78 = param_1[6];
  DAT_00470d7c = param_1[7];
  DAT_00470d80 = DAT_004c2fdc;
  DAT_00470d84 = DAT_004c2fe0;
  DAT_00470d90 = DAT_004c2ffe;
  DAT_00470d88 = DAT_004c2fe4;
  DAT_00470d8c = DAT_004c2fe8;
  DAT_00470d58 = iVar6;
  DAT_00470d68 = DAT_004c2fd0;
  DAT_00470d6c = DAT_004c2fd4;
LAB_00150bd4:
  memcpy(&DAT_00470d14,param_1,0x44);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar6 = __cxa_guard_acquire(&DAT_0047e434), iVar6 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  FUN_0005f510(&DAT_0047e440,0x16,0,&DAT_00470d58,0xf);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004c26ac);
  return;
}

