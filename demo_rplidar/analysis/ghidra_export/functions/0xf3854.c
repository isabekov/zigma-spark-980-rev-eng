
undefined4 FUN_000f3854(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
  pthread_cond_signal((pthread_cond_t *)(param_1 + 8));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
  return 0;
}

