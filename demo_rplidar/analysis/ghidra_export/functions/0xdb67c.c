
undefined4 FUN_000db67c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x5c) + 8))
                    (*(int **)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),param_2,
                     param_1 + 0x18,param_4);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return uVar2;
}

