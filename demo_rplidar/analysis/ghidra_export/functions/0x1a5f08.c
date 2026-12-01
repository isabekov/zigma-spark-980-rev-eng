
int FUN_001a5f08(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)(*(void **)(param_1 + 0x14));
  pvVar1 = (void *)(*(void **)(param_1 + 0x10));
  if (*(void **)(param_1 + 0x10) != pvVar3) {
    do {
      pvVar2 = (void *)((void *)((int)pvVar1 + 0x54));
      operator_delete(*(void **)((int)pvVar1 + 0x2c));
      operator_delete(*(void **)((int)pvVar1 + 0x34));
      operator_delete(*(void **)((int)pvVar1 + 4));
      operator_delete(*(void **)((int)pvVar1 + 0xc));
      pvVar1 = (void *)(pvVar2);
    } while (pvVar3 != pvVar2);
    pvVar3 = (void *)(*(void **)(param_1 + 0x10));
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 4));
  }
  return param_1;
}

