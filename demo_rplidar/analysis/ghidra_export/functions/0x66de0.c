
undefined4 FUN_00066de0(int param_1,int param_2)

{
  int iVar1;
  int local_14;
  
  local_14 = param_2;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf30));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_000a8fb4((int *)(&local_14),(int)(param_1 + 0xe80));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
  return 0;
}

