
void FUN_0001a338(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 0x48) != (void *)0x0) {
    operator_delete(*(void **)((int)param_1 + 0x48));
  }
  if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)((int)param_1 + 0x1c));
  }
  operator_delete_ov2(param_1,0x58);
  return;
}

