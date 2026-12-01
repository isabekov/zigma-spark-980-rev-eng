// rea decompile_all
// name: FUN_00099e00
// address: 0x99e00
// body: available
// range: 0x99e00-0x9a27b inclusive
// range: 0x9a2cc-0x9a8cf inclusive
// range: 0x9a938-0x9ad53 inclusive
// range: 0x9ad5c-0x9adb1 inclusive
// range: 0x9adf0-0x9b17b inclusive
// range: 0x9b1bc-0x9b2d7 inclusive
// range: 0x9b2f6-0x9b313 inclusive
// range: 0x9b328-0x9b345 inclusive
// range: 0x9b358-0x9b35f inclusive
// range: 0x9b388-0x9b39d inclusive
// range: 0x9b3e8-0x9b3ed inclusive
// range: 0x9b3f6-0x9b401 inclusive
// range: 0x9b44a-0x9b44f inclusive
// range: 0x9b468-0x9b4b5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9b35c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x9b48a to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0009ac88 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_00099e00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  float *pfVar2;
  int iVar3;
  int *__s;
  ostream *poVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 ****ppppuVar9;
  float extraout_r1_01;
  float extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  float *pfVar10;
  undefined4 ****ppppuVar11;
  char ****ppppcVar12;
  float *pfVar13;
  char ****ppppcVar14;
  char ****ppppcVar15;
  size_t sVar16;
  uint uVar17;
  uint uVar18;
  undefined1 uVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  uint in_fpscr;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float *extraout_s0;
  double in_d0;
  float fVar28;
  double dVar27;
  float extraout_s2;
  double in_d1;
  char ***pppcVar29;
  undefined4 ***pppuVar30;
  char ***pppcVar31;
  char ***pppcVar32;
  float fVar34;
  char ***pppcVar35;
  double dVar33;
  float unaff_s16;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float *unaff_s18;
  float fVar40;
  char ***pppcVar41;
  char ***pppcVar42;
  longlong lVar43;
  longlong lVar44;
  longlong lVar45;
  char ***local_6fc;
  float *local_6f8;
  float *local_6e4;
  float *local_6c8;
  float local_6b8;
  float local_6b4;
  double local_6b0;
  double local_6a8;
  undefined1 auStack_69c [8];
  undefined1 auStack_694 [8];
  undefined1 auStack_68c [8];
  undefined1 auStack_684 [8];
  undefined1 auStack_67c [8];
  undefined8 local_674;
  float local_66c;
  int local_668;
  float local_664;
  float local_660;
  float *local_65c;
  float *local_658 [2];
  char ****local_650;
  char ****local_64c;
  undefined4 ****local_648 [4];
  char ****local_638;
  char ****local_634;
  undefined4 ****local_630 [4];
  char ***local_620;
  char ***local_61c;
  char ***local_618;
  char ***local_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 ****local_608 [4];
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 ***pppuStack_68;
  
  fVar24 = SUB84(in_d0,0);
  fVar28 = (float)((ulonglong)in_d0 >> 0x20);
  lVar43 = FUN_0004be44();
  iVar3 = FUN_0004badc("HOSLAM_SAVE_PARALLEL_INFO",1);
  if (iVar3 != 0) {
    FUN_0004d808(&local_650);
    FUN_0004bec4(&local_638);
    ppppcVar14 = (char ****)local_648;
    ppppuVar9 = &local_650;
    if (local_650 != ppppcVar14) {
      ppppuVar9 = local_648[0];
    }
    if (local_650 == ppppcVar14) {
      ppppuVar9 = (undefined4 ****)0xf;
    }
    if (ppppuVar9 < (undefined4 ****)((int)local_64c + (int)local_634)) {
      if ((undefined4 *****)local_638 == local_630) {
        ppppuVar9 = (undefined4 ****)0xf;
      }
      else {
        ppppuVar9 = local_630[0];
      }
      if (ppppuVar9 < (undefined4 ****)((int)local_64c + (int)local_634)) goto LAB_0009a70a;
      puVar6 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_638,0,(char *)0x0,(uint)local_650);
    }
    else {
LAB_0009a70a:
      puVar6 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_650,(uint)local_638);
    }
    pppcVar31 = (char ***)(puVar6 + 2);
    if ((char ***)*puVar6 == pppcVar31) {
      local_618 = (char ***)*pppcVar31;
      local_614 = (char ***)puVar6[3];
      uStack_610 = puVar6[4];
      uStack_60c = puVar6[5];
      local_620 = (char ***)&local_618;
    }
    else {
      local_618 = (char ***)puVar6[2];
      local_620 = (char ***)*puVar6;
    }
    local_61c = (char ***)puVar6[1];
    puVar6[1] = 0;
    *(undefined1 *)(puVar6 + 2) = 0;
    *puVar6 = pppcVar31;
    if (0x7fffffffU - (int)local_61c < 4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar6 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_620,0x3d3604);
    ppppuVar9 = (undefined4 ****)(puVar6 + 2);
    local_608[0] = (undefined4 ****)*puVar6;
    if (local_608[0] == ppppuVar9) {
      local_608[2] = (undefined4 ****)*ppppuVar9;
      local_608[3] = (undefined4 ****)puVar6[3];
      uStack_5f8 = puVar6[4];
      uStack_5f4 = puVar6[5];
      local_608[0] = local_608 + 2;
    }
    else {
      local_608[2] = (undefined4 ****)puVar6[2];
    }
    local_608[1] = (undefined4 ****)puVar6[1];
    *puVar6 = ppppuVar9;
    puVar6[1] = 0;
    *(undefined1 *)(puVar6 + 2) = 0;
    FUN_00098558(local_608,param_1);
    if ((undefined4 *****)local_608[0] != local_608 + 2) {
      operator_delete(local_608[0]);
    }
    if ((char ****)local_620 != &local_618) {
      operator_delete(local_620);
    }
    if ((undefined4 *****)local_638 != local_630) {
      operator_delete(local_638);
    }
    if (local_650 != ppppcVar14) {
      operator_delete(local_650);
    }
  }
  local_6fc = (char ***)&local_620;
  __s = operator_new(0x5a0);
  memset(__s,0,0x5a0);
  memset(local_608,0,0x5a0);
  iVar21 = 0;
  iVar3 = *param_1 + 0x60;
  iVar20 = (param_1[1] - *param_1 >> 2) * -0x55555555;
  if (iVar20 != 0) {
    do {
      pfVar7 = *(float **)(iVar3 + -0x60);
      pfVar13 = *(float **)(iVar3 + -0x5c);
      HintPreloadData(iVar3);
      ppppuVar9 = local_608;
      piVar8 = __s;
      if ((uint)((int)pfVar13 - (int)pfVar7) >> 2 != 0) {
        do {
          fVar34 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          uVar23 = in_fpscr & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f |
                   (uint)(fVar34 == 0.0) << 0x1e;
          in_fpscr = uVar23 | (uint)NAN(fVar34) << 0x1c;
          bVar1 = (byte)(uVar23 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            pppuVar30 = *ppppuVar9;
            *piVar8 = *piVar8 + 1;
            *ppppuVar9 = (undefined4 ***)((float)pppuVar30 + fVar34);
          }
          ppppuVar9 = ppppuVar9 + 1;
          piVar8 = piVar8 + 1;
        } while (pfVar13 != pfVar7);
      }
      iVar21 = iVar21 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar20 != iVar21);
  }
  piVar8 = __s + -1;
  ppppuVar9 = local_608;
  do {
    piVar8 = piVar8 + 1;
    ppppuVar11 = ppppuVar9 + 1;
    if (0 < *piVar8) {
      fVar34 = (float)VectorSignedToFloat(*piVar8,(byte)(in_fpscr >> 0x16) & 3);
      *ppppuVar9 = (undefined4 ***)((float)*ppppuVar9 / fVar34);
    }
    ppppuVar9 = ppppuVar11;
  } while (&pppuStack_68 != ppppuVar11);
  operator_delete(__s);
  FUN_0024f8a8(local_6fc,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x433);
  poVar4 = (ostream *)FUN_0024ffcc(local_6fc);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"parallel: calc_left_top_if_iec",0x1e);
  FUN_0024ff84(local_6fc);
  lVar44 = FUN_0004be44();
  uVar23 = in_fpscr & 0xfffffff | (uint)(fVar24 < 5.0) << 0x1f | (uint)(fVar24 == 5.0) << 0x1e |
           (uint)(5.0 <= fVar24) << 0x1d;
  if (((int)uVar23 < 0) ||
     (uVar23 = in_fpscr & 0xfffffff | (uint)(fVar28 < 5.0) << 0x1f | (uint)(fVar28 == 5.0) << 0x1e |
               (uint)(5.0 <= fVar28) << 0x1d, (int)uVar23 < 0)) {
    FUN_0024f8a8(local_6fc,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
                 0x438);
    poVar4 = (ostream *)FUN_0024ffcc(local_6fc);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  iec, not iec mode",0x13);
    FUN_0024ff84(local_6fc);
LAB_00099f6a:
    FUN_0024f8a8(local_6fc,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
                 0x499);
    poVar4 = (ostream *)FUN_0024ffcc(local_6fc);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"parallel: calc_left_top_if_near_wall",0x24);
    FUN_0024ff84(local_6fc);
    lVar44 = FUN_0004be44();
    FUN_000fb0a8(0x3e99999a,&local_650,local_608);
    if (local_650 != local_64c) {
      FUN_000c9dfc(&local_638,&local_650);
      if (local_638 != local_634) {
        ppppcVar14 = local_638;
        do {
          FUN_0024f8a8(auStack_694,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"
                       ,0x4a7);
          poVar4 = (ostream *)FUN_0024ffcc(auStack_694);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  a=",4);
          poVar4 = std::ostream::_M_insert<double>
                             ((double)(((float)ppppcVar14[2] * 180.0) / 3.1415927));
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",d=",3);
          HintPreloadData(ppppcVar14 + 0xb);
          poVar4 = std::ostream::_M_insert<double>((double)(float)ppppcVar14[3]);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",length=",8);
          std::ostream::_M_insert<double>((double)(float)ppppcVar14[1]);
          ppppcVar14 = ppppcVar14 + 4;
          FUN_0024ff84(auStack_694);
        } while (local_634 != ppppcVar14);
      }
      uVar17 = (int)local_64c - (int)local_650 >> 4;
      if (0x71c71c7 < uVar17) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::reserve");
      }
      local_6c8 = (float *)0x0;
      pfVar7 = (float *)0x0;
      ppppcVar14 = local_64c;
      if (uVar17 != 0) {
        local_6c8 = operator_new(uVar17 * 0x24);
        pfVar7 = local_6c8 + uVar17 * 9;
        ppppcVar14 = local_64c;
      }
      if (local_650 == ppppcVar14) {
        local_6e4 = (float *)0x0;
      }
      else {
        ppppcVar15 = local_650 + 9;
        pfVar13 = local_6c8;
        do {
          while( true ) {
            pppcVar35 = ppppcVar15[-8];
            pppcVar31 = ppppcVar15[-6];
            HintPreloadData(ppppcVar15);
            fVar34 = ((float)pppcVar35 - (float)pppcVar31) * ((float)pppcVar35 - (float)pppcVar31) +
                     ((float)ppppcVar15[-9] - (float)ppppcVar15[-7]) *
                     ((float)ppppcVar15[-9] - (float)ppppcVar15[-7]);
            uVar23 = uVar23 & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f |
                     (uint)(fVar34 == 0.0) << 0x1e | (uint)(0.0 <= fVar34) << 0x1d;
            fVar40 = SQRT(fVar34);
            if ((int)uVar23 < 0) {
              sqrtf(fVar34);
              pppcVar31 = ppppcVar15[-6];
              pppcVar35 = ppppcVar15[-8];
            }
            fVar34 = asinf(((float)pppcVar31 - (float)pppcVar35) / fVar40);
            pppcVar41 = ppppcVar15[-8];
            pppcVar42 = ppppcVar15[-6];
            pppcVar31 = ppppcVar15[-9];
            pppcVar35 = ppppcVar15[-7];
            fVar38 = ((float)pppcVar41 + (float)pppcVar42) * 0.5;
            fVar36 = ((float)pppcVar31 + (float)pppcVar35) * 0.5;
            fVar25 = (0.0 - fVar38) * (0.0 - fVar38) + (0.0 - fVar36) * (0.0 - fVar36);
            uVar23 = uVar23 & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f |
                     (uint)(fVar25 == 0.0) << 0x1e | (uint)(0.0 <= fVar25) << 0x1d;
            if ((int)uVar23 < 0) {
              sqrtf(fVar25);
              pppcVar31 = ppppcVar15[-9];
              pppcVar35 = ppppcVar15[-7];
              pppcVar41 = ppppcVar15[-8];
              pppcVar42 = ppppcVar15[-6];
              fVar36 = ((float)pppcVar31 + (float)pppcVar35) * 0.5;
              fVar38 = ((float)pppcVar41 + (float)pppcVar42) * 0.5;
            }
            uVar23 = uVar23 & 0xfffffff | (uint)((float)pppcVar31 < (float)pppcVar35) << 0x1f |
                     (uint)((float)pppcVar31 == (float)pppcVar35) << 0x1e |
                     (uint)((float)pppcVar35 <= (float)pppcVar31) << 0x1d;
            if (-1 < (int)uVar23) {
              fVar34 = -fVar34;
            }
            if (pfVar7 != local_6c8) break;
            sVar16 = (int)pfVar7 - (int)pfVar13;
            iVar3 = (int)sVar16 >> 2;
            uVar17 = iVar3 * 0x38e38e39;
            if (uVar17 == 0) {
              uVar18 = 0x24;
LAB_0009a1bc:
              pfVar5 = operator_new(uVar18);
              pfVar7 = (float *)(uVar18 + (int)pfVar5);
            }
            else {
              if ((CARRY4(uVar17,uVar17)) || (0x71c71c7 < (uint)(iVar3 * 0x71c71c72))) {
                uVar18 = 0xfffffffc;
                goto LAB_0009a1bc;
              }
              pfVar7 = (float *)0x0;
              pfVar5 = (float *)0x0;
              if (iVar3 * 0x71c71c72 != 0) {
                uVar18 = iVar3 * 8;
                goto LAB_0009a1bc;
              }
            }
            pfVar10 = (float *)((int)pfVar5 + sVar16);
            if (pfVar10 != (float *)0x0) {
              *pfVar10 = SQRT(fVar25);
              pfVar10[1] = fVar40;
              pfVar10[2] = fVar34;
              pfVar10[3] = (float)pppcVar31;
              pfVar10[4] = (float)pppcVar41;
              pfVar10[5] = (float)pppcVar35;
              pfVar10[6] = (float)pppcVar42;
              pfVar10[7] = fVar36;
              pfVar10[8] = fVar38;
            }
            if (uVar17 == 0) {
              local_6c8 = (float *)(sVar16 + 0x24 + (int)pfVar5);
              if (pfVar13 != (float *)0x0) goto LAB_0009a204;
            }
            else {
              memmove(pfVar5,pfVar13,sVar16);
              local_6c8 = (float *)(sVar16 + 0x24 + (int)pfVar5);
LAB_0009a204:
              operator_delete(pfVar13);
            }
            ppppcVar12 = ppppcVar15 + -5;
            ppppcVar15 = ppppcVar15 + 4;
            pfVar13 = pfVar5;
            if (ppppcVar14 == ppppcVar12) goto LAB_0009a21a;
          }
          if (local_6c8 != (float *)0x0) {
            *local_6c8 = SQRT(fVar25);
            local_6c8[1] = fVar40;
            local_6c8[2] = fVar34;
            local_6c8[3] = (float)pppcVar31;
            local_6c8[4] = (float)pppcVar41;
            local_6c8[5] = (float)pppcVar35;
            local_6c8[6] = (float)pppcVar42;
            local_6c8[7] = fVar36;
            local_6c8[8] = fVar38;
          }
          ppppcVar12 = ppppcVar15 + -5;
          local_6c8 = local_6c8 + 9;
          ppppcVar15 = ppppcVar15 + 4;
        } while (ppppcVar14 != ppppcVar12);
LAB_0009a21a:
        fVar34 = (float)(((int)local_6c8 - (int)pfVar13 >> 2) * 0x38e38e39);
        local_6c8 = pfVar13;
        if (fVar34 != 0.0) {
          pfVar5 = (float *)0x0;
          fVar40 = 0.0;
          pfVar7 = pfVar13 + 10;
          local_6f8 = (float *)0x0;
          local_6e4 = (float *)0x0;
LAB_0009a25e:
          fVar38 = 0.0;
          HintPreloadData(pfVar7);
          uVar19 = 0;
          fVar25 = pfVar7[-9];
          fVar36 = 1.4013e-45;
          pfVar10 = pfVar13 + 0x14;
          do {
            if (fVar40 != fVar38) {
              HintPreloadData(pfVar10);
              fVar37 = ABS(pfVar7[-8] - pfVar10[-0x12]);
              uVar23 = uVar23 & 0xfffffff | (uint)(fVar37 < 3.1415927) << 0x1f |
                       (uint)(fVar37 == 3.1415927) << 0x1e;
              uVar17 = uVar23 | (uint)NAN(fVar37) << 0x1c;
              bVar1 = (byte)(uVar23 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) {
                fVar26 = truncf(fVar37 / 3.1415927);
                fVar37 = fVar37 - fVar26 * 3.1415927;
              }
              fVar26 = 3.1415927 - fVar37;
              if (fVar37 <= 3.1415927 - fVar37) {
                fVar26 = fVar37;
              }
              if (0.7853982 < fVar26) {
                fVar26 = 1.5707964 - fVar26;
                uVar17 = uVar17 & 0xfffffff | (uint)(fVar26 < 0.034906585) << 0x1f |
                         (uint)(fVar26 == 0.034906585) << 0x1e;
                uVar23 = uVar17 | (uint)NAN(fVar26) << 0x1c;
                bVar1 = (byte)(uVar17 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
                  fVar37 = powf(1.05,pfVar10[-0x14]);
                  in_d1 = (double)(fVar26 / 0.017453292);
                  dVar27 = pow(3.0,in_d1);
                  fVar39 = (float)dVar27;
                  __aeabi_uidivmod((int)fVar40 + 1,fVar34);
                  fVar26 = pfVar10[-0x13];
                  if ((extraout_r1_01 == fVar38) ||
                     (__aeabi_uidivmod(fVar36,fVar34), extraout_r1_02 == fVar40)) {
                    fVar26 = fVar26 + pfVar7[-9];
                  }
                  goto LAB_0009a36e;
                }
              }
              else {
                uVar17 = uVar17 & 0xfffffff | (uint)(fVar26 < 0.034906585) << 0x1f |
                         (uint)(fVar26 == 0.034906585) << 0x1e;
                uVar23 = uVar17 | (uint)NAN(fVar26) << 0x1c;
                bVar1 = (byte)(uVar17 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
                  fVar37 = powf(1.05,pfVar10[-0x14]);
                  HintPreloadData(pfVar10 + -1);
                  in_d1 = (double)(fVar26 / 0.017453292);
                  dVar27 = pow(3.0,in_d1);
                  fVar26 = pfVar10[-0x13];
                  fVar39 = (float)dVar27;
LAB_0009a36e:
                  uVar19 = 1;
                  fVar25 = fVar25 + (fVar26 / fVar39) / fVar37;
                }
              }
            }
            if ((uint)fVar34 <= (uint)fVar36) goto LAB_0009a38e;
            fVar38 = (float)((int)fVar38 + 1);
            pfVar10 = pfVar10 + 9;
            fVar36 = (float)((int)fVar36 + 1);
          } while( true );
        }
        local_6e4 = (float *)0x0;
      }
      goto LAB_0009a4fe;
    }
    FUN_0024f8a8(auStack_69c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
                 0x4a2);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_69c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  near wall, no line",0x14);
    FUN_0024ff84(auStack_69c);
    if (local_650 != (char ****)0x0) {
      operator_delete(local_650);
    }
    FUN_0024f8a8(local_6fc,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
                 0x54b);
    poVar4 = (ostream *)FUN_0024ffcc(local_6fc);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"parallel: calc_left_top_if_consistent",0x25);
    FUN_0024ff84(local_6fc);
    lVar44 = FUN_0004be44();
    FUN_00099b28(&local_65c,local_608);
    pfVar7 = local_65c;
    if (((int)local_658[0] - (int)local_65c >> 2) * -0x55555555 != 0) {
      do {
        pfVar13 = pfVar7 + 3;
        if (6.0 < *pfVar7) {
          *pfVar7 = 0.0;
          pfVar7[2] = 0.0;
          pfVar7[1] = 0.0;
        }
        pfVar7 = pfVar13;
      } while (local_658[0] != pfVar13);
    }
    FUN_00097b90(&local_65c,local_658);
    FUN_00099278(&local_65c);
    extraout_s0 = SUB84(in_d0,0);
    FUN_00097c90(&local_650,&local_65c);
    FUN_00098bd8(extraout_s0,&local_638,&local_650);
    bVar22 = local_638 != local_634;
    if (bVar22) {
      FUN_00097ac4(local_6fc,&local_638);
      iVar3 = FUN_00097960(local_638,local_634);
      FUN_00098a08(fVar24,local_650 + iVar3 * 4);
      unaff_s18 = extraout_s0;
      local_674._0_4_ = extraout_s0;
      local_674._4_4_ = (float *)((ulonglong)in_d0 >> 0x20);
      local_66c = SUB84(in_d1,0);
      unaff_s16 = SUB84(in_d1,0);
    }
    lVar45 = FUN_0004be44();
    FUN_0024f8a8(local_6fc,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
                 0x563);
    poVar4 = (ostream *)FUN_0024ffcc(local_6fc);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"parallel: calc_left_top_if_consistent, t=",0x29);
    __aeabi_uldivmod((int)(lVar45 - lVar44),(int)((ulonglong)(lVar45 - lVar44) >> 0x20),1000,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_04,poVar4));
    FUN_0024ff84(local_6fc);
    if (local_638 != (char ****)0x0) {
      operator_delete(local_638);
    }
    if (local_650 != (char ****)0x0) {
      operator_delete(local_650);
    }
    if (local_65c != (float *)0x0) {
      operator_delete(local_65c);
    }
    if (!bVar22) goto LAB_0009a66c;
  }
  else {
    FUN_00099b28(&local_674,local_608);
    pfVar7 = (float *)local_674;
    if (((int)local_674._4_4_ - (int)(float *)local_674 >> 2) * -0x55555555 != 0) {
      do {
        fVar34 = *pfVar7;
        pfVar13 = pfVar7 + 3;
        uVar17 = uVar23 & 0xfffffff | (uint)(fVar34 < 6.0) << 0x1f | (uint)(fVar34 == 6.0) << 0x1e;
        uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
        bVar1 = (byte)(uVar17 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
          *pfVar7 = 0.0;
          pfVar7[2] = 0.0;
          pfVar7[1] = 0.0;
        }
        pfVar7 = pfVar13;
      } while (local_674._4_4_ != pfVar13);
    }
    FUN_00097b90(&local_674,(int)&local_674 + 4);
    FUN_00099278(&local_674);
    FUN_00097c90(&local_65c,&local_674);
    if (local_65c == local_658[0]) {
      FUN_0024f8a8(auStack_67c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"
                   ,0x445);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_67c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  iec, no line",0xe);
      iVar3 = 0;
      FUN_0024ff84(auStack_67c);
    }
    else {
      FUN_00098bd8(fVar24,&local_650,&local_65c);
      FUN_00097ac4(&local_638,&local_650);
      unaff_s16 = (float)local_630[0] * 0.017453292;
      fVar34 = (fVar24 - unaff_s16) + 3.1415927;
      uVar18 = uVar23 & 0xfffffff | (uint)(fVar34 < 6.2831855) << 0x1f |
               (uint)(fVar34 == 6.2831855) << 0x1e;
      uVar17 = uVar18 | (uint)NAN(fVar34) << 0x1c;
      bVar1 = (byte)(uVar18 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
        uVar17 = uVar23 & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar34) << 0x1d;
        if ((int)uVar17 < 0) {
          fVar40 = floorf(-fVar34 / 6.2831855);
          fVar34 = fVar34 + (fVar40 + 1.0) * 6.2831855;
        }
      }
      else {
        fVar40 = floorf(fVar34 / 6.2831855);
        fVar34 = fVar34 - fVar40 * 6.2831855;
      }
      fVar34 = fVar34 - 3.1415927;
      fVar40 = ABS(fVar34);
      uVar17 = uVar17 & 0xfffffff;
      uVar23 = uVar17 | (uint)(fVar40 < 0.08726646) << 0x1f | (uint)(fVar40 == 0.08726646) << 0x1e |
               (uint)(0.08726646 <= fVar40) << 0x1d;
      if (-1 < (int)uVar23) {
        uVar18 = uVar17 | (uint)(fVar34 < 1.4835298) << 0x1f | (uint)(fVar34 == 1.4835298) << 0x1e;
        uVar23 = uVar18 | (uint)NAN(fVar34) << 0x1c;
        bVar1 = (byte)(uVar18 >> 0x18);
        if (((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) ||
           (uVar23 = uVar17 | (uint)(fVar34 < 1.6580628) << 0x1f |
                     (uint)(fVar34 == 1.6580628) << 0x1e | (uint)(1.6580628 <= fVar34) << 0x1d,
           -1 < (int)uVar23)) {
          uVar23 = uVar23 & 0xfffffff;
          uVar17 = uVar23 | (uint)(fVar34 < -1.6580628) << 0x1f |
                   (uint)(fVar34 == -1.6580628) << 0x1e;
          uVar18 = uVar17 | (uint)NAN(fVar34) << 0x1c;
          bVar1 = (byte)(uVar17 >> 0x18);
          if (((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) ||
             (uVar18 = uVar23 | (uint)(fVar34 < -1.4835298) << 0x1f |
                       (uint)(fVar34 == -1.4835298) << 0x1e | (uint)(-1.4835298 <= fVar34) << 0x1d,
             -1 < (int)uVar18)) {
            uVar17 = uVar18 & 0xfffffff | (uint)(fVar40 < 3.054326) << 0x1f |
                     (uint)(fVar40 == 3.054326) << 0x1e;
            uVar23 = uVar17 | (uint)NAN(fVar40) << 0x1c;
            bVar1 = (byte)(uVar17 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
              unaff_s16 = fVar24;
              goto LAB_0009aa66;
            }
            fVar34 = fVar24 + 3.1415927 + 3.1415927;
            uVar17 = uVar18 & 0xfffffff | (uint)(fVar34 < 6.2831855) << 0x1f |
                     (uint)(fVar34 == 6.2831855) << 0x1e;
            uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
            bVar1 = (byte)(uVar17 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
            goto LAB_0009aa52;
          }
          else {
            fVar34 = (unaff_s16 - 1.5707964) + 3.1415927;
            uVar17 = uVar23 | (uint)(fVar34 < 6.2831855) << 0x1f |
                     (uint)(fVar34 == 6.2831855) << 0x1e;
            uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
            bVar1 = (byte)(uVar17 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
            goto LAB_0009aa52;
          }
LAB_0009ad9e:
          fVar40 = floorf(fVar34 / 6.2831855);
          fVar34 = fVar34 - fVar40 * 6.2831855;
        }
        else {
          fVar34 = unaff_s16 + 1.5707964 + 3.1415927;
          uVar17 = uVar17 | (uint)(fVar34 < 6.2831855) << 0x1f | (uint)(fVar34 == 6.2831855) << 0x1e
          ;
          uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
          bVar1 = (byte)(uVar17 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar23 >> 0x1c) & 1))
          goto LAB_0009ad9e;
LAB_0009aa52:
          uVar23 = uVar23 & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e
                   | (uint)(0.0 <= fVar34) << 0x1d;
          if ((int)uVar23 < 0) {
            fVar40 = floorf(-fVar34 / 6.2831855);
            fVar34 = fVar34 + (fVar40 + 1.0) * 6.2831855;
          }
        }
        unaff_s16 = fVar34 - 3.1415927;
      }
LAB_0009aa66:
      pfVar7 = (float *)local_674;
      fVar34 = -(unaff_s16 * 57.29578);
      uVar23 = uVar23 & 0xfffffff | (uint)(fVar34 == 0.0) << 0x1e;
      if ((byte)(uVar23 >> 0x1e) == 0) {
        iVar3 = 0;
        pppcVar42 = (char ***)0xff7fffff;
        pppcVar41 = (char ***)0xff7fffff;
        pppcVar35 = (char ***)0x7f7fffff;
        pppcVar31 = (char ***)0x7f7fffff;
        pfVar13 = (float *)local_674 + 0xf;
        do {
          fVar36 = pfVar13[-0xf];
          HintPreloadData(pfVar13);
          fVar40 = (float)VectorSignedToFloat(0x5a - iVar3,(byte)(uVar23 >> 0x16) & 3);
          sincos(((double)(fVar40 + fVar34) * 3.141592653589793) / 180.0,&local_6a8,&local_6b0);
          iVar20 = 0x59 - iVar3;
          fVar25 = pfVar13[-0xc];
          iVar3 = iVar3 + 2;
          fVar40 = (float)VectorSignedToFloat(iVar20,(byte)(uVar23 >> 0x16) & 3);
          pppcVar29 = (char ***)(float)(local_6b0 * (double)fVar36);
          pppcVar32 = (char ***)(float)(local_6a8 * (double)fVar36);
          if ((int)(uVar23 & 0xfffffff | (uint)((float)pppcVar29 < (float)pppcVar31) << 0x1f |
                    (uint)((float)pppcVar29 == (float)pppcVar31) << 0x1e |
                   (uint)((float)pppcVar31 <= (float)pppcVar29) << 0x1d) < 0) {
            pppcVar31 = pppcVar29;
          }
          if ((float)pppcVar41 < (float)pppcVar29) {
            pppcVar41 = pppcVar29;
          }
          uVar17 = uVar23 & 0xfffffff | (uint)((float)pppcVar42 < (float)pppcVar32) << 0x1f |
                   (uint)((float)pppcVar42 == (float)pppcVar32) << 0x1e |
                   (uint)((float)pppcVar32 <= (float)pppcVar42) << 0x1d;
          if ((float)pppcVar32 < (float)pppcVar35) {
            pppcVar35 = pppcVar32;
          }
          if ((int)uVar17 < 0) {
            pppcVar42 = pppcVar32;
          }
          sincos(((double)(fVar40 + fVar34) * 3.141592653589793) / 180.0,&local_6a8,&local_6b0);
          pppcVar29 = (char ***)(float)(local_6b0 * (double)fVar25);
          pppcVar32 = (char ***)(float)(local_6a8 * (double)fVar25);
          uVar17 = uVar17 & 0xfffffff;
          if ((int)(uVar17 | (uint)((float)pppcVar29 < (float)pppcVar31) << 0x1f |
                    (uint)((float)pppcVar29 == (float)pppcVar31) << 0x1e |
                   (uint)((float)pppcVar31 <= (float)pppcVar29) << 0x1d) < 0) {
            pppcVar31 = pppcVar29;
          }
          if ((float)pppcVar41 < (float)pppcVar29) {
            pppcVar41 = pppcVar29;
          }
          uVar23 = uVar17 | (uint)((float)pppcVar42 < (float)pppcVar32) << 0x1f |
                   (uint)((float)pppcVar42 == (float)pppcVar32) << 0x1e |
                   (uint)((float)pppcVar32 <= (float)pppcVar42) << 0x1d;
          if ((int)(uVar17 | (uint)((float)pppcVar32 < (float)pppcVar35) << 0x1f |
                    (uint)((float)pppcVar32 == (float)pppcVar35) << 0x1e |
                   (uint)((float)pppcVar35 <= (float)pppcVar32) << 0x1d) < 0) {
            pppcVar35 = pppcVar32;
          }
          if ((int)uVar23 < 0) {
            pppcVar42 = pppcVar32;
          }
          pfVar13 = pfVar13 + 6;
        } while (iVar3 != 0x166);
        pfVar13 = pfVar7 + 0x432;
        iVar3 = -0x10c;
        do {
          fVar40 = (float)VectorSignedToFloat(iVar3,(byte)(uVar23 >> 0x16) & 3);
          fVar25 = *pfVar13;
          pfVar13 = pfVar13 + 3;
          iVar3 = iVar3 + -1;
          in_d0 = ((double)(fVar40 + fVar34) * 3.141592653589793) / 180.0;
          sincos(in_d0,&local_6a8,&local_6b0);
          pppcVar29 = (char ***)(float)(local_6b0 * (double)fVar25);
          pppcVar32 = (char ***)(float)(local_6a8 * (double)fVar25);
          if ((float)pppcVar29 < (float)pppcVar31) {
            pppcVar31 = pppcVar29;
          }
          if ((int)(uVar23 & 0xfffffff | (uint)((float)pppcVar41 < (float)pppcVar29) << 0x1f |
                    (uint)((float)pppcVar41 == (float)pppcVar29) << 0x1e |
                   (uint)((float)pppcVar29 <= (float)pppcVar41) << 0x1d) < 0) {
            pppcVar41 = pppcVar29;
          }
          uVar23 = uVar23 & 0xfffffff | (uint)((float)pppcVar42 < (float)pppcVar32) << 0x1f |
                   (uint)((float)pppcVar42 == (float)pppcVar32) << 0x1e |
                   (uint)((float)pppcVar32 <= (float)pppcVar42) << 0x1d;
          if ((float)pppcVar32 < (float)pppcVar35) {
            pppcVar35 = pppcVar32;
          }
          if ((int)uVar23 < 0) {
            pppcVar42 = pppcVar32;
          }
        } while (pfVar7 + 0x438 != pfVar13);
      }
      else {
        pppcVar42 = (char ***)0xff7fffff;
        pppcVar41 = (char ***)0xff7fffff;
        pppcVar35 = (char ***)0x7f7fffff;
        pppcVar31 = (char ***)0x7f7fffff;
        do {
          pppcVar29 = (char ***)pfVar7[1];
          pfVar13 = pfVar7 + 3;
          pppcVar32 = (char ***)pfVar7[2];
          uVar17 = uVar23 & 0xfffffff;
          if ((int)(uVar17 | (uint)((float)pppcVar29 < (float)pppcVar31) << 0x1f |
                    (uint)((float)pppcVar29 == (float)pppcVar31) << 0x1e |
                   (uint)((float)pppcVar31 <= (float)pppcVar29) << 0x1d) < 0) {
            pppcVar31 = pppcVar29;
          }
          if ((float)pppcVar41 < (float)pppcVar29) {
            pppcVar41 = pppcVar29;
          }
          uVar18 = uVar17 | (uint)((float)pppcVar32 < (float)pppcVar42) << 0x1f |
                   (uint)((float)pppcVar32 == (float)pppcVar42) << 0x1e;
          uVar23 = uVar18 | (uint)(NAN((float)pppcVar32) || NAN((float)pppcVar42)) << 0x1c;
          if ((int)(uVar17 | (uint)((float)pppcVar32 < (float)pppcVar35) << 0x1f |
                    (uint)((float)pppcVar32 == (float)pppcVar35) << 0x1e |
                   (uint)((float)pppcVar35 <= (float)pppcVar32) << 0x1d) < 0) {
            pppcVar35 = pppcVar32;
          }
          bVar1 = (byte)(uVar18 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
            pppcVar42 = pppcVar32;
          }
          pfVar7 = pfVar13;
        } while ((float *)local_674 + 0x438 != pfVar13);
      }
      local_614 = pppcVar42;
      local_620 = pppcVar31;
      local_618 = pppcVar35;
      local_61c = pppcVar41;
      iVar3 = FUN_00097714(local_6fc);
      if (iVar3 != 0) {
        in_d1 = (double)CONCAT44((int)((ulonglong)in_d1 >> 0x20),local_618);
        FUN_00099cc4(local_620,(int)((ulonglong)in_d0 >> 0x20),local_618,&local_668);
        sincosf(unaff_s16,&local_6b4,&local_6b8);
        unaff_s18 = (float *)(local_664 * local_6b8 - local_660 * local_6b4);
        FUN_0024f8a8(auStack_684,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"
                     ,0x455);
        poVar4 = (ostream *)FUN_0024ffcc(auStack_684);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,"iec, corner=(",0xd);
        poVar4 = std::ostream::_M_insert<double>((double)local_664);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
        in_d0 = (double)local_660;
        poVar4 = std::ostream::_M_insert<double>(in_d0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,", ",2);
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_668);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
        FUN_0024ff84(auStack_684);
        fVar40 = (float)local_61c - (float)local_620;
        fVar34 = (float)local_614 - (float)local_618;
        switch(local_668) {
        case 0:
          uVar17 = uVar23 & 0xfffffff;
          uVar18 = uVar17 | (uint)(fVar40 < fVar34) << 0x1f;
          uVar23 = uVar18 | (uint)(NAN(fVar40) || NAN(fVar34)) << 0x1c;
          if ((byte)(uVar18 >> 0x1f) != ((byte)(uVar23 >> 0x1c) & 1)) goto switchD_0009ad50_default;
          fVar34 = unaff_s16 + 1.5707964 + 3.1415927;
          uVar17 = uVar17 | (uint)(fVar34 < 6.2831855) << 0x1f | (uint)(fVar34 == 6.2831855) << 0x1e
          ;
          uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
          bVar1 = (byte)(uVar17 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) break;
LAB_0009ae1a:
          uVar23 = uVar23 & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e
                   | (uint)(0.0 <= fVar34) << 0x1d;
          if ((int)uVar23 < 0) {
            fVar25 = floorf(-fVar34 / 6.2831855);
            fVar34 = fVar34 + (fVar25 + 1.0) * 6.2831855;
          }
          goto LAB_0009ae3c;
        case 1:
          uVar17 = uVar23 & 0xfffffff;
          uVar18 = uVar17 | (uint)(fVar40 < fVar34) << 0x1f;
          uVar23 = uVar18 | (uint)(NAN(fVar40) || NAN(fVar34)) << 0x1c;
          if ((byte)(uVar18 >> 0x1f) == ((byte)(uVar23 >> 0x1c) & 1)) {
            fVar34 = (unaff_s16 - 1.5707964) + 3.1415927;
            uVar17 = uVar17 | (uint)(fVar34 < 6.2831855) << 0x1f |
                     (uint)(fVar34 == 6.2831855) << 0x1e;
            uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
            bVar1 = (byte)(uVar17 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
            goto LAB_0009b1e6;
LAB_0009b276:
            fVar40 = floorf(fVar34 / 6.2831855);
            fVar34 = fVar34 - fVar40 * 6.2831855;
LAB_0009b208:
            unaff_s16 = fVar34 - 3.1415927;
            goto switchD_0009ad50_default;
          }
          dVar33 = (double)unaff_s16;
          dVar27 = 3.141592653589793;
          goto LAB_0009ae58;
        case 2:
          if (NAN(fVar40) || NAN(fVar34)) {
            fVar34 = unaff_s16 + 3.1415927 + 3.1415927;
            uVar17 = uVar23 & 0xfffffff | (uint)(fVar34 < 6.2831855) << 0x1f |
                     (uint)(fVar34 == 6.2831855) << 0x1e;
            uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
            bVar1 = (byte)(uVar17 >> 0x18);
            if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar23 >> 0x1c) & 1))
            goto LAB_0009b276;
LAB_0009b1e6:
            uVar23 = uVar23 & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f |
                     (uint)(fVar34 == 0.0) << 0x1e | (uint)(0.0 <= fVar34) << 0x1d;
            if ((int)uVar23 < 0) {
              fVar40 = floorf(-fVar34 / 6.2831855);
              fVar34 = fVar34 + (fVar40 + 1.0) * 6.2831855;
            }
            goto LAB_0009b208;
          }
          fVar34 = (unaff_s16 - 1.5707964) + 3.1415927;
          uVar17 = uVar23 & 0xfffffff | (uint)(fVar34 < 6.2831855) << 0x1f |
                   (uint)(fVar34 == 6.2831855) << 0x1e;
          uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
          bVar1 = (byte)(uVar17 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
          goto LAB_0009ae1a;
          break;
        case 3:
          if (!NAN(fVar40) && !NAN(fVar34)) {
            fVar34 = unaff_s16 + 1.5707964 + 3.1415927;
            uVar17 = uVar23 & 0xfffffff | (uint)(fVar34 < 6.2831855) << 0x1f |
                     (uint)(fVar34 == 6.2831855) << 0x1e;
            uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
            bVar1 = (byte)(uVar17 >> 0x18);
            if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar23 >> 0x1c) & 1))
            goto LAB_0009b276;
            goto LAB_0009b1e6;
          }
          fVar34 = unaff_s16 + 3.1415927 + 3.1415927;
          uVar17 = uVar23 & 0xfffffff | (uint)(fVar34 < 6.2831855) << 0x1f |
                   (uint)(fVar34 == 6.2831855) << 0x1e;
          uVar23 = uVar17 | (uint)NAN(fVar34) << 0x1c;
          bVar1 = (byte)(uVar17 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
          goto LAB_0009ae1a;
          break;
        default:
          goto switchD_0009ad50_default;
        }
        fVar25 = floorf(fVar34 / 6.2831855);
        fVar34 = fVar34 - fVar25 * 6.2831855;
