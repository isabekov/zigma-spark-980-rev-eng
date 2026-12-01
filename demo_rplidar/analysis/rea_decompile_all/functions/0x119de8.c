// rea decompile_all
// name: FUN_00119de8
// address: 0x119de8
// body: available
// range: 0x119de8-0x119ee1 inclusive
// range: 0x119f02-0x119f05 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x119f02 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00119de8(int param_1)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_38 [8];
  void *local_30;
  void *local_2c;
  void *local_24;
  int local_20;
  
  FUN_0024f8a8(&local_24,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xb79);
  poVar1 = (ostream *)FUN_0024ffcc(&local_24);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"RoomCleaning::setup_rooms()",0x1b);
  FUN_0024ff84(&local_24);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  FUN_0010a494(&local_30,param_1);
  if (local_2c == local_30) {
    iVar2 = FUN_0011990c(param_1,0);
    bVar4 = iVar2 == 0;
  }
  else {
    iVar2 = FUN_00119bc0(param_1);
    if (iVar2 == 0) {
      bVar4 = true;
    }
    else {
      FUN_0010a494(&local_24,param_1);
      bVar4 = (local_20 - (int)local_24 >> 2) * -0x2b1da461 != 0;
      if (local_24 != (void *)0x0) {
        operator_delete(local_24);
      }
    }
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  FUN_0024f8a8(auStack_38,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xe2c);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_38);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"reset_all_cleaned",0x11);
  FUN_0024ff84(auStack_38);
  iVar3 = (*(int **)(param_1 + 0x9c))[1];
  for (iVar2 = **(int **)(param_1 + 0x9c); iVar2 != iVar3; iVar2 = iVar2 + 0x42c) {
    *(undefined1 *)(iVar2 + 0x3a8) = 0;
  }
  FUN_0006215c(bVar4);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return bVar4;
}

