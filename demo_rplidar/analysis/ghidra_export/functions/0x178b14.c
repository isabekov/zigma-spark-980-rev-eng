
float * FUN_00178b14(float param_1,float *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  dVar2 = pow((double)(*param_4 - *param_3) * (double)(*param_4 - *param_3) +
              (double)(param_4[1] - param_3[1]) * (double)(param_4[1] - param_3[1]),0.5);
  if (param_1 < (float)dVar2) {
    fVar5 = param_3[1];
    fVar4 = *param_4;
    fVar6 = *param_3;
    dVar2 = -1.0;
    fVar7 = (param_4[1] - fVar5) / (fVar4 - fVar6);
    if (0.0 <= fVar4 - fVar6) {
      dVar2 = 1.0;
    }
    dVar3 = (double)fVar7;
    dVar3 = ((double)param_1 * (double)param_1) / (dVar3 * dVar3 + 1.0);
    if (dVar3 < 0.0) {
      sqrt(dVar3);
      fVar6 = *param_3;
      fVar5 = param_3[1];
      fVar4 = *param_4;
    }
    bVar1 = fVar6 == fVar4;
    if (bVar1) {
      param_1 = param_1 + fVar5;
    }
    fVar4 = (float)((double)fVar6 + SQRT(dVar3) * dVar2);
    *param_2 = fVar4;
    if (bVar1) {
      *param_2 = fVar6;
    }
    param_2[1] = fVar5 + (fVar4 - fVar6) * fVar7;
    if (bVar1) {
      param_2[1] = param_1;
    }
    return (float *)(param_2);
  }
  fVar4 = param_4[1];
  *param_2 = *param_4;
  param_2[1] = fVar4;
  return (float *)(param_2);
}

