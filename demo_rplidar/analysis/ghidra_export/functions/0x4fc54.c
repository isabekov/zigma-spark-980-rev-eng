
long * FUN_0004fc54(long *param_1,int param_2,float *param_3)

{
  long lVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_2 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x30);
  fVar4 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar3 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                     (byte)(in_fpscr >> 0x16) & 3));
  lVar1 = lroundf(fVar3 - param_3[1] / fVar5);
  fVar3 = *param_3;
  fVar2 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar4 - fVar2),(byte)(in_fpscr >> 0x16) & 3));
  *param_1 = lVar1;
  lVar1 = lroundf(fVar2 - fVar3 / fVar5);
  param_1[1] = lVar1;
  return (long *)(param_1);
}

