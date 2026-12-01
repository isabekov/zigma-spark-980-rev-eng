// rea decompile_all
// name: FUN_001790a8
// address: 0x1790a8
// body: available
// range: 0x1790a8-0x179235 inclusive
// range: 0x179240-0x179247 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x179232 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x179240 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x179244 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001790a8(int *param_1)

{
  ostream *poVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int local_2c;
  int *local_28 [2];
  
  fVar4 = (float)param_1[0x20];
  fVar3 = (float)param_1[0x21];
  param_1[0x22] = 1;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x2c] = (int)fVar4;
  param_1[0x2d] = (int)fVar3;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  FUN_0024f8a8(local_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_global_detect_frontier.cpp"
               ,0x76);
  poVar1 = (ostream *)FUN_0024ffcc(local_28);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Relocation::global_rrt start origin :(",0x26);
  poVar1 = std::ostream::_M_insert<double>((double)fVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)fVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  piVar2 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar2[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar2 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar2 + 0x18))(piVar2,10);
    }
  }
  std::ostream::put((char)poVar1);
  std::ostream::flush();
  FUN_0024ff84(local_28);
  FUN_0024f8a8(local_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_global_detect_frontier.cpp"
               ,0x7c);
  poVar1 = (ostream *)FUN_0024ffcc(local_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Relocation::global_rrt start!",0x1d);
  piVar2 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar2[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar2 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar2 + 0x18))(piVar2,10);
    }
  }
  std::ostream::put((char)poVar1);
  std::ostream::flush();
  FUN_0024ff84(local_28);
  local_2c = 0;
  local_28[0] = operator_new(0x10);
  local_28[0][3] = 0;
  local_28[0][1] = (int)param_1;
  local_28[0][2] = (int)&LAB_00179538_1;
  *local_28[0] = (int)&DAT_004646b8;
  std::thread::_M_start_thread(&local_2c,local_28,pthread_create);
  if (local_28[0] != (int *)0x0) {
    (**(code **)(*local_28[0] + 4))();
  }
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  *param_1 = local_2c;
  std::thread::detach();
  return;
}

