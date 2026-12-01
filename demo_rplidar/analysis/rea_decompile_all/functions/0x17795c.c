// rea decompile_all
// name: FUN_0017795c
// address: 0x17795c
// body: available
// range: 0x17795c-0x177b87 inclusive
// range: 0x177b9a-0x177b9d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x177b80 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x177b84 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x177b9a to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0017795c(int param_1,float *param_2)

{
  uint uVar1;
  ostream *poVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  pthread_mutex_t *__mutex;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  float local_30;
  float local_2c;
  
  FUN_0024f8a8(&local_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp",
               0x40d);
  poVar2 = (ostream *)FUN_0024ffcc(&local_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"RRT::FILTER harvest Lock1!",0x1a);
  piVar6 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
  if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar6[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar6 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar6 + 0x18))(piVar6,10);
    }
  }
  std::ostream::put((char)poVar2);
  std::ostream::flush();
  __mutex = (pthread_mutex_t *)(param_1 + 0x94);
  FUN_0024ff84(&local_30);
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  FUN_0024f8a8(&local_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp",
               0x40f);
  poVar2 = (ostream *)FUN_0024ffcc(&local_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"RRT::FILTER harvest Lock2!",0x1a);
  piVar6 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
  if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar6[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar6 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar6 + 0x18))(piVar6,10);
    }
  }
  std::ostream::put((char)poVar2);
  std::ostream::flush();
  FUN_0024ff84(&local_30);
  if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0xc)) {
    FUN_001771bc(&local_30,param_1);
    *param_2 = local_30;
    uVar1 = in_fpscr & 0xfffffff | (uint)(ABS(local_30) == 1e-05) << 0x1e;
    uVar7 = uVar1 | (uint)(1e-05 <= ABS(local_30)) << 0x1d;
    param_2[2] = local_30;
    param_2[1] = local_2c;
    param_2[3] = local_2c;
    if (((bool)((byte)(uVar7 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
       (uVar1 = in_fpscr & 0xfffffff | (uint)(ABS(local_2c) == 1e-05) << 0x1e,
       uVar7 = uVar1 | (uint)(1e-05 <= ABS(local_2c)) << 0x1d,
       (bool)((byte)(uVar7 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
      pfVar5 = *(float **)(param_1 + 0x1c);
      if (pfVar5 == *(float **)(param_1 + 0x20)) {
        FUN_00177864(param_1 + 0x18,param_2);
        local_30 = *param_2;
      }
      else {
        if (pfVar5 != (float *)0x0) {
          fVar4 = param_2[1];
          *pfVar5 = *param_2;
          pfVar5[1] = fVar4;
          fVar4 = param_2[3];
          pfVar5[2] = param_2[2];
          pfVar5[3] = fVar4;
          local_30 = *param_2;
        }
        *(float **)(param_1 + 0x1c) = pfVar5 + 4;
      }
      *(float *)(param_1 + 0x3c) = local_30;
      *(float *)(param_1 + 0x40) = param_2[1];
      fVar4 = *(float *)(param_1 + 0x78);
      fVar8 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x84),(byte)(uVar7 >> 0x16) & 3);
      *(float *)(param_1 + 0x44) = param_2[2];
      fVar8 = fVar8 - *(float *)(param_1 + 0x7c);
      *(float *)(param_1 + 0x48) = param_2[3];
      *param_2 = (*param_2 - fVar4) / 20.0;
      param_2[2] = (param_2[2] - fVar4) / 20.0;
      param_2[1] = (fVar8 - param_2[1]) / 20.0;
      param_2[3] = (fVar8 - param_2[3]) / 20.0;
      pthread_mutex_unlock(__mutex);
      return 1;
    }
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}

