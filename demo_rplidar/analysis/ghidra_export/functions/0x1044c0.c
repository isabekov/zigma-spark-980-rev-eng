
void FUN_001044c0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  size_t __n;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *param_3;
  uVar3 = param_3[1];
  uVar2 = param_3[2];
  param_2[3] = param_3[3];
  *param_2 = uVar1;
  param_2[1] = uVar3;
  param_2[2] = uVar2;
  param_2[4] = param_3[4];
  __n = param_3[6] - (int)param_3[5];
  if (((int)__n >> 2) * -0x2b1da461 == 0) {
    return;
  }
  memcpy(param_2 + 5,(void *)param_3[5],__n);
  return;
}

