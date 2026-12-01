
float FUN_001d4b10(undefined4 param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = BITCAST(float, VCVT_S32_TO_F32(param_1,(byte)(in_fpscr >> 0x16) & 3));
  fVar1 = BITCAST(float, FUN_000a2a60());
  fVar2 = BITCAST(float, FUN_000a2a80());
  return fVar3 / (fVar1 / (fVar2 * 3.1415927));
}

