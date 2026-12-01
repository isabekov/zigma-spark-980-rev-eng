
undefined4 * FUN_001a5ec0(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)((void *)param_1[4]);
  pvVar1 = (void *)((void *)param_1[3]);
  if ((void *)param_1[3] != pvVar3) {
    do {
      pvVar2 = (void *)((void *)((int)pvVar1 + 0x54));
      operator_delete(*(void **)((int)pvVar1 + 0x2c));
      operator_delete(*(void **)((int)pvVar1 + 0x34));
      operator_delete(*(void **)((int)pvVar1 + 4));
      operator_delete(*(void **)((int)pvVar1 + 0xc));
      pvVar1 = (void *)(pvVar2);
    } while (pvVar3 != pvVar2);
    pvVar3 = (void *)((void *)param_1[3]);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return (undefined4 *)(param_1);
}

