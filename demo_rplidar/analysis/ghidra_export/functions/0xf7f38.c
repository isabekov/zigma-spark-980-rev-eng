
undefined4 * ReducedSLAMData_vf01(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  *param_1 = &PTR_ReducedSLAMData_vf00_1_00462254;
  pvVar1 = (void *)((void *)param_1[0x11]);
  while (pvVar1 != (void *)0x0) {
    FUN_000efccc((undefined4)(param_1 + 0xf),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar2);
  }
  if ((void *)param_1[10] != (void *)0x0) {
    operator_delete((void *)param_1[10]);
  }
  if ((void *)param_1[7] != (void *)0x0) {
    operator_delete((void *)param_1[7]);
  }
  operator_delete_ov2(param_1,0x54);
  return (undefined4 *)(param_1);
}

