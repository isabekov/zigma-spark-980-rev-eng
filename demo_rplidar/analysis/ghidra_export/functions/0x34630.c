
int FUN_00034630(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)(*(void **)(param_1 + 8));
  while (pvVar1 != (void *)0x0) {
    FUN_0003445c((undefined4)(param_1),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    if (*(void **)((int)pvVar1 + 0x88) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar1 + 0x88));
    }
    if (*(int *)((int)pvVar1 + 0x84) != 0) {
      (**(code **)((int)pvVar1 + 0x80))();
    }
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar2);
  }
  return param_1;
}

