
/* WARNING: Removing unreachable block (ram,0x001033be) */
/* WARNING: Removing unreachable block (ram,0x001033d8) */

undefined4 FUN_00103368(int param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = **(int **)(param_1 + 0x9c);
  if (param_2 < ((*(int **)(param_1 + 0x9c))[1] - iVar1 >> 2) * -0x57403d5d) {
    memcpy(param_3,(void *)(param_2 * 0x42c + iVar1 + 4),0x104);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return 0;
}

