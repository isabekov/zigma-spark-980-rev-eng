
int * FUN_0006aa68(int *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;
  
  pvVar3 = (void *)((void *)*param_1);
  pvVar4 = (void *)((void *)param_1[1]);
  if (pvVar3 != pvVar4) {
    pvVar2 = (void *)((void *)((int)pvVar3 + 8));
    do {
      puVar1 = (undefined4 *)((undefined4 *)((int)pvVar2 + -8));
      pvVar3 = (void *)((void *)((int)pvVar3 + 0x1c));
      bVar5 = (void *)*puVar1 != pvVar2;
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x1c));
      if (bVar5) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)((void *)*param_1);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  return (int *)(param_1);
}

