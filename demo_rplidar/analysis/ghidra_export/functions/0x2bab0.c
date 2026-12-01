
void FUN_0002bab0(int param_1,int param_2)

{
  int local_20;
  int *local_1c;
  
  DAT_0048e5c4 = 0;
  local_20 = 0;
  local_1c = (int *)(operator_new(0x10));
  local_1c[1] = param_2;
  local_1c[2] = param_1;
  local_1c[3] = 0x40541;
  *local_1c = (int)&DAT_00463cf8;
  std__thread___M_start_thread(&local_20,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  std__thread__detach();
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  return;
}

