
int * FUN_00063b2c(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,int *param_7,undefined4 param_8,int param_9)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = *(float *)(param_9 + 0x3c);
  fVar1 = roundf(param_3 / fVar7);
  fVar2 = roundf(param_4 / fVar7);
  fVar8 = *(float *)(param_9 + 0x2c);
  fVar4 = *(float *)(param_9 + 0x30);
  fVar10 = BITCAST(float, VCVT_S32_TO_F32((int)fVar8,(byte)(in_fpscr >> 0x16) & 3));
  fVar5 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_9 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar3 = roundf(param_1 / fVar7 + fVar10);
  iVar6 = (int)(fVar5 - fVar4);
  fVar9 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
  fVar4 = roundf(-param_2 / fVar7 + fVar9);
  fVar5 = roundf(param_5 / fVar7 + fVar10);
  fVar7 = roundf(-param_6 / fVar7 + fVar9);
  *param_7 = iVar6;
  param_7[1] = (int)fVar8;
  param_7[3] = (int)fVar5;
  param_7[6] = (int)fVar4;
  param_7[7] = (int)fVar3;
  param_7[2] = (int)fVar7;
  param_7[4] = (int)fVar2 + (int)fVar4 + -1;
  param_7[5] = (int)fVar1 + (int)fVar3 + -1;
  return (int *)(param_7);
}

