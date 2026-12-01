
undefined4 FUN_00050868(float param_1,undefined4 param_2,int param_3,float *param_4)

{
  long lVar1;
  long lVar2;
  uint in_fpscr;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  
  fVar5 = *(float *)(param_3 + 0x3c);
  local_30 = *param_4;
  local_2c = param_4[1];
  FUN_0004fc54((long *)(&local_38),(int)(param_3),(float *)(&local_30));
  iVar3 = (int)(param_1 / fVar5);
  uVar4 = VCVT_S32_TO_F32(local_38 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
  VCVT_S32_TO_F32(local_34 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
  lVar1 = lroundf(param_4[2] / fVar5);
  lVar2 = lroundf(param_4[3] / fVar5);
  VCVT_S32_TO_F32(lVar2 + 1 + iVar3 * 2,(byte)(in_fpscr >> 0x16) & 3);
  VCVT_S32_TO_F32(lVar1 + 1 + iVar3 * 2,(byte)(in_fpscr >> 0x16) & 3);
  return uVar4;
}

