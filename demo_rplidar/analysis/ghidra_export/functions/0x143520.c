
/* WARNING: Removing unreachable block (ram,0x0014354c) */

void FUN_00143520(undefined4 *param_1)

{
  int iVar1;
  
  param_1[1] = *param_1;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 9));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  param_1[4] = param_1[3];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 9));
  return;
}

