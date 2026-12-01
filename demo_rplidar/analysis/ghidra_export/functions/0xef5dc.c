
int FUN_000ef5dc(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)(*(void **)(param_1 + 0x24));
  while (pvVar1 != (void *)0x0) {
    FUN_000ef44c((undefined4)(param_1 + 0x1c),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    if (*(void **)((int)pvVar1 + 0x10) != (void *)((int)pvVar1 + 0x18)) {
      operator_delete(*(void **)((int)pvVar1 + 0x10));
    }
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar2);
  }
  pvVar1 = (void *)(*(void **)(param_1 + 0xc));
  while (pvVar1 != (void *)0x0) {
    FUN_000ef234((undefined4)(param_1 + 4),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    if (*(void **)((int)pvVar1 + 0x28) != (void *)((int)pvVar1 + 0x30)) {
      operator_delete(*(void **)((int)pvVar1 + 0x28));
    }
    if (*(void **)((int)pvVar1 + 0x10) != (void *)((int)pvVar1 + 0x18)) {
      operator_delete(*(void **)((int)pvVar1 + 0x10));
    }
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar2);
  }
  return param_1;
}

