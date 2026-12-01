/* REVIEW(float-cast): pcode has 25 int->float and 106 float->int reinterpret casts; rewrote 25 and 111 */

float FUN_00033ea0(float *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float unaff_r7;
  float fVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  bool bVar16;
  bool bVar17;
  uint in_fpscr;
  float in_s6;
  float in_s12;
  float in_s13;
  float fVar18;
  
  sVar1 = *param_2;
  fVar6 = BITCAST(float, (int)sVar1);
  sVar2 = param_2[1];
  fVar7 = BITCAST(float, (int)sVar2);
  fVar3 = *param_1;
  fVar8 = param_1[1];
  fVar13 = BITCAST(float, (int)(short)(sVar1 + 1));
  fVar10 = BITCAST(float, (int)(short)(sVar1 + -1));
  bVar17 = fVar13 == 0.0;
  if (BITCAST(int, fVar13) >= 0) {
    bVar17 = fVar3 == fVar13;
  }
  fVar14 = BITCAST(float, (int)(short)(sVar1 + 2));
  fVar5 = BITCAST(float, (int)(short)(sVar1 + -2));
  fVar12 = BITCAST(float, (int)(short)(sVar2 + 1));
  fVar9 = BITCAST(float, (int)(short)(sVar2 + -1));
  fVar15 = BITCAST(float, (int)(short)(sVar2 + 2));
  uVar4 = (uint)(short)(sVar2 + -2);
  if (bVar17 || (BITCAST(int, fVar13) < 0 || BITCAST(int, fVar3) < BITCAST(int, fVar13))) {
LAB_00033f04:
    fVar13 = 800.0;
  }
  else {
    bVar17 = fVar7 == 0.0;
    if (-1 < BITCAST(int, fVar7)) {
      bVar17 = fVar8 == fVar7;
    }
    if (bVar17 || (-1 >= BITCAST(int, fVar7) || BITCAST(int, fVar8) < BITCAST(int, fVar7))) goto LAB_00033f04;
    unaff_r7 = BITCAST(float, (uint)*(byte *)(BITCAST(int, fVar7) * BITCAST(int, fVar3) + (int)param_1[2] + BITCAST(int, fVar13)));
    fVar13 = BITCAST(float, VCVT_S32_TO_F32(unaff_r7,(byte)(in_fpscr >> 0x16) & 3));
    fVar13 = fVar13 + 0.1;
  }
  bVar17 = fVar10 == 0.0;
  if (BITCAST(int, fVar10) >= 0) {
    bVar17 = fVar3 == fVar10;
  }
  if (bVar17 || (BITCAST(int, fVar10) < 0 || BITCAST(int, fVar3) < BITCAST(int, fVar10))) {
LAB_00033f24:
    fVar10 = 800.0;
  }
  else {
    bVar17 = fVar7 == 0.0;
    if (-1 < BITCAST(int, fVar7)) {
      bVar17 = fVar8 == fVar7;
    }
    if (bVar17 || (-1 >= BITCAST(int, fVar7) || BITCAST(int, fVar8) < BITCAST(int, fVar7))) goto LAB_00033f24;
    unaff_r7 = BITCAST(float, (uint)*(byte *)(BITCAST(int, fVar7) * BITCAST(int, fVar3) + (int)param_1[2] + BITCAST(int, fVar10)));
    fVar10 = BITCAST(float, VCVT_S32_TO_F32(unaff_r7,(byte)(in_fpscr >> 0x16) & 3));
    fVar10 = fVar10 + 0.1;
  }
  bVar17 = fVar6 == 0.0;
  if (BITCAST(int, fVar6) >= 0) {
    bVar17 = fVar3 == fVar6;
  }
  fVar18 = fVar13 + 0.0 + fVar10;
  uVar11 = ~BITCAST(uint, fVar6) >> 0x1f;
  if (bVar17 || (BITCAST(int, fVar6) < 0 || BITCAST(int, fVar3) < BITCAST(int, fVar6))) {
    in_s6 = 800.0;
    if (BITCAST(int, fVar3) <= BITCAST(int, fVar6)) {
      uVar11 = 0;
    }
    fVar18 = fVar18 + 800.0;
    fVar12 = in_s6;
    in_s13 = in_s6;
    if (uVar11 != 0) goto LAB_00033f5c;
    bVar17 = fVar14 == 0.0;
    if (-1 < BITCAST(int, fVar14)) {
      bVar17 = fVar3 == fVar14;
    }
    fVar18 = fVar18 + 800.0;
    if (!bVar17 && (-1 < BITCAST(int, fVar14) && BITCAST(int, fVar14) <= BITCAST(int, fVar3))) goto LAB_00034048;
LAB_00033f92:
    fVar9 = 800.0;
  }
  else {
    bVar17 = fVar12 == 0.0;
    if (-1 < BITCAST(int, fVar12)) {
      bVar17 = fVar8 == fVar12;
    }
    if (!bVar17 && (-1 < BITCAST(int, fVar12) && BITCAST(int, fVar12) <= BITCAST(int, fVar8))) {
      unaff_r7 = BITCAST(float, (uint)*(byte *)(BITCAST(int, fVar12) * BITCAST(int, fVar3) + (int)param_1[2] + BITCAST(int, fVar6)));
      in_s13 = BITCAST(float, VCVT_S32_TO_F32(unaff_r7,(byte)(in_fpscr >> 0x16) & 3));
      fVar12 = in_s13 + 0.1;
    }
    else {
      fVar12 = 800.0;
    }
    fVar18 = fVar18 + fVar12;
    if (BITCAST(int, fVar6) < BITCAST(int, fVar3)) {
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
LAB_00033f5c:
    bVar16 = BITCAST(int, fVar9) < 0;
    bVar17 = fVar9 == 0.0;
    if (!bVar16) {
      bVar17 = fVar8 == fVar9;
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar9) <= BITCAST(int, fVar8))) {
      unaff_r7 = param_1[2];
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar9) <= BITCAST(int, fVar8))) {
      in_s6 = 0.1;
    }
    if (bVar17 || (bVar16 || BITCAST(int, fVar8) < BITCAST(int, fVar9))) {
      in_s6 = 800.0;
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar9) <= BITCAST(int, fVar8))) {
      unaff_r7 = BITCAST(float, (BITCAST(int, fVar9) * BITCAST(int, fVar3) + BITCAST(int, unaff_r7)));
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar9) <= BITCAST(int, fVar8))) {
      unaff_r7 = BITCAST(float, (uint)*(byte *)(BITCAST(int, unaff_r7) + BITCAST(int, fVar6)));
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar9) <= BITCAST(int, fVar8))) {
      in_s12 = unaff_r7;
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar9) <= BITCAST(int, fVar8))) {
      in_s12 = BITCAST(float, VCVT_S32_TO_F32(in_s12,(byte)(in_fpscr >> 0x16) & 3));
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar9) <= BITCAST(int, fVar8))) {
      in_s6 = in_s12 + in_s6;
    }
    bVar17 = fVar14 == 0.0;
    if (-1 < BITCAST(int, fVar14)) {
      bVar17 = fVar3 == fVar14;
    }
    fVar18 = fVar18 + in_s6;
    if (bVar17 || (-1 >= BITCAST(int, fVar14) || BITCAST(int, fVar3) < BITCAST(int, fVar14))) goto LAB_00033f92;
