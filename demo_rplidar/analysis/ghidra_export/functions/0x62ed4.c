
int FUN_00062ed4(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  if (*(void **)(param_1 + 0x158) != (void *)(param_1 + 0x160)) {
    operator_delete(*(void **)(param_1 + 0x158));
  }
  if (*(void **)(param_1 + 0x14c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x14c));
  }
  pvVar2 = (void *)(*(void **)(param_1 + 0x140));
  pvVar3 = (void *)(*(void **)(param_1 + 0x144));
  if (pvVar2 != pvVar3) {
    do {
      puVar1 = (undefined4 *)((undefined4 *)((int)pvVar2 + 8));
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x14));
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = (void *)(*(void **)(param_1 + 0x140));
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 0x134) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x134));
  }
  if (*(void **)(param_1 + 0x128) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x128));
  }
  if (*(void **)(param_1 + 0x11c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x11c));
  }
  if (*(void **)(param_1 + 0x110) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x110));
  }
  return param_1;
}

