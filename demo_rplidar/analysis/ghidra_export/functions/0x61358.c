
void FUN_00061358(void *param_1,void *param_2,int param_3)

{
  int iVar1;
  void *__ptr;
  void *__ptr_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (void *)0x0) {
    free(param_1);
  }
  if (param_2 == (void *)0x0) {
    return;
  }
  if (0 < param_3) {
    iVar4 = (int)param_2 + 0x6c;
    iVar5 = 0;
    do {
      HintPreloadData(iVar4);
      if (*(void **)(iVar4 + -0x60) != (void *)0x0) {
        free(*(void **)(iVar4 + -0x60));
      }
      __ptr = (void *)(*(void **)(iVar4 + -0x5c));
      if (__ptr != (void *)0x0) {
        iVar1 = *(int *)(iVar4 + -0x58);
        if (0 < iVar1) {
          iVar2 = 0;
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            __ptr_00 = (void *)(*(void **)((int)__ptr + iVar2 + 8));
            iVar2 = iVar2 + 0xc;
            if (__ptr_00 != (void *)0x0) {
              free(__ptr_00);
              iVar1 = *(int *)(iVar4 + -0x58);
              __ptr = (void *)(*(void **)(iVar4 + -0x5c));
            }
          } while (iVar3 < iVar1);
        }
        free(__ptr);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x18;
    } while (param_3 != iVar5);
  }
  free(param_2);
  return;
}

