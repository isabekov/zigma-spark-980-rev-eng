
int * FUN_001a6cac(int *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)((void *)*param_1);
  pvVar4 = (void *)((void *)param_1[1]);
  if (pvVar3 != pvVar4) {
    do {
      pvVar1 = (void *)(*(void **)((int)pvVar3 + 0x24));
      while (pvVar1 != (void *)0x0) {
        FUN_0003226c((undefined4)((int)pvVar3 + 0x1c),(void *)(*(void **)((int)pvVar1 + 0xc)));
        pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
        operator_delete(pvVar1);
        pvVar1 = (void *)(pvVar2);
      }
      if (*(void **)((int)pvVar3 + 0x10) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar3 + 0x10));
      }
      if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar3 + 4));
      }
      pvVar3 = (void *)((void *)((int)pvVar3 + 0x48));
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)((void *)*param_1);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  return (int *)(param_1);
}

