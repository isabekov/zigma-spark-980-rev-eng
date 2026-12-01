
/* WARNING: Removing unreachable block (ram,0x000687a8) */

undefined4 * FUN_0006875c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x1e70));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar4 = *(undefined4 *)(param_2 + 0x1eac);
  uVar3 = *(undefined4 *)(param_2 + 0x1ea8);
  uVar2 = *(undefined4 *)(param_2 + 0x1eb0);
  *(undefined4 *)(param_2 + 0x1ea8) = 0;
  *(undefined4 *)(param_2 + 0x1eac) = 0;
  *(undefined4 *)(param_2 + 0x1eb0) = 0;
  *param_1 = uVar3;
  param_1[1] = uVar4;
  param_1[2] = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x1e70));
  return (undefined4 *)(param_1);
}

