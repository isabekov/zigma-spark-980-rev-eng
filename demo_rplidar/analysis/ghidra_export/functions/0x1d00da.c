
void FUN_001d00da(int *param_1,undefined1 param_2,int param_3,ushort param_4)

{
  *param_1 = param_3;
  *(undefined1 *)((int)param_1 + 0x12) = param_2;
  *(ushort *)(param_1 + 4) = param_4;
  param_1[1] = (uint)*(byte *)((int)param_1 + 0x12) * (uint)param_4 + param_3;
  param_1[2] = param_3;
  param_1[3] = param_3;
  return;
}

