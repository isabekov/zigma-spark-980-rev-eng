
void FUN_0019e274(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_004a590c), iVar4 != 0)) {
    DAT_004a5910 = 0x3f800000;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    DAT_004a591c = 0x3f800000;
    __cxa_guard_release(&DAT_004a590c);
  }
  uVar3 = DAT_004a591c;
  uVar2 = DAT_004a5914;
  uVar1 = DAT_004a5910;
  param_1[4] = DAT_004a5918;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  param_1[5] = uVar3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}

