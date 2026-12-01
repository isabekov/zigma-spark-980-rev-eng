// rea decompile_all
// name: FUN_000ed434
// address: 0xed434
// body: available
// range: 0xed434-0xed53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ed434(undefined4 *param_1)

{
  ostream *poVar1;
  void *pvVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_44 [8];
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  fVar4 = (float)FUN_000a2a60();
  fVar5 = (float)FUN_000a2a80();
  local_3c = 0.001 / (fVar4 / (fVar5 * 3.1415927));
  local_38 = local_3c;
  local_34 = (float)FUN_000a2aa0();
  local_34 = local_34 * 0.001;
  local_30 = 0x3a83126f;
  local_28 = 0x3a83126f;
  local_2c = 0;
  local_20 = 0;
  local_1c = 0;
  local_24 = 0x3c23d70a;
  FUN_0024f8a8(auStack_44,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/sensor_fusion/pose_predictor.cpp"
               ,0x23);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_44);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"PosePredictor::reset(TICKS_PER_MM=",0x22);
  fVar4 = (float)FUN_000a2a60();
  fVar5 = (float)FUN_000a2a80();
  poVar1 = std::ostream::_M_insert<double>((double)(fVar4 / (fVar5 * 3.1415927)));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", WHEELBASE_MM=",0xf);
  fVar4 = (float)FUN_000a2aa0();
  poVar1 = std::ostream::_M_insert<double>((double)fVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_44);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1,0x28);
  }
  pvVar2 = operator_new(0x28);
  FUN_0019d730(pvVar2,&local_3c);
  pvVar3 = (void *)param_1[1];
  *param_1 = pvVar2;
  if (pvVar3 != (void *)0x0) {
    FUN_0019e090(pvVar3);
    operator_delete(pvVar3,0x168);
  }
  pvVar2 = operator_new(0x168);
  FUN_0019e678(pvVar2,*param_1);
  param_1[1] = pvVar2;
  return;
}

