// rea decompile_all
// name: FUN_00066e30
// address: 0x66e30
// body: available
// range: 0x66e30-0x66ee1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x66ede to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00066ea2) */
/* WARNING: Removing unreachable block (ram,0x00066eca) */
/* WARNING: Removing unreachable block (ram,0x00066eaa) */
/* WARNING: Removing unreachable block (ram,0x00066eb4) */

undefined4
FUN_00066e30(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5,
            undefined1 param_6)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x118c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(char *)(param_3 + 0x117c) = (char)param_4;
  if (param_4 != 0) {
    *(undefined1 *)(param_3 + 0x11d0) = 1;
  }
  *(undefined1 *)(param_3 + 0x117d) = param_5;
  *(undefined4 *)(param_3 + 0x1180) = param_1;
  *(undefined4 *)(param_3 + 0x1184) = param_2;
  *(undefined1 *)(param_3 + 0x1188) = param_6;
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x118c));
  return 0;
}

