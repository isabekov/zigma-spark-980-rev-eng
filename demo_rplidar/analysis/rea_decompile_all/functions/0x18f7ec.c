// rea decompile_all
// name: FUN_0018f7ec
// address: 0x18f7ec
// body: available
// range: 0x18f7ec-0x18f9b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018f7ec(char *param_1)

{
  int iVar1;
  ostream *poVar2;
  size_t sVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [12];
  
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x13f
              );
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"zlog info(",10);
  if (param_1 == (char *)0x0) {
    std::ios::clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                    *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
  }
  else {
    sVar3 = strlen(param_1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,param_1,sVar3);
  }
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"):",2);
  FUN_0024ff84(auStack_30);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x140
              );
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  size=",7);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", limit=",8);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar2));
  FUN_0024ff84(auStack_30);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x149
              );
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  current:",10);
  FUN_0024ff84(auStack_30);
  iVar1 = DAT_004cfda0;
  if (DAT_004cfd9c != DAT_004cfda0) {
    iVar5 = 1;
    iVar4 = DAT_004cfd9c;
    do {
      HintPreloadData(iVar4 + 0x110);
      if (*(int *)(iVar4 + 0x48) != -1) {
        FUN_0024f8a8(auStack_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"
                     ,0x14d);
        poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"[",1);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar5 + -1);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"]handle=",8);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar5);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,",name=",6);
        poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                           (poVar2,*(char **)(iVar4 + 0x30),*(int *)(iVar4 + 0x34));
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,",handle=",8);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(iVar4 + 0x48));
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,",size=",6);
        HintPreloadData(iVar4 + 0x114);
        std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        FUN_0024ff84(auStack_30);
      }
      iVar4 = iVar4 + 100;
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar4);
  }
  return;
}