LAB_0009ae3c:
        dVar33 = 3.141592653589793;
        unaff_s16 = fVar34 - 3.1415927;
        dVar27 = (double)unaff_s16;
LAB_0009ae58:
        in_d0 = dVar27 + dVar33;
        sincos(in_d0,&local_6a8,&local_6b0);
        unaff_s18 = (float *)(float)((double)(float)unaff_s18 + local_6b0 * (double)fVar40);
      }
switchD_0009ad50_default:
      lVar45 = FUN_0004be44();
      FUN_0024f8a8(auStack_68c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"
                   ,0x482);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_68c);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"parallel: calc_left_top_if_iec, t=",0x22);
      __aeabi_uldivmod((int)(lVar45 - lVar44),(int)((ulonglong)(lVar45 - lVar44) >> 0x20),1000,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_03,poVar4));
      FUN_0024ff84(auStack_68c);
      if (local_650 != (char ****)0x0) {
        operator_delete(local_650);
      }
    }
    if (local_65c != (float *)0x0) {
      operator_delete(local_65c);
    }
    if ((float *)local_674 != (float *)0x0) {
      operator_delete((float *)local_674);
    }
    if (iVar3 == 0) goto LAB_00099f6a;
  }
  goto LAB_0009a624;
LAB_0009a38e:
  FUN_0024f8a8(auStack_68c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x4f8);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_68c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"I=",2);
  poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," ,len_i=",8);
  poVar4 = std::ostream::_M_insert<double>((double)pfVar7[-9]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," ,length_sum=",0xd);
  poVar4 = std::ostream::_M_insert<double>((double)fVar25);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," ,is_valid=",0xb);
  std::ostream::_M_insert<bool>(SUB41(poVar4,0));
  FUN_0024ff84(auStack_68c);
  if (pfVar5 != local_6f8) {
    if (pfVar5 != (float *)0x0) {
      *pfVar5 = fVar25;
      pfVar5[1] = fVar40;
      *(undefined1 *)(pfVar5 + 2) = uVar19;
    }
    pfVar5 = pfVar5 + 3;
    goto LAB_0009a42c;
  }
  sVar16 = (int)pfVar5 - (int)local_6e4;
  iVar3 = (int)sVar16 >> 2;
  uVar17 = iVar3 * -0x55555555;
  if (uVar17 == 0) {
    uVar18 = 0xc;
LAB_0009a87e:
    pfVar10 = operator_new(uVar18);
    local_6f8 = (float *)((int)pfVar10 + uVar18);
  }
  else {
    if ((CARRY4(uVar17,uVar17)) || (0x15555555 < (uint)(iVar3 * 0x55555556))) {
      uVar18 = 0xfffffffc;
      goto LAB_0009a87e;
    }
    if (iVar3 * 0x55555556 != 0) {
      uVar18 = iVar3 << 3;
      goto LAB_0009a87e;
    }
    pfVar10 = (float *)0x0;
    local_6f8 = (float *)0x0;
  }
  pfVar5 = (float *)((int)pfVar10 + sVar16);
  if (pfVar5 != (float *)0x0) {
    *pfVar5 = fVar25;
    pfVar5[1] = fVar40;
    *(undefined1 *)(pfVar5 + 2) = uVar19;
  }
  if (uVar17 == 0) {
    pfVar5 = (float *)(sVar16 + 0xc + (int)pfVar10);
    if (local_6e4 != (float *)0x0) goto LAB_0009a8a8;
  }
  else {
    pfVar10 = memmove(pfVar10,local_6e4,sVar16);
    pfVar5 = (float *)(sVar16 + 0xc + (int)pfVar10);
LAB_0009a8a8:
    operator_delete(local_6e4);
  }
  local_6e4 = pfVar10;
