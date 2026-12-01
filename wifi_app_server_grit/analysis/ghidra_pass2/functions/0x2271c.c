
void FUN_0002271c(void)

{
  int iVar1;
  
  if (DAT_0004a250 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0004a254);
    return;
  }
  iVar1 = pthread_mutex_init((pthread_mutex_t *)&DAT_0004a254,(pthread_mutexattr_t *)0x0);
  if (iVar1 == 0) {
    DAT_0004a250 = 1;
    return;
  }
  sys_log(3,"init send_json.mutex error");
  return;
}

