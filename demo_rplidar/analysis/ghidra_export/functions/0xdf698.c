
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000df698(void)

{
  int va1;
  pthread_t __target_thread;
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *va2;
  size_t sVar5;
  int extraout_r2;
  uint uVar6;
  uint uVar7;
  timespec *ptVar8;
  uint uVar9;
  size_t sVar10;
  uint uVar11;
  uint uVar12;
  timespec *ptVar14;
  timespec *ptVar13;
  bool bVar15;
  longlong lVar16;
  uint local_260;
  int iStack_25c;
  int local_254;
  timespec local_250;
  timespec *local_248;
  undefined4 local_244;
  int local_240;
  char *local_23c;
  undefined2 local_238;
  undefined1 local_236;
  timespec local_228 [64];
  
  prctl(0xf,"comm_reader",0,0,0);
  local_254 = 0;
  local_250.tv_sec = 99;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,(sched_param *)&local_250);
  local_250.tv_sec = 0;
  pthread_getschedparam(__target_thread,&local_254,(sched_param *)&local_250);
  ceres_24f8a8((undefined4 *)(&local_228[0].tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
               ,(undefined4)(0x2cb));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_228)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"rpc policy=",0xb);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,local_254));
  std____ostream_insert_char_std__char_traits_char(poVar1,",priority=",10);
  std__ostream__operator(poVar1,local_250.tv_sec);
  ceres_24ff84((undefined4 *)(&local_228[0].tv_sec));
  local_228[0].tv_sec._0_2_ = 0;
  local_228[0].tv_sec._2_2_ = 0;
  local_228[0].tv_nsec._0_2_ = 0xe100;
  local_228[0].tv_nsec._2_2_ = 0x5f5;
  do {
    iVar2 = nanosleep(local_228,local_228);
    if (iVar2 != -1) break;
    piVar4 = (int *)(__errno_location());
  } while (*piVar4 == 4);
  DAT_004a57b0 = '\0';
  DAT_004a5794 = '\0';
  do {
    sVar5 = 0;
    if (DAT_00468ca0 == 3) {
      DAT_004a58d8 = -1;
      local_254 = 0;
      DAT_004a58e0 = 0x200;
      DAT_004a58f0 = 1;
      DAT_004a58c4 = sVar5;
      DAT_004a58dc = sVar5;
      iVar2 = ioctl(DAT_00468ca8,0x80286d0a,&DAT_004a58c0);
      if (iVar2 < 0) {
        if (DAT_004a5794 == '\0') {
          ceres_24f8a8((undefined4 *)(&local_250.tv_sec),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                       ,(undefined4)(0x44f));
          poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_250)));
          std____ostream_insert_char_std__char_traits_char(poVar1,"mu recv error",0xd);
          ceres_24ff84((undefined4 *)(&local_250.tv_sec));
        }
