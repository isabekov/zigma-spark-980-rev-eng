
undefined4 FUN_001d0152(int *param_1,void *param_2)

{
  undefined4 uVar1;
  int local_c;
  
  local_c = param_1[2] + (uint)*(byte *)((int)param_1 + 0x12);
  if (param_1[1] == local_c) {
    local_c = *param_1;
  }
  if (param_1[3] == local_c) {
    uVar1 = 0x10;
  }
  else {
    memcpy((void *)param_1[2],param_2,(uint)*(byte *)((int)param_1 + 0x12));
    param_1[2] = local_c;
    uVar1 = 0;
  }
  return uVar1;
}

