
void FUN_001fbc70(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_1[1];
  fVar1 = param_2[1];
  *param_3 = *param_1 - *param_2;
  param_3[1] = fVar2 - fVar1;
  return;
}

