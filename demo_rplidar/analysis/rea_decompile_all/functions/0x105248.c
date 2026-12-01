// rea decompile_all
// name: FUN_00105248
// address: 0x105248
// body: available
// range: 0x105248-0x105429 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105248(int param_1,undefined4 *param_2,int *param_3)

{
  ostream *poVar1;
  int *piVar2;
  undefined1 auStack_28 [8];
  
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x16b4);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"dump_rooms(",0xb);
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,(char *)*param_2,param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")[",2);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"](",2);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(param_1 + 0xa0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_28);
  piVar2 = (int *)param_3[1];
  for (param_3 = (int *)*param_3; param_3 != piVar2; param_3 = param_3 + 0x10b) {
    FUN_0024f8a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x16b6);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1," id=",4);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,*param_3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",room_id=",9);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3[0xec]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",order=",7);
    HintPreloadData(param_3 + 0x1f6);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3[0xeb]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",forbidded=(",0xc);
    poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
    poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"),center=(",10);
    poVar1 = std::ostream::_M_insert<double>((double)(float)param_3[0xe8]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
    poVar1 = std::ostream::_M_insert<double>((double)(float)param_3[0xe9]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"),cleaned=",10);
    poVar1 = std::ostream::_M_insert<bool>(SUB41(poVar1,0));
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",count(",7);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3[0xed]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3[0xee]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"),last_dir=",0xb);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3[0x10a]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",candidate=",0xb);
    HintPreloadData((int)param_3 + 0x84d);
    std::ostream::_M_insert<bool>(SUB41(poVar1,0));
    FUN_0024ff84(auStack_28);
  }
  return;
}

