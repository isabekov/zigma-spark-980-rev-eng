// rea decompile_all
// name: FUN_0017871c
// address: 0x17871c
// body: available
// range: 0x17871c-0x178837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x178830 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x178834 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0017871c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ostream *poVar2;
  void *pvVar3;
  int *piVar4;
  undefined1 auStack_20 [8];
  
  if (DAT_004c66c4 == (void *)0x0) {
    pvVar3 = operator_new(0x110);
    FUN_00176d14();
    DAT_004c66c4 = pvVar3;
  }
  iVar1 = FUN_0017795c(DAT_004c66c4,param_2);
  if (iVar1 == 0) {
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_exploration.cpp"
                 ,0xae);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Relocation::new_filter get goal failed!",0x27);
    piVar4 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
    if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar4 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar4 + 0x18))(piVar4,10);
      }
    }
    std::ostream::put((char)poVar2);
    std::ostream::flush();
    FUN_0024ff84(auStack_20);
    return 0;
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/rrt_exploration.cpp",
               0xa9);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Relocation::new_filter get goal sucess!",0x27);
  piVar4 = *(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c);
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar4[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar4 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar4 + 0x18))(piVar4,10);
    }
  }
  std::ostream::put((char)poVar2);
  std::ostream::flush();
  FUN_0024ff84(auStack_20);
  return 1;
}

