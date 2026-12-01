// rea decompile_all
// name: FUN_0009ca78
// address: 0x9ca78
// body: available
// range: 0x9ca78-0x9cb33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009ca78(int param_1,float *param_2,float *param_3,undefined1 param_4)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined1 auStack_28 [12];
  
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp",0x264
              );
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"evade_vfh target pose(",0x16);
  poVar1 = std::ostream::_M_insert<double>((double)*param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_28);
  fVar5 = atan2f(param_2[1] - param_3[1],*param_2 - *param_3);
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  iVar6 = (int)(fVar5 / 0.05235987 + 0.5);
  if (iVar6 < 0) {
    iVar6 = iVar6 + 0x78;
  }
  *(int *)(param_1 + 0x4b0) = iVar6;
  *(float *)(param_1 + 0xa74) = fVar2;
  *(float *)(param_1 + 0xa78) = fVar3;
  *(float *)(param_1 + 0xa7c) = fVar4;
  *(undefined1 *)(param_1 + 0xa8c) = param_4;
  return;
}

