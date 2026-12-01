
undefined4 FUN_000f3830(int param_1)

{
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x38));
  pthread_mutex_lock(__mutex);
  pthread_cond_wait((pthread_cond_t *)(param_1 + 8),__mutex);
  pthread_mutex_unlock(__mutex);
  return 0;
}

