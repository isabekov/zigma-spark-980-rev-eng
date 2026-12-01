// rea decompile_all
// name: FUN_00109384
// address: 0x109384
// body: available
// range: 0x109384-0x1094cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1094cc to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001094ba) */
/* WARNING: Removing unreachable block (ram,0x001094ca) */

void FUN_00109384(int param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined1 auStack_20 [8];
  
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x556);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"RoomCleaning::reset()",0x15);
  FUN_0024ff84(auStack_20);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(int *)(param_1 + 0x9c) = param_1 + 0x84;
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x168) = 0;
  }
  else {
    FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
    *(undefined1 *)(param_1 + 0x168) = 0;
    *(undefined1 *)(param_1 + 0x169) = 1;
  }
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 == 0) {
    FUN_00103b6c(param_1,param_1 + 0x54);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
    FUN_00030b88();
    iVar2 = FUN_000adfc0();
    if (iVar2 != 0) {
      return;
    }
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 400));
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      FUN_0024f8a8(auStack_20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x1465);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"RoomCleaning::set_room_segment_candidate(),candidate=",0x35);
      std::ostream::operator<<(poVar1,*(int *)(param_1 + 0x1a8));
      FUN_0024ff84(auStack_20);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 400));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar2);
}

