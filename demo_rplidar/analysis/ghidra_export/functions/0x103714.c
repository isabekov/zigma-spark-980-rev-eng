
int FUN_00103714(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar5;
  int iVar4;
  pthread_mutex_t *__mutex;
  int iVar6;
  
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100));
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if (*(int *)(param_1 + 0x188) == 0) {
    iVar6 = 0;
    while( true ) {
      iVar2 = pthread_mutex_lock(__mutex);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar2);
      }
      iVar2 = *param_2;
      iVar3 = (param_2[1] - iVar2 >> 2) * -0x57403d5d;
      if (iVar3 < 1) break;
      if (iVar6 == *(int *)(iVar2 + 0x3b0)) {
        pthread_mutex_unlock(__mutex);
      }
      else {
        iVar4 = 0;
        do {
          iVar5 = iVar4;
          iVar4 = iVar5 + 1;
          if (iVar4 == iVar3) goto code_r0x00103786;
          piVar1 = (int *)((int *)(iVar2 + 0x7dc));
          iVar2 = iVar2 + 0x42c;
        } while (iVar6 != *piVar1);
        pthread_mutex_unlock(__mutex);
        if (iVar5 == -2) goto LAB_0010378c;
      }
      iVar6 = iVar6 + 1;
    }
code_r0x00103786:
    pthread_mutex_unlock(__mutex);
  }
  else {
    iVar2 = *param_2;
    if (iVar2 == param_2[1]) {
      iVar6 = 0;
    }
    else {
      iVar6 = -1;
      do {
        piVar1 = (int *)((int *)(iVar2 + 0x3b0));
        iVar2 = iVar2 + 0x42c;
        if (iVar6 < *piVar1) {
          iVar6 = *piVar1;
        }
      } while (param_2[1] != iVar2);
      iVar6 = iVar6 + 1;
    }
  }
LAB_0010378c:
  pthread_mutex_unlock(__mutex);
  return iVar6;
}

