
/* WARNING: Removing unreachable block (ram,0x001047bc) */

undefined4 FUN_00104788(int param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return 0;
}

