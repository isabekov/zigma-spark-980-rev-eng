
undefined4 FUN_001d01a6(undefined4 *param_1,void *param_2)

{
  undefined4 uVar1;
  
  if (param_1[3] == param_1[2]) {
    uVar1 = 0x1e;
  }
  else {
    memcpy(param_2,(void *)param_1[3],(uint)*(byte *)((int)param_1 + 0x12));
    param_1[3] = (uint)*(byte *)((int)param_1 + 0x12) + param_1[3];
    if (param_1[3] == param_1[1]) {
      param_1[3] = *param_1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

