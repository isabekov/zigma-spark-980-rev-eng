
int FUN_0002a964(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = (void *)(*(void **)(param_1 + 0x38));
  pvVar3 = (void *)(*(void **)(param_1 + 0x3c));
  if (pvVar2 != pvVar3) {
    do {
      puVar1 = (undefined4 *)((undefined4 *)((int)pvVar2 + 8));
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x14));
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = (void *)(*(void **)(param_1 + 0x38));
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x2c));
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x14));
  }
  return param_1;
}

