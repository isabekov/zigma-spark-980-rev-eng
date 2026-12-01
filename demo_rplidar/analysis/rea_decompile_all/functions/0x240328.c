// rea decompile_all
// name: FUN_00240328
// address: 0x240328
// body: available
// range: 0x240328-0x2403f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2403ec to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2403f0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002403ea) */

bool FUN_00240328(int param_1,int param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  
  if (param_2 == param_3) {
    return true;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x30);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x50);
  iVar2 = param_1 + 0x4c;
  bVar5 = false;
  if (iVar1 != 0) {
    iVar3 = iVar2;
    iVar6 = iVar1;
    do {
      if (*(int *)(iVar6 + 0x10) < param_2) {
        iVar4 = *(int *)(iVar6 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar6 + 8);
        iVar3 = iVar6;
      }
      iVar6 = iVar4;
    } while (iVar4 != 0);
    if ((iVar2 == iVar3) || (param_2 < *(int *)(iVar3 + 0x10))) {
      bVar5 = false;
    }
    else {
      iVar3 = iVar2;
      do {
        if (*(int *)(iVar1 + 0x10) < param_3) {
          iVar6 = *(int *)(iVar1 + 0xc);
        }
        else {
          iVar6 = *(int *)(iVar1 + 8);
          iVar3 = iVar1;
        }
        iVar1 = iVar6;
      } while (iVar6 != 0);
      bVar5 = false;
      if ((iVar2 != iVar3) && (*(int *)(iVar3 + 0x10) <= param_3)) {
        iVar1 = FUN_002402bc(param_1,param_2);
        iVar2 = FUN_002402bc(param_1,param_3);
        bVar5 = iVar1 == iVar2;
      }
    }
  }
  std::condition_variable::notify_all();
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  return bVar5;
}

