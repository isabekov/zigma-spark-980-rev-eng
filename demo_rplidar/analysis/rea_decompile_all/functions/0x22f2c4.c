// rea decompile_all
// name: FUN_0022f2c4
// address: 0x22f2c4
// body: available
// range: 0x22f2c4-0x22f2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22f2f8 to 0x22f1b4 FUN_0022f1b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22f2fc to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f2c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x168);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
                    /* WARNING: Could not recover jumptable at 0x0022f2f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0xc))(param_2);
    return;
  }
  if (*(int *)(iVar2 + 0x18) == *(int *)(iVar2 + 0x20) + -0x10) {
    FUN_0022f1b4(iVar2);
    return;
  }
  iVar1 = 0;
  if (*(int *)(iVar2 + 0x18) != 0) {
    FUN_0022f184();
    iVar1 = *(int *)(iVar2 + 0x18);
  }
  *(int *)(iVar2 + 0x18) = iVar1 + 0x10;
  return;
}

