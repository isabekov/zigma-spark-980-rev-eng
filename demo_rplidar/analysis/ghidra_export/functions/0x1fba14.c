
void FUN_001fba14(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float local_28;
  float local_24;
  
  fVar2 = param_1[2];
  sincosf(fVar2,&local_24,&local_28);
  fVar1 = param_2[1];
  *param_3 = (local_28 * *param_2 - local_24 * fVar1) + *param_1;
  param_3[1] = local_28 * fVar1 + local_24 * *param_2 + param_1[1];
  fVar1 = fVar2 + param_2[2] + 3.1415927;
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

