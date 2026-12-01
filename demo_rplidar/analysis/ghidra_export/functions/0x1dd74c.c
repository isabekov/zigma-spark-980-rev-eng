
undefined4 FUN_001dd74c(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float local_34;
  
  pfVar1 = (float *)((float *)FUN_001dd0e4());
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar5 = FUN_001dd718((*(float *)&DAT_004d3b50) - (*(float *)&DAT_004d3b58));
  fVar6 = FUN_001dd718(DAT_004d3b54 - DAT_004d3b5c);
  local_34 = param_1;
  if ((fVar5 <= param_1 + param_1) && (fVar6 <= param_1 + param_1)) {
    local_34 = 0.0;
  }
  if ((((fVar2 < (*(float *)&DAT_004d3b50) + local_34) || ((*(float *)&DAT_004d3b58) - local_34 < fVar2)) ||
      (DAT_004d3b54 - local_34 < fVar3)) || (fVar3 < DAT_004d3b5c + local_34)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

