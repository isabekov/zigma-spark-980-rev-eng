
void FUN_000fa0a0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_1 * *param_1 + 0.0 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (fVar1 < 0.0) {
    sqrtf(fVar1);
  }
  fVar3 = 1.0 / SQRT(fVar1);
  fVar1 = *param_1 * fVar3;
  fVar2 = param_1[1] * fVar3;
  fVar3 = param_1[2] * fVar3;
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  fVar4 = param_1[3] * fVar1 + 0.0 + param_1[4] * fVar2 + fVar3 * param_1[5];
  fVar6 = param_1[3] - fVar4 * fVar1;
  fVar5 = param_1[4] - fVar4 * fVar2;
  fVar2 = param_1[5] - fVar4 * fVar3;
  fVar1 = fVar6 * fVar6 + 0.0 + fVar5 * fVar5 + fVar2 * fVar2;
  if (fVar1 < 0.0) {
    sqrtf(fVar1);
  }
  fVar1 = 1.0 / SQRT(fVar1);
  fVar6 = fVar1 * fVar6;
  fVar5 = fVar1 * fVar5;
  fVar2 = fVar2 * fVar1;
  param_1[3] = fVar6;
  param_1[4] = fVar5;
  param_1[5] = fVar2;
  param_1[8] = fVar5 * *param_1 - fVar6 * param_1[1];
  param_1[6] = fVar2 * param_1[1] - fVar5 * param_1[2];
  param_1[7] = fVar6 * param_1[2] - fVar2 * *param_1;
  return;
}

