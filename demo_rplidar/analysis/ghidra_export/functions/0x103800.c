
/* WARNING: Removing unreachable block (ram,0x001038e8) */
/* WARNING: Removing unreachable block (ram,0x001038f8) */
/* WARNING: Removing unreachable block (ram,0x0010390c) */

int FUN_00103800(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int iVar5;
  
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100));
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    iVar2 = *param_2;
    iVar5 = -1;
    while (iVar2 != param_2[1]) {
      piVar1 = (int *)((int *)(iVar2 + 0x3b0));
      iVar2 = iVar2 + 0x42c;
      if (iVar5 < *piVar1) {
        iVar5 = *piVar1;
      }
    }
    iVar2 = *param_3;
    while (iVar2 != param_3[1]) {
      piVar1 = (int *)((int *)(iVar2 + 0x3b0));
      iVar2 = iVar2 + 0x42c;
      if (iVar5 < *piVar1) {
        iVar5 = *piVar1;
      }
    }
    iVar5 = iVar5 + 1;
LAB_001038ca:
    pthread_mutex_unlock(__mutex);
    return iVar5;
  }
  iVar5 = 0;
  do {
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    iVar2 = *param_2;
    iVar3 = (param_2[1] - iVar2 >> 2) * -0x57403d5d;
    if (iVar3 < 1) {
LAB_0010387a:
      pthread_mutex_unlock(__mutex);
      iVar2 = pthread_mutex_lock(__mutex);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar2);
      }
      iVar2 = *param_3;
      iVar3 = (param_3[1] - iVar2 >> 2) * -0x57403d5d;
      if (iVar3 < 1) {
LAB_001038c4:
        pthread_mutex_unlock(__mutex);
        goto LAB_001038ca;
      }
      if (iVar5 == *(int *)(iVar2 + 0x3b0)) goto LAB_001038da;
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        if (iVar3 <= iVar4) goto LAB_001038c4;
        piVar1 = (int *)((int *)(iVar2 + 0x7dc));
        iVar2 = iVar2 + 0x42c;
      } while (iVar5 != *piVar1);
      pthread_mutex_unlock(__mutex);
      if (iVar4 == -1) goto LAB_001038ca;
    }
    else {
      if (iVar5 != *(int *)(iVar2 + 0x3b0)) {
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          if (iVar3 == iVar4) goto LAB_0010387a;
          piVar1 = (int *)((int *)(iVar2 + 0x7dc));
          iVar2 = iVar2 + 0x42c;
        } while (iVar5 != *piVar1);
      }
LAB_001038da:
      pthread_mutex_unlock(__mutex);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