LAB_00034048:
    bVar17 = fVar7 == 0.0;
    if (BITCAST(int, fVar7) >= 0) {
      bVar17 = fVar8 == fVar7;
    }
    if (bVar17 || (BITCAST(int, fVar7) < 0 || BITCAST(int, fVar8) < BITCAST(int, fVar7))) goto LAB_00033f92;
    in_s13 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)(BITCAST(int, fVar7) * BITCAST(int, fVar3) + (int)param_1[2] +
                                                       BITCAST(int, fVar14)),(byte)(in_fpscr >> 0x16) & 3));
    fVar9 = in_s13 + 0.1;
  }
  bVar17 = fVar5 == 0.0;
  if (-1 < BITCAST(int, fVar5)) {
    bVar17 = fVar3 == fVar5;
  }
  if (!bVar17 && (-1 < BITCAST(int, fVar5) && BITCAST(int, fVar5) <= BITCAST(int, fVar3))) {
    bVar17 = fVar7 == 0.0;
    if (-1 < BITCAST(int, fVar7)) {
      bVar17 = fVar8 == fVar7;
    }
    if (!bVar17 && (-1 < BITCAST(int, fVar7) && BITCAST(int, fVar7) <= BITCAST(int, fVar8))) {
      in_s13 = 0.1;
      fVar5 = BITCAST(float, (uint)*(byte *)(BITCAST(int, fVar7) * BITCAST(int, fVar3) + (int)param_1[2] + BITCAST(int, fVar5)));
      in_s12 = BITCAST(float, VCVT_S32_TO_F32(fVar5,(byte)(in_fpscr >> 0x16) & 3));
      fVar7 = in_s12 + 0.1;
      goto LAB_00033fb0;
    }
  }
  fVar7 = 800.0;
