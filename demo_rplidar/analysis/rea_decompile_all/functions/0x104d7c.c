// rea decompile_all
// name: FUN_00104d7c
// address: 0x104d7c
// body: available
// range: 0x104d7c-0x104ec1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x104ebe to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00104d7c(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  FUN_0024f8a8(auStack_38,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1517);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_38);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"is_same_room(",0xd);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(int *)(param_1 + 0x18c));
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
  FUN_0024ff84(auStack_38);
  piVar4 = (int *)(*(undefined4 **)(param_1 + 0x9c))[1];
  piVar5 = (int *)**(undefined4 **)(param_1 + 0x9c);
  if (0 < ((int)piVar4 - (int)piVar5 >> 2) * -0x57403d5d) {
    uVar7 = 0xffffffff;
    uVar8 = 0xffffffff;
    do {
      puVar1 = (uint *)(piVar5 + 0xec);
      iVar2 = *piVar5;
      piVar5 = piVar5 + 0x10b;
      if (iVar2 == *(int *)(param_1 + 0x18c)) {
        uVar8 = *puVar1;
      }
      if (param_2 == iVar2) {
        uVar7 = *puVar1;
      }
    } while (piVar4 != piVar5);
    if (-1 < (int)(uVar8 | uVar7)) {
      FUN_0024f8a8(auStack_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x1523);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_28);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3," room_id=",9);
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      std::ostream::operator<<(poVar3,uVar7);
      bVar6 = uVar8 == uVar7;
      FUN_0024ff84(auStack_28);
      goto LAB_00104e84;
    }
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1520);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"  id fail",9);
  bVar6 = false;
  FUN_0024ff84(auStack_30);
LAB_00104e84:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return bVar6;
}

