
void FUN_001fbd5c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = param_1[1];
  fVar2 = param_2[1];
  fVar1 = *param_2;
  *param_3 = fVar1 * *param_1 - fVar3 * fVar2;
  param_3[1] = fVar1 * fVar3 + fVar2 * *param_1;
  return;
}

