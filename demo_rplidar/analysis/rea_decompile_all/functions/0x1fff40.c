// rea decompile_all
// name: FUN_001fff40
// address: 0x1fff40
// body: available
// range: 0x1fff40-0x1fffbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1fffba to 0x19838 <EXTERNAL>::__cxa_end_cleanup (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fff40(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined1 auStack_38 [8];
  char *local_30;
  int local_2c;
  char acStack_28 [20];
  
  iVar1 = FUN_001fce98();
  if (iVar1 != 0) {
    return;
  }
  FUN_002524a8(auStack_38,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
               ,400);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_38);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Check failed: HasKey(key) ",0x1a);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Key \'",5);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_2,param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"\' not in dictionary:\n",0x15);
  FUN_001fff08(&local_30,param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_30,local_2c);
  if (local_30 != acStack_28) {
    operator_delete(local_30);
  }
  FUN_002524ee(auStack_38);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}

