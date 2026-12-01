
float FUN_000aebd0(undefined4 param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((float *)*param_2 != (float *)param_2[1]) {
    fVar5 = -3.4028235e+38;
    fVar3 = 3.4028235e+38;
    pfVar1 = (float *)((float *)*param_2);
    fVar4 = fVar3;
    fVar6 = fVar5;
    do {
      fVar7 = *pfVar1;
      pfVar2 = (float *)(pfVar1 + 3);
      fVar8 = pfVar1[1];
      if (fVar7 < fVar4) {
        fVar4 = fVar7;
      }
      if (fVar6 < fVar7) {
        fVar6 = fVar7;
      }
      if (fVar8 < fVar3) {
        fVar3 = fVar8;
      }
      if (fVar5 < fVar8) {
        fVar5 = fVar8;
      }
      pfVar1 = (float *)(pfVar2);
    } while ((float *)param_2[1] != pfVar2);
    if ((fVar4 < fVar6) && (fVar3 < fVar5)) {
      return (fVar6 - fVar4) * (fVar5 - fVar3);
    }
  }
  return 0.0;
}

