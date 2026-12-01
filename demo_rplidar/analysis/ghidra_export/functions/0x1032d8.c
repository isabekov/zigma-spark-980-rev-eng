
/* WARNING: Removing unreachable block (ram,0x0010332c) */
/* WARNING: Removing unreachable block (ram,0x00103346) */

undefined4 FUN_001032d8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = **(int **)(param_1 + 0x9c);
  if (param_2 < ((*(int **)(param_1 + 0x9c))[1] - iVar1 >> 2) * -0x57403d5d) {
    iVar1 = param_2 * 0x42c + iVar1;
    uVar2 = *(undefined4 *)(iVar1 + 0x394);
    uVar3 = *(undefined4 *)(iVar1 + 0x398);
    uVar4 = *(undefined4 *)(iVar1 + 0x39c);
    *param_3 = *(undefined4 *)(iVar1 + 0x390);
    param_3[1] = uVar2;
    param_3[2] = uVar3;
    param_3[3] = uVar4;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return 0;
}

