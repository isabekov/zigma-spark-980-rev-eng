// rea decompile_all
// name: FUN_00108fac
// address: 0x108fac
// body: available
// range: 0x108fac-0x1090fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1090fa to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010907a) */
/* WARNING: Removing unreachable block (ram,0x00109082) */
/* WARNING: Removing unreachable block (ram,0x00109088) */

void FUN_00108fac(int param_1,int param_2,int param_3)

{
  ostream *poVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int local_28 [2];
  
  FUN_0024f8a8(local_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xe0a);
  poVar1 = (ostream *)FUN_0024ffcc(local_28);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"RoomCleaning::set_cleaning_strategy(",0x24);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(local_28);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (param_2 != *(int *)(param_1 + 0x164)) {
    if (param_2 == 1) {
      pcVar3 = (char *)FUN_00029eac();
      if (*pcVar3 != '\0') {
        *pcVar3 = '\0';
        pcVar3[0x28] = '\0';
        pcVar3[8] = -1;
        pcVar3[9] = -1;
        pcVar3[10] = -1;
        pcVar3[0xb] = -1;
      }
      puVar4 = (undefined1 *)FUN_00029f14();
      *puVar4 = 1;
      FUN_00029f14();
      FUN_001087ec();
    }
    else if (param_2 == 2) {
      pcVar3 = (char *)FUN_00029eac();
      if (*pcVar3 == '\0') {
        pcVar3[0x28] = '\0';
        *pcVar3 = '\x01';
        pcVar3[8] = -1;
        pcVar3[9] = -1;
        pcVar3[10] = -1;
        pcVar3[0xb] = -1;
      }
      puVar4 = (undefined1 *)FUN_00029f14();
      *puVar4 = 0;
      FUN_00029eac();
      FUN_00103c0c();
    }
    else if (param_2 == 0) {
      pcVar3 = (char *)FUN_00029eac();
      if (*pcVar3 != '\0') {
        *pcVar3 = '\0';
        pcVar3[0x28] = '\0';
        pcVar3[8] = -1;
        pcVar3[9] = -1;
        pcVar3[10] = -1;
        pcVar3[0xb] = -1;
      }
      puVar4 = (undefined1 *)FUN_00029f14();
      *puVar4 = 0;
    }
    else {
      FUN_0024f8a8(local_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0xe1f);
      poVar1 = (ostream *)FUN_0024ffcc(local_28);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"unknown strategy ",0x11);
      std::ostream::operator<<(poVar1,param_2);
      FUN_0024ff84(local_28);
    }
    *(int *)(param_1 + 0x164) = param_2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  if ((param_3 != 0) && (*(int *)(param_1 + 0xf8) != 0)) {
    local_28[0] = param_2;
    (**(code **)(param_1 + 0xfc))(param_1 + 0xf0,local_28);
  }
  return;
}

