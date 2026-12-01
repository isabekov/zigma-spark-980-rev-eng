
undefined4 FUN_001dd5c4(float param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  float local_34;
  
  pfVar1 = (float *)((float *)FUN_001dd0e4());
  local_34 = param_1;
  if ((ABS((*(float *)&DAT_004d3b50) - (*(float *)&DAT_004d3b58)) <= -param_1 + -param_1) &&
     (ABS(DAT_004d3b54 - DAT_004d3b5c) <= -param_1 + -param_1)) {
    local_34 = 0.0;
  }
  if ((((*pfVar1 <= (*(float *)&DAT_004d3b50) - local_34) || ((*(float *)&DAT_004d3b58) + local_34 <= *pfVar1)) ||
      (DAT_004d3b54 + local_34 <= pfVar1[1])) || (pfVar1[1] <= DAT_004d3b5c - local_34)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

