
bool FUN_001f4ed8(undefined2 *param_1,undefined2 *param_2,undefined4 *param_3,undefined4 param_4)

{
  *param_3 = DAT_004d5bd0;
  *(bool *)param_4 = ((*(uint *)&DAT_004d5bcc) & 1) != 0;
  *param_1 = (short)(((*(uint *)&DAT_004d5bcc) & 0x3ff) >> 2);
  *param_2 = (short)(((*(uint *)&DAT_004d5bcc) & 0x3ffff) >> 10);
  return ((*(uint *)&DAT_004d5bcc) & 3) >> 1 != 0;
}

