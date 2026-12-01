
/* WARNING: Removing unreachable block (ram,0x00103c3c) */

void FUN_00103c0c(int param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_00103b6c((undefined4)(param_1),(int *)((int *)(param_1 + 0x54)));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

