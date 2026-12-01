
/* WARNING: Removing unreachable block (ram,0x00171ffc) */

void FUN_00171fd4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  return;
}

