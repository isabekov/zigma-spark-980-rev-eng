
float FUN_001f62e4(int param_1,int param_2,int *param_3,undefined4 param_4,float *param_5,
                  int *param_6)

{
  float local_1c;
  float fStack_18;
  float local_14;
  int local_10;
  float local_c;
  
  local_c = -1.0;
  for (local_10 = *param_3; local_10 + 1 < param_2; local_10 = local_10 + 1) {
    local_14 = BITCAST(float, FUN_001f61ac((float *)((float *)(param_1 + local_10 * 8)),
                                   (float *)((float *)(param_1 + (local_10 + 1) * 8)),(undefined4)(param_4),(float *)(&local_1c)));
    if ((*param_3 == local_10) || (local_14 < local_c)) {
      *param_5 = local_1c;
      param_5[1] = fStack_18;
      *param_6 = local_10;
      local_c = local_14;
    }
  }
  return local_c;
}

