
int FUN_0003264c(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)(*(void **)(param_1 + 8));
  while (pvVar1 != (void *)0x0) {
    FUN_00032564((undefined4)(param_1),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar2);
  }
  return param_1;
}

