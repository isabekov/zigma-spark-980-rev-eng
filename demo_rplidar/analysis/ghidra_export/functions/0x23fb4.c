
bool FUN_00023fb4(byte param_1,byte param_2)

{
  if ((*(byte *)(DAT_00474d84 + 0x14) & 1) == 0) {
    param_1 = param_2 & param_1;
  }
  return param_1 == param_2;
}

