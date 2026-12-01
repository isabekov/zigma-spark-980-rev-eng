
undefined4 * TaskData_vf01(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)((void *)param_1[1]);
  pvVar4 = (void *)((void *)param_1[2]);
  *param_1 = &PTR_TaskData_vf00_1_0046236c;
  if (pvVar3 != pvVar4) {
    do {
      puVar1 = (undefined4 *)((undefined4 *)((int)pvVar3 + 0xc));
      pvVar2 = (void *)((void *)((int)pvVar3 + 0x14));
      pvVar3 = (void *)((void *)((int)pvVar3 + 0x24));
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)((void *)param_1[1]);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  operator_delete_ov2(param_1,0x10);
  return (undefined4 *)(param_1);
}

