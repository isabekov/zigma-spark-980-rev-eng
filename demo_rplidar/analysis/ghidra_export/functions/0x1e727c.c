
undefined8 FUN_001e727c(float param_1,float param_2,int param_3)

{
  float local_1c;
  undefined4 uStack_18;
  float local_c;
  
  if (3.1415927 < param_1) {
    param_1 = param_1 - 6.2831855;
  }
  local_c = FUN_001d27f0(*(float *)(param_3 + 8),-param_1);
  FUN_001fbd2c(param_2,local_c,(float *)((float *)param_3),(float *)(&local_1c));
  return CONCAT44(uStack_18,local_1c);
}

