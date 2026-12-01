
undefined4 * MapLocalWriter_vf01(undefined4 *param_1)

{
  *param_1 = &PTR_MapLocalWriter_vf00_1_0045f4bc;
  if ((undefined4 *)param_1[1] != param_1 + 3) {
    operator_delete((undefined4 *)param_1[1]);
  }
  operator_delete_ov2(param_1,0x28);
  return (undefined4 *)(param_1);
}

