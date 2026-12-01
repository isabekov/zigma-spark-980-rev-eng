
float FUN_001f791c(void)

{
  uint in_fpscr;
  float fVar1;
  
  if (DAT_004d17da == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = BITCAST(float, VCVT_S32_TO_F32((uint)DAT_004d17da,(byte)(in_fpscr >> 0x16) & 3));
    fVar1 = fVar1 / 1000.0;
  }
  return fVar1;
}

