// rea decompile_all
// name: FUN_000b0f18
// address: 0xb0f18
// body: available
// range: 0xb0f18-0xb115f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b0f18(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  string *psVar4;
  ostream *poVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 *local_80 [2];
  undefined1 auStack_78 [16];
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];
  
  FUN_0004d808(local_80);
  FUN_0004bec4(local_68);
  FUN_0002c208(local_50,local_80,local_68);
  psVar4 = (string *)std::__cxx11::string::append((char *)local_50);
  std::__cxx11::string::string((string *)local_38,psVar4);
  FUN_000af814(param_1,(string *)local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  if (local_68[0] != auStack_60) {
    operator_delete(local_68[0]);
  }
  if (local_80[0] != auStack_78) {
    operator_delete(local_80[0]);
  }
  FUN_0024f8a8((string *)local_38,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1a73);
  poVar5 = (ostream *)FUN_0024ffcc((string *)local_38);
  std::operator<<(poVar5,"register_ranges");
  FUN_0024ff84((string *)local_38);
  fVar11 = 3.4028235e+38;
  iVar10 = 0;
  iVar9 = 0;
  do {
    fVar13 = 0.0;
    pfVar6 = (float *)(param_1 + 0x2acc);
    iVar8 = iVar9;
    do {
      while( true ) {
        iVar7 = iVar8;
        if (0x168 < iVar8) {
          iVar7 = iVar8 + -0x168;
        }
        fVar14 = *(float *)(param_1 + iVar7 * 4 + 0xea4);
        uVar1 = in_fpscr & 0xfffffff;
        uVar2 = uVar1 | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
        in_fpscr = uVar2 | (uint)NAN(fVar14) << 0x1c;
        bVar3 = (byte)(uVar2 >> 0x18);
        if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
LAB_000b1024:
        pfVar6 = pfVar6 + 1;
        fVar13 = fVar13 + 0.5;
        iVar8 = iVar8 + 1;
        if (pfVar6 == (float *)(param_1 + 0x306c)) goto LAB_000b1036;
      }
      fVar12 = *pfVar6;
      uVar2 = uVar1 | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
      in_fpscr = uVar2 | (uint)NAN(fVar12) << 0x1c;
      bVar3 = (byte)(uVar2 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_000b1024;
      pfVar6 = pfVar6 + 1;
      iVar8 = iVar8 + 1;
      fVar14 = ABS(fVar14 - fVar12);
      uVar1 = uVar1 | (uint)(fVar14 < 0.5) << 0x1f | (uint)(fVar14 == 0.5) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar14) << 0x1c;
      bVar3 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar14 = 0.5;
      }
      fVar13 = fVar13 + fVar14;
    } while (pfVar6 != (float *)(param_1 + 0x306c));
LAB_000b1036:
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar13 < fVar11) {
      iVar10 = iVar9;
      fVar11 = fVar13;
    }
    else {
    }
    iVar9 = iVar9 + 1;
    if (iVar9 == 0x168) {
      FUN_0024f8a8((string *)local_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1a61)
      ;
      poVar5 = (ostream *)FUN_0024ffcc((string *)local_38);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"min_dist=",9);
      std::ostream::_M_insert<double>((double)fVar11);
      FUN_0024ff84((string *)local_38);
      fVar11 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = (fVar11 * 3.1415927) / 180.0;
      FUN_00029504(*(float *)(param_1 + 0x46d0));
      fVar11 = (float)FUN_00029504(fVar13);
      *(float *)(param_1 + 0x46d8) = fVar11;
      FUN_0024f8a8((string *)local_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1a77)
      ;
      poVar5 = (ostream *)FUN_0024ffcc((string *)local_38);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"drift_theta=",0xc);
      poVar5 = std::ostream::_M_insert<double>((double)fVar13);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
      poVar5 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x46d0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
      poVar5 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x46d4));
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"/",1);
      poVar5 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x46d8));
      std::endl<char,std::char_traits<char>>(poVar5);
      FUN_0024ff84((string *)local_38);
      return;
    }
  } while( true );
}

