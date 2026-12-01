// rea decompile_all
// name: FUN_000acbe8
// address: 0xacbe8
// body: available
// range: 0xacbe8-0xacc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000acbe8(void)

{
  ostream *poVar1;
  undefined8 in_d0;
  double dVar2;
  undefined1 auStack_28 [12];
  
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parameters.cc",
               0x11);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"set_extrinsics(",0xf);
  poVar1 = std::ostream::_M_insert<double>((double)(float)in_d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  dVar2 = (double)(float)((ulonglong)in_d0 >> 0x20);
  poVar1 = std::ostream::_M_insert<double>(dVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_28);
  _DAT_0048f710 = (double)(float)in_d0;
  _DAT_0048f718 = dVar2;
  DAT_0048f748 = 0;
  DAT_0048f74c = 0x3ff00000;
  DAT_0048f720 = 0;
  DAT_0048f724 = 0;
  DAT_0048f730 = 0;
  DAT_0048f734 = 0;
  DAT_0048f738 = 0;
  DAT_0048f73c = 0;
  DAT_0048f740 = 0;
  DAT_0048f744 = 0;
  return;
}

