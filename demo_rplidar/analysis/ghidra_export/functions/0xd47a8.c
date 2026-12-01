
/* WARNING: Removing unreachable block (ram,0x000d4874) */
/* WARNING: Removing unreachable block (ram,0x000d48a8) */

undefined4 FUN_000d47a8(void)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  timespec local_40;
  undefined1 auStack_38 [20];
  
  prctl(0xf,"graph_show",0,0,0);
  lVar6 = FUN_0004be44();
  do {
    if (DAT_004a4f28 != '\0') {
      return 0;
    }
    lVar7 = FUN_0004be44();
    iVar4 = (int)((ulonglong)(lVar7 - lVar6) >> 0x20);
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a4f2c);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar1);
    }
    if (DAT_004a4f44 == '\0') {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a4f2c);
      bVar5 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar5 = (uint)(lVar7 - lVar6) < 0x1312d01;
      }
      if (!bVar5) goto LAB_000d4824;
    }
    else {
      DAT_004a4f44 = '\0';
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a4f2c);
LAB_000d4824:
      FUN_000de838((string *)((string *)&local_40),(undefined4 *)(DAT_004a4f20));
      puVar2 = (undefined1 *)(FUN_000ee444());
      if (puVar2 != (undefined1 *)0x0) {
        puVar2 = (undefined1 *)(FUN_000ee444());
        FUN_000ee838((undefined4)(puVar2),(undefined4 *)(&local_40.tv_sec));
      }
      if ((undefined1 *)local_40.tv_sec != auStack_38) {
        operator_delete((void *)local_40.tv_sec);
      }
      lVar6 = lVar7;
    }
    local_40.tv_sec = 1;
    local_40.tv_nsec = 0;
    do {
      iVar1 = nanosleep(&local_40,&local_40);
      if (iVar1 != -1) break;
      piVar3 = (int *)(__errno_location());
    } while (*piVar3 == 4);
  } while( true );
}

