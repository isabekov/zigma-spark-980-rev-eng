
float * FUN_000517b8(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float __x;
  float local_20;
  float local_1c;
  
  __x = param_2[2];
  sincosf(__x,&local_1c,&local_20);
  fVar4 = *param_3;
  fVar3 = param_3[1];
  fVar1 = *param_2;
  fVar2 = param_2[1];
  param_1[2] = __x + param_3[2];
  *param_1 = (local_20 * fVar4 - local_1c * fVar3) + fVar1;
  param_1[1] = local_20 * fVar3 + local_1c * fVar4 + fVar2;
  return (float *)(param_1);
}

