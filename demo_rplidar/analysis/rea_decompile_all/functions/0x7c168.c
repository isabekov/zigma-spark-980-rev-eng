// rea decompile_all
// name: FUN_0007c168
// address: 0x7c168
// body: available
// range: 0x7c168-0x7c53b inclusive
// range: 0x7c59a-0x7c59d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7c538 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7c59a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0007c50e) */
/* WARNING: Removing unreachable block (ram,0x0007c520) */
/* WARNING: Removing unreachable block (ram,0x0007c536) */

void FUN_0007c168(int param_1,float *param_2,void *param_3)

{
  byte bVar1;
  float *pfVar2;
  int iVar3;
  double *pdVar4;
  ostream *poVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  float fVar16;
  undefined8 uVar15;
  float fVar17;
  float fVar18;
  float __x;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_110;
  float local_10c [2];
  float local_104;
  float local_100;
  float *local_fc;
  float *local_f8;
  float *local_f4;
  float afStack_f0 [37];
  
  local_fc = (float *)0x0;
  local_f8 = (float *)0x0;
  local_f4 = (float *)0x0;
  memset(afStack_f0,0,0x90);
  memset(param_3,0,0x120);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  uVar15 = *(undefined8 *)(param_1 + 0x1148);
  __x = *(float *)(param_1 + 0x1150);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
  pdVar4 = (double *)FUN_000acbdc();
  sincosf(__x,local_10c,&local_110);
  iVar3 = 0;
  fVar21 = (float)pdVar4[1] * local_10c[0];
  fVar19 = (float)pdVar4[1] * local_110;
  fVar10 = (float)*pdVar4 * local_110;
  fVar11 = (float)*pdVar4 * local_10c[0];
  do {
    while( true ) {
      fVar20 = *param_2;
      param_2 = param_2 + 1;
      uVar13 = in_fpscr & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f | (uint)(fVar20 == 0.0) << 0x1e;
      in_fpscr = uVar13 | (uint)NAN(fVar20) << 0x1c;
      bVar1 = (byte)(uVar13 >> 0x18);
      fVar17 = (float)uVar15;
      fVar18 = (float)((ulonglong)uVar15 >> 0x20);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
LAB_0007c21e:
      iVar3 = iVar3 + 1;
      if (iVar3 == 0x168) goto LAB_0007c2b8;
    }
    fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    sincosf(__x - fVar12 * 0.017453292,local_10c,&local_110);
    fVar16 = fVar21 + fVar10 + fVar17 + local_110 * fVar20;
    fVar14 = (fVar11 - fVar19) + fVar18 + local_10c[0] * fVar20;
    fVar12 = hypotf(fVar16 - fVar17,fVar14 - fVar18);
    fVar20 = (float)FUN_000a2ae0();
    fVar20 = fVar20 / 2000.0 - 0.01;
    uVar13 = in_fpscr & 0xfffffff | (uint)(fVar12 < fVar20) << 0x1f |
             (uint)(fVar12 == fVar20) << 0x1e;
    in_fpscr = uVar13 | (uint)(NAN(fVar12) || NAN(fVar20)) << 0x1c;
    bVar1 = (byte)(uVar13 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0007c21e;
    local_104 = fVar16;
    local_100 = fVar14;
    if (local_f8 == local_f4) {
      FUN_0007a854(&local_fc,&local_104);
      goto LAB_0007c21e;
    }
    if (local_f8 != (float *)0x0) {
      *local_f8 = fVar16;
      local_f8[1] = fVar14;
    }
    iVar3 = iVar3 + 1;
    local_f8 = local_f8 + 2;
  } while (iVar3 != 0x168);
LAB_0007c2b8:
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1e1c));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  iVar3 = *(int *)(param_1 + 0x1e34);
  iVar9 = *(int *)(param_1 + 0x1e38);
  if (iVar9 != iVar3) {
    iVar6 = iVar3 + 0x40;
    do {
      while (local_f8 == local_f4) {
        FUN_0007a854(&local_fc,iVar3);
        iVar3 = iVar3 + 8;
        iVar6 = iVar6 + 8;
        if (iVar9 == iVar3) goto LAB_0007c32e;
      }
      if (local_f8 != (float *)0x0) {
        HintPreloadData(iVar6);
        fVar10 = *(float *)(iVar6 + -0x3c);
        *local_f8 = *(float *)(iVar6 + -0x40);
        local_f8[1] = fVar10;
      }
      iVar3 = iVar3 + 8;
      local_f8 = local_f8 + 2;
      iVar6 = iVar6 + 8;
    } while (iVar9 != iVar3);
  }
LAB_0007c32e:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1e1c));
  pfVar2 = local_f8;
  if (local_f8 != local_fc) {
    pfVar8 = local_fc + 3;
    uVar15 = 0x40c90fdb00000000;
    do {
      HintPreloadData(pfVar8);
      fVar10 = hypotf(pfVar8[-3] - fVar17,pfVar8[-2] - fVar18);
      fVar11 = atan2f(pfVar8[-2] - fVar18,pfVar8[-3] - fVar17);
      fVar21 = (float)((ulonglong)uVar15 >> 0x20);
      fVar19 = (__x - fVar11) + 3.1415927;
      if (fVar19 <= fVar21) {
        if (fVar19 < 0.0) {
          fVar20 = floorf(-fVar19 / fVar21);
          fVar19 = fVar19 + (fVar20 + 1.0) * fVar21;
        }
      }
      else {
        fVar20 = floorf(fVar19 / fVar21);
        fVar19 = fVar19 - fVar20 * fVar21;
      }
      fVar19 = fVar19 - 3.1415927;
      if (fVar19 < 0.0) {
        fVar19 = fVar19 + fVar21;
      }
      uVar15 = CONCAT44(fVar21,fVar19);
      uVar13 = (uint)(fVar19 / 0.17453292);
      if (0x23 < (int)uVar13) {
        uVar13 = uVar13 - 0x24;
      }
      if (0x23 < uVar13) {
        FUN_0024f8a8(&local_104,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x30b2);
        poVar5 = (ostream *)FUN_0024ffcc(&local_104);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,"obs error ",10);
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar13);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,",ct=",4);
        poVar5 = std::ostream::_M_insert<double>((double)__x);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
        std::ostream::_M_insert<double>((double)fVar11);
        FUN_0024ff84(&local_104);
      }
      if ((afStack_f0[uVar13] == 0.0) || (fVar10 < afStack_f0[uVar13])) {
        afStack_f0[uVar13] = fVar10;
        fVar19 = (1.5707964 - __x) + 3.1415927;
        uVar15 = CONCAT44(fVar21,fVar19);
        if (fVar21 < fVar19) {
          fVar20 = floorf(fVar19 / fVar21);
          uVar15 = CONCAT44(fVar21,fVar19 - fVar20 * fVar21);
        }
        else if (fVar19 < 0.0) {
          fVar20 = floorf(-fVar19 / fVar21);
          uVar15 = CONCAT44(fVar21,fVar19 + (fVar20 + 1.0) * fVar21);
        }
        pfVar7 = (float *)((int)param_3 + uVar13 * 8);
        sincosf(((float)uVar15 - 3.1415927) + fVar11,local_10c,&local_110);
        *pfVar7 = local_110 * fVar10;
        pfVar7[1] = local_10c[0] * fVar10;
      }
      pfVar7 = pfVar8 + -1;
      pfVar8 = pfVar8 + 2;
    } while (pfVar2 != pfVar7);
  }
  if (local_fc != (float *)0x0) {
    operator_delete(local_fc);
  }
  return;
}

