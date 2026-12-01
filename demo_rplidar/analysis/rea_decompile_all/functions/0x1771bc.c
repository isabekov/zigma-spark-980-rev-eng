// rea decompile_all
// name: FUN_001771bc
// address: 0x1771bc
// body: available
// range: 0x1771bc-0x177593 inclusive
// range: 0x1775bc-0x17763d inclusive
// range: 0x177648-0x177653 inclusive
// range: 0x17765e-0x177661 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17765e to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float * FUN_001771bc(float *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ostream *poVar4;
  int iVar5;
  undefined4 uVar6;
  void *__dest;
  float *pfVar7;
  undefined4 *puVar8;
  void *__src;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  void *pvVar14;
  int *piVar15;
  float *pfVar16;
  float *pfVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  uint in_fpscr;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  FUN_0024f8a8(&local_50,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp",
               0x15c);
  poVar4 = (ostream *)FUN_0024ffcc(&local_50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"RRT::Filter:seeds size: ",0x18);
  poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  piVar15 = *(int **)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0x7c);
  if (piVar15 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar15[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar15 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar15 + 0x18))(piVar15,10);
    }
  }
  std::ostream::put((char)poVar4);
  std::ostream::flush();
  FUN_0024ff84(&local_50);
  pfVar7 = *(float **)(param_2 + 0x10);
  fVar28 = *(float *)(param_2 + 0x7c);
  fVar30 = (float)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x84),(byte)(in_fpscr >> 0x16) & 3);
  fVar31 = *(float *)(param_2 + 0x78);
  if (*(float **)(param_2 + 0xc) != pfVar7) {
    fVar29 = -999999.0;
    iVar19 = 0;
    iVar21 = -1;
    pfVar17 = *(float **)(param_2 + 0xc);
    do {
      pfVar16 = pfVar17 + 4;
      pfVar9 = *(float **)(param_2 + 0x18);
      if (pfVar9 == *(float **)(param_2 + 0x1c)) {
        fVar26 = *pfVar17;
        fVar25 = pfVar17[1];
      }
      else {
        HintPreloadData(pfVar16);
        HintPreloadData(pfVar17 + 5);
        fVar26 = *pfVar17;
        fVar25 = pfVar17[1];
        do {
          fVar27 = *pfVar9 - 30.0;
          uVar1 = in_fpscr & 0xfffffff;
          uVar2 = uVar1 | (uint)(fVar27 == fVar26) << 0x1e;
          in_fpscr = uVar2 | (uint)(fVar26 <= fVar27) << 0x1d;
          if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
             (fVar27 = *pfVar9 + 30.0, uVar2 = uVar1 | (uint)(fVar27 < fVar26) << 0x1f,
             in_fpscr = uVar2 | (uint)(NAN(fVar27) || NAN(fVar26)) << 0x1c,
             (byte)(uVar2 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
            fVar27 = pfVar9[1] - 30.0;
            uVar2 = uVar1 | (uint)(fVar27 == fVar25) << 0x1e;
            in_fpscr = uVar2 | (uint)(fVar25 <= fVar27) << 0x1d;
            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) &&
               (fVar27 = pfVar9[1] + 30.0, uVar1 = uVar1 | (uint)(fVar27 < fVar25) << 0x1f,
               in_fpscr = uVar1 | (uint)(NAN(fVar27) || NAN(fVar25)) << 0x1c,
               (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) goto LAB_0017730a;
          }
          pfVar9 = pfVar9 + 4;
        } while (*(float **)(param_2 + 0x1c) != pfVar9);
      }
      fVar26 = (fVar26 - fVar31) / 20.0;
      DataMemoryBarrier(0x1b);
      fVar25 = ((fVar30 - fVar28) - fVar25) / 20.0;
      if (((int)((uint)DAT_0047e434 << 0x1f) < 0) ||
         (iVar5 = __cxa_guard_acquire(&DAT_0047e434), iVar5 == 0)) {
        iVar5 = FUN_0006945c(&DAT_0047e440);
        if (iVar5 == 3) goto LAB_0017740c;
LAB_001772fc:
        if (iVar5 == 0) {
          FUN_00030b88();
          iVar5 = FUN_000b07ac(fVar26,fVar25);
          goto LAB_00177438;
        }
        if (iVar5 == 4) goto LAB_0017743e;
      }
      else {
        FUN_00074498(&DAT_0047e440);
        __cxa_guard_release(&DAT_0047e434);
        __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
        iVar5 = FUN_0006945c(&DAT_0047e440);
        if (iVar5 != 3) goto LAB_001772fc;
LAB_0017740c:
        FUN_00030b88();
        iVar5 = FUN_000b07bc(fVar26,fVar25);
LAB_00177438:
        if (iVar5 != 0) {
LAB_0017743e:
          pfVar7 = *(float **)(param_2 + 0x18);
          pfVar9 = *(float **)(param_2 + 0x1c);
          if (pfVar7 == pfVar9) {
            local_58 = *(float *)(param_2 + 0x78);
            local_54 = *(float *)(param_2 + 0x7c);
          }
          else {
            local_58 = 0.0;
            pfVar10 = pfVar7;
            local_54 = local_58;
            do {
              pfVar11 = pfVar10 + 4;
              local_58 = local_58 + *pfVar10;
              local_54 = local_54 + pfVar10[1];
              pfVar10 = pfVar11;
            } while (pfVar9 != pfVar11);
            fVar25 = (float)VectorUnsignedToFloat
                                      ((int)(((int)pfVar9 - (int)(pfVar7 + 4) & 0xfffffff0U) + 0x10)
                                       >> 4,(byte)(in_fpscr >> 0x16) & 3);
            local_58 = local_58 / fVar25;
            local_54 = local_54 / fVar25;
          }
          local_50 = *pfVar17;
          local_4c = pfVar17[1];
          HintPreloadData(pfVar16);
          fVar25 = (float)FUN_00178a00(&local_58,&local_50);
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar25 < fVar29) << 0x1f |
                  (uint)(fVar25 == fVar29) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar25) || NAN(fVar29)) << 0x1c;
          bVar3 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            if (*(int *)(*(int *)(param_2 + 0x24) + iVar19 * 4) != 0) {
              iVar21 = iVar19;
              fVar29 = fVar25;
            }
          }
        }
      }
      pfVar7 = *(float **)(param_2 + 0x10);
