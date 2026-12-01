
/* WARNING: Removing unreachable block (ram,0x000680de) */

undefined4 FUN_00068014(int *param_1,int param_2)

{
  int iVar1;
  float local_64;
  int local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_5c = (void *)((void *)0x0);
  local_58 = 0;
  local_54 = 0;
  local_50 = (void *)((void *)0x0);
  local_4c = 0;
  local_48 = 0;
  local_44 = (void *)((void *)0x0);
  local_40 = 0;
  local_3c = 0;
  FUN_000655f8((int)((int)param_1));
  (**(code **)(*param_1 + 0x2c))(param_1,&local_5c);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  local_64 = BITCAST(float, param_1[0x452]);
  local_60 = param_1[0x453];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 != 0)) {
    FUN_00108cac((undefined1 *)(&DAT_00480d20));
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  FUN_00128bf8((byte *)(&DAT_00480d20),(int)(param_2),(int *)((int *)&local_5c),(float *)(&local_64));
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return 0;
}

