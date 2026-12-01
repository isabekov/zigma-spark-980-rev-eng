
/* WARNING: Removing unreachable block (ram,0x00179086) */

void FUN_0017904c(float param_1,int param_2)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(float *)(param_2 + 0xa0) = param_1 / 0.05;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 4));
  return;
}

