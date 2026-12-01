// rea decompile_all
// name: FUN_00217648
// address: 0x217648
// body: available
// range: 0x217648-0x2177f3 inclusive
// range: 0x2177fe-0x217807 inclusive
// range: 0x217816-0x21781b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2177fe to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x217804 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x217818 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217648(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  unique_lock *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ostream *poVar6;
  uint uVar7;
  char local_36 [2];
  int *local_34 [2];
  unique_lock *local_2c;
  pthread_mutex_t *local_28;
  char local_24;
  
  iVar3 = FUN_00215c1c(param_1 + 0x20);
  if (iVar3 == param_1 + 0x24) {
    iVar3 = DAT_004d6a8c + 1;
    DAT_004d6a88 = DAT_004d6a88 + 1;
    if (1000 < iVar3) {
      iVar3 = DAT_004d6a8c + -999;
    }
    DAT_004d6a8c = iVar3;
    if (iVar3 == 1) {
      local_28 = (pthread_mutex_t *)0x0;
      local_2c = (unique_lock *)(FUN_002501f4 + 1);
      FUN_0024f7da(local_34,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                   ,0x43,1,DAT_004d6a88,FUN_002501f4 + 1,0);
      poVar6 = (ostream *)FUN_0024ffcc(local_34);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,"Ignored data for queue: \'",0x19);
      local_36[0] = '(';
      poVar6 = std::__ostream_insert<char,std::char_traits<char>>(poVar6,local_36,1);
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,*param_2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,", ",2);
      poVar6 = std::__ostream_insert<char,std::char_traits<char>>
                         (poVar6,(char *)param_2[1],param_2[2]);
      local_36[1] = 0x29;
      poVar6 = std::__ostream_insert<char,std::char_traits<char>>(poVar6,local_36 + 1,1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,"\'",1);
      FUN_0024ff84(local_34);
    }
  }
  else {
    local_34[0] = (int *)*param_3;
    local_28 = (pthread_mutex_t *)(iVar3 + 0x60);
    local_2c = (unique_lock *)(iVar3 + 0x30);
    *param_3 = 0;
    local_24 = 0;
    if (local_28 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar4 = pthread_mutex_lock(local_28);
    puVar2 = local_2c;
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar4);
    }
    uVar7 = *(uint *)(iVar3 + 0x78);
    local_24 = '\x01';
    piVar1 = local_34[0];
    while (local_34[0] = piVar1, uVar7 != 0) {
      puVar5 = *(undefined4 **)(iVar3 + 0x94);
      if ((uint)(((int)puVar5 - *(int *)(iVar3 + 0x98) >> 2) +
                 ((*(int *)(iVar3 + 0xa0) - *(int *)(iVar3 + 0x90) >> 2) + -1) * 0x80 +
                (*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x84) >> 2)) < uVar7) goto LAB_002176f4;
      std::condition_variable::wait(puVar2);
      piVar1 = local_34[0];
      uVar7 = *(uint *)(iVar3 + 0x78);
    }
    puVar5 = *(undefined4 **)(iVar3 + 0x94);
LAB_002176f4:
    if (puVar5 == (undefined4 *)(*(int *)(iVar3 + 0x9c) + -4)) {
      FUN_00215fac(iVar3 + 0x7c,local_34);
    }
    else {
      if (puVar5 != (undefined4 *)0x0) {
        local_34[0] = (int *)0x0;
        *puVar5 = piVar1;
      }
      *(undefined4 **)(iVar3 + 0x94) = puVar5 + 1;
    }
    std::condition_variable::notify_all();
    if (local_24 == '\0') {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    if (local_28 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(local_28);
    }
    if (local_34[0] != (int *)0x0) {
      (**(code **)(*local_34[0] + 4))();
    }
    FUN_00216ac8(param_1);
  }
  return;
}

