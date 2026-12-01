// rea decompile_all
// name: FUN_0021cea4
// address: 0x21cea4
// body: available
// range: 0x21cea4-0x21cf7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21cf78 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x21cf7c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021cea4(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 *local_34;
  pthread_mutex_t *local_30;
  char local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  code *local_20;
  undefined4 local_1c;
  
  local_34 = param_1 + 0xe;
  local_30 = (pthread_mutex_t *)(param_1 + 0x1a);
  local_2c = 0;
  iVar1 = pthread_mutex_lock(local_30);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_2c = '\x01';
  local_28 = 0;
  if ((param_1[5] == 0) ||
     (local_40 = FUN_00201608(param_1 + 5,&local_28,"state_ == NEW"), local_40 == 0)) {
    local_20 = (code *)0x0;
    uVar4 = 0;
    if (*(code **)(param_2 + 8) != (code *)0x0) {
      (**(code **)(param_2 + 8))(&local_28,param_2,2);
      local_1c = *(undefined4 *)(param_2 + 0xc);
      uVar4 = *(undefined4 *)(param_2 + 8);
    }
    local_20 = (code *)param_1[2];
    param_1[2] = uVar4;
    local_3c = local_28;
    uStack_38 = uStack_24;
    uVar4 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[3];
    param_1[3] = local_1c;
    *param_1 = local_28;
    param_1[1] = uStack_24;
    local_28 = uVar4;
    uStack_24 = uVar2;
    local_1c = uVar3;
    if (local_20 != (code *)0x0) {
      (*local_20)(&local_28,&local_28,3);
    }
    std::condition_variable::notify_all();
    if (local_2c != '\0') {
      if (local_30 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_30);
      }
      return;
    }
  }
  else {
    FUN_002524ca(&local_3c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/task.cc"
                 ,0x24,&local_40);
    FUN_0024ffcc(&local_3c);
    FUN_002524ee(&local_3c);
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(1);
}

