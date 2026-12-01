
undefined4 FUN_000f3814(int param_1)

{
  pthread_cond_init((pthread_cond_t *)(param_1 + 8),(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x38),(pthread_mutexattr_t *)0x0);
  return 0;
}

