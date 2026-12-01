
int FUN_000f3e78(int param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xec)));
  FUN_000f3b44((void *)(param_2),(size_t)(param_3));
  if ((param_4 << 0x1f < 0) || (param_3 == 0)) {
    iVar1 = FUN_000f3ab8((undefined4)(uVar2),(undefined4)(param_2),(undefined4)(param_3));
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_000f3ab8((undefined4)(uVar2),(undefined4)(param_2),(undefined4)(param_3));
    while (iVar1 == 0) {
      FUN_000f3830((int)(param_1 + 0x80));
      iVar1 = FUN_000f3ab8((undefined4)(uVar2),(undefined4)(param_2),(undefined4)(param_3));
    }
  }
  FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xec)));
  return iVar1;
}

