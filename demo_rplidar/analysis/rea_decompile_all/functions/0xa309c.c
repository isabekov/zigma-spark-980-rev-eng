// rea decompile_all
// name: FUN_000a309c
// address: 0xa309c
// body: available
// range: 0xa309c-0xa3143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa3140 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000a3136) */
/* WARNING: Removing unreachable block (ram,0x000a30e6) */
/* WARNING: Removing unreachable block (ram,0x000a30ee) */
/* WARNING: Removing unreachable block (ram,0x000a313e) */

char FUN_000a309c(float param_1,float param_2,int param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x90));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  cVar2 = *(char *)(param_3 + 0xb8);
  if ((cVar2 != '\0') && (*(float *)(param_3 + 0xa8) <= param_1)) {
    if ((*(float *)(param_3 + 0xa8) + *(float *)(param_3 + 0xb0) < param_1) ||
       (*(float *)(param_3 + 0xac) < param_2)) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = param_2 < *(float *)(param_3 + 0xac) - *(float *)(param_3 + 0xb4);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x90));
  return cVar2;
}

