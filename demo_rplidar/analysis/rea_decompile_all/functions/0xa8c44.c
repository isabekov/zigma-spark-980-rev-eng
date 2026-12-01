// rea decompile_all
// name: FUN_000a8c44
// address: 0xa8c44
// body: available
// range: 0xa8c44-0xa8cb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa8cb6 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000a8c9a) */
/* WARNING: Removing unreachable block (ram,0x000a8cb4) */

void FUN_000a8c44(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar1 = DAT_0048f6f8;
  iVar3 = DAT_0048f6f4;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  DAT_0048f6ec = DAT_0048f6e8;
  DAT_0048f6d4 = 0;
  DAT_0048f6d8 = DAT_0048f6d4;
  DAT_0048f6dc = DAT_0048f6d4;
  DAT_0048f6e0 = DAT_0048f6d4;
  DAT_0048f6e4 = DAT_0048f6d4;
  if (DAT_0048f6f4 != DAT_0048f6f8) {
    iVar2 = DAT_0048f6f4;
    DAT_0048f6ec = DAT_0048f6e8;
    DAT_0048f6f4 = iVar3;
    do {
      if (*(void **)(iVar3 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)(iVar3 + 0x18));
      }
      iVar3 = iVar3 + 0x24;
    } while (iVar3 != iVar1);
    DAT_0048f6f8 = iVar2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return;
}

