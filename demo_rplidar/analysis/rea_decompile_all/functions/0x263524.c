// rea decompile_all
// name: FUN_00263524
// address: 0x263524
// body: available
// range: 0x263524-0x2635a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2635a0 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


longlong FUN_00263524(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                     uint param_6)

{
  int extraout_r2;
  int extraout_r3;
  longlong lVar1;
  
  if (param_6 + (0xfffffffe < param_5) == 0 && param_5 + 1 < 2) {
    if (param_5 == 0 && param_6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0025bdec(param_1,"attempt to divide by zero",param_5 + 1,0,param_4);
    }
    return CONCAT44(-param_4 - (uint)(param_3 != 0),-param_3);
  }
  lVar1 = __aeabi_ldivmod(param_3,param_4,param_5,param_6);
  if (((int)(param_6 ^ param_4) < 0) &&
     (__aeabi_ldivmod(param_3,param_4,param_5,param_6), extraout_r3 != 0 || extraout_r2 != 0)) {
    return lVar1 + -1;
  }
  return lVar1;
}

