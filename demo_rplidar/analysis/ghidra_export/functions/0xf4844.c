
undefined4 * TaskInitData_vf00(undefined4 *param_1)

{
  *param_1 = &PTR_TaskInitData_vf00_1_004621ac;
  if ((undefined4 *)param_1[3] != param_1 + 5) {
    operator_delete((undefined4 *)param_1[3]);
  }
  return (undefined4 *)(param_1);
}

