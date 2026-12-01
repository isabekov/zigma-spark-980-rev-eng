
/* WARNING: Removing unreachable block (ram,0x0005f49c) */

undefined4 CommVSLAM_vf23(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf78));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)(param_1 + 0xeb4);
  uVar3 = *(undefined4 *)(param_1 + 0xeb8);
  uVar4 = *(undefined4 *)(param_1 + 0xebc);
  *param_2 = *(undefined4 *)(param_1 + 0xeb0);
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf78));
  return 1;
}

