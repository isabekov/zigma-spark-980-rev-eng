
undefined4 FUN_001df5ac(float *param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fStack_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  float local_14;
  
  local_18 = FUN_001dd070();
  if (local_18 == 0) {
    uVar3 = 0;
  }
  else {
    pfVar2 = (float *)((float *)FUN_001dd0e4());
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    local_1c = FUN_000a2ae0();
    local_1c = local_1c / 2000.0;
    FUN_001f34ac((uint)(local_18),(float *)(&fStack_30));
    fVar5 = local_28;
    local_14 = local_20;
    if (local_2c <= 0.0) {
      if (local_2c < 0.0) {
        local_14 = local_20 - 0.7853982;
      }
    }
    else {
      local_14 = local_20 + 0.7853982;
    }
    fVar4 = cosf(local_14);
    fVar1 = local_24;
    *param_1 = fVar5 + fVar4 * local_1c;
    fVar5 = sinf(local_14);
    param_1[1] = fVar1 + fVar5 * local_1c;
    uVar3 = 1;
  }
  return uVar3;
}

