
runtime_error * RuntimeError_vf01(runtime_error *param_1)

{
  *(undefined1 **)param_1 = (undefined1 *)(&DAT_004647c4);
  std__runtime_error___runtime_error(param_1);
  operator_delete_ov2(param_1,8);
  return (runtime_error *)(param_1);
}

