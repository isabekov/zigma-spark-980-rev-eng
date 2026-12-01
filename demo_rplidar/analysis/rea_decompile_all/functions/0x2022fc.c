// rea decompile_all
// name: FUN_002022fc
// address: 0x2022fc
// body: available
// range: 0x2022fc-0x20239d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x202396 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20239a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002022fc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int iStack_2c;
  
  if ((*(pthread_mutex_t **)(param_2 + 0x7c) != (pthread_mutex_t *)0x0) &&
     (iVar1 = pthread_mutex_lock(*(pthread_mutex_t **)(param_2 + 0x7c)), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar4 = *(int *)(param_2 + 0x34);
  iVar1 = *(int *)(param_2 + 0x30);
  if (0 < iVar4) {
    iVar5 = 0;
LAB_00202334:
    do {
      if (0 < iVar1) {
        if (iVar5 < iVar4) {
          iVar3 = 0;
          do {
            local_30 = iVar3;
            iStack_2c = iVar5;
            if (iVar3 < iVar1) {
              iVar2 = FUN_002036c4(param_2,&local_30);
              if (*(int *)(param_3 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              (**(code **)(param_3 + 0xc))(param_3,*(int *)(param_2 + 0x60) + iVar2);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != iVar1);
          iVar5 = iVar5 + 1;
          if (iVar4 == iVar5) break;
          goto LAB_00202334;
        }
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar4 != iVar5);
  }
  if (*(pthread_mutex_t **)(param_2 + 0x7c) != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(*(pthread_mutex_t **)(param_2 + 0x7c));
  }
  return;
}

