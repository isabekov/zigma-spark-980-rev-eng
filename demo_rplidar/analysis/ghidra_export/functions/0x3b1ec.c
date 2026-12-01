
undefined4 FUN_0003b1ec(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  
  if (((*(int **)*param_1 != (int *)0x0) &&
      ((**(code **)(**(int **)*param_1 + 0x2c))(), 0 < *(int *)(param_2 + 0x34))) &&
     (0 < *(int *)(param_2 + 0x38))) {
    return 1;
  }
  fVar3 = BITCAST(float, param_1[1]);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar2 = FUN_0003aae4(fVar3,(int)(param_2));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  return uVar2;
}

