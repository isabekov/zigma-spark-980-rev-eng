// rea decompile_all
// name: FUN_00104944
// address: 0x104944
// body: available
// range: 0x104944-0x104a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104944(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [8];
  
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1458);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"dump_selected_rooms(",0x14);
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,(char *)*param_2,param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")[",2);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"]",1);
  FUN_0024ff84(auStack_28);
  iVar4 = param_3[1];
  if (*param_3 != iVar4) {
    iVar3 = *param_3 + 0x24;
    do {
      FUN_0024f8a8(auStack_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x145a);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"room_id=",8);
      poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(iVar3 + -0x24));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,",order=",7);
      HintPreloadData(iVar3);
      poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(iVar3 + -0x20));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,",clean_count=",0xd);
      poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(iVar3 + -0x1c));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,",clean_mode=",0xc);
      std::ostream::operator<<(poVar1,*(int *)(iVar3 + -0x18));
      FUN_0024ff84(auStack_28);
      iVar2 = iVar3 + -0x14;
      iVar3 = iVar3 + 0x10;
    } while (iVar4 != iVar2);
  }
  return;
}

