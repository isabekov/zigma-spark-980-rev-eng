
void ImuAdapter_vf02(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  int *local_1c [2];
  
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined1 *)(param_1 + 0xca90) = 0;
  local_20 = 0;
  local_1c[0] = (int *)(operator_new(0x10));
  local_1c[0][1] = param_1;
  *local_1c[0] = (int)&DAT_00463c44;
  local_1c[0][3] = 0;
  local_1c[0][2] = (int)(FUN_00027f98 + 1);
  std__thread___M_start_thread(&local_20,local_1c,pthread_create);
  if (local_1c[0] != (int *)0x0) {
    (**(code **)(*local_1c[0] + 4))();
  }
  if (*(int *)(param_1 + 0xca8c) != 0) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  *(undefined4 *)(param_1 + 0xca8c) = local_20;
  return;
}

