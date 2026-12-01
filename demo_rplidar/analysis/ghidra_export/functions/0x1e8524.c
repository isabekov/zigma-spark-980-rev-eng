
float FUN_001e8524(float param_1)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float local_24 [7];
  
  local_24[1] = 0.0;
  local_24[2] = 0.0;
  local_24[3] = 0.0;
  local_24[4] = 0.0;
  local_24[5] = 0.0;
  local_24[0] = param_1;
  iVar1 = FUN_001eaba8((undefined4)(9),(float *)(local_24));
  fVar2 = BITCAST(float, VCVT_S32_TO_F32(iVar1,(byte)(in_fpscr >> 0x16) & 3));
  return (fVar2 * 3.1415927) / 180.0;
}

