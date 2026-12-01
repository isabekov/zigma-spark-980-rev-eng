
void FUN_001e3c60(float param_1,short param_2,short param_3,short *param_4)

{
  short local_a;
  
  local_a = param_2 - (short)(int)ABS(param_1);
  if (param_2 < local_a) {
    local_a = param_2;
  }
  else if (local_a < param_3) {
    local_a = 0;
  }
  if (param_1 <= 0.0) {
    param_4[1] = param_2;
    *param_4 = local_a;
  }
  else {
    *param_4 = param_2;
    param_4[1] = local_a;
  }
  return;
}

