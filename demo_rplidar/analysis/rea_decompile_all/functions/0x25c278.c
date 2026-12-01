// rea decompile_all
// name: FUN_0025c278
// address: 0x25c278
// body: available
// range: 0x25c278-0x25c2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25c2b2 to 0x25c1d8 FUN_0025c1d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25c2c6 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25c2cc to 0x25c080 FUN_0025c080 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c278(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  
  if (1000000 < *(int *)(param_1 + 0x60)) {
                    /* WARNING: Subroutine does not return */
    FUN_0025c080(param_1,6);
  }
  puVar2 = (undefined *)(*(int *)(param_1 + 0x60) * 2);
  if (999999 < (int)puVar2) {
    puVar2 = &DAT_000f4240;
  }
  puVar1 = (undefined *)(param_2 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 5);
  if (((int)puVar2 < (int)puVar1) && (puVar2 = puVar1, 1000000 < (int)puVar1)) {
    FUN_0025c1d8(param_1,&LAB_000f4308);
                    /* WARNING: Subroutine does not return */
    FUN_0025bdec(param_1,"stack overflow");
  }
  FUN_0025c1d8(param_1,puVar2);
  return;
}

