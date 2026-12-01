
exception * IOException_vf00(exception *param_1)

{
  *(undefined1 **)param_1 = (undefined1 *)(&DAT_00462684);
  if (*(exception **)(param_1 + 0x20) != param_1 + 0x28) {
    operator_delete(*(exception **)(param_1 + 0x20));
  }
  if (*(exception **)(param_1 + 4) != param_1 + 0xc) {
    operator_delete(*(exception **)(param_1 + 4));
  }
  std__exception___exception(param_1);
  return (exception *)(param_1);
}

