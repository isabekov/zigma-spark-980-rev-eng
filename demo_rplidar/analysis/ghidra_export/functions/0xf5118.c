
undefined4 * FUN_000f5118(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)(operator_new(0x1c));
  puVar4[1] = 0;
  *puVar4 = &PTR_MotionData_vf00_1_00462104;
  puVar4[2] = 0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar5 = __cxa_guard_acquire(&DAT_004a590c), iVar5 != 0)) {
    DAT_004a5910 = 0x3f800000;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    DAT_004a591c = 0x3f800000;
    __cxa_guard_release(&DAT_004a590c);
  }
  uVar3 = DAT_004a591c;
  uVar2 = DAT_004a5918;
  uVar1 = DAT_004a5914;
  puVar4[3] = DAT_004a5910;
  puVar4[4] = uVar1;
  puVar4[5] = uVar2;
  puVar4[6] = uVar3;
  return (undefined4 *)(puVar4);
}

