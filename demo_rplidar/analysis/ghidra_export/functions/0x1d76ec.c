
float FUN_001d76ec(undefined4 param_1)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = BITCAST(float, VCVT_S32_TO_F32(param_1,(byte)(in_fpscr >> 0x16) & 3));
  return fVar1 * 0.01;
}

