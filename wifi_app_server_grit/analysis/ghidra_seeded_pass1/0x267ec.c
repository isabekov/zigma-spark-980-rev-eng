
uint sys_shmfifo_is_full(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return (uint)(*(int *)(*(int *)(param_1 + 4) + 4) == 0);
}

