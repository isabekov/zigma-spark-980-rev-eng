
void FUN_001f3058(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = cosf((param_1[2] + param_2[2]) / 2.0);
  fVar2 = sinf((param_1[2] + param_2[2]) / 2.0);
  *param_3 = (*param_2 * fVar1 - param_2[1] * fVar2) + *param_1;
  param_3[1] = *param_2 * fVar2 + param_2[1] * fVar1 + param_1[1];
  param_3[2] = param_2[2];
  return;
}

