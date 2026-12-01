
void FUN_0001bf28(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = ((param_4 & 0xfff) >> 3) + 1 << (0xba50U >> ((param_4 & 7) << 1) & 3);
  param_1[2] = param_2;
  param_1[3] = param_3;
  uVar2 = uVar1 * param_3;
  *param_1 = (param_4 & 0xfff) + 0x42ff0000 | 0x4000;
  param_1[0xd] = uVar1;
  uVar1 = uVar2 * param_2 + param_5;
  param_1[0xc] = uVar2;
  param_1[4] = param_5;
  param_1[6] = param_5;
  param_1[10] = (uint)(param_1 + 2);
  param_1[8] = uVar1;
  param_1[7] = uVar1;
  param_1[1] = 2;
  param_1[0xb] = (uint)(param_1 + 0xc);
  param_1[5] = 0;
  param_1[9] = 0;
  return;
}

