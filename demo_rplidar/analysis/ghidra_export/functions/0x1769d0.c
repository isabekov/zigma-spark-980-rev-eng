
int FUN_001769d0(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)(*(void **)(param_1 + 8));
  while (pvVar1 != (void *)0x0) {
    FUN_001767b0((undefined4)(param_1),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    if (*(code **)((int)pvVar1 + 0x30) != (code *)0x0) {
      (**(code **)((int)pvVar1 + 0x30))((int)pvVar1 + 0x28,(int)pvVar1 + 0x28,3);
    }
    if (*(void **)((int)pvVar1 + 0x10) != (void *)((int)pvVar1 + 0x18)) {
      operator_delete(*(void **)((int)pvVar1 + 0x10));
    }
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar2);
  }
  return param_1;
}

