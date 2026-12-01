
/* WARNING: Removing unreachable block (ram,0x0005f746) */

void CommVSLAM_vf22(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x1094) == '\0') {
    return;
  }
  FUN_001eabcc((undefined4)(param_1));
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x2784));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(undefined4 *)(param_2 + 0x279c) = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x2784));
  return;
}

