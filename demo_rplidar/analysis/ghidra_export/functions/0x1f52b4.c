
float FUN_001f52b4(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_c;
  
  fVar1 = FUN_000a2ae0();
  fVar2 = fVar1 / 2000.0 + 0.125;
  fVar1 = FUN_000a2ae0();
  fVar3 = fVar1 / 2000.0 + 0.01;
  fVar1 = BITCAST(float, FUN_001cfe0c());
  local_c = 1.0;
  if (fVar3 <= param_1) {
    if (param_1 < fVar2) {
      local_c = 300.0 / ((param_1 - fVar3) * ((300.0 - fVar1) / (fVar2 - fVar3)) + fVar1);
    }
  }
  else {
    local_c = 300.0 / fVar1;
  }
  return local_c;
}

