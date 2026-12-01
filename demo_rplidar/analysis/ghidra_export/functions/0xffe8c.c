
float FUN_000ffe8c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double __x;
  double dVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if ((uint)(*(int *)(param_1 + 0x8c) - iVar1) >> 2 == 0) {
    fVar12 = 0.0;
    fVar11 = fVar12;
  }
  else {
    fVar12 = 0.0;
    uVar3 = 0;
    fVar11 = fVar12;
    do {
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      fVar8 = *(float *)(iVar1 + iVar2);
      fVar10 = *(float *)(*(int *)(param_1 + 0xb8) + iVar2);
      fVar7 = *(float *)(*(int *)(param_1 + 0xac) + iVar2);
      __x = (double)fVar7;
      fVar5 = *(float *)(*(int *)(param_1 + 0xc4) + iVar2);
      fVar9 = fVar7 * *(float *)(*(int *)(param_1 + 0x94) + iVar2) - fVar10 * fVar8;
      fVar6 = *(float *)(iVar2 + *(int *)(param_1 + 0xa0));
      dVar4 = pow(__x,3.0);
      iVar1 = *(int *)(param_1 + 0x88);
      fVar11 = (float)((double)fVar9 / (__x * __x) + (double)fVar11);
      fVar12 = (float)((double)((fVar7 * fVar6 - fVar8 * fVar5) * fVar7 - (fVar9 + fVar9) * fVar10)
                       / dVar4 + (double)fVar12);
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x8c) - iVar1 >> 2));
  }
  return -(fVar11 / fVar12);
}

