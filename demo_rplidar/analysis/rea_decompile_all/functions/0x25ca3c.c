// rea decompile_all
// name: FUN_0025ca3c
// address: 0x25ca3c
// body: available
// range: 0x25ca3c-0x25ca97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25ca52 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25ca78 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25ca94 to 0x25c080 FUN_0025c080 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025ca3c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(short *)(param_1 + 0x6c) == 0) {
    piVar3 = *(int **)(param_1 + 0x14);
    *(undefined1 *)(param_1 + 8) = 1;
    piVar3[7] = *piVar3 - *(int *)(param_1 + 0x20);
    if ((*(ushort *)((int)piVar3 + 0x22) & 2) != 0) {
      return 0;
    }
    piVar3[4] = param_4;
    if (param_4 != 0) {
      piVar3[6] = param_3;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = param_2 * -0x10 + -0x10 + iVar1;
    *piVar3 = iVar2;
                    /* WARNING: Subroutine does not return */
    FUN_0025c080(param_1,1,iVar1,iVar2,param_4);
  }
  if (param_1 == *(int *)(*(int *)(param_1 + 0x10) + 0x7c)) {
                    /* WARNING: Subroutine does not return */
    FUN_0025bdec(param_1,"attempt to yield from outside a coroutine");
  }
                    /* WARNING: Subroutine does not return */
  FUN_0025bdec(param_1,"attempt to yield across a C-call boundary");
}

