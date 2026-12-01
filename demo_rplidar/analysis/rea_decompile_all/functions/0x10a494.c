// rea decompile_all
// name: FUN_0010a494
// address: 0x10a494
// body: available
// range: 0x10a494-0x10a611 inclusive
// range: 0x10a628-0x10a62b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10a628 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0010a494(undefined4 *param_1,int param_2)

{
  void *__dest;
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  void *local_1c8;
  undefined4 local_1b0;
  void *local_1ac;
  void *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined2 local_19c;
  undefined2 local_19a;
  undefined1 local_198;
  byte local_190;
  undefined1 auStack_18c [96];
  undefined1 auStack_12c [264];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(&local_1a4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xb9d);
  poVar2 = (ostream *)FUN_0024ffcc(&local_1a4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"RoomCleaning::get_rooms(), size=",0x20)
  ;
  std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  FUN_0024ff84(&local_1a4);
  iVar1 = *(int *)(param_2 + 0x54);
  iVar3 = 0;
  local_1b0 = 0;
  local_1ac = (void *)0x0;
  local_1a8 = (void *)0x0;
  if (*(int *)(param_2 + 0x58) - iVar1 < 0x42c) {
    local_1c8 = (void *)0x0;
  }
  else {
    local_1c8 = (void *)0x0;
    iVar4 = 0;
    do {
      __dest = local_1ac;
      iVar1 = iVar1 + iVar3;
      memset(&local_1a4,0,0x17c);
      local_1a4 = *(undefined4 *)(iVar1 + 0x3b0);
      local_1a0 = *(undefined4 *)(iVar1 + 0x3ac);
      local_19c = (undefined2)*(undefined4 *)(iVar1 + 0x3b4);
      local_19a = (undefined2)*(undefined4 *)(iVar1 + 0x3b8);
      local_198 = *(undefined1 *)(iVar1 + 0x420);
      local_190 = local_190 & 0xfc | *(byte *)(iVar1 + 0x3bc) & 1 | *(byte *)(iVar1 + 0x3bc) & 2;
      memcpy(auStack_12c,(void *)(iVar1 + 4),0x104);
      memcpy(auStack_18c,(void *)(iVar1 + 0x3c0),0x60);
      if (__dest == local_1c8) {
        FUN_0010a088(&local_1b0,&local_1a4);
        local_1c8 = local_1a8;
      }
      else {
        if (__dest != (void *)0x0) {
          memcpy(__dest,&local_1a4,0x17c);
        }
        local_1ac = (void *)((int)__dest + 0x17c);
      }
      iVar1 = *(int *)(param_2 + 0x54);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x42c;
    } while (iVar4 < (*(int *)(param_2 + 0x58) - iVar1 >> 2) * -0x57403d5d);
  }
  *param_1 = local_1b0;
  param_1[1] = local_1ac;
  param_1[2] = local_1c8;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x100));
  return param_1;
}

