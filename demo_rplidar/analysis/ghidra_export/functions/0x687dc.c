
/* WARNING: Removing unreachable block (ram,0x00068828) */

undefined4 * FUN_000687dc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x1e88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar4 = *(undefined4 *)(param_2 + 0x1ec0);
  *(undefined4 *)(param_2 + 0x1ec0) = 0;
  uVar3 = *(undefined4 *)(param_2 + 0x1ec4);
  uVar2 = *(undefined4 *)(param_2 + 0x1ec8);
  *(undefined4 *)(param_2 + 0x1ec4) = 0;
  *(undefined4 *)(param_2 + 0x1ec8) = 0;
  *param_1 = uVar4;
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x1e88));
  return (undefined4 *)(param_1);
}

