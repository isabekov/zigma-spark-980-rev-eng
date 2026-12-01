// rea decompile_all
// name: FUN_000ad668
// address: 0xad668
// body: available
// range: 0xad668-0xad843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000ad668(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  ostream *poVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_48 [8];
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  
  FUN_001fbadc(param_1,param_2,&local_40);
  FUN_001fbadc(param_3,param_4,&local_34);
  fVar3 = hypotf(local_40 - local_34,local_3c - local_30);
  fVar4 = (float)FUN_00029504(local_38);
  fVar4 = ABS(fVar4);
  fVar1 = 0.65;
  if (0.034906585 <= fVar4) {
    fVar1 = 0.45;
  }
  if ((fVar3 < fVar1) && (fVar4 < 0.13962634)) {
    FUN_0024f8a8(auStack_48,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1d54);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_48);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"constraint match(",0x11);
    poVar2 = std::ostream::_M_insert<double>((double)*param_3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)param_3[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)param_3[2]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,")(",2);
    poVar2 = std::ostream::_M_insert<double>((double)*param_4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)param_4[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)param_4[2]);
    std::operator<<(poVar2,")");
    FUN_0024ff84(auStack_48);
    FUN_0024f8a8(auStack_48,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1d55);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_48);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  dist=",7);
    poVar2 = std::ostream::_M_insert<double>((double)fVar3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
    poVar2 = std::ostream::_M_insert<double>((double)fVar1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",theta=",7);
    poVar2 = std::ostream::_M_insert<double>((double)fVar4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"(",1);
    poVar2 = std::ostream::_M_insert<double>((double)((fVar4 * 180.0) / 3.1415927));
    std::operator<<(poVar2,")");
    FUN_0024ff84(auStack_48);
    return 1;
  }
  return 0;
}