LAB_00033fb0:
  fVar14 = fVar18 + fVar9 + fVar7;
  if (uVar11 == 0) {
    fVar3 = 800.0;
    fVar14 = fVar14 + 800.0;
    in_s13 = fVar3;
  }
  else {
    bVar16 = BITCAST(int, fVar15) < 0;
    bVar17 = fVar15 == 0.0;
    if (!bVar16) {
      bVar17 = fVar8 == fVar15;
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar15) <= BITCAST(int, fVar8))) {
      fVar5 = param_1[2];
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar15) <= BITCAST(int, fVar8))) {
      in_s13 = 0.1;
    }
    if (bVar17 || (bVar16 || BITCAST(int, fVar8) < BITCAST(int, fVar15))) {
      in_s13 = 800.0;
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar15) <= BITCAST(int, fVar8))) {
      fVar5 = BITCAST(float, (BITCAST(int, fVar15) * BITCAST(int, fVar3) + BITCAST(int, fVar5)));
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar15) <= BITCAST(int, fVar8))) {
      fVar5 = BITCAST(float, (uint)*(byte *)(BITCAST(int, fVar5) + BITCAST(int, fVar6)));
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar15) <= BITCAST(int, fVar8))) {
      in_s12 = fVar5;
    }
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar15) <= BITCAST(int, fVar8))) {
      in_s12 = BITCAST(float, VCVT_S32_TO_F32(in_s12,(byte)(in_fpscr >> 0x16) & 3));
    }
    uVar11 = ~uVar4 >> 0x1f;
    if (!bVar17 && (!bVar16 && BITCAST(int, fVar15) <= BITCAST(int, fVar8))) {
      in_s13 = in_s12 + in_s13;
    }
    if (BITCAST(int, fVar8) <= (int)uVar4) {
      uVar11 = 0;
    }
    fVar14 = fVar14 + in_s13;
    if (uVar11 == 0) {
      fVar3 = 800.0;
    }
    else {
      fVar3 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)(BITCAST(int, fVar3) * uVar4 + (int)param_1[2] +
                                                        BITCAST(int, fVar6)),(byte)(in_fpscr >> 0x16) & 3));
      fVar3 = fVar3 + 0.1;
    }
  }
  fVar8 = (fVar13 + fVar9) * 0.5;
  fVar6 = (in_s13 + fVar12) * 0.5;
  if ((((fVar8 <= 3.0) || (fVar7 = (fVar10 + fVar7) * 0.5, fVar7 <= 3.0)) ||
      (40.0 <= ABS(fVar8 - fVar7))) &&
     (((fVar6 <= 3.0 || (fVar7 = (fVar3 + in_s6) * 0.5, fVar7 <= 3.0)) ||
      (40.0 <= ABS(fVar6 - fVar7))))) {
    return (fVar3 + fVar14) * 0.125;
  }
  return 0.1;
}

