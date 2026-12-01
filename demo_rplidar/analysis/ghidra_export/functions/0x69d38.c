
void FUN_00069d38(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  pthread_cond_t *__cond;
  longlong lVar2;
  uint local_30;
  int iStack_2c;
  timespec local_20;
  
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)*param_1);
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(1);
  }
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  __cond = (pthread_cond_t *)((pthread_cond_t *)param_1[1]);
  std__chrono___V2__system_clock__now();
  iVar1 = iStack_2c + (uint)(0xfd050f7f < local_30);
  lVar2 = __aeabi_ldivmod(CONCAT44(iVar1,local_30 + 50000000),1000000000);
  local_20.tv_sec = (__time_t)lVar2;
  __aeabi_ldivmod(CONCAT44(iVar1,local_30 + 50000000),1000000000);
  pthread_cond_timedwait(__cond,__mutex,&local_20);
  std__chrono___V2__system_clock__now();
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(__mutex);
  return;
}

