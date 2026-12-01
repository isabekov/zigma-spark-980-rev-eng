
int FUN_000a8c10(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = (void *)(*(void **)(param_1 + 0x20));
  pvVar3 = (void *)(*(void **)(param_1 + 0x24));
  if (pvVar2 != pvVar3) {
    do {
      puVar1 = (undefined4 *)((undefined4 *)((int)pvVar2 + 0x18));
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x24));
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = (void *)(*(void **)(param_1 + 0x20));
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x14));
  }
  return param_1;
}

