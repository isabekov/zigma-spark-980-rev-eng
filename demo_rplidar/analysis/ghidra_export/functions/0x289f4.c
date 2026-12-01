
/* WARNING: Removing unreachable block (ram,0x00028a40) */

int ImuAdapter_vf03(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xca90) = 1;
  if (*(int *)(param_1 + 0xca8c) != 0) {
    std__thread__join();
  }
  if (*(int *)(param_1 + 0xca18) == 0) {
    FUN_00190648((int *)((int *)(param_1 + 0x2c)));
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xcab8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(undefined4 *)(param_1 + 0xcab0) = *(undefined4 *)(param_1 + 0xcaac);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xcab8));
  return iVar1;
}

