// rea decompile_all
// name: FUN_00239b18
// address: 0x239b18
// body: available
// range: 0x239b18-0x23a005 inclusive
// range: 0x23a038-0x23a119 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00239b18(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  ostream *poVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  uint in_fpscr;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  double dVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  undefined1 auStack_60 [8];
  
  iVar9 = *param_1;
  iVar8 = *param_3;
  iVar7 = (param_2[1] - *param_2 >> 2) * -0x55555555;
  dVar20 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = __aeabi_uidiv((param_1[1] - iVar9 >> 2) * -0x55555555,iVar7);
  iVar4 = iVar8 + iVar2 * -2;
  dVar14 = dVar20;
  if ((-1 < iVar4) && (iVar6 = iVar2 * 2 + iVar8, iVar6 < iVar7)) {
    fVar25 = (float)param_3[2];
    fVar21 = *(float *)(iVar9 + (iVar8 - iVar2) * 0xc + 8);
    fVar23 = *(float *)(iVar9 + (iVar2 + iVar8) * 0xc + 8);
    uVar13 = in_fpscr & 0xfffffff;
    uVar12 = uVar13 | (uint)(fVar21 < fVar23) << 0x1f | (uint)(fVar21 == fVar23) << 0x1e;
    uVar11 = uVar12 | (uint)(NAN(fVar21) || NAN(fVar23)) << 0x1c;
    bVar1 = (byte)(uVar12 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
      dVar24 = (double)fVar25;
      dVar28 = (double)fVar23;
      dVar26 = (double)fVar21;
      dVar30 = dVar24 * 3.0;
      fVar10 = *(float *)(iVar9 + iVar6 * 0xc + 8);
      dVar18 = dVar28 * 3.0;
      dVar29 = (double)fVar10;
      dVar16 = dVar28 * 6.0;
      dVar14 = (((dVar26 - dVar30) + dVar18) - dVar29) * 0.5;
      dVar28 = (dVar26 - (dVar24 + dVar24)) + dVar28;
      dVar22 = (((dVar26 + dVar26 + dVar30) - dVar16) + dVar29) / 6.0;
      dVar15 = dVar20;
      if (dVar14 == 0.0) {
        if (dVar28 == 0.0) {
          dVar14 = 0.0;
          dVar17 = -1.0;
          dVar24 = dVar24 + ((((dVar26 * -2.0 - dVar30) + dVar16) - dVar29) / 6.0 +
                            (dVar28 * 0.5 + ((((dVar30 - dVar26) - dVar18) + dVar29) / 6.0) * dVar22
                            ) * dVar22) * dVar22;
        }
        else {
          dVar22 = -dVar22 / -dVar28;
          dVar14 = 0.0;
          dVar17 = -1.0;
          dVar24 = dVar24 + ((((dVar26 * -2.0 - dVar30) + dVar16) - dVar29) / 6.0 +
                            (dVar28 * 0.5 + ((((dVar30 - dVar26) - dVar18) + dVar29) / 6.0) * dVar22
                            ) * dVar22) * dVar22;
        }
      }
      else {
        dVar17 = dVar28 * dVar28 - dVar14 * 4.0 * dVar22;
        dVar19 = SQRT(dVar17);
        if (dVar17 < 0.0) {
          sqrt(dVar17);
          dVar22 = (dVar28 + dVar19) / (dVar14 + dVar14);
          sqrt(dVar17);
          dVar15 = (double)VectorSignedToFloat(*param_3,(byte)(uVar13 >> 0x16) & 3);
        }
        else {
          dVar22 = (dVar28 + dVar19) / (dVar14 + dVar14);
        }
        dVar14 = (dVar28 - dVar19) / (dVar14 + dVar14);
        dVar18 = (((dVar30 - dVar26) - dVar18) + dVar29) / 6.0;
        dVar16 = (((dVar26 * -2.0 - dVar30) + dVar16) - dVar29) / 6.0;
        dVar17 = dVar24 + (dVar16 + (dVar28 * 0.5 + dVar14 * dVar18) * dVar14) * dVar14;
        dVar24 = dVar24 + (dVar16 + (dVar28 * 0.5 + dVar18 * dVar22) * dVar22) * dVar22;
      }
      uVar13 = uVar13 & 0xfffffff | (uint)(dVar24 < dVar17) << 0x1f |
               (uint)(dVar24 == dVar17) << 0x1e;
      uVar12 = uVar13 | (uint)(NAN(dVar24) || NAN(dVar17)) << 0x1c;
      fVar27 = 0.0;
      bVar1 = (byte)(uVar13 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
        dVar14 = dVar22;
      }
      dVar14 = dVar20 + dVar14;
    }
    else {
      dVar22 = (double)fVar21;
      dVar26 = (double)fVar25;
      dVar24 = (double)fVar23;
      fVar27 = *(float *)(iVar9 + iVar4 * 0xc + 8);
      dVar29 = dVar22 * 3.0;
      dVar15 = dVar26 * 3.0;
      dVar28 = (double)fVar27;
      dVar16 = dVar26 * 6.0;
      dVar14 = (double)VectorSignedToFloat(iVar8 + -1,(byte)(uVar11 >> 0x16) & 3);
      dVar26 = (dVar28 - (dVar22 + dVar22)) + dVar26;
      dVar30 = (((dVar28 - dVar29) + dVar15) - dVar24) * 0.5;
      dVar18 = (((dVar28 + dVar28 + dVar29) - dVar16) + dVar24) / 6.0;
      if (dVar30 == 0.0) {
        if (dVar26 == 0.0) {
          dVar30 = 0.0;
          dVar17 = -1.0;
          dVar16 = dVar22 + ((((dVar28 * -2.0 - dVar29) + dVar16) - dVar24) / 6.0 +
                            (dVar26 * 0.5 + ((((dVar29 - dVar28) - dVar15) + dVar24) / 6.0) * dVar18
                            ) * dVar18) * dVar18;
        }
        else {
          dVar18 = -dVar18 / -dVar26;
          dVar30 = 0.0;
          dVar17 = -1.0;
          dVar16 = dVar22 + ((((dVar28 * -2.0 - dVar29) + dVar16) - dVar24) / 6.0 +
                            (dVar26 * 0.5 + ((((dVar29 - dVar28) - dVar15) + dVar24) / 6.0) * dVar18
                            ) * dVar18) * dVar18;
        }
      }
      else {
        dVar17 = dVar26 * dVar26 - dVar30 * 4.0 * dVar18;
        dVar19 = SQRT(dVar17);
        if (dVar17 < 0.0) {
          sqrt(dVar17);
          dVar18 = (dVar26 + dVar19) / (dVar30 + dVar30);
          sqrt(dVar17);
          dVar20 = (double)VectorSignedToFloat(*param_3,(byte)(uVar13 >> 0x16) & 3);
        }
        else {
          dVar18 = (dVar26 + dVar19) / (dVar30 + dVar30);
        }
        dVar30 = (dVar26 - dVar19) / (dVar30 + dVar30);
        dVar17 = (((dVar29 - dVar28) - dVar15) + dVar24) / 6.0;
        dVar15 = (((dVar28 * -2.0 - dVar29) + dVar16) - dVar24) / 6.0;
        dVar16 = dVar22 + (dVar15 + (dVar26 * 0.5 + dVar17 * dVar18) * dVar18) * dVar18;
        dVar17 = dVar22 + (dVar15 + (dVar26 * 0.5 + dVar30 * dVar17) * dVar30) * dVar30;
      }
      uVar13 = uVar13 & 0xfffffff | (uint)(dVar16 < dVar17) << 0x1f |
               (uint)(dVar16 == dVar17) << 0x1e;
      uVar12 = uVar13 | (uint)(NAN(dVar16) || NAN(dVar17)) << 0x1c;
      fVar10 = 0.0;
      bVar1 = (byte)(uVar13 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
        dVar30 = dVar18;
      }
      dVar14 = dVar14 + dVar30;
      dVar15 = dVar20;
    }
    dVar15 = dVar14 - dVar15;
    FUN_0024f8a8(auStack_60,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                 ,0x7c);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_60);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"thetaInter:",0xb);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*param_3);
    uVar13 = uVar12 & 0xfffffff | (uint)(dVar15 < 0.0) << 0x1f;
    uVar12 = uVar13 | (uint)NAN(dVar15) << 0x1c;
    if ((byte)(uVar13 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1)) {
      iVar2 = 2;
      pcVar5 = ",+";
    }
    else {
      iVar2 = 1;
      pcVar5 = ",";
    }
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,pcVar5,iVar2);
    std::ostream::_M_insert<double>(dVar15);
    dVar15 = ABS(dVar15);
    FUN_0024ff84(auStack_60);
    uVar13 = uVar12 & 0xfffffff | (uint)(dVar15 < 1.0) << 0x1f | (uint)(dVar15 == 1.0) << 0x1e;
    uVar12 = uVar13 | (uint)NAN(dVar15) << 0x1c;
    bVar1 = (byte)(uVar13 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
      iVar2 = *param_3;
      FUN_0024f8a8(auStack_60,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
                   ,0x81);
      dVar14 = (double)VectorSignedToFloat(iVar2,(byte)(uVar12 >> 0x16) & 3);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_60);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"thetaInter_delta: too big,",0x1a);
      poVar3 = std::ostream::_M_insert<double>((double)fVar27);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      poVar3 = std::ostream::_M_insert<double>((double)fVar21);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      poVar3 = std::ostream::_M_insert<double>((double)fVar25);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      poVar3 = std::ostream::_M_insert<double>((double)fVar23);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      std::ostream::_M_insert<double>((double)fVar10);
      FUN_0024ff84(auStack_60);
    }
  }
  return SUB84(dVar14,0);
}

