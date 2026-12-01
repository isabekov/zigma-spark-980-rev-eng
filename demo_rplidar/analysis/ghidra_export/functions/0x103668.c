
/* WARNING: Removing unreachable block (ram,0x001036da) */
/* WARNING: Removing unreachable block (ram,0x001036f6) */
/* WARNING: Removing unreachable block (ram,0x001036fc) */
/* WARNING: Removing unreachable block (ram,0x00103704) */

int FUN_00103668(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  iVar2 = *param_2;
  iVar3 = (param_2[1] - iVar2 >> 2) * -0x57403d5d;
  if (iVar3 < 1) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
    if (param_3 != *(int *)(iVar2 + 0x3b0)) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        if (iVar3 <= iVar4) {
          iVar4 = -1;
          break;
        }
        piVar1 = (int *)((int *)(iVar2 + 0x7dc));
        iVar2 = iVar2 + 0x42c;
      } while (*piVar1 != param_3);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return iVar4;
}

