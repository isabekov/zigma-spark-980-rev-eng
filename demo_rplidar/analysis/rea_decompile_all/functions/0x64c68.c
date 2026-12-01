// rea decompile_all
// name: FUN_00064c68
// address: 0x64c68
// body: available
// range: 0x64c68-0x64e25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x64e22 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00064e12) */

float FUN_00064c68(float param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_5d8 [8];
  float afStack_5d0 [361];
  
  fVar7 = *(float *)(param_2 + 0x10a0);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0xee8));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  memcpy(afStack_5d0,(void *)(param_2 + 4),0x5a0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0xee8));
  fVar7 = fVar7 + 1.5707964 + 3.1415927;
  if (6.2831855 < fVar7) {
    fVar6 = floorf(fVar7 / 6.2831855);
    fVar7 = fVar7 - fVar6 * 6.2831855;
  }
  else if (fVar7 < 0.0) {
    fVar6 = floorf(-fVar7 / 6.2831855);
    fVar7 = fVar7 + (fVar6 + 1.0) * 6.2831855;
  }
  fVar7 = ((fVar7 - 3.1415927) - param_1) + 3.1415927;
  if (6.2831855 < fVar7) {
    fVar6 = floorf(fVar7 / 6.2831855);
    fVar7 = fVar7 - fVar6 * 6.2831855;
  }
  else if (fVar7 < 0.0) {
    fVar6 = floorf(-fVar7 / 6.2831855);
    fVar7 = fVar7 + (fVar6 + 1.0) * 6.2831855;
  }
  param_3 = param_3 & ~((int)param_3 >> 0x1f);
  iVar2 = (int)((fVar7 - 3.1415927) * 57.29578);
  fVar7 = 0.0;
  iVar5 = iVar2 - param_3;
  iVar2 = iVar2 + param_3;
  if (iVar5 <= iVar2) {
    iVar2 = iVar2 + 1;
    bVar1 = true;
    fVar6 = fVar7;
    do {
      while( true ) {
        if (iVar5 < 0) {
          iVar4 = iVar5 + 0x168;
        }
        else if (iVar5 < 0x168) {
          iVar4 = iVar5;
        }
        else {
          iVar4 = iVar5 + -0x168;
        }
        fVar7 = afStack_5d0[iVar4];
        if (0.0 < fVar7) break;
LAB_00064d42:
        fVar7 = fVar6;
        iVar5 = iVar5 + 1;
        fVar6 = fVar7;
        if (iVar5 == iVar2) goto LAB_00064d82;
      }
      if (!bVar1) {
        if (fVar7 < fVar6) {
          fVar6 = fVar7;
        }
        goto LAB_00064d42;
      }
      iVar5 = iVar5 + 1;
      bVar1 = false;
      fVar6 = fVar7;
    } while (iVar5 != iVar2);
  }
LAB_00064d82:
  FUN_0024f8a8(auStack_5d8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3380);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_5d8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"lidar_dist:",0xb);
  std::ostream::_M_insert<double>((double)fVar7);
  FUN_0024ff84(auStack_5d8);
  return fVar7;
}

