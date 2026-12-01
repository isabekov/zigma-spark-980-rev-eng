
void FUN_001f4dd8(uint param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  uint local_18;
  float local_14;
  
  local_14 = 0.0;
  for (local_18 = 0; local_18 < 6; local_18 = local_18 + 1) {
    if ((param_1 & *(uint *)(&DAT_003e5d20 + local_18 * 4)) != 0) {
      local_14 = *(float *)(&DAT_003e5d08 + local_18 * 4);
    }
  }
  fVar1 = FUN_000a2ae0();
  fVar2 = cosf(local_14);
  *param_2 = (fVar1 / 2000.0) * fVar2;
  fVar1 = FUN_000a2ae0();
  fVar2 = sinf(local_14);
  param_2[1] = (fVar1 / 2000.0) * fVar2;
  param_2[2] = local_14;
  return;
}

