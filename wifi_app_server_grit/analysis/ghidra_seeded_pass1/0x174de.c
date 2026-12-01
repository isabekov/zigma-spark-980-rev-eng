
bool sys_queue_is_empty(int param_1)

{
  return *(int *)(param_1 + 8) == 0;
}

