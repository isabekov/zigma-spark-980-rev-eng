
undefined4 FUN_001df694(float *param_1)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float local_14;
  
  uVar1 = FUN_001dd04c();
  if (uVar1 == 0) {
    uVar5 = 0;
  }
  else {
    pfVar2 = (float *)((float *)FUN_001dd0e4());
    fVar3 = *pfVar2;
    fVar4 = pfVar2[1];
    local_14 = pfVar2[2];
    fVar6 = FUN_000a2ae0();
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 8) == 0) {
          if ((uVar1 & 0x10) != 0) {
            local_14 = local_14 - 1.2217306;
          }
        }
        else {
          local_14 = local_14 - 0.34906587;
        }
      }
      else {
        local_14 = local_14 + 0.34906587;
      }
    }
    else {
      local_14 = local_14 + 1.2217306;
    }
    fVar7 = cosf(local_14);
    *param_1 = fVar3 + fVar7 * (fVar6 / 2000.0);
    fVar3 = sinf(local_14);
    param_1[1] = fVar4 + fVar3 * (fVar6 / 2000.0);
    uVar5 = 1;
  }
  return uVar5;
}

