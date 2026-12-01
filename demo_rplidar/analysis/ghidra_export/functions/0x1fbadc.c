
void FUN_001fbadc(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float __x;
  
  __x = param_1[2];
  fVar1 = cosf(__x);
  fVar2 = sinf(-__x);
  fVar6 = param_2[1];
  fVar3 = param_1[1];
  fVar4 = *param_1;
  fVar5 = *param_2;
  *param_3 = fVar1 * (fVar5 - fVar4) - fVar2 * (fVar6 - fVar3);
  param_3[1] = fVar1 * (fVar6 - fVar3) + fVar2 * (fVar5 - fVar4);
  fVar1 = (param_2[2] - __x) + 3.1415927;
  if (6.2831855 < fVar1) {
    fVar2 = floorf(fVar1 / 6.2831855);
    fVar1 = fVar1 - fVar2 * 6.2831855;
  }
  else if (fVar1 < 0.0) {
    fVar2 = floorf(-fVar1 / 6.2831855);
    fVar1 = fVar1 + (fVar2 + 1.0) * 6.2831855;
  }
  param_3[2] = fVar1 - 3.1415927;
  return;
}

