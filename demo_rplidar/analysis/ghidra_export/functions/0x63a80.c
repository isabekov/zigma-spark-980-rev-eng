
void FUN_00063a80(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int *param_7,undefined4 param_8,int param_9)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  fVar3 = *(float *)(param_9 + 0x3c);
  fVar1 = *(float *)(param_9 + 0x2c);
  fVar4 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_9 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
  iVar5 = (int)(fVar4 - *(float *)(param_9 + 0x30));
  fVar2 = BITCAST(float, VCVT_S32_TO_F32((int)fVar1,(byte)(in_fpscr >> 0x16) & 3));
  fVar4 = BITCAST(float, VCVT_S32_TO_F32(iVar5,(byte)(in_fpscr >> 0x16) & 3));
  *param_7 = iVar5;
  param_7[1] = (int)fVar1;
  iVar5 = (int)(param_1 / fVar3 + fVar2);
  iVar6 = (int)(-param_2 / fVar3 + fVar4);
  param_7[7] = iVar5;
  param_7[2] = (int)(-param_6 / fVar3 + fVar4);
  param_7[3] = (int)(param_5 / fVar3 + fVar2);
  param_7[6] = iVar6;
  param_7[4] = (int)(param_4 / fVar3) + iVar6 + -1;
  param_7[5] = (int)(param_3 / fVar3) + iVar5 + -1;
  return;
}

