
_State * FUN_0018f230(_State *param_1)

{
  *(undefined1 **)param_1 = (undefined1 *)(&DAT_00464748);
  if (*(_State **)(param_1 + 4) != param_1 + 0xc) {
    operator_delete(*(_State **)(param_1 + 4));
  }
  std__thread___State____State(param_1);
  operator_delete_ov2(param_1,0x20);
  return (_State *)(param_1);
}

