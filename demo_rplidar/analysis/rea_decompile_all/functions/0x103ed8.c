// rea decompile_all
// name: FUN_00103ed8
// address: 0x103ed8
// body: available
// range: 0x103ed8-0x1040e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00103ed8(undefined4 param_1,undefined4 *param_2)

{
  ostream *poVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  undefined1 auStack_28 [12];
  
  pbVar2 = (byte *)*param_2;
  pbVar6 = (byte *)param_2[1];
  if (pbVar2 == pbVar6) {
    fVar10 = 0.0;
  }
  else {
    pbVar7 = pbVar6 + -0x1f;
    bVar9 = pbVar2 + 1 <= pbVar7;
    bVar8 = pbVar7 == pbVar2 + 1;
    if (bVar9 && !bVar8) {
      bVar9 = &DAT_0000001d < pbVar6;
      bVar8 = pbVar6 == (byte *)0x1e;
    }
    if (bVar9 && !bVar8) {
      iVar4 = 0;
      pbVar3 = pbVar2;
      do {
        pbVar5 = pbVar3 + 0x21;
        if (0x80 < *pbVar3) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[1]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[2]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[3]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[4]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[5]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[6]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[7]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[8]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[9]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[10]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xb]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xc]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xd]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xe]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0xf]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x10]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x11]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x12]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x13]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x14]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x15]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x16]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x17]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x18]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x19]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1a]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1b]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1c]) {
          iVar4 = iVar4 + 1;
        }
        HintPreloadData(pbVar3 + 0x22);
        if (0x80 < pbVar3[0x1d]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1e]) {
          iVar4 = iVar4 + 1;
        }
        if (0x80 < pbVar3[0x1f]) {
          iVar4 = iVar4 + 1;
        }
        pbVar2 = pbVar3 + 0x20;
        pbVar3 = pbVar3 + 0x20;
      } while (pbVar5 < pbVar7);
    }
    else {
      iVar4 = 0;
    }
    do {
      pbVar7 = pbVar2 + 1;
      if (0x80 < *pbVar2) {
        iVar4 = iVar4 + 1;
      }
      pbVar2 = pbVar7;
    } while (pbVar6 != pbVar7);
    fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  }
  fVar10 = (float)param_2[0xf] * fVar10 * (float)param_2[0xf];
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xe05);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"get_non_obstacle_area=",0x16);
  std::ostream::_M_insert<double>((double)fVar10);
  FUN_0024ff84(auStack_28);
  return fVar10;
}

