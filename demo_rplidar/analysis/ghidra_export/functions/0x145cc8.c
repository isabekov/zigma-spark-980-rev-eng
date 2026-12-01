
void FUN_00145cc8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float __x;
  float fVar11;
  
  if (param_2 < param_3) {
    iVar3 = param_3 - param_2;
  }
  else {
    iVar3 = (*param_1 + param_3) - param_2;
  }
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    return;
  }
  iVar6 = param_1[3];
  iVar2 = iVar6 + param_2 * 0x38;
  iVar1 = iVar6 + param_3 * 0x38;
  fVar10 = *(float *)(iVar1 + 0x10);
  fVar7 = *(float *)(iVar1 + 0xc);
  fVar9 = (fVar10 - *(float *)(iVar2 + 0x10)) / (fVar7 - *(float *)(iVar2 + 0xc));
  __x = fVar9 * fVar9 + 1.0;
  fVar10 = fVar10 - fVar7 * fVar9;
  if (__x < 0.0) {
    fVar7 = 0.0;
    iVar2 = param_2 + 1;
    iVar1 = 0;
    do {
      iVar5 = iVar2;
      if (*param_1 <= iVar2) {
        iVar5 = iVar2 - *param_1;
      }
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + iVar5 * 0x38;
      fVar8 = *(float *)(iVar6 + 0xc);
      fVar11 = *(float *)(iVar6 + 0x10);
      sqrtf(__x);
      iVar6 = param_1[3];
      fVar8 = ABS((fVar9 * fVar8 - fVar11) + fVar10) / SQRT(__x);
      if (fVar7 < fVar8) {
        fVar7 = fVar8;
        iVar1 = iVar5;
      }
    } while (param_2 + -1 + iVar3 != iVar2);
  }
  else {
    fVar7 = 0.0;
    iVar1 = 0;
    iVar2 = param_2 + 1;
    do {
      iVar5 = iVar2;
      if (*param_1 <= iVar2) {
        iVar5 = iVar2 - *param_1;
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar6 + iVar5 * 0x38;
      fVar8 = ABS((fVar9 * *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 0x10)) + fVar10) / SQRT(__x)
      ;
      if (fVar7 < fVar8) {
        fVar7 = fVar8;
        iVar1 = iVar5;
      }
    } while (param_2 + -1 + iVar3 != iVar2);
  }
  fVar9 = *(float *)(iVar6 + *(int *)(iVar6 + iVar1 * 0x38 + 0x24) * 0x38 + 8);
  if (9.0 < fVar9) {
    fVar9 = fVar9 * BITCAST(float, param_1[2]);
  }
  else {
    fVar9 = BITCAST(float, param_1[2]);
  }
  if (fVar7 <= fVar9) {
    return;
  }
  FUN_00145cc8((int *)(param_1),(int)(param_2),(int)(iVar1));
  FUN_00145cc8((int *)(param_1),(int)(iVar1),(int)(param_3));
  *(undefined1 *)(iVar1 * 0x38 + param_1[3] + 0x20) = 1;
  return;
}

