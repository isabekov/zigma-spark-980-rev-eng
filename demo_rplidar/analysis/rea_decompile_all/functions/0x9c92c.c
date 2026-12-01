// rea decompile_all
// name: FUN_0009c92c
// address: 0x9c92c
// body: available
// range: 0x9c92c-0x9ca59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009c92c(int param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ostream *poVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *extraout_r3;
  float *pfVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 in_d0;
  float fVar10;
  float fVar11;
  int iVar12;
  undefined1 auStack_28 [12];
  
  fVar1 = (float)in_d0;
  fVar10 = (float)((ulonglong)in_d0 >> 0x20);
  FUN_000eeeec("EvadeVFH::init");
  fVar11 = (float)param_2[2];
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  pvVar9 = (void *)(param_1 + 0xa68);
  *(undefined4 *)(param_1 + 0x4b0) = 0xffffffff;
  iVar12 = (int)(fVar11 / 0.05235987 + 0.5);
  if (iVar12 < 0) {
    iVar12 = iVar12 + 0x78;
  }
  *(int *)(param_1 + 0x4b8) = iVar12;
  *(int *)(param_1 + 0x4b4) = iVar12;
  *(undefined4 *)(param_1 + 0xa80) = uVar3;
  *(undefined4 *)(param_1 + 0xa84) = uVar5;
  *(undefined4 *)(param_1 + 0xa88) = uVar6;
  *(undefined1 *)(param_1 + 0xa8c) = 0;
  *(undefined1 *)(param_1 + 0xa8d) = 0;
  puVar2 = *(void **)(param_1 + 0xa68);
  while (puVar2 != pvVar9) {
    pvVar8 = (void *)*puVar2;
    operator_delete(puVar2);
    puVar2 = pvVar8;
  }
  *(undefined4 *)(param_1 + 0xa70) = 0;
  *(undefined1 *)(param_1 + 0xa8e) = 0;
  *(undefined4 *)(param_1 + 0xa94) = *(undefined4 *)(param_1 + 0xa90);
  *(void **)(param_1 + 0xa68) = pvVar9;
  *(void **)(param_1 + 0xa6c) = pvVar9;
  memset((void *)(param_1 + 0x430),1,0x78);
  pfVar7 = extraout_r3;
  if (fVar1 != 0.0) {
    pfVar7 = (float *)(param_1 + 0x4a8);
  }
  if (fVar1 != 0.0) {
    *pfVar7 = fVar1;
  }
  if (fVar10 != 0.0) {
    *(float *)(param_1 + 0x4ac) = fVar10;
  }
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp",0x115
              );
  poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"evade_vfh threshold=",0x14);
  poVar4 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x4a8));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x4ac));
  FUN_0024ff84(auStack_28);
  return;
}

