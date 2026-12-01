
void FUN_001a1dfc(int *param_1)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  if (0 < iVar1) {
    iVar2 = param_1[2];
    iVar3 = 0;
    do {
      iVar4 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      __ptr = (void *)(*(void **)(iVar2 + iVar4 + 4));
      if (__ptr != (void *)0x0) {
        free(__ptr);
        iVar2 = param_1[2];
        iVar1 = *param_1;
        *(undefined4 *)(iVar4 + iVar2 + 4) = 0;
      }
    } while (iVar3 < iVar1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
    param_1[2] = 0;
  }
  *param_1 = 0;
  return;
}

