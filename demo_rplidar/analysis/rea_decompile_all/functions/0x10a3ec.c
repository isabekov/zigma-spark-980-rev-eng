// rea decompile_all
// name: FUN_0010a3ec
// address: 0x10a3ec
// body: available
// range: 0x10a3ec-0x10a471 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10a46e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0010a3ec(int *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_24;
  int local_20;
  int local_1c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0010a2d4(&local_24,param_2);
  pvVar2 = (void *)*param_1;
  *param_1 = (int)local_24;
  param_1[1] = local_20;
  local_24 = (void *)0x0;
  param_1[2] = local_1c;
  local_20 = 0;
  local_1c = 0;
  if ((pvVar2 != (void *)0x0) && (operator_delete(pvVar2), local_24 != (void *)0x0)) {
    operator_delete(local_24);
  }
  iVar1 = *(int *)(param_2 + 0x10);
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x39c));
  if (iVar1 + 1 < (param_1[1] - *param_1 >> 2) * -0x2b1da461) {
    param_1[1] = param_1[1] + -0x17c;
  }
  return param_1;
}

