
float FUN_0001faa0(float param_1,float param_2)

{
  float fVar1;
  float local_14;
  
  local_14 = (param_1 - param_2) + 3.1415927;
  if (local_14 <= 6.2831855) {
    if (local_14 < 0.0) {
      fVar1 = floorf(-local_14 / 6.2831855);
      local_14 = local_14 + (fVar1 + 1.0) * 6.2831855;
    }
  }
  else {
    fVar1 = floorf(local_14 / 6.2831855);
    local_14 = local_14 - fVar1 * 6.2831855;
  }
  return local_14 - 3.1415927;
}

