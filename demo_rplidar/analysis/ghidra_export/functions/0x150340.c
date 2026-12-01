
/* WARNING: Removing unreachable block (ram,0x001504ac) */

byte FUN_00150340(int param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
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
  
  iVar4 = (int)*(short *)(&DAT_004c27dc + param_1 * 0xc);
  iVar8 = (int)*(short *)(&DAT_004c27e0 + param_1 * 0xc);
  iVar7 = (int)(short)(&DAT_004c27e2)[param_1 * 6];
  iVar5 = (int)(short)(&DAT_004c27de)[param_1 * 6];
  if (iVar8 < iVar4) {
    iVar9 = iVar4;
  }
  else {
    iVar9 = iVar8;
    iVar8 = iVar4;
  }
  iVar4 = iVar7;
  if (iVar5 <= iVar7) {
    iVar4 = iVar5;
  }
  fVar17 = BITCAST(float, VCVT_S32_TO_F32(iVar8,(byte)(in_fpscr >> 0x16) & 3));
  if (iVar7 < iVar5) {
    iVar7 = iVar5;
  }
  fVar14 = BITCAST(float, VCVT_S32_TO_F32(iVar9,(byte)(in_fpscr >> 0x16) & 3));
  fVar17 = fVar17 * 0.01;
  fVar19 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3));
  fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3));
  uVar11 = in_fpscr & 0xfffffff | (uint)(fVar17 == DAT_004c2fc0) << 0x1e;
  uVar12 = uVar11 | (uint)(DAT_004c2fc0 <= fVar17) << 0x1d;
  fVar14 = fVar14 * 0.01;
  fVar19 = fVar19 * 0.01;
  fVar15 = fVar15 * 0.01;
  if (((bool)((byte)(uVar12 >> 0x1d) & 1) && !SUB41(uVar11 >> 0x1e,0)) ||
     (uVar12 = in_fpscr & 0xfffffff | (uint)(fVar14 < DAT_004c2fc0) << 0x1f,
     SUB41(uVar12 >> 0x1f,0) != (NAN(fVar14) || NAN(DAT_004c2fc0)))) {
    uVar11 = uVar12 & 0xfffffff;
    uVar3 = uVar11 | (uint)(fVar19 == DAT_004c2fc4) << 0x1e;
    uVar12 = uVar3 | (uint)(DAT_004c2fc4 <= fVar19) << 0x1d;
    if ((bool)((byte)(uVar12 >> 0x1d) & 1) && !SUB41(uVar3 >> 0x1e,0)) {
      bVar6 = false;
    }
    else {
      uVar12 = uVar11 | (uint)(fVar15 < DAT_004c2fc4) << 0x1f;
      bVar6 = SUB41(uVar12 >> 0x1f,0) == (NAN(fVar15) || NAN(DAT_004c2fc4));
    }
  }
  else {
    bVar6 = true;
  }
  fVar21 = *param_2;
  uVar3 = uVar12 & 0xfffffff | (uint)(fVar17 == fVar21) << 0x1e;
  uVar11 = uVar3 | (uint)(fVar21 <= fVar17) << 0x1d;
  if (((bool)((byte)(uVar11 >> 0x1d) & 1) && !SUB41(uVar3 >> 0x1e,0)) ||
     (uVar12 = uVar12 & 0xfffffff | (uint)(fVar14 < fVar21) << 0x1f,
     uVar11 = uVar12 | (uint)(NAN(fVar14) || NAN(fVar21)) << 0x1c,
     (byte)(uVar12 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1))) {
    fVar13 = param_2[1];
    uVar12 = uVar11 & 0xfffffff;
    uVar3 = uVar12 | (uint)(fVar19 == fVar13) << 0x1e;
    uVar11 = uVar3 | (uint)(fVar13 <= fVar19) << 0x1d;
    if ((bool)((byte)(uVar11 >> 0x1d) & 1) && !SUB41(uVar3 >> 0x1e,0)) {
      bVar6 = false;
    }
    else {
      uVar12 = uVar12 | (uint)(fVar15 < fVar13) << 0x1f;
      uVar11 = uVar12 | (uint)(NAN(fVar15) || NAN(fVar13)) << 0x1c;
      if ((byte)(uVar12 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1)) {
        bVar6 = false;
      }
    }
  }
  iVar8 = param_1 + 0x96;
  bVar10 = (&DAT_004c27dd)[iVar8 * 8] & 8;
  if (((&DAT_004c27dd)[iVar8 * 8] & 8) == 0) {
    fVar13 = FUN_000a2ae0();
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
    bVar6 = bVar10;
    if ((byte)(uVar12 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1)) {
      return 0;
    }
  }
  if (bVar6 != 0) {
    fVar16 = param_2[1];
    fVar17 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)(&DAT_004c27dc + param_1 * 0xc),
                                        (byte)(uVar11 >> 0x16) & 3));
    fVar13 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(&DAT_004c27de)[param_1 * 6],
                                        (byte)(uVar11 >> 0x16) & 3));
    fVar17 = fVar17 * 0.01;
    fVar13 = fVar13 * 0.01;
    fVar15 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)(&DAT_004c27e0 + param_1 * 0xc),
                                        (byte)(uVar11 >> 0x16) & 3));
    fVar14 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(&DAT_004c27e2)[param_1 * 6],
                                        (byte)(uVar11 >> 0x16) & 3));
    fVar15 = fVar15 * 0.01 - fVar17;
    fVar14 = fVar14 * 0.01 - fVar13;
    fVar19 = (DAT_004c2fc0 - fVar17) * fVar14 - (DAT_004c2fc4 - fVar13) * fVar15;
    if ((int)((uint)(byte)(&DAT_004c27dd)[iVar8 * 8] << 0x1d) < 0) {
      uVar12 = uVar11 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f;
      bVar1 = !NAN((fVar21 - fVar17) * fVar14 - (fVar16 - fVar13) * fVar15);
      bVar2 = SUB41(uVar12 >> 0x1f,0) == NAN(fVar19);
    }
    else {
      uVar11 = uVar11 & 0xfffffff | (uint)(fVar19 == 0.0) << 0x1e;
      uVar12 = uVar11 | (uint)(0.0 <= fVar19) << 0x1d;
      bVar1 = true;
      if (!(bool)((byte)(uVar12 >> 0x1d) & 1) || SUB41(uVar11 >> 0x1e,0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    if ((bool)(bVar1 & (bVar2 ^ 1U))) {
      return 1;
    }
    if ((-1 < (int)((uint)(byte)(&DAT_004c27dd)[iVar8 * 8] << 0x1c)) && ((bool)(bVar2 & bVar1))) {
      fVar13 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)(&DAT_004c27e0 + param_1 * 0xc),
                                          (byte)(uVar12 >> 0x16) & 3));
      fVar13 = fVar13 * 0.01;
      fVar14 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(&DAT_004c27de)[param_1 * 6],
                                          (byte)(uVar12 >> 0x16) & 3));
      fVar15 = fVar13 - fVar17;
      fVar20 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(&DAT_004c27e2)[param_1 * 6],
                                          (byte)(uVar12 >> 0x16) & 3));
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
        fVar22 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(&DAT_004c27de)[param_1 * 6],
                                            (byte)(uVar12 >> 0x16) & 3));
        fVar20 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(&DAT_004c27e2)[param_1 * 6],
                                            (byte)(uVar12 >> 0x16) & 3));
        fVar20 = fVar20 * 0.01;
        fVar13 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)(&DAT_004c27e0 + param_1 * 0xc),
                                            (byte)(uVar12 >> 0x16) & 3));
        fVar18 = fVar20 - fVar22 * 0.01;
        fVar13 = fVar13 * 0.01;
        fVar19 = fVar18 * fVar18;
        fVar22 = fVar22 * 0.01 * fVar13;
      }
      fVar23 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)(&DAT_004c27dc + param_1 * 0xc),
                                          (byte)(uVar12 >> 0x16) & 3));
      fVar13 = fVar13 - fVar23 * 0.01;
      fVar19 = fVar19 + fVar13 * fVar13;
      if (fVar19 < 0.0) {
        sqrtf(fVar19);
      }
      if ((ABS(fVar15 - fVar17) / SQRT(fVar14) < 0.15) &&
         (0.15 <= ABS(((fVar21 * fVar18 - fVar13 * fVar16) + fVar22) - fVar23 * 0.01 * fVar20) /
                  SQRT(fVar19))) {
        eslam_virtual_wall_log_150294((char *)("vw: dist into forbidden:%d\n"),param_1);
        return 1;
      }
    }
  }
  return 0;
}

