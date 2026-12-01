// rea decompile_all
// name: FUN_0006540c
// address: 0x6540c
// body: available
// range: 0x6540c-0x654cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006540c(float param_1,float param_2,int param_3)

{
  float fVar1;
  ostream *poVar2;
  undefined8 in_d0;
  undefined1 auStack_28 [8];
  
  fVar1 = (float)((ulonglong)in_d0 >> 0x20);
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x3583);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"CommVSLAM::send_find_path_rect(",0x1f);
  poVar2 = std::ostream::_M_insert<double>((double)(float)in_d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)fVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(auStack_28);
  *(float *)(param_3 + 0xec0) = fVar1;
  *(float *)(param_3 + 0xec4) = -(float)in_d0;
  *(float *)(param_3 + 0xec8) = param_1;
  *(float *)(param_3 + 0xecc) = param_2;
  return;
}

