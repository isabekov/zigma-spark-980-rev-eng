
int FUN_001a6d04(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)(*(void **)(param_1 + 0x24));
  while (pvVar1 != (void *)0x0) {
    FUN_0003226c((undefined4)(param_1 + 0x1c),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar2);
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 4));
  }
  return param_1;
}

