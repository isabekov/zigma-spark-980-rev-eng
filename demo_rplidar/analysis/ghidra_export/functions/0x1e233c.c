
bool FUN_001e233c(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *param_1 - param_1[5];
  fVar4 = param_1[1] - param_1[6];
  if (0.0 <= fVar3) {
    fVar2 = fVar3;
  }
  else {
    fVar2 = -fVar3;
  }
  if (0.0 <= fVar4) {
    fVar5 = fVar4;
  }
  else {
    fVar5 = -fVar4;
  }
  if (fVar2 <= fVar5) {
    if (0.0 <= *param_2 - param_1[5]) {
      bVar1 = 0.0 < fVar4;
    }
    else {
      bVar1 = fVar4 < 0.0;
    }
  }
  else if (param_2[1] - param_1[6] <= 0.0) {
    bVar1 = 0.0 < fVar3;
  }
  else {
    bVar1 = fVar3 < 0.0;
  }
  return bVar1;
}

