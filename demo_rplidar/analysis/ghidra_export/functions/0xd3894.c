
undefined4 * Serial_vf01(undefined4 *param_1)

{
  *param_1 = &DAT_0045f6b8;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  operator_delete_ov2(param_1,8);
  return (undefined4 *)(param_1);
}

