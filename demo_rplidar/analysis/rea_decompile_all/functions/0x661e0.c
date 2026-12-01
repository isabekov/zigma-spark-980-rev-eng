// rea decompile_all
// name: FUN_000661e0
// address: 0x661e0
// body: available
// range: 0x661e0-0x6638b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000661e0(undefined4 param_1,int param_2,float *param_3)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  undefined8 in_d0;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_30 [12];
  
  iVar3 = *(int *)(param_2 + 0x34);
  iVar1 = *(int *)(param_2 + 0x38);
  iVar9 = iVar3;
  if (0 < iVar3) {
    iVar9 = iVar1;
  }
  if (iVar9 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    fVar11 = *(float *)(param_2 + 0x3c);
    fVar8 = 0.0 / fVar11;
    fVar14 = (float)VectorSignedToFloat(iVar1 + -1,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)in_d0 - 6.0;
    fVar6 = (float)((ulonglong)in_d0 >> 0x20);
    fVar5 = (float)in_d0 + 6.0;
    fVar7 = fVar6 - 6.0;
    fVar6 = fVar6 + 6.0;
    iVar9 = (int)(fVar14 - *(float *)(param_2 + 0x30));
    fVar14 = (float)VectorSignedToFloat(iVar9 - (int)(fVar8 + 0.0),(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (float)VectorSignedToFloat((int)(fVar8 + 0.0) - (int)*(float *)(param_2 + 0x2c),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat((int)(fVar13 - fVar8) - (int)*(float *)(param_2 + 0x2c),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(iVar9 - (int)(fVar12 - fVar8),(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar15 * fVar11;
    if (fVar10 < fVar15 * fVar11) {
      fVar8 = fVar10;
    }
    fVar10 = fVar13 * fVar11;
    if (fVar13 * fVar11 < fVar5) {
      fVar10 = fVar5;
    }
    fVar5 = fVar12 * fVar11;
    if (fVar7 < fVar12 * fVar11) {
      fVar5 = fVar7;
    }
    fVar7 = fVar14 * fVar11;
    if (fVar14 * fVar11 < fVar6) {
      fVar7 = fVar6;
    }
    *param_3 = fVar8;
    param_3[1] = fVar7;
    param_3[2] = fVar10 - fVar8;
    param_3[3] = fVar7 - fVar5;
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3642);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"map_limit=(",0xb);
    poVar2 = std::ostream::_M_insert<double>((double)fVar8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)fVar7);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)fVar10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)fVar5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
    FUN_0024ff84(auStack_30);
  }
  return uVar4;
}

