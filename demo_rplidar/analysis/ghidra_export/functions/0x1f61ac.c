
float FUN_001f61ac(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float local_30;
  float local_2c;
  float local_28;
  float afStack_24 [2];
  float afStack_1c [2];
  float local_14;
  float local_10;
  float local_c;
  
  FUN_001fbc70((float *)(param_2),(float *)(param_1),(float *)(&local_14));
  FUN_001fbc70((float *)(param_3),(float *)(param_1),(float *)(afStack_1c));
  FUN_001fbc50((float *)(&local_28),(float *)(&local_14),(float *)(afStack_1c));
  if (0.0 <= local_28) {
    FUN_001fbc50((float *)(&local_2c),(float *)(&local_14),(float *)(&local_14));
    if (local_28 <= local_2c) {
      local_c = local_28 / local_2c;
      *param_4 = *param_1 + local_14 * local_c;
      param_4[1] = param_1[1] + local_10 * local_c;
      FUN_001fbc70((float *)(param_3),(float *)(param_4),(float *)(afStack_24));
      FUN_001fbc50((float *)(&local_30),(float *)(afStack_24),(float *)(afStack_24));
    }
    else {
      fVar1 = param_2[1];
      *param_4 = *param_2;
      param_4[1] = fVar1;
      FUN_001fbc70((float *)(param_3),(float *)(param_2),(float *)(afStack_24));
      FUN_001fbc50((float *)(&local_30),(float *)(afStack_24),(float *)(afStack_24));
    }
  }
  else {
    fVar1 = param_1[1];
    *param_4 = *param_1;
    param_4[1] = fVar1;
    FUN_001fbc50((float *)(&local_30),(float *)(afStack_1c),(float *)(afStack_1c));
  }
  return local_30;
}

