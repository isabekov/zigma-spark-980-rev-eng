
int * FUN_001a663c(int *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar4 = (void *)((void *)*param_1);
  pvVar5 = (void *)((void *)param_1[1]);
  if (pvVar4 != pvVar5) {
    do {
      pvVar3 = (void *)(*(void **)((int)pvVar4 + 0x14));
      pvVar1 = (void *)(*(void **)((int)pvVar4 + 0x10));
      if (*(void **)((int)pvVar4 + 0x10) != pvVar3) {
        do {
          pvVar2 = (void *)((void *)((int)pvVar1 + 0x54));
          operator_delete(*(void **)((int)pvVar1 + 0x2c));
          operator_delete(*(void **)((int)pvVar1 + 0x34));
          operator_delete(*(void **)((int)pvVar1 + 4));
          operator_delete(*(void **)((int)pvVar1 + 0xc));
          pvVar1 = (void *)(pvVar2);
        } while (pvVar3 != pvVar2);
        pvVar3 = (void *)(*(void **)((int)pvVar4 + 0x10));
      }
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar4 + 4));
      }
      pvVar4 = (void *)((void *)((int)pvVar4 + 0x1c));
    } while (pvVar5 != pvVar4);
    pvVar5 = (void *)((void *)*param_1);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  return (int *)(param_1);
}

