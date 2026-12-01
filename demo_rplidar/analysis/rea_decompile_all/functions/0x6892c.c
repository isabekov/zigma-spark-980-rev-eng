// rea decompile_all
// name: FUN_0006892c
// address: 0x6892c
// body: available
// range: 0x6892c-0x68af3 inclusive
// range: 0x68afe-0x68b01 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x68af0 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x68afe to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006892c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_28;
  int local_24;
  int *local_20 [2];
  
  iVar5 = *(int *)(param_1 + 0x1090);
  if (iVar5 == 0) {
    FUN_0024f8a8(local_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0x3d81);
    poVar3 = (ostream *)FUN_0024ffcc(local_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"laser_adapter is null",0x15);
    FUN_0024ff84(local_20);
    return;
  }
  *(undefined1 *)(iVar5 + 8) = 1;
  if (param_2 != 0) {
    if (*(int *)(iVar5 + 0x6c) != 0) {
      std::thread::join();
    }
    if (*(int *)(iVar5 + 0xcb2c) != 0) {
      std::thread::join();
    }
    if (*(int *)(iVar5 + 0xca80) == 0) {
      FUN_00190648(iVar5 + 0x94);
    }
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(iVar5 + 0x7c));
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar4);
    }
    FUN_0024f8a8(local_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h",0xe6);
    poVar3 = (ostream *)FUN_0024ffcc(local_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"clear ranges ",0xd);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
    FUN_0024ff84(local_20);
    puVar1 = (undefined4 *)(iVar5 + 0x70);
    puVar2 = (void *)*puVar1;
    while (puVar2 != puVar1) {
      puVar6 = (undefined4 *)*puVar2;
      operator_delete(puVar2);
      puVar2 = puVar6;
    }
    *(undefined4 **)(iVar5 + 0x70) = puVar1;
    *(undefined4 **)(iVar5 + 0x74) = puVar1;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(iVar5 + 0x7c));
    return;
  }
  if (*(int *)(iVar5 + 0x6c) == 0) {
    iVar4 = *(int *)(iVar5 + 0xcb2c);
  }
  else {
    std::thread::join();
    iVar4 = *(int *)(iVar5 + 0xcb2c);
  }
  if (iVar4 != 0) {
    std::thread::join();
  }
  *(undefined1 *)(iVar5 + 8) = 0;
  local_28 = 0;
  local_20[0] = operator_new(0x10);
  local_20[0][1] = iVar5;
  local_20[0][2] = 0x14;
  *local_20[0] = (int)&DAT_00463c08;
  local_20[0][3] = 1;
  std::thread::_M_start_thread(&local_28,local_20,pthread_create);
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 4))();
  }
  iVar4 = *(int *)(iVar5 + 0x6c);
  if (iVar4 == 0) {
    *(undefined4 *)(iVar5 + 0x6c) = local_28;
    local_24 = iVar4;
    local_20[0] = operator_new(0x10);
    local_20[0][1] = iVar5;
    *local_20[0] = (int)&DAT_00463c1c;
    local_20[0][3] = 0;
    local_20[0][2] = (int)&LAB_0003745c_1;
    std::thread::_M_start_thread(&local_24,local_20,pthread_create);
    if (local_20[0] != (int *)0x0) {
      (**(code **)(*local_20[0] + 4))();
    }
    if (*(int *)(iVar5 + 0xcb2c) == 0) {
      *(int *)(iVar5 + 0xcb2c) = local_24;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}

