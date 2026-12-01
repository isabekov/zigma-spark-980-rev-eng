
undefined4 * LandmarkEvaluatorData_vf01(undefined4 *param_1)

{
  *param_1 = &PTR_LandmarkEvaluatorData_vf00_1_00462318;
  if ((void *)param_1[2] != (void *)0x0) {
    operator_delete((void *)param_1[2]);
  }
  operator_delete_ov2(param_1,0x14);
  return (undefined4 *)(param_1);
}

