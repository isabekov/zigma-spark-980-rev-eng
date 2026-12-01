// rea decompile_all
// name: FUN_0013f44c
// address: 0x13f44c
// body: available
// range: 0x13f44c-0x13f503 inclusive
// range: 0x13f508-0x13f5c9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0013f44c(int *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  ostream *poVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined1 auStack_28 [12];
  
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x108);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"hough_match: MapId ",0x13);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", Get Rotate Size",0x11);
  FUN_0024ff84(auStack_28);
  iVar2 = *param_4 * 4;
  fVar11 = (float)VectorSignedToFloat(param_1[0x14],(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(param_1[0x13],(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = ABS(*(float *)(*param_1 + iVar2));
  fVar9 = ABS(*(float *)(param_1[3] + iVar2));
  fVar3 = fVar8 * fVar11;
  fVar11 = fVar9 * fVar11;
  fVar8 = fVar8 * fVar4;
  fVar9 = fVar9 * fVar4;
  iVar6 = (int)(fVar11 + fVar8);
  iVar2 = (int)(fVar3 + fVar9);
  switch(*param_4 / 0x5a) {
  case 0:
    uVar5 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = 0;
    uVar12 = VectorSignedToFloat((int)fVar8,(byte)(in_fpscr >> 0x16) & 3);
    break;
  case 1:
    uVar7 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar5 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = VectorSignedToFloat((int)fVar9,(byte)(in_fpscr >> 0x16) & 3);
    uVar12 = uVar7;
    break;
  case 2:
    uVar5 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar12 = VectorSignedToFloat((int)fVar11,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = uVar5;
    break;
  case 3:
    uVar5 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar7 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = VectorSignedToFloat((int)fVar3,(byte)(in_fpscr >> 0x16) & 3);
    uVar12 = 0;
    break;
  default:
    FUN_0024f8a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
                 ,0x127);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"hough_match: MapId ",0x13);
    poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,", Rotate Angle ",0xf);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,*param_4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1," Is Bigger Than 360",0x13);
    FUN_0024ff84(auStack_28);
    return 0;
  }
  *param_2 = uVar5;
  param_2[1] = uVar7;
  *param_3 = uVar10;
  param_3[1] = uVar12;
  return 1;
}

