
/* WARNING: Removing unreachable block (ram,0x00028074) */
/* WARNING: Removing unreachable block (ram,0x0002809c) */
/* WARNING: Removing unreachable block (ram,0x000280b4) */

void FUN_00027f98(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  
  prctl(0xf,"imu_writer",0,0,0);
  pvVar4 = (void *)((void *)0x0);
  iVar2 = 0;
  while( true ) {
    if (*(char *)(param_1 + 0xca90) != '\0') {
      if (pvVar4 == (void *)0x0) {
        return;
      }
      operator_delete(pvVar4);
      return;
    }
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xcab8));
    if (iVar1 != 0) break;
    pvVar3 = (void *)(*(void **)(param_1 + 0xcaac));
    *(void **)(param_1 + 0xcaac) = (void *)(pvVar4);
    iVar1 = *(int *)(param_1 + 0xcab0);
    *(void **)(param_1 + 0xcab0) = (void *)(pvVar4);
    iVar5 = *(int *)(param_1 + 0xcab4);
    *(int *)(param_1 + 0xcab4) = iVar2;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xcab8));
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xca94));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    if ((*(int *)(param_1 + 0xca18) == 0) && ((iVar1 - (int)pvVar3 >> 3) * -0x49249249 != 0)) {
      std__ostream__write((char *)(param_1 + 0x2c),(int)pvVar3);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xca94));
    if ((iVar5 - (int)pvVar3 >> 3) * -0x49249249 != 0) {
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      iVar5 = 0;
      pvVar3 = (void *)((void *)0x0);
    }
    FUN_0004be64((int)(200));
    pvVar4 = (void *)(pvVar3);
    iVar2 = iVar5;
  }
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar1);
}