LAB_0009a42c:
  fVar40 = (float)((int)fVar40 + 1);
  pfVar7 = pfVar7 + 9;
  if (fVar40 == fVar34) goto code_r0x0009a436;
  goto LAB_0009a25e;
code_r0x0009a436:
  if (pfVar5 == local_6e4) {
LAB_0009a4fe:
    fVar34 = local_6e4[1];
    fVar40 = *local_6e4;
  }
  else {
    iVar3 = ((int)pfVar5 - (int)local_6e4 >> 2) * -0x55555555;
    FUN_000982f0(local_6e4,pfVar5,(0x1f - LZCOUNT(iVar3)) * 2,0);
    if ((int)pfVar5 - (int)local_6e4 < 0xcc) {
      FUN_00097fd4(local_6e4,pfVar5);
    }
    else {
      pfVar7 = local_6e4 + 0x30;
      FUN_00097fd4(local_6e4,pfVar7);
      if (pfVar5 != pfVar7) {
        pfVar13 = local_6e4 + 0x42;
        do {
          HintPreloadData(pfVar13);
          local_620 = (char ***)pfVar13[-0x12];
          local_61c = (char ***)pfVar13[-0x11];
          local_618 = (char ***)pfVar13[-0x10];
          fVar40 = pfVar7[-3];
          fVar34 = pfVar13[-0x12];
          uVar23 = uVar23 & 0xfffffff | (uint)(fVar40 < fVar34) << 0x1f |
                   (uint)(fVar40 == fVar34) << 0x1e | (uint)(fVar34 <= fVar40) << 0x1d;
          if ((int)uVar23 < 0) {
            pfVar2 = pfVar7 + -3;
            do {
              pfVar10 = pfVar2;
              pfVar10[3] = *pfVar10;
              pfVar10[4] = pfVar10[1];
              pfVar10[5] = pfVar10[2];
              fVar40 = pfVar10[-3];
              uVar17 = uVar23 & 0xfffffff | (uint)(fVar34 < fVar40) << 0x1f |
                       (uint)(fVar34 == fVar40) << 0x1e;
              uVar23 = uVar17 | (uint)(NAN(fVar34) || NAN(fVar40)) << 0x1c;
              bVar1 = (byte)(uVar17 >> 0x18);
              pfVar2 = pfVar10 + -3;
            } while (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar23 >> 0x1c) & 1));
          }
          else {
            pfVar10 = pfVar7;
          }
          pfVar7 = pfVar7 + 3;
          pfVar13 = pfVar13 + 3;
          *pfVar10 = (float)local_620;
          pfVar10[1] = (float)local_61c;
          pfVar10[2] = (float)local_618;
        } while (pfVar5 != pfVar7);
      }
    }
    if (iVar3 == 0) goto LAB_0009a4fe;
    if (*(char *)(local_6e4 + 2) == '\0') {
      iVar20 = 0;
      pfVar13 = local_6e4;
      do {
        iVar20 = iVar20 + 1;
        if (iVar20 == iVar3) goto LAB_0009a4fe;
        pfVar5 = pfVar13 + 5;
        pfVar7 = pfVar13 + 3;
        pfVar13 = pfVar13 + 3;
      } while (*(char *)pfVar5 == '\0');
    }
    else {
      pfVar7 = local_6e4;
    }
    fVar34 = pfVar7[1];
    fVar40 = *pfVar7;
  }
  FUN_0024f8a8(auStack_684,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x510);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_684);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"Best_index=",0xb);
  poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," ,max_len=",10);
  in_d0 = (double)fVar40;
  std::ostream::_M_insert<double>(in_d0);
  FUN_0024ff84(auStack_684);
  ppppcVar14 = local_650 + (int)fVar34 * 4;
  local_620 = *ppppcVar14;
  local_61c = ppppcVar14[1];
  local_618 = ppppcVar14[2];
  local_614 = ppppcVar14[3];
  FUN_0024f8a8(auStack_67c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x530);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_67c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," wall_line_valid=",0x11);
  std::ostream::_M_insert<bool>(SUB41(poVar4,0));
  FUN_0024ff84(auStack_67c);
  FUN_00098a08(fVar24,local_6fc);
  extraout_s2 = SUB84(in_d1,0);
  local_66c = extraout_s2;
  local_674 = in_d0;
  lVar45 = FUN_0004be44();
  FUN_0024f8a8(&local_65c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x543);
  poVar4 = (ostream *)FUN_0024ffcc(&local_65c);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar4,"parallel: calc_left_top_if_near_wall, t=",0x28);
  __aeabi_uldivmod((int)(lVar45 - lVar44),(int)((ulonglong)(lVar45 - lVar44) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
  FUN_0024ff84(&local_65c);
  if (local_6c8 != (float *)0x0) {
    operator_delete(local_6c8);
  }
  operator_delete(local_6e4);
  if (local_638 != (char ****)0x0) {
    operator_delete(local_638);
  }
  unaff_s18 = SUB84(in_d0,0);
  unaff_s16 = extraout_s2;
  if (local_650 != (char ****)0x0) {
    operator_delete(local_650);
  }
LAB_0009a624:
  bVar22 = true;
  sincosf(unaff_s16 + 1.5707964,&local_6b4,&local_6b8);
  FUN_000980a8((float)unaff_s18 + local_6b8 * 0.1,(int)((ulonglong)in_d0 >> 0x20),unaff_s16,
               (int)((ulonglong)in_d1 >> 0x20),fVar28,param_2,param_3,param_4);
LAB_0009a66c:
  lVar44 = FUN_0004be44();
  FUN_0024f8a8(local_6fc,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x5a8);
  poVar4 = (ostream *)FUN_0024ffcc(local_6fc);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"CalcParallelPosition, t=",0x18);
  __aeabi_uldivmod((int)(lVar44 - lVar43),(int)((ulonglong)(lVar44 - lVar43) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar4));
  FUN_0024ff84(local_6fc);
  return bVar22;
}

