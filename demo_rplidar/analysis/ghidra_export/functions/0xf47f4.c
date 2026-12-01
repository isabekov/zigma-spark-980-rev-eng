
undefined4 * EvadeVFHData_vf00(undefined4 *param_1)

{
  *param_1 = &PTR_EvadeVFHData_vf00_1_00462158;
  if ((void *)param_1[10] != (void *)0x0) {
    operator_delete((void *)param_1[10]);
  }
  if ((void *)param_1[7] != (void *)0x0) {
    operator_delete((void *)param_1[7]);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  return (undefined4 *)(param_1);
}

