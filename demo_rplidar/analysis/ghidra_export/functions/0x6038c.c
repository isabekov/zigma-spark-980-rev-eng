
void FUN_0006038c(int param_1)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  int *local_1c;
  
  *(undefined1 *)(param_1 + 8) = 1;
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = *(int *)(param_1 + 0xcb2c);
  }
  else {
    std__thread__join();
    iVar1 = *(int *)(param_1 + 0xcb2c);
  }
  if (iVar1 != 0) {
    std__thread__join();
  }
  *(undefined1 *)(param_1 + 8) = 0;
  local_24 = 0;
  local_1c = (int *)(operator_new(0x10));
  local_1c[1] = param_1;
  local_1c[2] = 0x14;
  *local_1c = (int)&DAT_00463c08;
  local_1c[3] = 1;
  std__thread___M_start_thread(&local_24,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x6c) = local_24;
    local_20 = iVar1;
    local_1c = (int *)(operator_new(0x10));
    local_1c[1] = param_1;
    *local_1c = (int)&DAT_00463c1c;
    local_1c[3] = 0;
    local_1c[2] = (int)(FUN_0003745c + 1);
    std__thread___M_start_thread(&local_20,&local_1c,pthread_create);
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))();
    }
    if (*(int *)(param_1 + 0xcb2c) == 0) {
      *(int *)(param_1 + 0xcb2c) = local_20;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std__terminate();
}

