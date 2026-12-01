// rea decompile_all
// name: FUN_00123490
// address: 0x123490
// body: available
// range: 0x123490-0x123513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123490(int param_1,int *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [12];
  
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x13e9);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"set_rooms_info(count=",0x15);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_2[4]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", manual=",9);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_20);
  FUN_00122d98(param_1,param_2 + 5,0);
  iVar4 = *param_2;
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  *(int *)(param_1 + 0x16c) = param_2[1];
  *(bool *)(param_1 + 0x168) = iVar4 != 0;
  *(int *)(param_1 + 0x170) = iVar2;
  *(int *)(param_1 + 0x174) = iVar3;
  return;
}

