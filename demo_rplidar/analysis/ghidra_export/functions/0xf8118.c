
undefined4 * OccupancyGridData_vf01(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  *param_1 = &PTR_OccupancyGridData_vf00_1_004622a8;
  pvVar1 = (void *)((void *)param_1[3]);
  while (pvVar1 != (void *)0x0) {
    FUN_000f7f84((undefined4)(param_1 + 1),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    if (*(void **)((int)pvVar1 + 0x2c) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar1 + 0x2c));
    }
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar2);
  }
  operator_delete_ov2(param_1,0x1c);
  return (undefined4 *)(param_1);
}

