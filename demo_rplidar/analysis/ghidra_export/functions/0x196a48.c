
exception * PortNotOpenedException_vf01(exception *param_1)

{
  *(undefined1 **)param_1 = (undefined1 *)(&DAT_00462698);
  if (*(exception **)(param_1 + 4) != param_1 + 0xc) {
    operator_delete(*(exception **)(param_1 + 4));
  }
  std__exception___exception(param_1);
  operator_delete_ov2(param_1,0x1c);
  return (exception *)(param_1);
}

