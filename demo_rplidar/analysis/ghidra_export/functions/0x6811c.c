
int FUN_0006811c(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int local_24;
  
  local_24 = *param_4;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 != 0)) {
    FUN_00108cac((undefined1 *)(&DAT_00480d20));
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  iVar1 = FUN_00105620((int)((int)&DAT_00480d20),(int)(param_2),(int)(param_3),(int *)(&local_24),(undefined4 *)(param_5));
  FUN_001dc75c((int)((int)param_5),(int)(param_3),(int)(iVar1),(int)(local_24));
  *param_4 = local_24;
  return iVar1;
}