LAB_000dfa4a:
        DAT_004a58c4 = 0;
      }
      else {
        if ((DAT_004a58d8 < 0) || (DAT_004a58c4 == 0)) goto LAB_000dfa4a;
        memcpy(local_228,(void *)(DAT_00468cac + DAT_004a58d8 * 0x200),DAT_004a58c4);
        ioctl(DAT_00468ca8,0x40286d0b,&DAT_004a58d8);
      }
      sVar10 = DAT_004a58c4;
      DAT_004a58f0 = 2;
      iVar2 = FUN_0019d340((undefined4 *)(&local_254));
      DAT_004a58f0 = 3;
      if (iVar2 != 0) {
        if (DAT_004a5794 == '\0') {
          local_250.tv_sec = 0;
          local_250.tv_nsec = local_254;
          local_240 = iVar2;
          iVar3 = ioctl(DAT_00468ca8,0x40286d03,&local_250);
          if (iVar3 < 0) {
            piVar4 = (int *)(__errno_location());
            va1 = DAT_00468ca8;
            va2 = (char *)(strerror(*piVar4));
            printf("mu:can\'t send msg=%d,%d,%s.\r\n",iVar3,va1,va2);
          }
        }
        DAT_004a58f0 = 4;
        FUN_0019d3ec((int)(iVar2));
      }
      DAT_004a58f0 = 5;
    }
    else {
      DAT_004a58f0 = 1;
      iVar2 = FUN_0019d340((undefined4 *)(&local_254));
      DAT_004a58f0 = 2;
      local_23c = (char *)("nter.y - 1.6f) < 0.00001f");
      local_250.tv_nsec = 0;
      local_244 = 0;
      local_238 = 0;
      local_240 = 0x200;
      local_236 = 8;
      local_250.tv_sec = iVar2;
      local_248 = (timespec *)(local_228);
      iVar3 = ioctl(DAT_00468c9c,0x40206b00,&local_250);
      sVar10 = 0x200;
      if (iVar3 == -1) {
        puts("spi trans error");
        sVar10 = sVar5;
      }
      DAT_004a58f0 = 3;
      if (iVar2 != 0) {
        FUN_0019d3ec((int)(iVar2));
      }
      DAT_004a58f0 = 4;
    }
    std__chrono___V2__steady_clock__now();
    if (((int)sVar10 < 1) || ((short)local_228[0].tv_sec != 0x55aa)) {
LAB_000df99a:
      iVar2 = iStack_25c + (uint)(0xff77097f < local_260);
      std__chrono___V2__steady_clock__now();
      bVar15 = local_260 < local_260 + 0x88f680;
      if ((int)((iStack_25c - iVar2) - (uint)bVar15) < 0 !=
          (SBORROW4(iStack_25c,iVar2) != SBORROW4(iStack_25c - iVar2,(uint)bVar15))) {
LAB_000df93c:
        iVar3 = (local_260 + 0x88f680) - local_260;
        iVar2 = (iVar2 - iStack_25c) - (uint)(local_260 + 0x88f680 < local_260);
        lVar16 = __aeabi_ldivmod(CONCAT44(iVar2,iVar3),1000000000);
        local_250.tv_sec = (__time_t)lVar16;
        __aeabi_ldivmod(CONCAT44(iVar2,iVar3),1000000000);
        local_250.tv_nsec = extraout_r2;
        do {
          iVar2 = nanosleep(&local_250,&local_250);
          if (iVar2 != -1) break;
          piVar4 = (int *)(__errno_location());
        } while (*piVar4 == 4);
      }
    }
    else {
      sVar5 = CONCAT22((undefined2)local_228[0].tv_nsec,local_228[0].tv_sec._2_2_);
      uVar9 = sVar5 + 0x1e;
      if (uVar9 <= sVar10) {
        uVar7 = 0;
        ptVar8 = (timespec *)(local_228);
        do {
          uVar6 = 0;
          if (sVar5 != 0xffffffe4) {
            uVar6 = 0;
            ptVar13 = (timespec *)(ptVar8);
            do {
              ptVar14 = (timespec *)((timespec *)((int)&ptVar13->tv_sec + 1));
              uVar6 = *(uint *)(DAT_004a4f78 + ((uint)(byte)ptVar13->tv_sec ^ uVar6 >> 8) * 4) ^
                      (uVar6 & 0xff) << 8;
              ptVar13 = (timespec *)(ptVar14);
            } while ((timespec *)((int)&ptVar8[3].tv_nsec + sVar5) != ptVar14);
            uVar6 = uVar6 & 0xffff;
          }
          if (CONCAT11(*(undefined1 *)((int)&ptVar8[3].tv_nsec + sVar5 + 1),
                       *(undefined1 *)((int)&ptVar8[3].tv_nsec + sVar5)) != uVar6) {
            comm_interface_log_df5e8((char *)("#spi crc fail\n"));
            goto LAB_000df916;
          }
          uVar6 = ptVar8[2].tv_nsec;
          uVar12 = ptVar8[2].tv_sec;
          uVar11 = uVar6 + sVar5;
          if (uVar12 < uVar11) {
            comm_interface_log_df5e8((char *)("#spi len error\n"));
            goto LAB_000df916;
          }
          if ((uVar6 == 0) || (uVar6 == DAT_004a57b4)) {
            DAT_004a57b4 = uVar6;
            if (uVar11 < 0x801) {
              memcpy(&DAT_004a4f94 + uVar6,&ptVar8[3].tv_nsec,sVar5);
              DAT_004a57b4 = uVar11;
              if (uVar11 == uVar12) {
                DAT_004a58f0 = 5;
                if (DAT_004a57bc != (code *)0x0) {
                  (*DAT_004a57bc)(*(undefined4 *)((int)&ptVar8->tv_nsec + 2),
                                  *(undefined4 *)((int)&ptVar8[1].tv_sec + 2),
                                  *(undefined2 *)((int)&ptVar8[1].tv_nsec + 2),&DAT_004a4f94,uVar11,
                                  ptVar8[3].tv_sec);
                }
                DAT_004a58f0 = 6;
              }
            }
            else {
              comm_interface_log_df5e8((char *)("#spi frame too large\n"));
            }
          }
          else {
            comm_interface_log_df5e8((char *)("#spi frame position error\n"));
          }
          if ((int)uVar9 < 0) goto LAB_000df99a;
          iVar3 = uVar9 + uVar7 + 3;
          iVar2 = uVar9 + uVar7 + 6;
          if (-1 < iVar3) {
            iVar2 = iVar3;
          }
          iVar2 = iVar2 >> 2;
          uVar7 = iVar2 * 4;
          if ((sVar10 <= uVar7) ||
             (ptVar8 = (timespec *)((timespec *)(&local_228[0].tv_sec + iVar2)),
             (short)(&local_228[0].tv_sec)[iVar2] != 0x55aa)) goto LAB_000df99a;
          sVar5 = *(size_t *)((int)&local_228[0].tv_sec + uVar7 + 2);
          uVar9 = sVar5 + 0x1e;
        } while (uVar9 <= sVar10 + iVar2 * -4);
      }
      comm_interface_log_df5e8((char *)("#spi frame_payload len error\n"));
LAB_000df916:
      iVar2 = iStack_25c + (uint)(0xff77097f < local_260);
      std__chrono___V2__steady_clock__now();
      bVar15 = local_260 < local_260 + 0x88f680;
      if ((int)((iStack_25c - iVar2) - (uint)bVar15) < 0 !=
          (SBORROW4(iStack_25c,iVar2) != SBORROW4(iStack_25c - iVar2,(uint)bVar15)))
      goto LAB_000df93c;
    }
    while (DAT_004a57b0 != '\0') {
      FUN_0004be64((int)(10));
    }
  } while( true );
}

