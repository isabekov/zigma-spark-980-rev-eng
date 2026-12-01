
int * FUN_0010a3ec(int *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_24;
  int local_20;
  int local_1c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_0010a2d4((int *)((int *)&local_24),(int)(param_2));
  pvVar2 = (void *)((void *)*param_1);
  *param_1 = (int)local_24;
  param_1[1] = local_20;
  local_24 = (void *)((void *)0x0);
  param_1[2] = local_1c;
  local_20 = 0;
  local_1c = 0;
  if ((pvVar2 != (void *)0x0) && (operator_delete(pvVar2), local_24 != (void *)0x0)) {
    operator_delete(local_24);
  }
  iVar1 = *(int *)(param_2 + 0x10);
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x39c));
  if (iVar1 + 1 < (param_1[1] - *param_1 >> 2) * -0x2b1da461) {
    param_1[1] = param_1[1] + -0x17c;
  }
  return (int *)(param_1);
}

