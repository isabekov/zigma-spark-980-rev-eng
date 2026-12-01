
/* WARNING: Removing unreachable block (ram,0x000df490) */
/* WARNING: Removing unreachable block (ram,0x000df498) */

void FUN_000df350(void)

{
  __time_t _Var1;
  int iVar2;
  ostream *poVar3;
  size_t sVar4;
  int *piVar5;
  uint uVar6;
  longlong lVar7;
  uint local_1c8;
  int iStack_1c4;
  timespec local_1c0;
  char acStack_1b8 [404];
  
  prctl(0xf,"console_r",0,0,0);
LAB_000df378:
  std__chrono___V2__steady_clock__now();
  do {
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a5798);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    if (DAT_004a58e8 == 0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5798);
    }
    else {
      iVar2 = FUN_000d3934((int)(DAT_004a58e8),(undefined4)(acStack_1b8),(undefined4)(399));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a5798);
      if (iVar2 < 399) {
        if (iVar2 < 1) goto LAB_000df41c;
      }
      else {
        ceres_24f8a8((undefined4 *)(&local_1c0.tv_sec),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                     ,(undefined4)(0x393));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_1c0)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"uart buffer overflow",0x14);
        ceres_24ff84((undefined4 *)(&local_1c0.tv_sec));
      }
      if (acStack_1b8[iVar2 + -1] != '\0') {
        acStack_1b8[iVar2] = '\0';
      }
      FUN_0004ca48((undefined4 *)(&local_1c0.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                   ,(undefined4)(0x387),(int)(2));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)(local_1c0.tv_sec)));
      sVar4 = strlen(acStack_1b8);
      std____ostream_insert_char_std__char_traits_char(poVar3,acStack_1b8,sVar4);
      _Var1 = local_1c0.tv_sec;
      if ((undefined4 *)local_1c0.tv_sec != (undefined4 *)0x0) {
        ceres_24ff84((undefined4 *)((undefined4 *)local_1c0.tv_sec));
        operator_delete_ov2((void *)_Var1,8);
      }
    }
LAB_000df41c:
    uVar6 = local_1c8 + 40000000;
    iVar2 = iStack_1c4 + (uint)(0xfd9da5ff < local_1c8);
    std__chrono___V2__steady_clock__now();
    if ((int)((iStack_1c4 - iVar2) - (uint)(local_1c8 < uVar6)) < 0 ==
        (SBORROW4(iStack_1c4,iVar2) != SBORROW4(iStack_1c4 - iVar2,(uint)(local_1c8 < uVar6))))
    goto LAB_000df378;
    iVar2 = (iVar2 - iStack_1c4) - (uint)(uVar6 < local_1c8);
    lVar7 = __aeabi_ldivmod(CONCAT44(iVar2,uVar6 - local_1c8),1000000000);
    local_1c0.tv_sec = (__time_t)lVar7;
    __aeabi_ldivmod(CONCAT44(iVar2,uVar6 - local_1c8),1000000000);
    do {
      iVar2 = nanosleep(&local_1c0,&local_1c0);
      if (iVar2 != -1) goto LAB_000df378;
      piVar5 = (int *)(__errno_location());
    } while (*piVar5 == 4);
    std__chrono___V2__steady_clock__now();
  } while( true );
}

