
void FUN_001d06ac(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  uint in_fpscr;
  float local_10;
  float local_c;
  
  local_10 = BITCAST(float, VCVT_S32_TO_F32(param_1,(byte)(in_fpscr >> 0x16) & 3));
  local_10 = local_10 / 100.0;
  local_c = BITCAST(float, VCVT_S32_TO_F32(param_2,(byte)(in_fpscr >> 0x16) & 3));
  local_c = local_c / 100.0;
  FUN_001d0628((float *)(&local_10),(undefined2)(param_3));
  FUN_000f3958((int)(500));
  FUN_001c873c();
  return;
}

