
int FUN_00067c40(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int local_24;
  
  local_24 = *param_4;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  iVar1 = FUN_001033fc((int)((int)&DAT_00481720),(int)(param_2),(int)(param_3),(int *)(&local_24),(int)(param_5));
  FUN_001dc75c((int)(param_5),(int)(param_3),(int)(iVar1),(int)(local_24));
  *param_4 = local_24;
  return iVar1;
}

