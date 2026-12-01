// rea decompile_all
// name: FUN_00097714
// address: 0x97714
// body: available
// range: 0x97714-0x977f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00097714(float *param_1)

{
  ostream *poVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_20 [8];
  
  fVar3 = param_1[1] - *param_1;
  fVar4 = param_1[3] - param_1[2];
  if ((((fVar3 <= 3.5) || (5.5 <= fVar3)) || (fVar4 <= 3.5)) ||
     ((5.5 <= fVar4 || (fVar3 + fVar4 <= 8.0)))) {
    bVar2 = false;
  }
  else {
    bVar2 = fVar3 + fVar4 < 10.0;
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x296);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"wxh=",4);
  poVar1 = std::ostream::_M_insert<double>((double)fVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"x",1);
  poVar1 = std::ostream::_M_insert<double>((double)fVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",iec=",5);
  std::ostream::_M_insert<bool>(SUB41(poVar1,0));
  FUN_0024ff84(auStack_20);
  return bVar2;
}

