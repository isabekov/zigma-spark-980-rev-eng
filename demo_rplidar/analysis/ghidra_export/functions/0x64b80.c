
undefined4 FUN_00064b80(int param_1)

{
  int iVar1;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf78));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  local_11 = 1;
  local_12 = 0;
  local_13 = 0;
  if (*(int *)(param_1 + 0xfe4) == 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
  (**(code **)(param_1 + 0xfe8))(param_1 + 0xfdc,param_1 + 0xeb0,&local_11,&local_12,&local_13);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf78));
  return 0;
}

