
undefined4 FUN_001dd178(int param_1)

{
  uint in_fpscr;
  undefined4 local_20;
  
  VCVT_S32_TO_F32(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if (param_1 == 0) {
    local_20 = DAT_004d3b58;
  }
  else if (param_1 == 2) {
    local_20 = DAT_004d3b50;
  }
  else if (param_1 == 1) {
    local_20 = DAT_004d3b58;
  }
  else {
    local_20 = DAT_004d3b50;
  }
  return local_20;
}

