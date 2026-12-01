// rea decompile_all
// name: FUN_002110b0
// address: 0x2110b0
// body: available
// range: 0x2110b0-0x2111af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002110b0(void)

{
  ostream *poVar1;
  undefined1 auStack_20 [12];
  
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_extrapolator.cc"
               ,0x103);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"PoseExtrapolator vector size=",0x1d);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/",1);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/",1);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_20);
  return;
}

