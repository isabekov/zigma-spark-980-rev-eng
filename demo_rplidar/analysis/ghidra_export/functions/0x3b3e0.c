
/* WARNING: Removing unreachable block (ram,0x0003b474) */
/* WARNING: Removing unreachable block (ram,0x0003b47c) */

void FUN_0003b3e0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  timespec local_30;
  
  prctl(0xf,"map_builder",0,0,0);
  do {
    if (DAT_0048ea08 != 0) {
      return;
    }
    local_30.tv_sec = 2;
    local_30.tv_nsec = 0;
    do {
      iVar2 = nanosleep(&local_30,&local_30);
      if (iVar2 != -1) break;
      piVar3 = (int *)(__errno_location());
    } while (*piVar3 == 4);
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e7cc);
    cVar1 = (*(char *)&DAT_0048e694);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e7cc);
    if (cVar1 != '\0') {
      FUN_0003b278(*(float *)(param_1 + 4),(int *)(param_2));
    }
  } while( true );
}

