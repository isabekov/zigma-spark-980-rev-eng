
int FUN_000f3eec(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *ppVar3;
  
  ppVar3 = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd0));
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  FUN_000f38a0((pthread_mutex_t *)(ppVar3));
  if ((param_4 << 0x1f < 0) || (param_3 == 0)) {
    iVar1 = FUN_000f3abc((undefined4)(uVar2),(undefined4)(param_2),(undefined4)(param_3));
    if (iVar1 == 0) {
      FUN_000f38d8((pthread_mutex_t *)(ppVar3));
      return 0;
    }
  }
  else {
    while (iVar1 = FUN_000f3abc((undefined4)(uVar2),(undefined4)(param_2),(undefined4)(param_3)), iVar1 == 0) {
      FUN_000f3830((int)(param_1 + 0x30));
    }
  }
  FUN_000f38d8((pthread_mutex_t *)(ppVar3));
  return iVar1;
}

