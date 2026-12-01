
undefined8 FUN_00050294(undefined4 param_1,int param_2,float *param_3)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  fVar2 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar1 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x2c) - 1.0) - (int)*param_3,
                                     (byte)(in_fpscr >> 0x16) & 3));
  fVar2 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar2 - *(float *)(param_2 + 0x30)) - (int)param_3[1],
                                     (byte)(in_fpscr >> 0x16) & 3));
  return CONCAT44(fVar1 * *(float *)(param_2 + 0x3c),fVar2 * *(float *)(param_2 + 0x3c));
}

