
undefined4 FUN_000f40a4(byte *param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_1;
  switch(param_2) {
  case 0:
    bVar2 = 0;
    *param_1 = 0;
    break;
  case 1:
    bVar2 = bVar1;
    if (param_4 != 0) {
      bVar2 = bVar1 & 0xf8;
    }
    bVar2 = bVar2 | 1;
    *param_1 = bVar2;
    break;
  case 2:
    bVar2 = bVar1 | 2;
    *param_1 = bVar2;
    break;
  case 3:
    bVar2 = bVar1 | 8;
    *param_1 = bVar2;
    break;
  case 4:
    bVar2 = bVar1 | 0x10;
    *param_1 = bVar2;
    break;
  default:
    goto switchD_000f40ae_default;
  }
  if (bVar1 != bVar2) {
    *param_1 = bVar2 & 0x3f | (byte)(param_3 << 6);
    return 1;
  }
switchD_000f40ae_default:
  if ((int)(uint)(bVar1 >> 6) < param_3) {
    *param_1 = bVar1 & 0x3f | (byte)(param_3 << 6);
    return 1;
  }
  return 0;
}

