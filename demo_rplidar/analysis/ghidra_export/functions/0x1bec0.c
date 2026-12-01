
void FUN_0001bec0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(code **)((int)param_1 + 8) != (code *)0x0) {
    (**(code **)((int)param_1 + 8))(param_1,param_1,3);
  }
  operator_delete(param_1);
  return;
}

