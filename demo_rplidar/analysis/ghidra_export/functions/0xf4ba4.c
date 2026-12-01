
undefined4 * CachedGridData_vf01(undefined4 *param_1)

{
  *param_1 = &PTR_CachedGridData_vf00_1_004621e4;
  if ((void *)param_1[7] != (void *)0x0) {
    operator_delete((void *)param_1[7]);
  }
  operator_delete_ov2(param_1,0x28);
  return (undefined4 *)(param_1);
}

