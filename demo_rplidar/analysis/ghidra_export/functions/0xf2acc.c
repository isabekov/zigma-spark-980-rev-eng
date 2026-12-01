
void FUN_000f2acc(void)

{
  int local_20;
  int *local_1c [2];
  
  local_20 = 0;
  local_1c[0] = (int *)(operator_new(8));
  local_1c[0][1] = 0xf2619;
  *local_1c[0] = (int)&DAT_00463cd0;
  std__thread___M_start_thread(&local_20,local_1c,pthread_create);
  if (local_1c[0] != (int *)0x0) {
    (**(code **)(*local_1c[0] + 4))();
  }
  std__thread__detach();
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  return;
}

