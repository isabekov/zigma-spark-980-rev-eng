
float FUN_00050bd0(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_3 - *param_2;
  fVar2 = (*param_2 + param_2[2]) - (*param_3 + param_3[2]);
  fVar3 = 0.0;
  if (0.0 < fVar1) {
    fVar3 = fVar1;
  }
  if (fVar3 < fVar2) {
    fVar3 = fVar2;
  }
  fVar2 = (param_2[1] + param_2[3]) - (param_3[1] + param_3[3]);
  if (fVar3 < param_3[1] - param_2[1]) {
    fVar3 = fVar1;
  }
  if (fVar2 <= fVar3) {
    fVar2 = fVar3;
  }
  return fVar2;
}

