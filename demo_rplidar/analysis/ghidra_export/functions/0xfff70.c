/* REVIEW(float-cast): pcode has 3 int->float and 4 float->int reinterpret casts; rewrote 3 and 3 */

void FUN_000fff70(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar2 = param_1[0x22];
  fVar8 = BITCAST(float, param_1[0x40]);
  param_1[0x47] = BITCAST(int, fVar8);
  if ((uint)(param_1[0x23] - iVar2) >> 2 == 0) {
    dVar6 = 0.0;
    fVar15 = 0.0;
    fVar13 = 0.0;
    dVar5 = dVar6;
  }
  else {
    fVar15 = 0.0;
    uVar4 = 0;
    iVar1 = param_1[0x2b];
    fVar13 = 0.0;
    fVar16 = fVar15;
    do {
      iVar3 = uVar4 * 4;
      fVar10 = *(float *)(iVar2 + iVar3);
      fVar12 = *(float *)(param_1[0x2e] + iVar3);
      fVar9 = *(float *)(iVar1 + iVar3);
      fVar8 = *(float *)(param_1[0x31] + iVar3);
      fVar11 = fVar9 * *(float *)(param_1[0x25] + iVar3) - fVar10 * fVar12;
      fVar7 = *(float *)(param_1[0x28] + iVar3);
      iVar2 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      iVar2 = *(int *)(*param_1 + iVar2) * 4;
      fVar14 = *(float *)(param_1[0xf] + iVar2);
      fVar17 = *(float *)(iVar2 + param_1[6]);
      dVar5 = pow((double)fVar9,3.0);
      fVar13 = (float)((double)((fVar9 * fVar7 - fVar10 * fVar8) * fVar9 -
                               (fVar11 + fVar11) * fVar12) / dVar5 + (double)fVar13);
      fVar8 = sinf(BITCAST(float, param_1[0x41]) - fVar17);
      iVar1 = param_1[0x2b];
      iVar2 = param_1[0x22];
      fVar15 = fVar15 + ((fVar14 + fVar14) * fVar8) / *(float *)(iVar3 + iVar1);
      fVar16 = (fVar14 * fVar14 * 4.0 * fVar8 * fVar8) / *(float *)(iVar3 + iVar1) + fVar16;
    } while (uVar4 < (uint)(param_1[0x23] - iVar2 >> 2));
    fVar8 = BITCAST(float, param_1[0x40]);
    dVar6 = (double)fVar13;
    dVar5 = (double)fVar16;
  }
  fVar13 = (fVar15 * fVar8) / fVar13;
  param_1[0x48] = BITCAST(int, fVar13);
  param_1[0x49] = BITCAST(int, fVar13);
  param_1[0x4a] = (int)(float)((1.0 / dVar6) * (1.0 / dVar6) * dVar5);
  return;
}

