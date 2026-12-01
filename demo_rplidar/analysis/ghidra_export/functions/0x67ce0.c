
undefined4
FUN_00067ce0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  float local_30;
  undefined4 uStack_2c;
  float local_28;
  undefined4 uStack_24;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  FUN_00103244((int)((int)&DAT_00481720),(int)(param_2),(float *)(&local_30),(float *)(&local_28),(undefined4 *)(param_5));
  *param_3 = local_30;
  param_3[1] = uStack_2c;
  *param_4 = local_28;
  param_4[1] = uStack_24;
  return 0;
}

