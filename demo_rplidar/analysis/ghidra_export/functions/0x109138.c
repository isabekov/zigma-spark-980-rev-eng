
int * FUN_00109138(int *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)((void *)*param_1);
  pvVar4 = (void *)((void *)param_1[1]);
  if (pvVar3 != pvVar4) {
    do {
      pvVar1 = (void *)(*(void **)((int)pvVar3 + 8));
      while (pvVar1 != (void *)0x0) {
        FUN_0002fc74((undefined4)(pvVar3),(void *)(*(void **)((int)pvVar1 + 0xc)));
        pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
        operator_delete(pvVar1);
        pvVar1 = (void *)(pvVar2);
      }
      pvVar3 = (void *)((void *)((int)pvVar3 + 0x18));
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)((void *)*param_1);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  return (int *)(param_1);
}

