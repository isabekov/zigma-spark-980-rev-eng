
float FUN_001e5660(int param_1,int param_2)

{
  float fVar1;
  int local_10;
  float local_c;
  
  local_c = 0.0;
  for (local_10 = 1; local_10 < param_2; local_10 = local_10 + 1) {
    fVar1 = FUN_001e53c0((float *)((float *)(param_1 + local_10 * 8)),
                         (float *)((float *)((local_10 + 0x1fffffff) * 8 + param_1)));
    fVar1 = sqrtf(fVar1);
    local_c = local_c + fVar1;
  }
  return local_c;
}

