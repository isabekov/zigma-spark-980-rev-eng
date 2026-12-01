
uint sys_shmfifo_is_empty_(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return (uint)((*(int **)(param_1 + 4))[1] == **(int **)(param_1 + 4));
}

