
float * FUN_00178a38(float *param_1,int *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  
  dVar3 = (double)(param_3[1] - ((float *)*param_2)[1]);
  dVar4 = (double)(*param_3 - *(float *)*param_2);
  dVar3 = pow(dVar3 * dVar3 + dVar4 * dVar4,0.5);
  pfVar2 = (float *)((float *)*param_2);
  pfVar1 = (float *)((float *)param_2[1]);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  if (pfVar2 != pfVar1) {
    fVar5 = (float)dVar3;
    do {
      pfVar1 = (float *)(pfVar2 + 2);
      dVar3 = pow((double)(param_3[1] - pfVar2[1]) * (double)(param_3[1] - pfVar2[1]) +
                  (double)(*param_3 - *pfVar2) * (double)(*param_3 - *pfVar2),0.5);
      if ((float)dVar3 <= fVar5) {
        if (0.0 < *pfVar2) {
          if (0.0 < pfVar2[1]) {
            *param_1 = *pfVar2;
            param_1[1] = pfVar2[1];
            fVar5 = (float)dVar3;
          }
        }
      }
      pfVar2 = (float *)(pfVar1);
    } while ((float *)param_2[1] != pfVar1);
  }
  return (float *)(param_1);
}

