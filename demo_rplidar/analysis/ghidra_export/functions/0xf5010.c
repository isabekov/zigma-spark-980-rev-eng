
undefined4 * BehaviorStackData_vf01(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;
  
  *param_1 = &PTR_BehaviorStackData_vf00_1_00462270;
  if ((undefined4 *)param_1[4] != param_1 + 6) {
    operator_delete((undefined4 *)param_1[4]);
  }
  pvVar3 = (void *)((void *)param_1[1]);
  pvVar4 = (void *)((void *)param_1[2]);
  if (pvVar3 != pvVar4) {
    pvVar2 = (void *)((void *)((int)pvVar3 + 8));
    do {
      puVar1 = (undefined4 *)((undefined4 *)((int)pvVar2 + -8));
      pvVar3 = (void *)((void *)((int)pvVar3 + 0x18));
      bVar5 = (void *)*puVar1 != pvVar2;
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x18));
      if (bVar5) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = (void *)((void *)param_1[1]);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  operator_delete_ov2(param_1,0x28);
  return (undefined4 *)(param_1);
}

