// rea decompile_all
// name: FUN_0020049c
// address: 0x20049c
// body: available
// range: 0x20049c-0x2004a5 inclusive
// range: 0x21cdb8-0x21ce7d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21ce74 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x21ce7a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020049c(int *param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  int local_30;
  undefined4 auStack_2c [2];
  undefined4 local_24 [2];
  int local_1c;
  pthread_mutex_t *local_18;
  char local_14;
  
  local_1c = param_2 + 0x38;
  local_18 = (pthread_mutex_t *)(param_2 + 0x68);
  local_14 = 0;
  iVar1 = pthread_mutex_lock(local_18);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_14 = '\x01';
  local_24[0] = 0;
  if ((*(int *)(param_2 + 0x14) != 0) &&
     (local_30 = FUN_00201608(param_2 + 0x14,local_24,"state_ == NEW"), local_30 != 0)) {
    puVar3 = auStack_2c;
    FUN_002524ca(puVar3,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/task.cc"
                 ,0x38,&local_30);
    FUN_0024ffcc(puVar3);
    goto LAB_0021ce4e;
  }
  *(int **)(param_2 + 0x10) = param_1;
  *(undefined4 *)(param_2 + 0x14) = 1;
  if (*(int *)(param_2 + 0x18) == 0) {
    *(undefined4 *)(param_2 + 0x14) = 2;
    if (param_1 == (int *)0x0) {
      do {
        puVar3 = local_24;
        FUN_002524a8(puVar3,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/task.cc"
                     ,0x3d);
        poVar2 = (ostream *)FUN_0024ffcc(puVar3);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar2,"Check failed: thread_pool_to_notify_ ",0x25);
LAB_0021ce4e:
        FUN_002524ee(puVar3);
      } while( true );
    }
    (**(code **)(*param_1 + 0xc))(param_1,param_2);
  }
  std::condition_variable::notify_all();
  if (local_14 == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  if (local_18 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_18);
  }
  return;
}

