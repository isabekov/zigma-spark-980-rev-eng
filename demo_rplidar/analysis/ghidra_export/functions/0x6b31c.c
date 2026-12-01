
/* WARNING: Removing unreachable block (ram,0x0006b3aa) */

void CommVSLAM_vf11(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_0002dc6c((int *)(param_2),(int *)((int *)(param_1 + 0xe20)));
  FUN_0002dc6c((int *)(param_2 + 3),(int *)((int *)(param_1 + 0xe2c)));
  FUN_0002dc6c((int *)(param_2 + 6),(int *)((int *)(param_1 + 0xe38)));
  param_2[9] = *(int *)(param_1 + 0xe44);
  iVar1 = *(int *)(param_1 + 0xe54);
  param_2[10] = *(int *)(param_1 + 0xe48);
  param_2[0xb] = *(int *)(param_1 + 0xe4c);
  iVar2 = *(int *)(param_1 + 0xe50);
  param_2[0xd] = iVar1;
  iVar1 = *(int *)(param_1 + 0xe58);
  param_2[0xc] = iVar2;
  iVar2 = *(int *)(param_1 + 0xe5c);
  iVar3 = *(int *)(param_1 + 0xe60);
  param_2[0xe] = iVar1;
  param_2[0xf] = iVar2;
  param_2[0x10] = iVar3;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  return;
}

