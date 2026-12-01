
float * FUN_0019d8a0(float *param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar6 = __cxa_guard_acquire(&DAT_004a590c), iVar6 != 0)) {
    (*(float *)&DAT_004a5910) = 1.0;
    (*(float *)&DAT_004a5914) = (*(float *)&DAT_00474eb4);
    (*(float *)&DAT_004a5918) = (*(float *)&DAT_00474eb8);
    (*(float *)&DAT_004a591c) = 1.0;
    __cxa_guard_release(&DAT_004a590c);
  }
  fVar12 = (*(float *)&DAT_004a5910);
  piVar7 = (int *)((int *)*param_2);
  param_1[2] = (*(float *)&DAT_004a5910);
  fVar14 = (*(float *)&DAT_004a5914);
  param_1[3] = (*(float *)&DAT_004a5914);
  fVar13 = (*(float *)&DAT_004a5918);
  param_1[4] = (*(float *)&DAT_004a5918);
  fVar15 = (*(float *)&DAT_004a591c);
  param_1[5] = (*(float *)&DAT_004a591c);
  if (piVar7 != param_2) {
    fVar10 = *param_1;
    fVar11 = param_1[1];
    do {
      pfVar1 = (float *)((float *)(piVar7 + 4));
      fVar4 = fVar12 * BITCAST(float, piVar7[2]);
      fVar5 = fVar13 * BITCAST(float, piVar7[2]);
      pfVar2 = (float *)((float *)(piVar7 + 3));
      fVar8 = fVar12 * BITCAST(float, piVar7[5]) + 0.0 + fVar14 * BITCAST(float, piVar7[7]);
      pfVar3 = (float *)((float *)(piVar7 + 6));
      fVar9 = fVar13 * BITCAST(float, piVar7[5]) + 0.0 + fVar15 * BITCAST(float, piVar7[7]);
      piVar7 = (int *)((int *)*piVar7);
      fVar12 = fVar12 * *pfVar1 + 0.0 + fVar14 * *pfVar3;
      fVar13 = fVar13 * *pfVar1 + 0.0 + fVar15 * *pfVar3;
      fVar10 = fVar10 + fVar4 + 0.0 + fVar14 * *pfVar2;
      fVar11 = fVar11 + fVar5 + 0.0 + fVar15 * *pfVar2;
      *param_1 = fVar10;
      param_1[1] = fVar11;
      param_1[2] = fVar12;
      param_1[4] = fVar13;
      param_1[3] = fVar8;
      param_1[5] = fVar9;
      fVar14 = fVar8;
      fVar15 = fVar9;
    } while (piVar7 != param_2);
  }
  return (float *)(param_1);
}

