
byte FUN_001d8510(int param_1,int param_2,float *param_3)

{
  int local_14;
  int local_10;
  byte local_9;
  
  local_9 = 0;
  local_14 = param_2 + -1;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    if ((((*(float *)(local_10 * 8 + param_1 + 4) <= param_3[1]) &&
         (param_3[1] < *(float *)(local_14 * 8 + param_1 + 4))) ||
        ((*(float *)(local_14 * 8 + param_1 + 4) <= param_3[1] &&
         (param_3[1] < *(float *)(local_10 * 8 + param_1 + 4))))) &&
       (*param_3 <
        ((*(float *)(local_14 * 8 + param_1) - *(float *)(local_10 * 8 + param_1)) *
        (param_3[1] - *(float *)(local_10 * 8 + param_1 + 4))) /
        (*(float *)(local_14 * 8 + param_1 + 4) - *(float *)(local_10 * 8 + param_1 + 4)) +
        *(float *)(local_10 * 8 + param_1))) {
      local_9 = local_9 ^ 1;
    }
    local_14 = local_10;
  }
  return local_9;
}

