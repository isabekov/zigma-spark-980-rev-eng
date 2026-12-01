
int FUN_000f3f50(int param_1,int param_2)

{
  int iVar1;
  pthread_mutex_t *ppVar2;
  
  if (param_2 == 0) {
    ppVar2 = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xec));
    FUN_000f38a0((pthread_mutex_t *)(ppVar2));
    FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd0)));
    FUN_000f38a0((pthread_mutex_t *)(ppVar2));
    while (iVar1 = FUN_000f3ac0(), iVar1 == 0) {
      FUN_000f3958((int)(1));
    }
    FUN_000f38d8((pthread_mutex_t *)(ppVar2));
    if (iVar1 == 1) {
      iVar1 = FUN_000f3ac4();
    }
    FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd0)));
    FUN_000f38d8((pthread_mutex_t *)(ppVar2));
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

