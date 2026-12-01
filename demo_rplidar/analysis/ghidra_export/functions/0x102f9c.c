
uint FUN_00102f9c(int param_1,int param_2,float *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = **(int **)(param_1 + 0x9c);
  if (param_2 < ((*(int **)(param_1 + 0x9c))[1] - iVar1 >> 2) * -0x57403d5d) {
    iVar1 = param_2 * 0x42c + iVar1;
    uVar2 = FUN_00100bb8((int)(iVar1 + 8),(int)(*(int *)(iVar1 + 4)),(float *)(param_3));
  }
  else {
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar2;
}

