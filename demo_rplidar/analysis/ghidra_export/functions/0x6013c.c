
void FUN_0006013c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  void *__ptr;
  void *__ptr_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  void *__ptr_01;
  
  puVar7 = (undefined4 *)((undefined4 *)*param_2);
  if (puVar7 == (undefined4 *)0x0) {
    return;
  }
  __ptr_01 = (void *)((void *)puVar7[1]);
  iVar6 = puVar7[2];
  if ((void *)*puVar7 != (void *)0x0) {
    free((void *)*puVar7);
  }
  if (__ptr_01 != (void *)0x0) {
    if (0 < iVar6) {
      iVar4 = (int)__ptr_01 + 0x6c;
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
      } while (iVar6 != iVar5);
    }
    free(__ptr_01);
  }
  operator_delete_ov2(puVar7,0xc);
  return;
}

