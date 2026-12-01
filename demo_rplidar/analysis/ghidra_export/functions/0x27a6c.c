
undefined4 FUN_00027a6c(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_2;
  if (((int)((uint)bVar1 << 0x1b) < 0) && ((bVar1 & 10) != 0)) {
    *param_2 = bVar1 & 0xf5;
  }
  return 1;
}

