// rea decompile_all
// name: FUN_0004c300
// address: 0x4c300
// body: available
// range: 0x4c300-0x4c41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004c300(undefined4 *param_1)

{
  uint uVar1;
  ostream *poVar2;
  float fVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint in_fpscr;
  float fVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  
  std::chrono::_V2::steady_clock::now();
  uVar8 = __aeabi_ldivmod(local_38,uStack_34,1000,0);
  lVar9 = __aeabi_uldivmod((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000,0);
  param_1[8] = param_1[8] + 1;
  uVar4 = (uint)(lVar9 - *(longlong *)(param_1 + 6));
  uVar1 = (int)param_1[9] >> 0x1f;
  uVar5 = (uint)((ulonglong)(lVar9 - *(longlong *)(param_1 + 6)) >> 0x20);
  bVar6 = uVar5 <= uVar1;
  if (uVar1 == uVar5) {
    bVar6 = uVar4 <= (uint)param_1[9];
  }
  if (bVar6) {
    return;
  }
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",
               0x2f7);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"FrequencyCounter(",0x11);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_1,param_1[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")=",2);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1[8]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"=",1);
  fVar3 = (float)__aeabi_ul2f(uVar4,uVar5);
  fVar7 = (float)VectorSignedToFloat(param_1[8],(byte)(in_fpscr >> 0x16) & 3);
  poVar2 = std::ostream::_M_insert<double>((double)(fVar3 / fVar7));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"|",1);
  fVar7 = (float)VectorSignedToFloat(param_1[8],(byte)(in_fpscr >> 0x16) & 3);
  std::ostream::_M_insert<double>((double)((fVar7 * 1000.0) / fVar3));
  FUN_0024ff84(auStack_30);
  *(longlong *)(param_1 + 6) = lVar9;
  param_1[8] = 0;
  return;
}

