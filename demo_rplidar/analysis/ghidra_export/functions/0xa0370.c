/* REVIEW(float-cast): pcode has 1 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

undefined4
FUN_000a0370(float param_1,float param_2,float *param_3,float *param_4,int param_5,int param_6,
            byte param_7,byte param_8)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  byte bVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (1 < param_6) {
    pfVar8 = (float *)((float *)(param_5 + (uint)param_8 * 8));
    uVar5 = *(undefined8 *)(param_5 + (uint)param_7 * 8);
    fVar17 = 0.0;
    fVar13 = ABS(*pfVar8 - BITCAST(float, uVar5));
    fVar14 = ABS(pfVar8[1] - BITCAST(float, ((ulonglong)uVar5 >> 0x20)));
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < fVar14) << 0x1f |
            (uint)(fVar13 == fVar14) << 0x1e;
    bVar6 = (byte)(uVar1 >> 0x18);
    fVar18 = fVar17;
    fVar19 = fVar17;
    if ((bool)(bVar6 >> 6 & 1) || (bool)(bVar6 >> 7) != (NAN(fVar13) || NAN(fVar14))) {
      if (param_6 < 5) {
        iVar9 = 0;
        fVar15 = 0.0;
      }
      else {
        iVar7 = param_5 + 0x84;
        iVar9 = 0;
        fVar15 = 0.0;
        do {
          fVar16 = *(float *)(iVar7 + -0x80);
          iVar9 = iVar9 + 4;
          pfVar8 = (float *)((float *)(iVar7 + -0x84));
          fVar10 = *(float *)(iVar7 + -0x78);
          pfVar2 = (float *)((float *)(iVar7 + -0x7c));
          fVar12 = *(float *)(iVar7 + -0x70);
          pfVar3 = (float *)((float *)(iVar7 + -0x74));
          fVar11 = *(float *)(iVar7 + -0x68);
          pfVar4 = (float *)((float *)(iVar7 + -0x6c));
          HintPreloadData(iVar7);
          iVar7 = iVar7 + 0x20;
          fVar17 = fVar16 + fVar17 + fVar10 + fVar12 + fVar11;
          fVar19 = fVar19 + fVar16 * fVar16 + fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11;
          fVar15 = (((fVar15 - fVar16 * *pfVar8) - fVar10 * *pfVar2) - fVar12 * *pfVar3) -
                   fVar11 * *pfVar4;
          fVar18 = (((fVar18 - *pfVar8) - *pfVar2) - *pfVar3) - *pfVar4;
        } while (iVar9 != (param_6 - 5U & 0xfffffffc) + 4);
      }
      pfVar8 = (float *)((float *)(param_5 + iVar9 * 8));
      do {
        iVar9 = iVar9 + 1;
        fVar10 = pfVar8[1];
        fVar19 = fVar19 + fVar10 * fVar10;
        fVar17 = fVar17 + fVar10;
        fVar15 = fVar15 - *pfVar8 * fVar10;
        fVar18 = fVar18 - *pfVar8;
        pfVar8 = (float *)(pfVar8 + 2);
      } while (iVar9 < param_6);
    }
    else {
      if (param_6 < 5) {
        iVar9 = 0;
        fVar15 = 0.0;
      }
      else {
        iVar7 = param_5 + 0x84;
        iVar9 = 0;
        fVar15 = 0.0;
        do {
          fVar16 = *(float *)(iVar7 + -0x84);
          iVar9 = iVar9 + 4;
          pfVar8 = (float *)((float *)(iVar7 + -0x80));
          fVar10 = *(float *)(iVar7 + -0x7c);
          pfVar2 = (float *)((float *)(iVar7 + -0x78));
          fVar11 = *(float *)(iVar7 + -0x74);
          pfVar3 = (float *)((float *)(iVar7 + -0x70));
          pfVar4 = (float *)((float *)(iVar7 + -0x68));
          fVar12 = *(float *)(iVar7 + -0x6c);
          HintPreloadData(iVar7);
          iVar7 = iVar7 + 0x20;
          fVar17 = fVar16 + fVar17 + fVar10 + fVar11 + fVar12;
          fVar19 = fVar19 + fVar16 * fVar16 + fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12;
          fVar15 = (((fVar15 - fVar16 * *pfVar8) - *pfVar2 * fVar10) - *pfVar3 * fVar11) -
                   *pfVar4 * fVar12;
          fVar18 = (((fVar18 - *pfVar8) - *pfVar2) - *pfVar3) - *pfVar4;
        } while ((param_6 - 5U & 0xfffffffc) + 4 != iVar9);
      }
      pfVar8 = (float *)((float *)(param_5 + iVar9 * 8));
      do {
        iVar9 = iVar9 + 1;
        fVar10 = *pfVar8;
        fVar19 = fVar19 + fVar10 * fVar10;
        fVar17 = fVar17 + fVar10;
        fVar15 = fVar15 - pfVar8[1] * fVar10;
        fVar18 = fVar18 - pfVar8[1];
        pfVar8 = (float *)(pfVar8 + 2);
      } while (iVar9 < param_6);
    }
    fVar10 = BITCAST(float, VCVT_S32_TO_F32(param_6,(byte)(uVar1 >> 0x16) & 3));
    fVar11 = fVar19 * fVar10 - fVar17 * fVar17;
    if (1e-08 <= ABS(fVar11)) {
      fVar10 = (fVar10 * fVar15 - fVar17 * fVar18) / fVar11;
      if (fVar14 < fVar13) {
        fVar14 = 1.0;
        fVar12 = fVar10 * fVar10;
        fVar13 = fVar10;
        fVar10 = fVar14;
      }
      else {
        fVar14 = fVar10 * fVar10;
        fVar12 = 1.0;
        fVar13 = fVar12;
      }
      fVar12 = fVar12 + fVar14;
      fVar13 = fVar13 / fVar12;
      fVar10 = fVar10 / fVar12;
      fVar12 = ((fVar19 * fVar18 - fVar17 * fVar15) / fVar11) / fVar12;
      if (ABS(fVar13) < 1e-08) {
        *param_3 = 0.0;
        *param_4 = ABS(-(fVar12 / fVar10) - param_2);
        return 1;
      }
      if (ABS(fVar10) < 1e-08) {
        *param_3 = 1.5707964;
        *param_4 = ABS(-(fVar12 / fVar13) - param_1);
        return 1;
      }
      fVar18 = atan2f(-fVar13,fVar10);
      *param_3 = fVar18;
      fVar18 = fVar10 * fVar10 + fVar13 * fVar13;
      if (fVar18 < 0.0) {
        sqrtf(fVar18);
      }
      *param_4 = ABS((fVar10 * param_2 + fVar13 * param_1 + fVar12) / SQRT(fVar18));
      return 1;
    }
  }
  return 0;
}

