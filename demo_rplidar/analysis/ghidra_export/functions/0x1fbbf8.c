
void FUN_001fbbf8(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float local_18;
  float local_14;
  
  sincosf(param_1[2],&local_14,&local_18);
  fVar1 = param_2[1];
  *param_3 = (local_18 * *param_2 - local_14 * fVar1) + *param_1;
  param_3[1] = local_18 * fVar1 + local_14 * *param_2 + param_1[1];
  return;
}

