// rea decompile_all
// name: FUN_002ccdc8
// address: 0x2ccdc8
// body: available
// range: 0x2ccdc8-0x2ccf89 inclusive
// range: 0x2ccf98-0x2cd995 inclusive
// range: 0x2cd9b0-0x2cde9d inclusive
// range: 0x2cdea8-0x2ce45b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2ccf7c to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002ccdc8(float param_1,float *param_2,uint param_3,float *param_4,undefined4 *param_5,
                 uint param_6,int param_7,uint param_8,int param_9)

{
  uint uVar1;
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
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  byte bVar17;
  ulonglong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  bool bVar25;
  uint uVar26;
  int iVar27;
  double *pdVar28;
  double *pdVar29;
  int iVar30;
  int iVar31;
  float *pfVar32;
  undefined4 *puVar33;
  double *pdVar34;
  float *pfVar35;
  int iVar36;
  float *pfVar37;
  int iVar38;
  undefined4 *puVar39;
  float *pfVar40;
  int iVar41;
  undefined4 uVar42;
  int iVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  uint in_fpscr;
  uint uVar47;
  double in_d0;
  double dVar48;
  float fVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  double dVar59;
  float fVar65;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  float fVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  int local_116c;
  int local_112c;
  undefined4 *local_1128;
  float *local_1124;
  undefined4 local_1118;
  undefined4 uStack_1114;
  int local_1110;
  double *local_110c;
  int local_10f0;
  double *local_10c0;
  double adStack_10b8 [522];
  
  local_10c0 = adStack_10b8;
  if (0x208 < param_8) {
    if (0xfffffff < param_8) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_10c0 = operator_new__(param_8 << 3);
  }
  param_3 = param_3 >> 2;
  param_6 = param_6 >> 2;
  iVar38 = param_7;
  if (param_7 < 0x1e) {
    iVar38 = 0x1e;
  }
  if ((int)param_8 < 1) {
    local_116c = param_6 << 2;
  }
  else {
    pfVar32 = param_2 + 0x17;
    uVar45 = 0;
    local_116c = param_6 * 4;
    iVar43 = 0;
    puVar33 = param_5;
    pdVar29 = local_10c0;
    puVar39 = param_5;
    do {
      dVar67 = 0.0;
      if (0 < param_7) {
        if (param_7 < 9) {
          iVar30 = 0;
        }
        else {
          iVar30 = 0;
          pfVar35 = pfVar32;
          do {
            pfVar37 = pfVar35 + -0x17;
            iVar30 = iVar30 + 8;
            pfVar40 = pfVar35 + -0x16;
            pfVar2 = pfVar35 + -0x15;
            pfVar3 = pfVar35 + -0x14;
            pfVar4 = pfVar35 + -0x13;
            pfVar5 = pfVar35 + -0x12;
            pfVar6 = pfVar35 + -0x11;
            pfVar7 = pfVar35 + -0x10;
            HintPreloadData(pfVar35);
            pfVar35 = pfVar35 + 8;
            dVar67 = dVar67 + (double)*pfVar37 * (double)*pfVar37 +
                     (double)*pfVar40 * (double)*pfVar40 + (double)*pfVar2 * (double)*pfVar2 +
                     (double)*pfVar3 * (double)*pfVar3 + (double)*pfVar4 * (double)*pfVar4 +
                     (double)*pfVar5 * (double)*pfVar5 + (double)*pfVar6 * (double)*pfVar6 +
                     (double)*pfVar7 * (double)*pfVar7;
          } while (iVar30 != (param_7 - 9U & 0xfffffff8) + 8);
        }
        pfVar35 = param_2 + iVar30 + iVar43;
        do {
          fVar56 = *pfVar35;
          pfVar35 = pfVar35 + 1;
          iVar30 = iVar30 + 1;
          dVar67 = dVar67 + (double)fVar56 * (double)fVar56;
        } while (iVar30 < param_7);
      }
      HintPreloadData(pdVar29 + 2);
      *pdVar29 = dVar67;
      pdVar29 = pdVar29 + 1;
      if (param_5 != (undefined4 *)0x0) {
        memset(puVar39,0,param_8 << 2);
        *puVar33 = 0x3f800000;
      }
      uVar45 = uVar45 + 1;
      puVar39 = puVar39 + param_6;
      puVar33 = puVar33 + param_6 + 1;
      iVar43 = iVar43 + param_3;
      pfVar32 = pfVar32 + param_3;
    } while (param_8 != uVar45);
  }
  dVar67 = 0.0;
  iVar43 = param_8 - 1;
  local_10f0 = 0;
  do {
    local_112c = 0;
    bVar25 = false;
    local_1124 = (float *)0x0;
    pfVar32 = param_2;
    pdVar29 = local_10c0;
    if (0 < iVar43) {
      do {
        local_1124 = (float *)((int)local_1124 + 1);
        if ((int)local_1124 < (int)param_8) {
          uVar26 = param_7 - 9U & 0xfffffff8;
          pdVar34 = pdVar29;
          uVar45 = (uint)local_1124;
          pfVar35 = pfVar32;
          iVar30 = local_112c;
          do {
            iVar30 = local_116c + iVar30;
            pfVar35 = pfVar35 + param_3;
            HintPreloadData(pdVar34 + 2);
            dVar70 = *pdVar29;
            dVar71 = pdVar34[1];
            dVar68 = 0.0;
            if (param_7 < 1) {
              dVar55 = dVar67;
            }
            else {
              if (param_7 < 9) {
                iVar46 = 0;
              }
              else {
                pfVar40 = pfVar32 + 0x14;
                iVar46 = 0;
                pfVar37 = pfVar35;
                do {
                  pfVar2 = pfVar40 + -0x14;
                  iVar46 = iVar46 + 8;
                  pfVar3 = pfVar40 + -0x13;
                  pfVar4 = pfVar40 + -0x12;
                  pfVar5 = pfVar40 + -0x11;
                  pfVar6 = pfVar40 + -0x10;
                  pfVar7 = pfVar40 + -0xf;
                  pfVar8 = pfVar40 + -0xe;
                  pfVar9 = pfVar40 + -0xd;
                  HintPreloadData(pfVar40);
                  pfVar40 = pfVar40 + 8;
                  dVar68 = dVar68 + (double)*pfVar2 * (double)*pfVar37 +
                           (double)*pfVar3 * (double)pfVar37[1] +
                           (double)*pfVar4 * (double)pfVar37[2] +
                           (double)*pfVar5 * (double)pfVar37[3] +
                           (double)*pfVar6 * (double)pfVar37[4] +
                           (double)*pfVar7 * (double)pfVar37[5] +
                           (double)*pfVar8 * (double)pfVar37[6] +
                           (double)*pfVar9 * (double)pfVar37[7];
                  pfVar37 = pfVar37 + 8;
                } while (iVar46 != uVar26 + 8);
              }
              pfVar37 = pfVar32 + iVar46;
              pfVar40 = pfVar35 + iVar46;
              do {
                fVar56 = *pfVar37;
                pfVar37 = pfVar37 + 1;
                iVar46 = iVar46 + 1;
                fVar57 = *pfVar40;
                pfVar40 = pfVar40 + 1;
                dVar68 = dVar68 + (double)fVar56 * (double)fVar57;
              } while (iVar46 < param_7);
              dVar55 = ABS(dVar68);
            }
            dVar48 = dVar70 * dVar71;
            uVar47 = in_fpscr & 0xfffffff;
            if (dVar48 < 0.0) {
              sqrt(dVar48);
            }
            uVar47 = uVar47 & 0xfffffff;
            uVar1 = uVar47 | (uint)(SQRT(dVar48) * (double)param_1 < dVar55) << 0x1f;
            in_fpscr = uVar1 | (uint)(NAN(SQRT(dVar48) * (double)param_1) || NAN(dVar55)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
              dVar70 = dVar70 - dVar71;
              dVar68 = dVar68 + dVar68;
              dVar55 = ABS(dVar70);
              dVar71 = ABS(dVar68);
              if (dVar55 < dVar71) {
                dVar48 = (dVar70 / dVar68) * (dVar70 / dVar68) + 1.0;
                dVar55 = SQRT(dVar48);
joined_r0x002ce374:
                if (dVar48 < 0.0) {
                  sqrt(dVar48);
                }
                uVar47 = uVar47 & 0xfffffff;
                dVar48 = dVar55 * dVar71;
                dVar71 = dVar55 * dVar71;
                if (0.0 <= dVar70) goto LAB_002cdefc;
LAB_002ce312:
                dVar70 = ((dVar48 - dVar70) * 0.5) / dVar48;
                if (dVar70 < 0.0) {
                  sqrt(dVar70);
                }
                fVar56 = (float)SQRT(dVar70);
                fVar57 = (float)(dVar68 / ((double)fVar56 * dVar48 + (double)fVar56 * dVar48));
                if (0 < param_7) goto LAB_002cdf38;
LAB_002ce352:
                dVar70 = 0.0;
                dVar68 = dVar70;
              }
              else {
                if (0.0 < dVar55) {
                  dVar48 = (dVar68 / dVar70) * (dVar68 / dVar70) + 1.0;
                  dVar71 = SQRT(dVar48);
                  goto joined_r0x002ce374;
                }
                dVar48 = dVar67;
                dVar71 = dVar67;
                if (dVar70 < 0.0) goto LAB_002ce312;
LAB_002cdefc:
                dVar70 = (dVar70 + dVar71) / (dVar71 + dVar71);
                if (dVar70 < 0.0) {
                  sqrt(dVar70);
                }
                fVar57 = (float)SQRT(dVar70);
                fVar56 = (float)(dVar68 / ((double)fVar57 * dVar71 + (double)fVar57 * dVar71));
                if (param_7 < 1) goto LAB_002ce352;
LAB_002cdf38:
                fVar58 = -fVar56;
                dVar70 = 0.0;
                dVar68 = dVar70;
                if (param_7 < 9) {
                  iVar46 = 0;
                }
                else {
                  iVar46 = 0;
                  pfVar37 = pfVar32 + 10;
                  pfVar40 = pfVar35 + 10;
                  do {
                    iVar46 = iVar46 + 8;
                    HintPreloadData(pfVar40);
                    HintPreloadData(pfVar37);
                    fVar49 = fVar56 * pfVar40[-10] + fVar57 * pfVar37[-10];
                    fVar65 = fVar57 * pfVar40[-10] + pfVar37[-10] * fVar58;
                    pfVar37[-10] = fVar49;
                    pfVar40[-10] = fVar65;
                    dVar60 = (double)fVar65;
                    dVar48 = (double)fVar49;
                    fVar65 = fVar56 * pfVar40[-9] + fVar57 * pfVar37[-9];
                    fVar49 = fVar57 * pfVar40[-9] + fVar58 * pfVar37[-9];
                    pfVar37[-9] = fVar65;
                    pfVar40[-9] = fVar49;
                    dVar51 = (double)fVar49;
                    dVar59 = (double)fVar65;
                    fVar49 = fVar56 * pfVar40[-8] + fVar57 * pfVar37[-8];
                    fVar65 = fVar57 * pfVar40[-8] + fVar58 * pfVar37[-8];
                    pfVar37[-8] = fVar49;
                    pfVar40[-8] = fVar65;
                    dVar61 = (double)fVar65;
                    dVar71 = (double)fVar49;
                    fVar49 = fVar56 * pfVar40[-7] + fVar57 * pfVar37[-7];
                    fVar65 = fVar57 * pfVar40[-7] + fVar58 * pfVar37[-7];
                    pfVar37[-7] = fVar49;
                    pfVar40[-7] = fVar65;
                    dVar52 = (double)fVar65;
                    dVar69 = (double)fVar49;
                    fVar49 = fVar56 * pfVar40[-6] + fVar57 * pfVar37[-6];
                    fVar65 = fVar57 * pfVar40[-6] + fVar58 * pfVar37[-6];
                    pfVar37[-6] = fVar49;
                    pfVar40[-6] = fVar65;
                    dVar62 = (double)fVar65;
                    dVar55 = (double)fVar49;
                    fVar49 = fVar56 * pfVar40[-5] + fVar57 * pfVar37[-5];
                    fVar65 = fVar57 * pfVar40[-5] + fVar58 * pfVar37[-5];
                    pfVar37[-5] = fVar49;
                    pfVar40[-5] = fVar65;
                    dVar50 = (double)fVar49;
                    dVar53 = (double)fVar65;
                    fVar65 = fVar56 * pfVar40[-4] + fVar57 * pfVar37[-4];
                    fVar49 = fVar57 * pfVar40[-4] + fVar58 * pfVar37[-4];
                    dVar54 = (double)fVar65;
                    pfVar37[-4] = fVar65;
                    pfVar40[-4] = fVar49;
                    dVar63 = (double)fVar49;
                    fVar65 = fVar57 * pfVar40[-3] + fVar58 * pfVar37[-3];
                    fVar49 = fVar56 * pfVar40[-3] + fVar57 * pfVar37[-3];
                    dVar64 = (double)fVar65;
                    dVar70 = dVar70 + dVar60 * dVar60 + dVar51 * dVar51 + dVar61 * dVar61 +
                             dVar52 * dVar52 + dVar62 * dVar62 + dVar53 * dVar53 + dVar63 * dVar63 +
                             dVar64 * dVar64;
                    dVar51 = (double)fVar49;
                    pfVar37[-3] = fVar49;
                    pfVar40[-3] = fVar65;
                    dVar68 = dVar68 + dVar48 * dVar48 + dVar59 * dVar59 + dVar71 * dVar71 +
                             dVar69 * dVar69 + dVar55 * dVar55 + dVar50 * dVar50 + dVar54 * dVar54 +
                             dVar51 * dVar51;
                    pfVar37 = pfVar37 + 8;
                    pfVar40 = pfVar40 + 8;
                  } while (iVar46 != uVar26 + 8);
                }
                pfVar37 = pfVar32 + iVar46;
                pfVar40 = pfVar35 + iVar46;
                do {
                  iVar46 = iVar46 + 1;
                  fVar49 = fVar56 * *pfVar40 + fVar57 * *pfVar37;
                  fVar65 = fVar57 * *pfVar40 + fVar58 * *pfVar37;
                  dVar71 = (double)fVar49;
                  dVar55 = (double)fVar65;
                  *pfVar37 = fVar49;
                  pfVar37 = pfVar37 + 1;
                  *pfVar40 = fVar65;
                  pfVar40 = pfVar40 + 1;
                  dVar68 = dVar68 + dVar71 * dVar71;
                  dVar70 = dVar70 + dVar55 * dVar55;
                } while (iVar46 < param_7);
              }
              *pdVar29 = dVar68;
              pdVar34[1] = dVar70;
              if (param_5 != (undefined4 *)0x0) {
                fVar58 = -fVar56;
                if ((int)param_8 < 9) {
                  iVar46 = 0;
                }
                else {
                  iVar46 = 0;
                  iVar36 = local_112c + 0x30 + (int)param_5;
                  iVar31 = iVar30 + 0x30 + (int)param_5;
                  do {
                    fVar65 = *(float *)(iVar31 + -0x30);
                    iVar46 = iVar46 + 8;
                    fVar49 = *(float *)(iVar36 + -0x30);
                    HintPreloadData(iVar31);
                    HintPreloadData(iVar36);
                    *(float *)(iVar36 + -0x30) = fVar56 * fVar65 + fVar57 * fVar49;
                    fVar66 = *(float *)(iVar31 + -0x2c);
                    *(float *)(iVar31 + -0x30) = fVar57 * fVar65 + fVar49 * fVar58;
                    fVar49 = *(float *)(iVar36 + -0x2c);
                    *(float *)(iVar36 + -0x2c) = fVar56 * fVar66 + fVar57 * fVar49;
                    fVar65 = *(float *)(iVar31 + -0x28);
                    *(float *)(iVar31 + -0x2c) = fVar57 * fVar66 + fVar58 * fVar49;
                    fVar49 = *(float *)(iVar36 + -0x28);
                    *(float *)(iVar36 + -0x28) = fVar56 * fVar65 + fVar57 * fVar49;
                    fVar66 = *(float *)(iVar31 + -0x24);
                    *(float *)(iVar31 + -0x28) = fVar57 * fVar65 + fVar58 * fVar49;
                    fVar49 = *(float *)(iVar36 + -0x24);
                    *(float *)(iVar36 + -0x24) = fVar56 * fVar66 + fVar57 * fVar49;
                    fVar65 = *(float *)(iVar31 + -0x20);
                    *(float *)(iVar31 + -0x24) = fVar57 * fVar66 + fVar58 * fVar49;
                    fVar49 = *(float *)(iVar36 + -0x20);
                    *(float *)(iVar36 + -0x20) = fVar56 * fVar65 + fVar57 * fVar49;
                    fVar66 = *(float *)(iVar31 + -0x1c);
                    *(float *)(iVar31 + -0x20) = fVar57 * fVar65 + fVar58 * fVar49;
                    fVar49 = *(float *)(iVar36 + -0x1c);
                    *(float *)(iVar36 + -0x1c) = fVar56 * fVar66 + fVar57 * fVar49;
                    fVar65 = *(float *)(iVar31 + -0x18);
                    *(float *)(iVar31 + -0x1c) = fVar57 * fVar66 + fVar58 * fVar49;
                    fVar49 = *(float *)(iVar36 + -0x18);
                    *(float *)(iVar36 + -0x18) = fVar56 * fVar65 + fVar57 * fVar49;
                    fVar66 = *(float *)(iVar31 + -0x14);
                    *(float *)(iVar31 + -0x18) = fVar57 * fVar65 + fVar58 * fVar49;
                    fVar49 = *(float *)(iVar36 + -0x14);
                    *(float *)(iVar36 + -0x14) = fVar56 * fVar66 + fVar57 * fVar49;
                    *(float *)(iVar31 + -0x14) = fVar57 * fVar66 + fVar58 * fVar49;
                    iVar36 = iVar36 + 0x20;
                    iVar31 = iVar31 + 0x20;
                  } while (iVar46 != (param_8 - 9 & 0xfffffff8) + 8);
                }
                pfVar37 = (float *)(iVar46 * 4 + local_112c + (int)param_5);
                pfVar40 = (float *)(iVar46 * 4 + iVar30 + (int)param_5);
                do {
                  fVar65 = *pfVar40;
                  iVar46 = iVar46 + 1;
                  fVar49 = *pfVar37;
                  *pfVar37 = fVar56 * fVar65 + fVar57 * fVar49;
                  pfVar37 = pfVar37 + 1;
                  *pfVar40 = fVar57 * fVar65 + fVar58 * fVar49;
                  pfVar40 = pfVar40 + 1;
                } while (iVar46 < (int)param_8);
              }
              bVar25 = true;
              in_fpscr = uVar47;
            }
            uVar45 = uVar45 + 1;
            pdVar34 = pdVar34 + 1;
          } while (param_8 != uVar45);
        }
        local_1110 = local_116c + local_112c;
        pfVar32 = pfVar32 + param_3;
        pdVar29 = pdVar29 + 1;
        local_112c = local_1110;
      } while ((int)local_1124 < iVar43);
    }
    if ((!bVar25) || (local_10f0 = local_10f0 + 1, iVar38 <= local_10f0)) {
      if (0 < (int)param_8) {
        iVar38 = 0;
        uVar45 = 0;
        pfVar32 = param_2 + 0x17;
        pdVar29 = local_10c0;
        do {
          if (param_7 < 1) {
            dVar67 = 0.0;
          }
          else {
            dVar68 = 0.0;
            if (param_7 < 9) {
              iVar30 = 0;
            }
            else {
              iVar30 = 0;
              pfVar35 = pfVar32;
              do {
                pfVar37 = pfVar35 + -0x17;
                iVar30 = iVar30 + 8;
                pfVar40 = pfVar35 + -0x16;
                pfVar2 = pfVar35 + -0x15;
                pfVar3 = pfVar35 + -0x14;
                pfVar4 = pfVar35 + -0x13;
                pfVar5 = pfVar35 + -0x12;
                pfVar6 = pfVar35 + -0x11;
                pfVar7 = pfVar35 + -0x10;
                HintPreloadData(pfVar35);
                pfVar35 = pfVar35 + 8;
                dVar68 = dVar68 + (double)*pfVar37 * (double)*pfVar37 +
                         (double)*pfVar40 * (double)*pfVar40 + (double)*pfVar2 * (double)*pfVar2 +
                         (double)*pfVar3 * (double)*pfVar3 + (double)*pfVar4 * (double)*pfVar4 +
                         (double)*pfVar5 * (double)*pfVar5 + (double)*pfVar6 * (double)*pfVar6 +
                         (double)*pfVar7 * (double)*pfVar7;
              } while (iVar30 != (param_7 - 9U & 0xfffffff8) + 8);
            }
            pfVar35 = param_2 + iVar30 + iVar38;
            do {
              fVar56 = *pfVar35;
              pfVar35 = pfVar35 + 1;
              iVar30 = iVar30 + 1;
              dVar68 = dVar68 + (double)fVar56 * (double)fVar56;
            } while (iVar30 < param_7);
            in_fpscr = in_fpscr & 0xfffffff;
            dVar67 = SQRT(dVar68);
            if (dVar68 < 0.0) {
              sqrt(dVar68);
            }
          }
          uVar45 = uVar45 + 1;
          HintPreloadData(pdVar29 + 2);
          *pdVar29 = dVar67;
          pdVar29 = pdVar29 + 1;
          iVar38 = iVar38 + param_3;
          pfVar32 = pfVar32 + param_3;
        } while (param_8 != uVar45);
      }
      iVar30 = 0;
      local_112c = 0;
      local_1128 = param_5 + 0x10;
      local_1124 = param_2 + 0x10;
      iVar38 = 0;
      pdVar29 = local_10c0;
      if (0 < iVar43) {
        do {
          iVar46 = iVar38 + 1;
          if (iVar46 < (int)param_8) {
            iVar27 = iVar38 + 2;
            HintPreloadData(pdVar29 + 1);
            dVar68 = *pdVar29;
            iVar31 = iVar46;
            iVar36 = iVar38;
            dVar67 = dVar68;
            if (iVar27 < (int)(param_8 - 3)) {
              pdVar34 = pdVar29 + 0x11;
              iVar44 = iVar38 + 3;
              iVar41 = iVar38;
              do {
                iVar41 = iVar41 + 4;
                in_fpscr = in_fpscr & 0xfffffff;
                if (dVar67 < pdVar34[-0x10]) {
                  iVar36 = iVar31;
                  dVar67 = pdVar34[-0x10];
                }
                iVar31 = iVar31 + 4;
                if (dVar67 < pdVar34[-0xf]) {
                  iVar36 = iVar27;
                  dVar67 = pdVar34[-0xf];
                }
                iVar27 = iVar27 + 4;
                if (dVar67 < pdVar34[-0xe]) {
                  iVar36 = iVar44;
                  dVar67 = pdVar34[-0xe];
                }
                iVar44 = iVar44 + 4;
                if (dVar67 < pdVar34[-0xd]) {
                  dVar67 = pdVar34[-0xd];
                  iVar36 = iVar41;
                }
                HintPreloadData(pdVar34);
                pdVar34 = pdVar34 + 4;
              } while (iVar27 < (int)(param_8 - 3));
            }
            pdVar34 = local_10c0 + iVar31;
            do {
              pdVar28 = pdVar34;
              pdVar34 = pdVar28 + 1;
              in_fpscr = in_fpscr & 0xfffffff;
              dVar70 = *pdVar28;
              iVar27 = iVar31;
              if (*pdVar28 <= dVar67) {
                pdVar28 = local_10c0 + iVar36;
                dVar70 = dVar67;
                iVar27 = iVar36;
              }
              iVar36 = iVar27;
              dVar67 = dVar70;
              iVar31 = iVar31 + 1;
            } while (iVar31 < (int)param_8);
            if (iVar38 != iVar36) {
              *pdVar29 = dVar67;
              *pdVar28 = dVar68;
              if (param_5 != (undefined4 *)0x0) {
                if (0 < param_7) {
                  if (param_7 < 9) {
                    pdVar28 = (double *)0x0;
                  }
                  else {
                    pdVar28 = (double *)0x0;
                    pfVar32 = local_1124;
                    pfVar35 = param_2 + iVar36 * param_3 + 0x10;
                    do {
                      fVar56 = pfVar32[-0x10];
                      pdVar28 = pdVar28 + 1;
                      HintPreloadData(pfVar35);
                      HintPreloadData(pfVar32);
                      pfVar32[-0x10] = pfVar35[-0x10];
                      pfVar35[-0x10] = fVar56;
                      fVar56 = pfVar32[-0xf];
                      pfVar32[-0xf] = pfVar35[-0xf];
                      pfVar35[-0xf] = fVar56;
                      fVar56 = pfVar32[-0xe];
                      pfVar32[-0xe] = pfVar35[-0xe];
                      pfVar35[-0xe] = fVar56;
                      fVar56 = pfVar32[-0xd];
                      pfVar32[-0xd] = pfVar35[-0xd];
                      pfVar35[-0xd] = fVar56;
                      fVar56 = pfVar32[-0xc];
                      pfVar32[-0xc] = pfVar35[-0xc];
                      pfVar35[-0xc] = fVar56;
                      fVar56 = pfVar32[-0xb];
                      pfVar32[-0xb] = pfVar35[-0xb];
                      pfVar35[-0xb] = fVar56;
                      fVar56 = pfVar32[-10];
                      pfVar32[-10] = pfVar35[-10];
                      pfVar35[-10] = fVar56;
                      fVar56 = pfVar32[-9];
                      pfVar32[-9] = pfVar35[-9];
                      pfVar35[-9] = fVar56;
                      pfVar32 = pfVar32 + 8;
                      pfVar35 = pfVar35 + 8;
                    } while (pdVar28 != (double *)((param_7 - 9U & 0xfffffff8) + 8));
                  }
                  pfVar32 = param_2 + (int)pdVar28 + iVar30;
                  pfVar35 = param_2 + (int)(iVar36 * param_3 + (int)pdVar28);
                  do {
                    fVar56 = *pfVar32;
                    pdVar28 = (double *)((int)pdVar28 + 1);
                    *pfVar32 = *pfVar35;
                    *pfVar35 = fVar56;
                    pfVar32 = pfVar32 + 1;
                    pfVar35 = pfVar35 + 1;
                  } while ((int)pdVar28 < param_7);
                }
                if ((int)param_8 < 9) {
                  pdVar28 = (double *)0x0;
                }
                if (8 < (int)param_8) {
                  pdVar28 = (double *)0x0;
                  puVar33 = local_1128;
                  puVar39 = param_5 + iVar36 * param_6 + 0x10;
                  do {
                    uVar42 = puVar33[-0x10];
                    pdVar28 = pdVar28 + 1;
                    HintPreloadData(puVar39);
                    HintPreloadData(puVar33);
                    puVar33[-0x10] = puVar39[-0x10];
                    puVar39[-0x10] = uVar42;
                    uVar42 = puVar33[-0xf];
                    puVar33[-0xf] = puVar39[-0xf];
                    puVar39[-0xf] = uVar42;
                    uVar42 = puVar33[-0xe];
                    puVar33[-0xe] = puVar39[-0xe];
                    puVar39[-0xe] = uVar42;
                    uVar42 = puVar33[-0xd];
                    puVar33[-0xd] = puVar39[-0xd];
                    puVar39[-0xd] = uVar42;
                    uVar42 = puVar33[-0xc];
                    puVar33[-0xc] = puVar39[-0xc];
                    puVar39[-0xc] = uVar42;
                    uVar42 = puVar33[-0xb];
                    puVar33[-0xb] = puVar39[-0xb];
                    puVar39[-0xb] = uVar42;
                    uVar42 = puVar33[-10];
                    puVar33[-10] = puVar39[-10];
                    puVar39[-10] = uVar42;
                    uVar42 = puVar33[-9];
                    puVar33[-9] = puVar39[-9];
                    puVar39[-9] = uVar42;
                    puVar33 = puVar33 + 8;
                    puVar39 = puVar39 + 8;
                  } while (pdVar28 != (double *)((param_8 - 9 & 0xfffffff8) + 8));
                }
                puVar33 = param_5 + (int)pdVar28 + local_112c;
                puVar39 = param_5 + (int)(iVar36 * param_6 + (int)pdVar28);
                do {
                  uVar42 = *puVar33;
                  pdVar28 = (double *)((int)pdVar28 + 1);
                  *puVar33 = *puVar39;
                  *puVar39 = uVar42;
                  puVar33 = puVar33 + 1;
                  puVar39 = puVar39 + 1;
                } while ((int)pdVar28 < (int)param_8);
              }
            }
          }
          local_112c = local_112c + param_6;
          local_1128 = (undefined4 *)((int)local_1128 + local_116c);
          iVar30 = iVar30 + param_3;
          local_1124 = local_1124 + param_3;
          iVar38 = iVar46;
          pdVar29 = pdVar29 + 1;
        } while (iVar46 < iVar43);
      }
      if (0 < (int)param_8) {
        if ((int)param_8 < 9) {
          iVar38 = 0;
        }
        else {
          iVar38 = 0;
          pdVar29 = local_10c0;
          pfVar32 = param_4;
          do {
            dVar71 = *pdVar29;
            iVar38 = iVar38 + 8;
            dVar55 = pdVar29[1];
            dVar48 = pdVar29[2];
            dVar59 = pdVar29[3];
            dVar69 = pdVar29[4];
            dVar70 = pdVar29[5];
            dVar68 = pdVar29[6];
            dVar67 = pdVar29[7];
            HintPreloadData(pdVar29 + 0x14);
            HintPreloadData(pdVar29 + 0x18);
            pdVar29 = pdVar29 + 8;
            *pfVar32 = (float)dVar71;
            pfVar32[1] = (float)dVar55;
            pfVar32[2] = (float)dVar48;
            pfVar32[3] = (float)dVar59;
            pfVar32[4] = (float)dVar69;
            pfVar32[5] = (float)dVar70;
            pfVar32[6] = (float)dVar68;
            pfVar32[7] = (float)dVar67;
            pfVar32 = pfVar32 + 8;
          } while (iVar38 != (param_8 - 9 & 0xfffffff8) + 8);
        }
        param_4 = param_4 + iVar38;
        pdVar29 = local_10c0 + iVar38;
        do {
          dVar67 = *pdVar29;
          pdVar29 = pdVar29 + 1;
          iVar38 = iVar38 + 1;
          *param_4 = (float)dVar67;
          param_4 = param_4 + 1;
        } while (iVar38 < (int)param_8);
      }
      if ((param_5 != (undefined4 *)0x0) && (0 < param_9)) {
        local_1118 = 0x12345678;
        uStack_1114 = 0;
        local_1128 = (undefined4 *)0x0;
        local_1110 = 0;
        local_1124 = param_2 + 0x17;
        pdVar29 = local_10c0;
        do {
          local_110c = pdVar29 + 1;
          dVar67 = 0.0;
          if (local_1110 < (int)param_8) {
            HintPreloadData(local_110c);
            dVar67 = *pdVar29;
          }
          uVar45 = in_fpscr & 0xfffffff | (uint)(in_d0 < dVar67) << 0x1f;
          in_fpscr = uVar45 | (uint)(NAN(in_d0) || NAN(dVar67)) << 0x1c;
          if ((byte)(uVar45 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar45 = param_7 - 9U & 0xfffffff8;
            dVar67 = (double)VectorSignedToFloat(param_7,(byte)(in_fpscr >> 0x16) & 3);
            fVar56 = (float)(1.0 / dVar67);
            do {
              uVar18 = CONCAT44(uStack_1114,local_1118);
              if (0 < param_7) {
                iVar38 = 0;
                if (8 < param_7) {
                  fVar57 = -fVar56;
                  pfVar32 = local_1124 + -8;
                  do {
                    iVar38 = iVar38 + 8;
                    HintPreloadData(pfVar32);
                    uVar18 = (uVar18 & 0xffffffff) * 0xf83f630a + (uVar18 >> 0x20);
                    fVar58 = fVar56;
                    if ((uVar18 & 0x100) == 0) {
                      fVar58 = fVar57;
                    }
                    pfVar32[-0xf] = fVar58;
                    uVar18 = (uVar18 & 0xffffffff) * 0xf83f630a + (uVar18 >> 0x20);
                    fVar58 = fVar56;
                    if ((uVar18 & 0x100) == 0) {
                      fVar58 = fVar57;
                    }
                    pfVar32[-0xe] = fVar58;
                    uVar18 = (uVar18 & 0xffffffff) * 0xf83f630a + (uVar18 >> 0x20);
                    fVar58 = fVar56;
                    if ((uVar18 & 0x100) == 0) {
                      fVar58 = fVar57;
                    }
                    pfVar32[-0xd] = fVar58;
                    uVar18 = (uVar18 & 0xffffffff) * 0xf83f630a + (uVar18 >> 0x20);
                    fVar58 = fVar56;
                    if ((uVar18 & 0x100) == 0) {
                      fVar58 = fVar57;
                    }
                    pfVar32[-0xc] = fVar58;
                    uVar18 = (uVar18 & 0xffffffff) * 0xf83f630a + (uVar18 >> 0x20);
                    fVar58 = fVar56;
                    if ((uVar18 & 0x100) == 0) {
                      fVar58 = fVar57;
                    }
                    pfVar32[-0xb] = fVar58;
                    uVar18 = (uVar18 & 0xffffffff) * 0xf83f630a + (uVar18 >> 0x20);
                    fVar58 = fVar56;
                    if ((uVar18 & 0x100) == 0) {
                      fVar58 = fVar57;
                    }
                    pfVar32[-10] = fVar58;
                    uVar18 = (uVar18 & 0xffffffff) * 0xf83f630a + (uVar18 >> 0x20);
                    fVar58 = fVar56;
                    if ((uVar18 & 0x100) == 0) {
                      fVar58 = fVar57;
                    }
                    pfVar32[-9] = fVar58;
                    uVar18 = (uVar18 & 0xffffffff) * 0xf83f630a + (uVar18 >> 0x20);
                    fVar58 = fVar56;
                    if ((uVar18 & 0x100) == 0) {
                      fVar58 = fVar57;
                    }
                    pfVar32[-8] = fVar58;
                    pfVar32 = pfVar32 + 8;
                  } while (iVar38 != uVar45 + 8);
                }
                pfVar32 = param_2 + iVar38 + (int)local_1128;
                do {
                  iVar38 = iVar38 + 1;
                  uVar18 = (uVar18 & 0xffffffff) * 0xf83f630a + (uVar18 >> 0x20);
                  fVar57 = fVar56;
                  if ((uVar18 & 0x100) == 0) {
                    fVar57 = -fVar56;
                  }
                  *pfVar32 = fVar57;
                  pfVar32 = pfVar32 + 1;
                } while (iVar38 < param_7);
              }
              iVar38 = uVar45 + 8;
              local_112c = 2;
              do {
                if (local_1110 != 0) {
                  fVar57 = param_1 * 100.0;
                  iVar43 = 0;
                  iVar30 = 0;
                  pfVar32 = param_2 + 0xd;
                  do {
                    if (param_7 < 1) {
                      in_fpscr = in_fpscr & 0xfffffff;
                      if (fVar57 < 0.0) {
                        fVar58 = 0.0;
                        goto LAB_002ce3ec;
                      }
                    }
                    else {
                      fVar49 = 0.0;
                      if (param_7 < 9) {
                        iVar46 = 0;
                      }
                      else {
                        pfVar35 = local_1124 + -7;
                        pfVar37 = pfVar32 + 3;
                        iVar46 = 0;
                        do {
                          pfVar40 = pfVar35 + -0x10;
                          iVar46 = iVar46 + 8;
                          pfVar2 = pfVar37 + -0x10;
                          pfVar3 = pfVar35 + -0xf;
                          pfVar4 = pfVar37 + -0xf;
                          pfVar5 = pfVar35 + -0xe;
                          pfVar6 = pfVar37 + -0xe;
                          pfVar7 = pfVar35 + -0xd;
                          pfVar8 = pfVar37 + -0xd;
                          pfVar9 = pfVar37 + -0xc;
                          pfVar10 = pfVar35 + -0xc;
                          pfVar11 = pfVar37 + -0xb;
                          pfVar12 = pfVar35 + -0xb;
                          pfVar13 = pfVar37 + -10;
                          pfVar14 = pfVar35 + -10;
                          pfVar15 = pfVar35 + -9;
                          pfVar16 = pfVar37 + -9;
                          HintPreloadData(pfVar35);
                          pfVar35 = pfVar35 + 8;
                          HintPreloadData(pfVar37);
                          pfVar37 = pfVar37 + 8;
                          fVar49 = *pfVar15 * *pfVar16 +
                                   *pfVar13 * *pfVar14 +
                                   *pfVar11 * *pfVar12 +
                                   *pfVar9 * *pfVar10 +
                                   *pfVar7 * *pfVar8 +
                                   *pfVar6 * *pfVar5 +
                                   *pfVar4 * *pfVar3 + *pfVar40 * *pfVar2 + fVar49;
                        } while (iVar46 != iVar38);
                      }
                      pfVar35 = param_2 + iVar46 + (int)local_1128;
                      pfVar37 = param_2 + iVar46 + iVar43;
                      do {
                        fVar65 = *pfVar35;
                        pfVar35 = pfVar35 + 1;
                        fVar58 = *pfVar37;
                        pfVar37 = pfVar37 + 1;
                        iVar46 = iVar46 + 1;
                        fVar49 = fVar49 + fVar58 * fVar65;
                      } while (iVar46 < param_7);
                      fVar58 = 0.0;
                      if (param_7 < 9) {
                        iVar46 = 0;
                      }
                      else {
                        iVar46 = 0;
                        pfVar35 = pfVar32;
                        pfVar37 = local_1124 + -10;
                        do {
                          iVar46 = iVar46 + 8;
                          HintPreloadData(pfVar35);
                          fVar24 = pfVar37[-0xd] - pfVar35[-0xd] * fVar49;
                          HintPreloadData(pfVar37);
                          pfVar37[-0xd] = fVar24;
                          fVar23 = pfVar37[-0xc] - pfVar35[-0xc] * fVar49;
                          pfVar37[-0xc] = fVar23;
                          fVar22 = pfVar37[-0xb] - pfVar35[-0xb] * fVar49;
                          pfVar37[-0xb] = fVar22;
                          fVar21 = pfVar37[-10] - pfVar35[-10] * fVar49;
                          pfVar37[-10] = fVar21;
                          fVar20 = pfVar37[-9] - pfVar35[-9] * fVar49;
                          pfVar37[-9] = fVar20;
                          fVar19 = pfVar37[-8] - pfVar35[-8] * fVar49;
                          pfVar37[-8] = fVar19;
                          fVar66 = pfVar37[-7] - pfVar35[-7] * fVar49;
                          pfVar37[-7] = fVar66;
                          fVar65 = pfVar37[-6] - pfVar35[-6] * fVar49;
                          pfVar37[-6] = fVar65;
                          fVar58 = ABS(fVar65) +
                                   ABS(fVar66) +
                                   ABS(fVar19) +
                                   ABS(fVar20) +
                                   ABS(fVar21) + ABS(fVar22) + ABS(fVar23) + ABS(fVar24) + fVar58;
                          pfVar35 = pfVar35 + 8;
                          pfVar37 = pfVar37 + 8;
                        } while (iVar46 != iVar38);
                      }
                      pfVar37 = param_2 + iVar46 + (int)local_1128;
                      pfVar35 = param_2 + iVar46 + iVar43;
                      do {
                        fVar65 = *pfVar35;
                        pfVar35 = pfVar35 + 1;
                        iVar46 = iVar46 + 1;
                        fVar65 = *pfVar37 - fVar65 * fVar49;
                        *pfVar37 = fVar65;
                        pfVar37 = pfVar37 + 1;
                        fVar58 = fVar58 + ABS(fVar65);
                      } while (iVar46 < param_7);
                      uVar26 = in_fpscr & 0xfffffff | (uint)(fVar58 < fVar57) << 0x1f |
                               (uint)(fVar58 == fVar57) << 0x1e;
                      in_fpscr = uVar26 | (uint)(NAN(fVar58) || NAN(fVar57)) << 0x1c;
                      bVar17 = (byte)(uVar26 >> 0x18);
                      if ((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                      {
                        fVar58 = 0.0;
                        if (8 < param_7) goto LAB_002cdc3a;
LAB_002ce400:
                        iVar46 = 0;
                      }
                      else {
LAB_002ce3ec:
                        fVar58 = 1.0 / fVar58;
                        if (param_7 < 1) goto LAB_002cdcc6;
                        if (param_7 < 9) goto LAB_002ce400;
LAB_002cdc3a:
                        iVar46 = 0;
                        pfVar35 = param_2 + (int)local_1128 + 0x17;
                        do {
                          iVar46 = iVar46 + 8;
                          HintPreloadData(pfVar35);
                          pfVar35[-0x17] = pfVar35[-0x17] * fVar58;
                          pfVar35[-0x16] = pfVar35[-0x16] * fVar58;
                          pfVar35[-0x15] = pfVar35[-0x15] * fVar58;
                          pfVar35[-0x14] = pfVar35[-0x14] * fVar58;
                          pfVar35[-0x13] = pfVar35[-0x13] * fVar58;
                          pfVar35[-0x12] = pfVar35[-0x12] * fVar58;
                          pfVar35[-0x11] = pfVar35[-0x11] * fVar58;
                          pfVar35[-0x10] = pfVar35[-0x10] * fVar58;
                          pfVar35 = pfVar35 + 8;
                        } while (iVar46 != iVar38);
                      }
                      pfVar35 = param_2 + iVar46 + (int)local_1128;
                      do {
                        iVar46 = iVar46 + 1;
                        *pfVar35 = *pfVar35 * fVar58;
                        pfVar35 = pfVar35 + 1;
                      } while (iVar46 < param_7);
                    }
LAB_002cdcc6:
                    iVar30 = iVar30 + 1;
                    iVar43 = iVar43 + param_3;
                    pfVar32 = pfVar32 + param_3;
                  } while (iVar30 != local_1110);
                }
                local_112c = local_112c + -1;
              } while (local_112c != 0);
              local_1118 = (undefined4)uVar18;
              uStack_1114 = (undefined4)(uVar18 >> 0x20);
              if (param_7 < 1) {
                dVar67 = 0.0;
              }
              else {
                dVar68 = 0.0;
                iVar38 = 0;
                if (8 < param_7) {
                  iVar38 = 0;
                  pfVar32 = local_1124;
                  do {
                    pfVar35 = pfVar32 + -0x17;
                    iVar38 = iVar38 + 8;
                    pfVar37 = pfVar32 + -0x16;
                    pfVar40 = pfVar32 + -0x15;
                    pfVar2 = pfVar32 + -0x14;
                    pfVar3 = pfVar32 + -0x13;
                    pfVar4 = pfVar32 + -0x12;
                    pfVar5 = pfVar32 + -0x11;
                    pfVar6 = pfVar32 + -0x10;
                    HintPreloadData(pfVar32);
                    pfVar32 = pfVar32 + 8;
                    dVar68 = dVar68 + (double)*pfVar35 * (double)*pfVar35 +
                             (double)*pfVar37 * (double)*pfVar37 +
                             (double)*pfVar40 * (double)*pfVar40 + (double)*pfVar2 * (double)*pfVar2
                             + (double)*pfVar3 * (double)*pfVar3 + (double)*pfVar4 * (double)*pfVar4
                             + (double)*pfVar5 * (double)*pfVar5 + (double)*pfVar6 * (double)*pfVar6
                    ;
                  } while (iVar38 != uVar45 + 8);
                }
                pfVar32 = param_2 + iVar38 + (int)local_1128;
                do {
                  fVar57 = *pfVar32;
                  pfVar32 = pfVar32 + 1;
                  iVar38 = iVar38 + 1;
                  dVar68 = dVar68 + (double)fVar57 * (double)fVar57;
                } while (iVar38 < param_7);
                in_fpscr = in_fpscr & 0xfffffff;
                dVar67 = SQRT(dVar68);
                if (dVar68 < 0.0) {
                  sqrt(dVar68);
                }
              }
              uVar26 = in_fpscr & 0xfffffff | (uint)(in_d0 < dVar67) << 0x1f;
              in_fpscr = uVar26 | (uint)(NAN(in_d0) || NAN(dVar67)) << 0x1c;
            } while ((byte)(uVar26 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
          }
          fVar56 = (float)(1.0 / dVar67);
          if (0 < param_7) {
            if (param_7 < 9) {
              iVar38 = 0;
            }
            else {
              iVar38 = 0;
              pfVar32 = local_1124;
              do {
                iVar38 = iVar38 + 8;
                HintPreloadData(pfVar32);
                pfVar32[-0x17] = pfVar32[-0x17] * fVar56;
                pfVar32[-0x16] = pfVar32[-0x16] * fVar56;
                pfVar32[-0x15] = pfVar32[-0x15] * fVar56;
                pfVar32[-0x14] = pfVar32[-0x14] * fVar56;
                pfVar32[-0x13] = pfVar32[-0x13] * fVar56;
                pfVar32[-0x12] = pfVar32[-0x12] * fVar56;
                pfVar32[-0x11] = pfVar32[-0x11] * fVar56;
                pfVar32[-0x10] = pfVar32[-0x10] * fVar56;
                pfVar32 = pfVar32 + 8;
              } while ((param_7 - 9U & 0xfffffff8) + 8 != iVar38);
            }
            pfVar32 = param_2 + iVar38 + (int)local_1128;
            do {
              iVar38 = iVar38 + 1;
              *pfVar32 = *pfVar32 * fVar56;
              pfVar32 = pfVar32 + 1;
            } while (iVar38 < param_7);
          }
          local_1128 = (undefined4 *)((int)local_1128 + param_3);
          local_1110 = local_1110 + 1;
          local_1124 = local_1124 + param_3;
          pdVar29 = local_110c;
        } while (param_9 != local_1110);
      }
      if (local_10c0 != adStack_10b8 && local_10c0 != (double *)0x0) {
        operator_delete__(local_10c0);
      }
      return;
    }
  } while( true );
}

