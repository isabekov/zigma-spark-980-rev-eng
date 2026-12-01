// rea decompile_all
// name: FUN_000b0340
// address: 0xb0340
// body: available
// range: 0xb0340-0xb04bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b0340(float param_1,int param_2)

{
  ostream *poVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  undefined8 in_d0;
  float __y;
  undefined1 auStack_54 [8];
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  pfVar2 = (float *)(param_2 + 0x574);
  pfVar3 = (float *)(param_2 + 0x570);
  local_48 = *pfVar3;
  local_4c = -*pfVar2;
  fVar4 = (float)in_d0;
  __y = (float)((ulonglong)in_d0 >> 0x20);
  local_44 = FUN_00029504(*(undefined4 *)(param_2 + 0x578));
  local_40 = fVar4;
  local_3c = __y;
  local_38 = param_1;
  FUN_001fba14(&local_4c,&local_40,&local_34);
  FUN_0024f8a8(auStack_54,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1e86);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_54);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Relocation:SetOffset(",0x15);
  poVar1 = std::ostream::_M_insert<double>((double)fVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)__y);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)param_1);
  std::operator<<(poVar1,")");
  FUN_0024ff84(auStack_54);
  FUN_0024f8a8(auStack_54,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1e87);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_54);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"  (",3);
  poVar1 = std::ostream::_M_insert<double>((double)*pfVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)*pfVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")->(",4);
  poVar1 = std::ostream::_M_insert<double>((double)local_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = std::ostream::_M_insert<double>((double)-local_34);
  std::operator<<(poVar1,")");
  FUN_0024ff84(auStack_54);
  *pfVar3 = local_30;
  *pfVar2 = -local_34;
  fVar4 = hypotf(fVar4,__y);
  *(float *)(param_2 + 0x4724) = fVar4;
  return;
}