LAB_0017730a:
      iVar19 = iVar19 + 1;
      pfVar17 = pfVar16;
    } while (pfVar16 != pfVar7);
    if (iVar21 != -1) {
      pfVar7 = (float *)(*(int *)(param_2 + 0xc) + iVar21 * 0x10);
      local_58 = *pfVar7;
      local_54 = pfVar7[1];
      *(undefined4 *)(*(int *)(param_2 + 0x24) + iVar21 * 4) = 0;
      iVar19 = FUN_00178e08(param_2 + 0x4c,&local_58,5);
      if (iVar19 != 0) {
        pfVar7 = (float *)(iVar21 * 0x10 + *(int *)(param_2 + 0xc));
        fVar28 = pfVar7[1];
        *param_1 = *pfVar7;
        param_1[1] = fVar28;
        return param_1;
      }
      fVar28 = local_58 - 5.0;
      if (fVar28 <= local_58 + 5.0) {
        fVar30 = local_58;
        fVar31 = local_54;
        do {
          fVar29 = fVar31 - 5.0;
          if (fVar29 <= fVar31 + 5.0) {
            do {
              local_50 = fVar28;
              local_4c = fVar29;
              iVar19 = FUN_00178e08(param_2 + 0x4c,&local_50,5);
              if (iVar19 != 0) goto LAB_001773b6;
              fVar29 = fVar29 + 1.0;
            } while (fVar29 <= local_54 + 5.0);
            fVar30 = local_58;
            fVar31 = local_54;
          }
          fVar28 = fVar28 + 1.0;
        } while (fVar28 <= fVar30 + 5.0);
      }
      puVar20 = *(undefined4 **)(param_2 + 0xc);
      puVar8 = *(undefined4 **)(param_2 + 0x10);
      puVar18 = puVar20;
      if (puVar20 != puVar8) {
        iVar19 = 0;
        if (iVar21 != 0) {
          do {
            puVar18 = puVar18 + 4;
            iVar19 = iVar19 + 1;
            if (puVar18 == puVar8) {
              __dest = *(void **)(param_2 + 0x24);
              pvVar14 = *(void **)(param_2 + 0x28);
              if (pvVar14 == __dest) goto LAB_0017757a;
              goto LAB_00177564;
            }
          } while (iVar21 != iVar19);
        }
        puVar12 = puVar18 + 4;
        if ((puVar12 != puVar8) && (iVar19 = (int)puVar8 - (int)puVar12 >> 4, 0 < iVar19)) {
          uVar22 = puVar18[3];
          uVar23 = puVar18[2];
          uVar24 = puVar18[1];
          uVar6 = *puVar18;
          do {
            puVar13 = puVar12 + 4;
            puVar12[-4] = *puVar12;
            *puVar12 = uVar6;
            puVar12[-3] = puVar12[1];
            puVar12[1] = uVar24;
            puVar12[-2] = puVar12[2];
            puVar12[2] = uVar23;
            puVar12[-1] = puVar12[3];
            puVar12[3] = uVar22;
            puVar12 = puVar13;
          } while (puVar13 != puVar18 + (iVar19 + 1) * 4);
        }
        *(undefined4 **)(param_2 + 0x10) = puVar8 + -4;
        puVar18 = puVar8 + -4;
      }
      __dest = *(void **)(param_2 + 0x24);
      pvVar14 = *(void **)(param_2 + 0x28);
      if (__dest != pvVar14) {
        if (iVar21 != 0) {
LAB_00177564:
          iVar19 = 0;
          do {
            __dest = (void *)((int)__dest + 4);
            iVar19 = iVar19 + 1;
            if (pvVar14 == __dest) goto LAB_0017757a;
          } while (iVar21 != iVar19);
        }
        __src = (void *)((int)__dest + 4);
        if ((pvVar14 != __src) && ((uint)((int)pvVar14 - (int)__src) >> 2 != 0)) {
          memmove(__dest,__src,(int)pvVar14 - (int)__src);
          pvVar14 = *(void **)(param_2 + 0x28);
          puVar20 = *(undefined4 **)(param_2 + 0xc);
          puVar18 = *(undefined4 **)(param_2 + 0x10);
        }
        *(int *)(param_2 + 0x28) = (int)pvVar14 + -4;
      }
LAB_0017757a:
      if ((uint)((int)puVar18 - (int)puVar20) >> 4 != 0) {
        FUN_001771bc(&local_50,param_2);
LAB_001773b6:
        *param_1 = local_50;
        param_1[1] = local_4c;
        *param_1 = local_50;
        param_1[1] = local_4c;
        return param_1;
      }
    }
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  return param_1;
}

