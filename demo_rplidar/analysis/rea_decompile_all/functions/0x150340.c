// rea decompile_all
// name: FUN_00150340
// address: 0x150340
// body: available
// range: 0x150340-0x1505cd inclusive
// range: 0x1505ec-0x150733 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001504ac) */

byte FUN_00150340(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint in_fpscr;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  iVar2 = (int)*(short *)(&DAT_004c27dc + param_1 * 0xc);
  iVar8 = (int)*(short *)(&DAT_004c27e0 + param_1 * 0xc);
  iVar6 = (int)(short)(&DAT_004c27e2)[param_1 * 6];
  iVar3 = (int)(short)(&DAT_004c27de)[param_1 * 6];
  if (iVar8 < iVar2) {
    iVar9 = iVar2;
  }
  else {
    iVar9 = iVar8;
    iVar8 = iVar2;
  }
  iVar2 = iVar6;
  if (iVar3 <= iVar6) {
    iVar2 = iVar3;
  }
  fVar17 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  if (iVar6 < iVar3) {
    iVar6 = iVar3;
  }
  fVar14 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar17 = fVar17 * 0.01;
  fVar19 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  uVar11 = in_fpscr & 0xfffffff | (uint)(fVar17 == DAT_004c2fc0) << 0x1e;
  uVar12 = uVar11 | (uint)(DAT_004c2fc0 <= fVar17) << 0x1d;
  fVar14 = fVar14 * 0.01;
  fVar19 = fVar19 * 0.01;
  fVar15 = fVar15 * 0.01;
  if (((bool)((byte)(uVar12 >> 0x1d) & 1) && !SUB41(uVar11 >> 0x1e,0)) ||
     (uVar12 = in_fpscr & 0xfffffff | (uint)(fVar14 < DAT_004c2fc0) << 0x1f,
     SUB41(uVar12 >> 0x1f,0) != (NAN(fVar14) || NAN(DAT_004c2fc0)))) {
    uVar11 = uVar12 & 0xfffffff;
    uVar1 = uVar11 | (uint)(fVar19 == DAT_004c2fc4) << 0x1e;
    uVar12 = uVar1 | (uint)(DAT_004c2fc4 <= fVar19) << 0x1d;
    if ((bool)((byte)(uVar12 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
      bVar4 = false;
    }
    else {
      uVar12 = uVar11 | (uint)(fVar15 < DAT_004c2fc4) << 0x1f;
      bVar4 = SUB41(uVar12 >> 0x1f,0) == (NAN(fVar15) || NAN(DAT_004c2fc4));
    }
  }
  else {
    bVar4 = true;
  }
  fVar21 = *param_2;
  uVar1 = uVar12 & 0xfffffff | (uint)(fVar17 == fVar21) << 0x1e;
  uVar11 = uVar1 | (uint)(fVar21 <= fVar17) << 0x1d;
  if (((bool)((byte)(uVar11 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) ||
     (uVar12 = uVar12 & 0xfffffff | (uint)(fVar14 < fVar21) << 0x1f,
     uVar11 = uVar12 | (uint)(NAN(fVar14) || NAN(fVar21)) << 0x1c,
     (byte)(uVar12 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1))) {
    fVar13 = param_2[1];
    uVar12 = uVar11 & 0xfffffff;
    uVar1 = uVar12 | (uint)(fVar19 == fVar13) << 0x1e;
    uVar11 = uVar1 | (uint)(fVar13 <= fVar19) << 0x1d;
    if ((bool)((byte)(uVar11 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
      bVar4 = false;
    }
    else {
      uVar12 = uVar12 | (uint)(fVar15 < fVar13) << 0x1f;
      uVar11 = uVar12 | (uint)(NAN(fVar15) || NAN(fVar13)) << 0x1c;
      if ((byte)(uVar12 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1)) {
        bVar4 = false;
      }
    }
  }
  iVar8 = param_1 + 0x96;
  bVar10 = (&DAT_004c27dd)[iVar8 * 8] & 8;
  if (((&DAT_004c27dd)[iVar8 * 8] & 8) == 0) {
    fVar13 = (float)FUN_000a2ae0();
    fVar13 = fVar13 / 2000.0;
    fVar14 = fVar14 + fVar13;
    fVar15 = fVar15 + fVar13;
    uVar11 = uVar11 & 0xfffffff;
    uVar12 = uVar11;
    if (((fVar17 - fVar13 < DAT_004c2fc0) &&
        (uVar12 = uVar11 | (uint)(fVar14 < DAT_004c2fc0) << 0x1f,
        SUB41(uVar12 >> 0x1f,0) == (NAN(fVar14) || NAN(DAT_004c2fc0)))) &&
       (uVar12 = uVar11, fVar19 - fVar13 < DAT_004c2fc4)) {
      uVar12 = uVar11 | (uint)(fVar15 < DAT_004c2fc4) << 0x1f;
      bVar10 = SUB41(uVar12 >> 0x1f,0) == (NAN(fVar15) || NAN(DAT_004c2fc4));
    }
    fVar21 = *param_2;
    if (fVar21 <= fVar17 - fVar13) {
      return 0;
    }
    if (NAN(fVar14) || NAN(fVar21)) {
      return 0;
    }
    fVar17 = param_2[1];
    if (fVar17 <= fVar19 - fVar13) {
      return 0;
    }
    uVar12 = uVar12 & 0xfffffff | (uint)(fVar15 < fVar17) << 0x1f;
    uVar11 = uVar12 | (uint)(NAN(fVar15) || NAN(fVar17)) << 0x1c;
    bVar4 = bVar10;
    if ((byte)(uVar12 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1)) {
      return 0;
    }
  }
  if (bVar4 != 0) {
    fVar16 = param_2[1];
    fVar17 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27dc + param_1 * 0xc),
                                        (byte)(uVar11 >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27de)[param_1 * 6],
                                        (byte)(uVar11 >> 0x16) & 3);
    fVar17 = fVar17 * 0.01;
    fVar13 = fVar13 * 0.01;
    fVar15 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27e0 + param_1 * 0xc),
                                        (byte)(uVar11 >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27e2)[param_1 * 6],
                                        (byte)(uVar11 >> 0x16) & 3);
    fVar15 = fVar15 * 0.01 - fVar17;
    fVar14 = fVar14 * 0.01 - fVar13;
    fVar19 = (DAT_004c2fc0 - fVar17) * fVar14 - (DAT_004c2fc4 - fVar13) * fVar15;
    if ((int)((uint)(byte)(&DAT_004c27dd)[iVar8 * 8] << 0x1d) < 0) {
      uVar12 = uVar11 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f;
      bVar7 = !NAN((fVar21 - fVar17) * fVar14 - (fVar16 - fVar13) * fVar15);
      bVar5 = SUB41(uVar12 >> 0x1f,0) == NAN(fVar19);
    }
    else {
      uVar11 = uVar11 & 0xfffffff | (uint)(fVar19 == 0.0) << 0x1e;
      uVar12 = uVar11 | (uint)(0.0 <= fVar19) << 0x1d;
      bVar7 = true;
      if (!(bool)((byte)(uVar12 >> 0x1d) & 1) || SUB41(uVar11 >> 0x1e,0)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
    }
    bVar4 = bVar7 & (bVar5 ^ 1U);
    if (bVar4 != 0) {
      return bVar4;
    }
    if ((-1 < (int)((uint)(byte)(&DAT_004c27dd)[iVar8 * 8] << 0x1c)) && ((bVar5 & bVar7) != 0)) {
      fVar13 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27e0 + param_1 * 0xc),
                                          (byte)(uVar12 >> 0x16) & 3);
      fVar13 = fVar13 * 0.01;
      fVar14 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27de)[param_1 * 6],
                                          (byte)(uVar12 >> 0x16) & 3);
      fVar15 = fVar13 - fVar17;
      fVar20 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27e2)[param_1 * 6],
                                          (byte)(uVar12 >> 0x16) & 3);
      fVar20 = fVar20 * 0.01;
      fVar22 = fVar14 * 0.01 * fVar13;
      fVar18 = fVar20 - fVar14 * 0.01;
      fVar19 = fVar18 * fVar18;
      fVar14 = fVar19 + fVar15 * fVar15;
      fVar15 = (fVar18 * DAT_004c2fc0 - DAT_004c2fc4 * fVar15) + fVar22;
      fVar17 = fVar17 * fVar20;
      uVar12 = uVar12 & 0xfffffff;
      if (fVar14 < 0.0) {
        sqrtf(fVar14);
        fVar21 = *param_2;
        fVar16 = param_2[1];
        fVar22 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27de)[param_1 * 6],
                                            (byte)(uVar12 >> 0x16) & 3);
        fVar20 = (float)VectorSignedToFloat((int)(short)(&DAT_004c27e2)[param_1 * 6],
                                            (byte)(uVar12 >> 0x16) & 3);
        fVar20 = fVar20 * 0.01;
        fVar13 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27e0 + param_1 * 0xc),
                                            (byte)(uVar12 >> 0x16) & 3);
        fVar18 = fVar20 - fVar22 * 0.01;
        fVar13 = fVar13 * 0.01;
        fVar19 = fVar18 * fVar18;
        fVar22 = fVar22 * 0.01 * fVar13;
      }
      fVar23 = (float)VectorSignedToFloat((int)*(short *)(&DAT_004c27dc + param_1 * 0xc),
                                          (byte)(uVar12 >> 0x16) & 3);
      fVar13 = fVar13 - fVar23 * 0.01;
      fVar19 = fVar19 + fVar13 * fVar13;
      if (fVar19 < 0.0) {
        sqrtf(fVar19);
      }
      if ((ABS(fVar15 - fVar17) / SQRT(fVar14) < 0.15) &&
         (0.15 <= ABS(((fVar21 * fVar18 - fVar13 * fVar16) + fVar22) - fVar23 * 0.01 * fVar20) /
                  SQRT(fVar19))) {
        FUN_00150294("vw: dist into forbidden:%d\n",param_1);
        return bVar5 & bVar7;
      }
    }
  }
  return 0;
}

