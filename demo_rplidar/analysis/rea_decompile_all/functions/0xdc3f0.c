// rea decompile_all
// name: FUN_000dc3f0
// address: 0xdc3f0
// body: available
// range: 0xdc3f0-0xdc489 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc486 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000dc3f0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  piVar4 = *(int **)(param_1 + 4);
  local_34 = (void *)0x0;
  local_30 = 0;
  iVar1 = *(int *)(param_1 + 0x58) + 1;
  local_2c = 0;
  *(int *)(param_1 + 0x58) = iVar1;
  if (piVar4 == *(int **)(param_1 + 8)) {
    FUN_000dc240(param_1,param_1 + 0x58,param_2,param_3,&local_34);
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
    iVar1 = *(int *)(param_1 + 0x58);
  }
  else {
    if (piVar4 != (int *)0x0) {
      iVar2 = *param_2;
      iVar3 = param_2[1];
      *piVar4 = iVar1;
      piVar4[1] = iVar2;
      piVar4[2] = iVar3;
      iVar2 = param_3[1];
      piVar4[3] = *param_3;
      piVar4[4] = iVar2;
      piVar4[5] = 0;
      piVar4[6] = 0;
      piVar4[7] = 0;
    }
    *(int **)(param_1 + 4) = piVar4 + 8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return iVar1;
}

