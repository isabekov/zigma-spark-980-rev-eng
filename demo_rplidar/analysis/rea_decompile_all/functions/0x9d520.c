// rea decompile_all
// name: FUN_0009d520
// address: 0x9d520
// body: available
// range: 0x9d520-0x9d781 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0009d520(int param_1,float *param_2,undefined1 *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  ostream *poVar5;
  float *pfVar6;
  float *pfVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_30 [12];
  
  FUN_0009cb54();
  pfVar6 = *(float **)(param_1 + 0x408);
  fVar9 = *(float *)(param_1 + 0x4ac);
  pfVar7 = (float *)(param_1 + 0x430);
  do {
    fVar10 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(fVar10 < fVar9) << 0x1f | (uint)(fVar10 == fVar9) << 0x1e;
    uVar8 = uVar1 | (uint)(NAN(fVar10) || NAN(fVar9)) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
      if (fVar10 < *(float *)(param_1 + 0x4a8)) {
        *(undefined1 *)pfVar7 = 0;
      }
    }
    else {
      *(undefined1 *)pfVar7 = 1;
      in_fpscr = uVar8;
    }
    pfVar7 = (float *)((int)pfVar7 + 1);
  } while ((float *)(param_1 + 0x4a8) != pfVar7);
  iVar4 = FUN_0009cddc(param_1);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp",0x27a
              );
  poVar5 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"evade_vfh compute bin=(",0x17);
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5," ",1);
  fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = fVar9 * 0.05235987;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 3.1415927) << 0x1f |
          (uint)(fVar9 == 3.1415927) << 0x1e;
  uVar8 = uVar1 | (uint)NAN(fVar9) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
    fVar10 = fVar9;
  }
  else {
    fVar10 = fVar9 - 6.2831855;
  }
  poVar5 = std::ostream::_M_insert<double>((double)(fVar10 * 57.29578));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"),",2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"t=(",3);
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(param_1 + 0x4b0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5," ",1);
  fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x4b0),(byte)(uVar8 >> 0x16) & 3);
  fVar10 = fVar10 * 0.05235987;
  uVar1 = uVar8 & 0xfffffff | (uint)(fVar10 < 3.1415927) << 0x1f |
          (uint)(fVar10 == 3.1415927) << 0x1e;
  uVar8 = uVar1 | (uint)NAN(fVar10) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    fVar10 = fVar10 - 6.2831855;
  }
  poVar5 = std::ostream::_M_insert<double>((double)(fVar10 * 57.29578));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"),",2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"c=(",3);
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(param_1 + 0x4b4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5," ",1);
  fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x4b4),(byte)(uVar8 >> 0x16) & 3);
  fVar10 = fVar10 * 0.05235987;
  uVar1 = uVar8 & 0xfffffff | (uint)(fVar10 < 3.1415927) << 0x1f |
          (uint)(fVar10 == 3.1415927) << 0x1e;
  uVar8 = uVar1 | (uint)NAN(fVar10) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
    fVar10 = fVar10 - 6.2831855;
  }
  poVar5 = std::ostream::_M_insert<double>((double)(fVar10 * 57.29578));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"),",2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"p=(",3);
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(param_1 + 0x4b8));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5," ",1);
  fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x4b8),(byte)(uVar8 >> 0x16) & 3);
  fVar10 = fVar10 * 0.05235987;
  if (3.1415927 < fVar10) {
    fVar10 = fVar10 - 6.2831855;
  }
  poVar5 = std::ostream::_M_insert<double>((double)(fVar10 * 57.29578));
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,")",1);
  FUN_0024ff84(auStack_30);
  *(undefined4 *)(param_1 + 0x4b8) = *(undefined4 *)(param_1 + 0x4b4);
  FUN_0009d440(param_1,iVar4);
  if (iVar4 == -1) {
    fVar9 = 6.2831855;
  }
  else if (3.1415927 < fVar9) {
    fVar9 = fVar9 - 6.2831855;
  }
  uVar2 = *(undefined1 *)(param_1 + 0xa8d);
  *param_2 = fVar9;
  *param_3 = uVar2;
  return 1;
}

