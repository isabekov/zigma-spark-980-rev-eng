
void FUN_00184b9c(float *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar1 = (float *)(*(float **)(param_2 + 8));
  pfVar3 = (float *)(*(float **)(param_2 + 4));
  pfVar2 = (float *)(*(float **)(param_2 + 0x10));
  *param_1 = *pfVar3 + *pfVar1 + *pfVar2;
  param_1[1] = pfVar3[1] + pfVar1[1] + pfVar2[1];
  return;
}

