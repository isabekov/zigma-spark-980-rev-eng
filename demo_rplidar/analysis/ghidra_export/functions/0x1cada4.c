
undefined1 FUN_001cada4(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = param_1[3];
  pfVar1 = (float *)((float *)FUN_001c98fc());
  if ((((fVar2 < *pfVar1) && (*pfVar1 < fVar4 + fVar2)) && (fVar3 - fVar5 < pfVar1[1])) &&
     (pfVar1[1] < fVar3)) {
    return 1;
  }
  return 0;
}

