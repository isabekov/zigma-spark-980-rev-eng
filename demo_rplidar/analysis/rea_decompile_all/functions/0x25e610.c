// rea decompile_all
// name: FUN_0025e610
// address: 0x25e610
// body: available
// range: 0x25e610-0x25e671 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25e668 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25e66e to 0x25e5a0 FUN_0025e5a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e610(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  if (iVar2 < param_5 / 2) {
    param_5 = iVar2 * 2;
    if (param_5 < 4) {
      param_5 = 4;
    }
  }
  else if (param_5 <= iVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0025bdec(param_1,"too many %s (limit is %d)",param_6,param_5);
  }
  uVar1 = __aeabi_uidiv(0xffffffff,param_4);
  if (uVar1 < param_5 + 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_0025e5a0(param_1);
  }
  FUN_0025e5b0(param_1,param_2,param_4 * iVar2,param_4 * param_5);
  *param_3 = param_5;
  return;
}

