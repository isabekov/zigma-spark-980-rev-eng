// rea decompile_all
// name: FUN_00097960
// address: 0x97960
// body: available
// range: 0x97960-0x97a9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00097960(int param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  ostream *this;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  undefined1 auStack_20 [12];
  
  iVar6 = (param_2 - param_1 >> 2) * -0x55555555;
  if (iVar6 < 1) {
    iVar12 = -1;
  }
  else {
    iVar3 = param_1 + 0x38;
    iVar12 = -1;
    fVar7 = 0.0;
    do {
      HintPreloadData(iVar3);
      iVar4 = 0;
      fVar10 = 0.0;
      fVar8 = -1.0;
      iVar5 = param_1 + 0x58;
      fVar9 = 0.0;
      do {
        fVar11 = *(float *)(iVar5 + -0x50) - *(float *)(iVar3 + -0x30);
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar11 < 180.0) << 0x1f |
                   (uint)(fVar11 == 180.0) << 0x1e;
        bVar2 = (byte)(in_fpscr >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar11)) goto LAB_000979ee;
        do {
          fVar11 = fVar11 - 180.0;
          uVar1 = in_fpscr & 0xfffffff;
          in_fpscr = uVar1 | (uint)(fVar11 < 180.0) << 0x1f | (uint)(fVar11 == 180.0) << 0x1e;
          bVar2 = (byte)(in_fpscr >> 0x18);
        } while (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(fVar11));
        while (in_fpscr = uVar1, fVar11 < -180.0) {
          fVar11 = fVar11 + 180.0;
LAB_000979ee:
          uVar1 = in_fpscr & 0xfffffff;
        }
        if ((ABS(fVar11) < 5.0) || (ABS(ABS(fVar11) - 90.0) < 5.0)) {
          fVar11 = *(float *)(iVar5 + -0x54);
          HintPreloadData(iVar5);
          uVar1 = in_fpscr | (uint)(fVar11 < fVar9) << 0x1f | (uint)(fVar11 == fVar9) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar11) || NAN(fVar9)) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          fVar10 = fVar10 + fVar11;
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar8 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
            fVar9 = fVar11;
          }
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 != iVar4);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < fVar7) << 0x1f |
              (uint)(fVar10 == fVar7) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(fVar10) || NAN(fVar7)) << 0x1c;
      iVar3 = iVar3 + 0xc;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar12 = (int)fVar8;
        fVar7 = fVar10;
      }
    } while (iVar3 != param_1 + (param_2 - param_1) + 0x38);
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x36d);
  this = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(this,"longest_line_id=",0x10);
  std::ostream::operator<<(this,iVar12);
  FUN_0024ff84(auStack_20);
  return iVar12;
}

