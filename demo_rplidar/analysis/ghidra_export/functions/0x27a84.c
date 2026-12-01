
_State * FUN_00027a84(_State *param_1)

{
  *(undefined1 **)param_1 = (undefined1 *)(&DAT_00463c6c);
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xc));
  }
  std__thread___State____State(param_1);
  operator_delete_ov2(param_1,0x50);
  return (_State *)(param_1);
}

