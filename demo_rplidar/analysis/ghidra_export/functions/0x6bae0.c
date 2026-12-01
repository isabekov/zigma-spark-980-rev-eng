
undefined4
FUN_0006bae0(float param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5,
            undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  
  iVar1 = *(int *)(param_7 + 0xfb0);
  *(int *)(param_7 + 0xfb0) = param_8;
  *(undefined4 *)(param_7 + 0xfb4) = param_2;
  *(float *)(param_7 + 0xfb8) = -param_1;
  *(undefined4 *)(param_7 + 0xfbc) = param_4;
  *(float *)(param_7 + 0xfc0) = -param_3;
  *(undefined4 *)(param_7 + 0xfc4) = param_6;
  *(float *)(param_7 + 0xfc8) = -param_5;
  if ((iVar1 << 0x1d < 0) || (-1 < param_8 << 0x1d)) {
    return 0;
  }
  FUN_0006b93c((int)(param_7));
  return 0;
}

