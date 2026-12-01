// rea decompile_all
// name: FUN_001414b8
// address: 0x1414b8
// body: available
// range: 0x1414b8-0x1415af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001414b8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  ostream *poVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 auStack_20 [8];
  
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x7e);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"hough_match: MapId ",0x13);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", Binarizate",0xc);
  FUN_0024ff84(auStack_20);
  FUN_0002dc6c(param_3,param_2);
  FUN_0002dc6c(param_3 + 3,param_2 + 0xc);
  FUN_0002dc6c(param_3 + 6,param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x34);
  pbVar7 = (byte *)*param_3;
  param_3[9] = *(undefined4 *)(param_2 + 0x24);
  pbVar2 = (byte *)param_3[1];
  param_3[10] = *(undefined4 *)(param_2 + 0x28);
  param_3[0xb] = *(undefined4 *)(param_2 + 0x2c);
  uVar6 = *(undefined4 *)(param_2 + 0x30);
  param_3[0xd] = uVar3;
  iVar4 = *(int *)(param_2 + 0x38);
  param_3[0xc] = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x3c);
  uVar3 = *(undefined4 *)(param_2 + 0x40);
  param_3[0xe] = iVar4;
  if (pbVar2 != pbVar7) {
    iVar4 = 0;
  }
  param_3[0xf] = uVar6;
  param_3[0x10] = uVar3;
  iVar5 = iVar4;
  if (pbVar2 != pbVar7) {
    do {
      while (*pbVar7 < 0x80) {
        pbVar7 = pbVar7 + 1;
        iVar5 = iVar5 + 1;
        if (pbVar7 == pbVar2) {
          return 1;
        }
      }
      pbVar8 = pbVar7 + 1;
      *pbVar7 = (byte)iVar4;
      pbVar7 = pbVar8;
    } while (pbVar8 != pbVar2);
    if (iVar5 != 0) {
      return 1;
    }
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x89);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"hough_match: MapId ",0x13);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,", Binarizate, Local Map Is Not Clear",0x24);
  FUN_0024ff84(auStack_20);
  return 0;
}

