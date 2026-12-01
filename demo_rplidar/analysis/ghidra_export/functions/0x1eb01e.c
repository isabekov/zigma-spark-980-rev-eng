
pthread_mutex_t * FUN_001eb01e(undefined4 param_1,int param_2)

{
  int *piVar1;
  pthread_mutex_t *ppVar2;
  
  piVar1 = (int *)((int *)FUN_0002a36c());
  ppVar2 = (pthread_mutex_t *)(FUN_0006f6a4((int *)(piVar1),(undefined4)(param_1),(int)(param_2)));
  return (pthread_mutex_t *)(ppVar2);
}

