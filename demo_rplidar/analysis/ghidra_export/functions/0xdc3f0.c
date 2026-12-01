
int FUN_000dc3f0(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  piVar4 = (int *)((int *)param_1[1]);
  local_34 = (void *)((void *)0x0);
  local_30 = 0;
  iVar1 = param_1[0x16] + 1;
  local_2c = 0;
  param_1[0x16] = iVar1;
  if (piVar4 == (int *)param_1[2]) {
    FUN_000dc240((undefined4 *)(param_1),(undefined4 *)(param_1 + 0x16),(undefined4 *)(param_2),(undefined4 *)(param_3),(int *)((int *)&local_34));
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
    iVar1 = param_1[0x16];
  }
  else {
    if (piVar4 != (int *)0x0) {
      iVar2 = *param_2;
      iVar3 = param_2[1];
      *piVar4 = iVar1;
      piVar4[1] = iVar2;
      piVar4[2] = iVar3;
      iVar2 = param_3[1];
      piVar4[3] = *param_3;
      piVar4[4] = iVar2;
      piVar4[5] = 0;
      piVar4[6] = 0;
      piVar4[7] = 0;
    }
    param_1[1] = piVar4 + 8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
  return iVar1;
}

