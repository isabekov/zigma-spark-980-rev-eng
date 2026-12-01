
int * FUN_0017ef60(int *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = (void *)((void *)*param_1);
  pvVar3 = (void *)((void *)param_1[1]);
  if (pvVar2 != pvVar3) {
    do {
      puVar1 = (undefined4 *)((undefined4 *)((int)pvVar2 + 8));
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x18));
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = (void *)((void *)*param_1);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return (int *)(param_1);
}

