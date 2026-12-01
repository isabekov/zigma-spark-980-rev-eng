// rea decompile_all
// name: FUN_00207eac
// address: 0x207eac
// body: available
// range: 0x207eac-0x207f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00207eac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  undefined1 auStack_30 [12];
  
  iVar3 = 0;
  do {
    iVar1 = FUN_00207b18(param_1,param_2,param_3,param_4,param_5);
    if (iVar1 != 2) {
      return iVar1 == 0;
    }
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/probability_grid.cc"
                 ,0x104);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"DrawBitmap try[",0xf);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"]",1);
    iVar3 = iVar3 + 1;
    FUN_0024ff84(auStack_30);
  } while (iVar3 != 3);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/probability_grid.cc"
               ,0x106);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"DrawBitmap fail for 3 times",0x1b);
  FUN_0024ff84(auStack_30);
  return false;
}

