// rea decompile_all
// name: FUN_0011990c
// address: 0x11990c
// body: available
// range: 0x11990c-0x1199e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1199e0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011990c(int param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  FUN_0024f8a8(&local_64,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xb4e);
  poVar1 = (ostream *)FUN_0024ffcc(&local_64);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"RoomCleaning::segment(which=",0x1c);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(&local_64);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  if ((*(int *)(param_1 + 0xd8) == 0) ||
     (iVar2 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,&local_64), iVar2 == 0)) {
    uVar3 = 0xfffffffd;
  }
  else {
    if ((*(int *)(param_1 + 0xe8) == 0) ||
       (iVar2 = (**(code **)(param_1 + 0xec))(param_1 + 0xe0,&local_70), iVar2 == 0)) {
      local_68 = 0;
      local_6c = 0;
      local_70 = 0;
    }
    uVar3 = FUN_00118c90(param_1,&local_64,&local_70,param_2,0);
  }
  FUN_0002aa44(&local_64);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar3;
}

