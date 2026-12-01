
int FUN_000501f4(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  if (*(void **)(param_1 + 0x34) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x34));
  }
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x28));
  }
  pvVar2 = (void *)(*(void **)(param_1 + 0x1c));
  pvVar3 = (void *)(*(void **)(param_1 + 0x20));
  if (pvVar2 != pvVar3) {
    do {
      puVar1 = (undefined4 *)((undefined4 *)((int)pvVar2 + 4));
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x10));
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = (void *)(*(void **)(param_1 + 0x1c));
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 4));
  }
  return param_1;
}

