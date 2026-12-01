
float FUN_00024588(short param_1)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = BITCAST(float, VCVT_S32_TO_F32((int)param_1,(byte)(in_fpscr >> 0x16) & 3));
  return fVar1 / 1000.0;
}

