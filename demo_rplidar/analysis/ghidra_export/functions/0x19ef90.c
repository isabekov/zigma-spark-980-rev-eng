
/* WARNING: Removing unreachable block (ram,0x0019efd8) */

void FUN_0019ef90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x54));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  param_1[0x18] = param_3;
  param_1[0x19] = param_4;
  *(undefined1 *)(param_1 + 0x16) = 1;
  FUN_0019eda8((undefined4 *)(param_1));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x54));
  return;
}

