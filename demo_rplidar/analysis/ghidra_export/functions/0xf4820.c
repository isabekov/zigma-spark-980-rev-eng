
undefined4 * TextData_vf00(undefined4 *param_1)

{
  *param_1 = &PTR_TextData_vf00_1_00462388;
  if ((undefined4 *)param_1[1] != param_1 + 3) {
    operator_delete((undefined4 *)param_1[1]);
  }
  return (undefined4 *)(param_1);
}

