// rea decompile_all
// name: FUN_0010501c
// address: 0x10501c
// body: available
// range: 0x10501c-0x1051eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010501c(int param_1,int param_2,int param_3,int param_4)

{
  ostream *poVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_30 [8];
  
  fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = 4.0;
  if (param_3 != 0) {
    if (param_3 == 0xff) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = fVar4 * 0.1;
    }
  }
  fVar3 = 4.0;
  if (param_4 != 0) {
    if (param_4 == 0xff) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = fVar3 * 0.1;
    }
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1555);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"set_config(",0xb);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_30);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1556);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"min_split_area(",0xf);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x1ac));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"->",2);
  poVar1 = std::ostream::_M_insert<double>((double)(fVar2 * 0.1));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_30);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1557);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"min_full_segment_area(",0x16);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x1b0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"->",2);
  poVar1 = std::ostream::_M_insert<double>((double)fVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_30);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1558);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"min_extend_segment_area(",0x18);
  poVar1 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x1b4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"->",2);
  poVar1 = std::ostream::_M_insert<double>((double)fVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_30);
  *(float *)(param_1 + 0x1ac) = fVar2 * 0.1;
  *(float *)(param_1 + 0x1b0) = fVar4;
  *(float *)(param_1 + 0x1b4) = fVar3;
  return;
}

