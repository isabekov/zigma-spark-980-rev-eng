// rea decompile_all
// name: FUN_000a2934
// address: 0xa2934
// body: available
// range: 0xa2934-0xa2a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa2a28 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a2934(float param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  undefined8 in_d0;
  undefined1 auStack_30 [12];
  
  fVar1 = (float)((ulonglong)in_d0 >> 0x20);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/robot_config.cc",0x28);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"robot_init(",0xb);
  poVar4 = std::ostream::_M_insert<double>((double)(float)in_d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,", ",2);
  poVar4 = std::ostream::_M_insert<double>((double)fVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,", ",2);
  poVar4 = std::ostream::_M_insert<double>((double)param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,", ",2);
  poVar4 = std::ostream::_M_insert<double>((double)param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
  FUN_0024ff84(auStack_30);
  iVar3 = DAT_0048f6a8;
  DAT_0048f6b0 = 9;
  DAT_00468c8c = param_1;
  DAT_00468c90 = param_2;
  DAT_00468c94 = param_3;
  DAT_00468c84 = (float)in_d0;
  DAT_00468c88 = fVar1;
  iVar2 = DAT_0048f6a4;
  while( true ) {
    if (iVar2 == iVar3) {
      return 0;
    }
    if (*(int *)(iVar2 + 8) == 0) break;
    (**(code **)(iVar2 + 0xc))(iVar2);
    iVar2 = iVar2 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}

