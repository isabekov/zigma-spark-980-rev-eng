
undefined4 * FUN_0019ff34(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_004a590c), iVar2 != 0)) {
    DAT_004a5910 = 0x3f800000;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    DAT_004a591c = 0x3f800000;
    __cxa_guard_release(&DAT_004a590c);
  }
  uVar1 = DAT_004a5910;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = uVar1;
  param_1[8] = 0;
  uVar1 = DAT_004a5914;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[3] = uVar1;
  param_1[0xb] = 0;
  uVar1 = DAT_004a5918;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[4] = uVar1;
  param_1[0x13] = 0;
  uVar1 = DAT_004a591c;
  param_1[0x11] = param_1 + 0xf;
  param_1[0x12] = param_1 + 0xf;
  param_1[5] = uVar1;
  return (undefined4 *)(param_1);
}

