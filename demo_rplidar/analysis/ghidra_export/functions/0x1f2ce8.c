
void FUN_001f2ce8(float *param_1)

{
  float fVar1;
  float fVar2;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_001f3174((undefined4 *)(&local_20));
  fVar1 = BITCAST(float, FUN_000a2a80());
  fVar2 = BITCAST(float, FUN_000a2a60());
  *param_1 = local_20 * ((fVar1 * 3.1415927) / (fVar2 * 1000.0));
  fVar1 = BITCAST(float, FUN_000a2a80());
  fVar2 = BITCAST(float, FUN_000a2a60());
  param_1[1] = local_1c * ((fVar1 * 3.1415927) / (fVar2 * 1000.0));
  param_1[2] = local_18;
  return;
}

