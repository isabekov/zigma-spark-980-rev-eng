
/* WARNING: Removing unreachable block (ram,0x0006b69a) */

void CommVSLAM_vf24(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10a4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_0006b54c((undefined4 *)((undefined4 *)(param_1 + 0x10bc)),(undefined4 *)(param_2));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10a4));
  return;
}

