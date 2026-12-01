// rea decompile_all
// name: FUN_00098a08
// address: 0x98a08
// body: available
// range: 0x98a08-0x98b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00098a08(float param_1,float *param_2)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double local_50;
  double local_48;
  undefined1 auStack_3c [16];
  
  fVar5 = param_2[2] - *param_2;
  fVar4 = param_2[3] - param_2[1];
  fVar3 = ((0.0 - *param_2) * fVar4 - (0.0 - param_2[1]) * fVar5) / (fVar5 * fVar5 + fVar4 * fVar4);
  fVar5 = fVar5 * fVar3 + 0.0;
  fVar4 = 0.0 - fVar4 * fVar3;
  fVar3 = atan2f(fVar5,fVar4);
  fVar3 = (fVar3 - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar3) {
    fVar2 = floorf(fVar3 / 6.2831855);
    fVar3 = fVar3 - fVar2 * 6.2831855;
  }
  else if (fVar3 < 0.0) {
    fVar2 = floorf(-fVar3 / 6.2831855);
    fVar3 = fVar3 + (fVar2 + 1.0) * 6.2831855;
  }
  dVar7 = (double)fVar4;
  sincos((double)(fVar3 - 3.1415927) + 3.141592653589793,&local_48,&local_50);
  dVar6 = (double)fVar5;
  fVar3 = (float)(dVar7 + local_50 * (double)(param_1 * 0.5));
  FUN_0024f8a8(auStack_3c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x311);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_3c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"perp(",5);
  poVar1 = std::ostream::_M_insert<double>(dVar7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>(dVar6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"),lt=(",6);
  poVar1 = std::ostream::_M_insert<double>((double)fVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>
                     ((double)(float)(dVar6 + local_48 * (double)(param_1 * 0.5)));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_3c);
  return fVar3;
}

