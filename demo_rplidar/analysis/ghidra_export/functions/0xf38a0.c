
undefined4 FUN_000f38a0(pthread_mutex_t *param_1)

{
  pthread_mutexattr_t apStack_14 [2];
  
  if (param_1[1].__data.__lock == 0) {
    pthread_mutexattr_init(apStack_14);
    pthread_mutexattr_settype(apStack_14,1);
    pthread_mutex_init(param_1,apStack_14);
    pthread_mutexattr_destroy(apStack_14);
    param_1[1].__data.__lock = 1;
  }
  pthread_mutex_lock(param_1);
  return 0;
}

