
int FUN_001e91a4(pthread_once_t *param_1,__init_routine *param_2)

{
  int iVar1;
  
  iVar1 = FUN_001e9178();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = pthread_once(param_1,param_2);
  }
  return iVar1;
}

