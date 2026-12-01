
int * FUN_000a2908(int *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)((void *)*param_1);
  pvVar2 = (void *)((void *)param_1[1]);
  if (pvVar1 != pvVar2) {
    do {
      if (*(code **)((int)pvVar1 + 8) != (code *)0x0) {
        (**(code **)((int)pvVar1 + 8))(pvVar1,pvVar1,3);
      }
      pvVar1 = (void *)((void *)((int)pvVar1 + 0x10));
    } while (pvVar2 != pvVar1);
    pvVar2 = (void *)((void *)*param_1);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return (int *)(param_1);
}

