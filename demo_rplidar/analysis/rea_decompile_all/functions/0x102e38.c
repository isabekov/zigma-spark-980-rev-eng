// rea decompile_all
// name: FUN_00102e38
// address: 0x102e38
// body: available
// range: 0x102e38-0x102ec1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00102e38(void)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_28 [12];
  
  fVar2 = (float)FUN_00102cf8();
  fVar3 = (float)FUN_000a2ae0();
  fVar4 = (float)FUN_000a2ae0();
  fVar3 = (fVar3 / 1000.0) * (fVar4 / 1000.0);
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xec7);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"area=",5);
  poVar1 = std::ostream::_M_insert<double>((double)fVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/",1);
  std::ostream::_M_insert<double>((double)fVar3);
  FUN_0024ff84(auStack_28);
  return fVar3 < fVar2;
}

