
float FUN_001fb878(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double extraout_d0;
  float fVar4;
  
  iVar2 = param_2[1] - *param_2 >> 4;
  if (iVar2 < 1) {
    fVar4 = -1.0;
  }
  else {
    fVar4 = -1.0;
    iVar1 = 0;
    iVar2 = iVar2 + -1;
    do {
      iVar3 = iVar1;
      FUN_001fb624();
      iVar1 = iVar3 + 1;
      if ((fVar4 < 0.0) || ((float)extraout_d0 < fVar4)) {
        *param_3 = iVar2;
        fVar4 = (float)extraout_d0;
      }
      iVar2 = iVar3;
    } while (iVar1 < param_2[1] - *param_2 >> 4);
  }
  return fVar4;
}

