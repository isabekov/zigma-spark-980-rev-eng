
undefined4 sys_shmfifo_get_free_(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),0,1);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),0,1);
  }
  return uVar1;
}

