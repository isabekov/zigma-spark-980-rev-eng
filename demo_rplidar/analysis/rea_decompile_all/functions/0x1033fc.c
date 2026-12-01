// rea decompile_all
// name: FUN_001033fc
// address: 0x1033fc
// body: available
// range: 0x1033fc-0x10359b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x103598 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001033fc(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(auStack_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x7af);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"RoomCleaning::get_polygon(room=",0x1f);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",start=",7);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",total=",7);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(auStack_40);
  iVar1 = **(int **)(param_1 + 0x9c);
  if (param_2 < ((*(int **)(param_1 + 0x9c))[1] - iVar1 >> 2) * -0x57403d5d) {
    iVar1 = param_2 * 0x42c + iVar1;
    iVar7 = *(int *)(iVar1 + 0x10c);
    FUN_0024f8a8(auStack_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x7b3);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_38);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," n=",3);
    std::ostream::operator<<(poVar2,iVar7);
    FUN_0024ff84(auStack_38);
    if (0 < iVar7) {
      iVar9 = *param_4;
      if (iVar7 < *param_4) {
        *param_4 = iVar7;
        iVar9 = iVar7;
      }
      iVar9 = iVar9 - param_3;
      if (7 < iVar9) {
        iVar9 = 8;
      }
      if (0 < iVar9) {
        iVar7 = 0;
        do {
          puVar8 = (undefined4 *)(param_5 + iVar7);
          iVar6 = param_3 * 0x14 + iVar7 + iVar1;
          iVar7 = iVar7 + 0x14;
          uVar3 = *(undefined4 *)(iVar6 + 0x114);
          uVar4 = *(undefined4 *)(iVar6 + 0x118);
          uVar5 = *(undefined4 *)(iVar6 + 0x11c);
          *puVar8 = *(undefined4 *)(iVar6 + 0x110);
          puVar8[1] = uVar3;
          puVar8[2] = uVar4;
          puVar8[3] = uVar5;
          puVar8[4] = *(undefined4 *)(iVar6 + 0x120);
        } while (iVar7 != iVar9 * 0x14);
      }
      FUN_0024f8a8(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x7bb);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," total=",7);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*param_4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",count=",7);
      std::ostream::operator<<(poVar2,iVar9);
      FUN_0024ff84(auStack_30);
      goto LAB_001034ae;
    }
  }
  iVar9 = 0;
LAB_001034ae:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return iVar9;
}

