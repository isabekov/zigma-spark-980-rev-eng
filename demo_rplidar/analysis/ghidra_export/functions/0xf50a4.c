
undefined4 * ConfigurationData_vf01(undefined4 *param_1)

{
  *param_1 = &PTR_ConfigurationData_vf00_1_0046228c;
  if ((undefined4 *)param_1[0x1c] != param_1 + 0x1e) {
    operator_delete((undefined4 *)param_1[0x1c]);
  }
  if ((void *)param_1[7] != (void *)0x0) {
    operator_delete_f71457((void *)param_1[7]);
  }
  if ((undefined4 *)param_1[1] != param_1 + 3) {
    operator_delete((undefined4 *)param_1[1]);
  }
  operator_delete_ov2(param_1,0x88);
  return (undefined4 *)(param_1);
}

