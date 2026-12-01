
/* WARNING: Removing unreachable block (ram,0x000685c0) */

void FUN_00068590(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x1df4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(undefined4 *)(param_2 + 0x2014) = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x1df4));
  return;
}

