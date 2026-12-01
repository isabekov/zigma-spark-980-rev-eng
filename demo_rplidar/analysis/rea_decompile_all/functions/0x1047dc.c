// rea decompile_all
// name: FUN_001047dc
// address: 0x1047dc
// body: available
// range: 0x1047dc-0x104905 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001047dc(int param_1,uint param_2,int param_3)

{
  char *pcVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_28 [12];
  
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1436);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"RoomCleaning::get_clean_queue_size(),which=",0x2b);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",arg=",5);
  std::ostream::operator<<(poVar2,param_3);
  FUN_0024ff84(auStack_28);
  if (1 < param_2) {
    return 0;
  }
  iVar5 = param_2 * 0xc + 0x84;
  FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
  iVar7 = *(int *)(param_1 + iVar5);
  iVar5 = *(int *)(param_1 + iVar5 + 4);
  if (iVar5 == iVar7) {
    iVar5 = 0;
    iVar6 = 0;
    iVar3 = 0;
  }
  else {
    iVar6 = 0;
    iVar3 = 0;
    iVar4 = iVar7;
    do {
      pcVar1 = (char *)(iVar4 + 0x3a8);
      iVar4 = iVar4 + 0x42c;
      bVar8 = *pcVar1 != '\0';
      iVar3 = iVar3 + (uint)bVar8;
      iVar6 = iVar6 + (uint)!bVar8;
    } while (iVar5 != iVar4);
    iVar5 = (((uint)(iVar5 - (iVar7 + 0x42c)) >> 2) * 0x28bfc2a3 & 0x3fffffff) + 1;
  }
  if (((param_3 != 1) && (iVar6 = iVar3, param_3 != 2)) && (iVar6 = iVar5, param_3 != 0)) {
    iVar6 = 0;
  }
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1453);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"RoomCleaning::get_clean_queue_size(),size=",0x2a);
  std::ostream::operator<<(poVar2,iVar6);
  FUN_0024ff84(auStack_28);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return iVar6;
}

