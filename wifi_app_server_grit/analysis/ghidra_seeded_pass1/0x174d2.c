
bool sys_queue_is_full(int param_1)

{
  return *(int *)(param_1 + 8) == *(int *)(param_1 + 0xc);
}

