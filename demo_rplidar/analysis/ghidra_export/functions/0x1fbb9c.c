
void FUN_001fbb9c(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float __x;
  float local_20;
  float local_1c [2];
  
  __x = param_1[2];
  sincosf(__x,local_1c,&local_20);
  fVar2 = param_1[1];
  *param_2 = -(local_1c[0] * fVar2 + local_20 * *param_1);
  fVar1 = *param_1;
  param_2[2] = -__x;
  param_2[1] = local_1c[0] * fVar1 - local_20 * fVar2;
  return;
}

