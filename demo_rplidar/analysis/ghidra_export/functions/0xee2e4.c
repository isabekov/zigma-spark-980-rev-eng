
undefined1 * FUN_000ee2e4(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_2c;
  int local_28;
  int *local_24 [2];
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_000f3874((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xc)));
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_000f72b4((undefined4 *)((undefined4 *)(param_1 + 0x30)));
  FUN_000f3874((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x84)));
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  local_2c = 0;
  local_24[0] = (int *)(operator_new(0x10));
  local_24[0][2] = 0xee121;
  *local_24[0] = (int)&DAT_00464174;
  local_24[0][1] = (int)param_1;
  local_24[0][3] = 0;
  std__thread___M_start_thread(&local_2c,local_24,pthread_create);
  if (local_24[0] != (int *)0x0) {
    (**(code **)(*local_24[0] + 4))();
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = local_2c;
    local_28 = iVar1;
    local_24[0] = (int *)(operator_new(0x10));
    local_24[0][1] = (int)param_1;
    *local_24[0] = (int)&DAT_00464174;
    local_24[0][2] = 0xedfb5;
    local_24[0][3] = 0;
    std__thread___M_start_thread(&local_28,local_24,pthread_create);
    if (local_24[0] != (int *)0x0) {
      (**(code **)(*local_24[0] + 4))();
    }
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0;
      *(int *)(param_1 + 4) = local_28;
      return (undefined1 *)(param_1);
    }
  }
                    /* WARNING: Subroutine does not return */
  std__terminate();
}

