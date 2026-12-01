
int FUN_001dd8a0(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float extraout_s1;
  float extraout_s1_00;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  
  local_c = 0.0;
  local_10 = -2;
  pfVar1 = (float *)((float *)FUN_001dd0e4());
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  local_14 = 2;
  for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
    fVar4 = BITCAST(float, FUN_001dd258((int)(local_14)));
    fVar5 = BITCAST(float, FUN_001dd178((int)(local_14)));
    fVar4 = FUN_001d832c(fVar4,extraout_s1,fVar5,extraout_s1_00,fVar2,fVar3);
    if ((local_10 < -1) || (fVar4 < local_c)) {
      local_10 = local_14;
      local_c = fVar4;
    }
    local_14 = FUN_001dd14c((int)(local_14));
  }
  return local_10;
}

