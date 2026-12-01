
/* WARNING: Removing unreachable block (ram,0x0005f4ee) */

undefined4 CommVSLAM_vf16(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf48));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)(param_1 + 0xe6c);
  uVar3 = *(undefined4 *)(param_1 + 0xe70);
  uVar4 = *(undefined4 *)(param_1 + 0xe74);
  *param_2 = *(undefined4 *)(param_1 + 0xe68);
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0xe7c);
  param_2[4] = *(undefined4 *)(param_1 + 0xe78);
  param_2[5] = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf48));
  return 1;
}

