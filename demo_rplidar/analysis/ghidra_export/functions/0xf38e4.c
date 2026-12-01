
pthread_mutex_t * FUN_000f38e4(void)

{
  pthread_mutex_t *__mutex;
  pthread_mutexattr_t apStack_14 [2];
  
  __mutex = (pthread_mutex_t *)(malloc(0x1c));
  pthread_mutexattr_init(apStack_14);
  pthread_mutexattr_settype(apStack_14,1);
  pthread_mutex_init(__mutex,apStack_14);
  pthread_mutexattr_destroy(apStack_14);
  __mutex[1].__data.__lock = 1;
  return (pthread_mutex_t *)(__mutex);
}

