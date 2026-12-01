// rea decompile_all
// name: FUN_0025e5b0
// address: 0x25e5b0
// body: available
// range: 0x25e5b0-0x25e60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25e60c to 0x25c080 FUN_0025c080 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e5b0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  iVar3 = param_3;
  if (param_2 == 0) {
    iVar3 = 0;
  }
  iVar1 = (*(code *)*puVar2)(puVar2[1]);
  if (param_4 == 0 || iVar1 != 0) {
LAB_0025e5fa:
    puVar2[3] = (param_4 + puVar2[3]) - iVar3;
    return;
  }
  if (puVar2[0x20] != 0) {
    FUN_0025e4dc(param_1,1);
    iVar1 = (*(code *)*puVar2)(puVar2[1],param_2,param_3,param_4);
    if (iVar1 != 0) goto LAB_0025e5fa;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0025c080(param_1,4);
}

