
int FUN_001e7920(pthread_mutex_t *param_1)

{
  int iVar1;
  
  iVar1 = FUN_001e78f4();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(param_1);
  }
  return iVar1;
}

