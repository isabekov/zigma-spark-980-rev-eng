// rea decompile_all
// name: FUN_000b0c10
// address: 0xb0c10
// body: available
// range: 0xb0c10-0xb0d21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000b0c10(int *param_1)

{
  ostream *poVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [8];
  
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x2322);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"wrong map, warning=",0x13);
  poVar1 = std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar1));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",cur=",5);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar1));
  FUN_0024ff84(auStack_28);
  iVar4 = param_1[1];
  if (iVar4 != *param_1) {
    iVar3 = *param_1 + 0x3c;
    do {
      FUN_0024f8a8(auStack_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x2324)
      ;
      poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  ",2);
      poVar1 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar1));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"(",1);
      poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar3 + -0x34));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,", ",2);
      HintPreloadData(iVar3);
      poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar3 + -0x30));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,", ",2);
      poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(iVar3 + -0x2c));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
      FUN_0024ff84(auStack_28);
      iVar2 = iVar3 + -0x24;
      iVar3 = iVar3 + 0x18;
    } while (iVar4 != iVar2);
  }
  return 0;
}

