// rea decompile_all
// name: FUN_002021fc
// address: 0x2021fc
// body: available
// range: 0x2021fc-0x2022c3 inclusive
// range: 0x2022d6-0x2022d9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2022c0 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2022d6 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002021fc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 local_80 [2];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int *local_38 [2];
  code *local_30;
  undefined1 *local_2c;
  
  local_44 = param_2;
  if ((*(pthread_mutex_t **)(param_2 + 0x7c) != (pthread_mutex_t *)0x0) &&
     (iVar1 = pthread_mutex_lock(*(pthread_mutex_t **)(param_2 + 0x7c)), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_70 = *(undefined4 *)(local_44 + 0x20);
  uStack_6c = *(undefined4 *)(local_44 + 0x24);
  uStack_68 = *(undefined4 *)(local_44 + 0x28);
  uStack_64 = *(undefined4 *)(local_44 + 0x2c);
  local_80[0] = *(undefined8 *)(local_44 + 0x10);
  local_60 = *(undefined4 *)(local_44 + 0x30);
  uStack_5c = *(undefined4 *)(local_44 + 0x34);
  local_40 = *(undefined4 *)(local_44 + 0x10);
  uStack_3c = *(undefined4 *)(local_44 + 0x14);
  local_30 = (code *)0x0;
  local_38[0] = operator_new(0x10);
  iVar1 = *(int *)(param_3 + 8);
  *local_38[0] = (int)local_80;
  local_38[0][1] = (int)&local_40;
  local_38[0][3] = param_4;
  local_38[0][2] = (int)&local_44;
  local_2c = &LAB_00201fc0_1;
  local_30 = FUN_00201f74 + 1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(param_3 + 0xc))(param_3,local_38);
  if (local_30 != (code *)0x0) {
    (*local_30)(local_38,local_38,3);
  }
  if (*(pthread_mutex_t **)(local_44 + 0x7c) != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(*(pthread_mutex_t **)(local_44 + 0x7c));
  }
  return;
}

