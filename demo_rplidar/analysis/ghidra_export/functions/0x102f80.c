
void FUN_00102f80(byte *param_1,uint param_2)

{
  if (*param_1 != param_2) {
    *param_1 = (byte)param_2;
    param_1[8] = 0xff;
    param_1[9] = 0xff;
    param_1[10] = 0xff;
    param_1[0xb] = 0xff;
    param_1[0x28] = 0;
  }
  return;
}

