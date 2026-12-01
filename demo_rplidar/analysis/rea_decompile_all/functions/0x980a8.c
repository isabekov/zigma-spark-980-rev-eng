// rea decompile_all
// name: FUN_000980a8
// address: 0x980a8
// body: available
// range: 0x980a8-0x98291 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000980a8(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  ostream *poVar3;
  float fVar4;
  float fVar5;
  undefined8 in_d0;
  float fVar6;
  float fVar7;
  undefined1 auStack_48 [8];
  
  fVar1 = (float)in_d0;
  fVar2 = (float)((ulonglong)in_d0 >> 0x20);
  fVar4 = cosf(param_1);
  fVar5 = sinf(-param_1);
  fVar6 = fVar4 * fVar1 - fVar5 * fVar2;
  fVar5 = fVar1 * fVar5 + fVar4 * fVar2;
  fVar4 = -fVar6 + -(param_2 * 0.5);
  fVar7 = param_3 * 0.5 - fVar5;
  *param_4 = fVar7;
  *param_5 = -fVar4;
  *param_6 = -param_1;
  FUN_0024f8a8(auStack_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x230);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"left-top=",9);
  poVar3 = std::ostream::_M_insert<double>((double)fVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>((double)fVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  std::ostream::_M_insert<double>((double)(param_1 * 180.0) / 3.141592653589793);
  FUN_0024ff84(auStack_48);
  FUN_0024f8a8(auStack_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x231);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"x1,y1=",6);
  poVar3 = std::ostream::_M_insert<double>((double)fVar6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  std::ostream::_M_insert<double>((double)fVar5);
  FUN_0024ff84(auStack_48);
  FUN_0024f8a8(auStack_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x232);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"x2,y2=",6);
  poVar3 = std::ostream::_M_insert<double>((double)fVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  std::ostream::_M_insert<double>((double)fVar7);
  FUN_0024ff84(auStack_48);
  FUN_0024f8a8(auStack_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x233);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"parallel init pose=(",0x14);
  poVar3 = std::ostream::_M_insert<double>((double)*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>((double)*param_5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = std::ostream::_M_insert<double>((double)*param_6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
  FUN_0024ff84(auStack_48);
  return;
}

