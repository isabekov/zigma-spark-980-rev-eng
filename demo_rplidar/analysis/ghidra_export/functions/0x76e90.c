
/* WARNING: Type propagation algorithm not settling */

void FUN_00076e90(void)

{
  int *******pppppppiVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  key_t __key;
  ssize_t sVar5;
  ostream *poVar6;
  int iVar7;
  size_t sVar8;
  uint *puVar9;
  int *******pppppppiVar10;
  byte *pbVar11;
  char *pcVar12;
  int extraout_r0;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int *******pppppppiVar15;
  int ******ppppppiVar16;
  uint uVar17;
  int *piVar18;
  undefined1 *puVar19;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar20;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  void *pvVar21;
  int extraout_r2;
  int *****pppppiVar22;
  undefined4 extraout_r2_00;
  undefined4 uVar23;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  char *pcVar24;
  uint extraout_r3;
  uint extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int *******pppppppiVar28;
  uint uVar29;
  uint in_fpscr;
  int *******extraout_s0;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  int *******local_1080;
  undefined4 local_107c;
  undefined4 local_1078;
  int *******local_1074;
  undefined4 local_1070;
  int *******local_106c [4];
  int *******local_105c;
  int *******local_1058;
  int *******local_1054;
  int *******local_1050;
  int ******local_104c;
  int *******local_1048;
  int ******local_1044;
  int ******local_1040;
  int ******local_103c;
  int *******local_1038;
  uint local_1034;
  undefined4 local_1030;
  int ******local_102c [20];
  undefined1 auStack_fdc [4016];
  
  prctl(0xf,"appctl_msg",0,0,0);
  __key = ftok("/",0xe);
  DAT_00468b54 = msgget(__key,0x3b6);
  if (DAT_00468b54 == -1) {
    perror("app_ctrl_msg_receive_func");
    return;
  }
  fVar31 = 0.05;
  do {
    do {
      while( true ) {
        iVar7 = DAT_00468b54;
        memset(&local_1038,0,0x1008);
        sVar5 = msgrcv(iVar7,&local_1038,0x1008,0,0);
        if (sVar5 != -1) break;
        perror("msgrcv");
      }
    } while (sVar5 < 0);
    printf("app_msg=0x%x\n",(int)local_1038);
    ceres_24f8a8((undefined4 *)(&local_105c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x596));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
    std____ostream_insert_char_std__char_traits_char(poVar6,"app_msg=",8);
    std__ostream__operator(poVar6,(int)local_1038);
    ceres_24ff84((undefined4 *)(&local_105c));
    uVar17 = local_1030;
    pppppppiVar15 = (int *******)(local_1038);
    if (local_1038 == (int *******)0x1) {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
         (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
        FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
        __cxa_guard_release(&DAT_0047e434);
        __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
      }
      uVar17 = local_1034;
      DataMemoryBarrier(0x1b);
      uVar27 = DAT_0048e548 & 1;
      if ((DAT_0048e548 & 1) == 0) {
        iVar7 = __cxa_guard_acquire(&DAT_0048e548);
        if (iVar7 != 0) {
          (*(undefined1 *)&DAT_0048e54c) = 1;
          (*(int *)&DAT_0048e550) = 1;
          DAT_0048e54d = (undefined1)uVar27;
          DAT_0048e558 = DAT_0048e54d;
          DAT_0048e55c = uVar27;
          DAT_0048e560 = uVar27;
          DAT_0048e564 = uVar27;
          DAT_0048e568 = uVar27;
          DAT_0048e56c = uVar27;
          DAT_0048e570 = uVar27;
          DAT_0048e57c = uVar27;
          DAT_0048e584 = uVar27;
          DAT_0048e588 = uVar27;
          DAT_0048e58d = DAT_0048e54d;
          __cxa_guard_release(&DAT_0048e548);
          __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
          goto LAB_000773e6;
        }
        if ((*(int *)&DAT_0048e550) != 4) goto LAB_000773ee;
LAB_000778b2:
        pcVar12 = (char *)(FUN_000298bc());
        FUN_0009bd90((char *)(pcVar12),(int)(8));
        bVar3 = FUN_000e045c();
        if (bVar3) {
LAB_000778c6:
          cVar4 = FUN_000e05e4();
          if (cVar4 != '\0') {
            FUN_000e0520((byte)(0));
          }
        }
      }
      else {
LAB_000773e6:
        if ((*(int *)&DAT_0048e550) == 4) goto LAB_000778b2;
LAB_000773ee:
        bVar3 = FUN_000e045c();
        if (bVar3) goto LAB_000778c6;
      }
      uVar17 = uVar17 & 0xffff;
      sVar8 = uVar17 + 8;
      puVar14 = (undefined4 *)(malloc(sVar8));
      if (puVar14 == (undefined4 *)0x0) {
        comm_vslam_log_5f75c((char *)("SendAppControl malloc failed:%d\n"),sVar8);
      }
      else {
        puVar14[1] = uVar17;
        *puVar14 = 0x404f;
        memcpy(puVar14 + 2,&local_1030,uVar17);
        pvVar21 = (void *)((void *)FUN_00069e00((undefined4)(0x404f),(undefined4)(puVar14),(uint)(sVar8),(undefined2)(0x4050)));
        free(puVar14);
        if (pvVar21 == (void *)0x0) {
          comm_vslam_log_5f75c((char *)("SendAppControl rpc fail\n"));
        }
        else {
          if (*(int *)((int)pvVar21 + 4) != 4) {
            comm_vslam_log_5f75c((char *)("SendAppControl rpc fail\n"));
          }
          free(pvVar21);
        }
      }
    }
    else if (local_1038 == (int *******)0x4) {
      iVar7 = local_1030 * 4;
      iVar25 = 0;
      local_1080 = (int *******)((int *******)((uint)local_1080 & 0xffffff00));
      local_1074 = (int *******)((int *******)0x220203aa);
      local_1070 = (int *******)((int *******)CONCAT22(local_1070._2_2_,0x2a06));
      if (0 < iVar7) {
        if (8 < iVar7) {
          pppppppiVar15 = (int *******)((int *******)&local_1038);
          do {
            iVar25 = iVar25 + 8;
            HintPreloadData(pppppppiVar15 + 0x25);
            pppppppiVar15[3] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[3]) * fVar31)));
            pppppppiVar15[4] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[4]) * fVar31)));
            pppppppiVar15[5] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[5]) * fVar31)));
            pppppppiVar15[6] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[6]) * fVar31)));
            pppppppiVar15[7] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[7]) * fVar31)));
            pppppppiVar15[8] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[8]) * fVar31)));
            pppppppiVar15[9] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[9]) * fVar31)));
            pppppppiVar15[10] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[10]) * fVar31)));
            pppppppiVar15 = (int *******)(pppppppiVar15 + 8);
          } while (iVar25 != (iVar7 - 9U & 0xfffffff8) + 8);
        }
        pppppppiVar15 = (int *******)((int *******)(&local_1038 + iVar25 + 3));
        do {
          iVar25 = iVar25 + 1;
          *pppppppiVar15 = (int ******)(BITCAST(int ******, (BITCAST(float, *pppppppiVar15) * fVar31)));
          pppppppiVar15 = (int *******)(pppppppiVar15 + 1);
        } while (iVar25 < iVar7);
      }
      DataMemoryBarrier(0x1b);
      uVar17 = DAT_0048e548 & 1;
      if ((DAT_0048e548 & 1) == 0) {
        iVar7 = __cxa_guard_acquire(&DAT_0048e548);
        if (iVar7 != 0) {
          (*(undefined1 *)&DAT_0048e54c) = 1;
          (*(int *)&DAT_0048e550) = 1;
          DAT_0048e54d = (undefined1)uVar17;
          DAT_0048e558 = DAT_0048e54d;
          DAT_0048e55c = uVar17;
          DAT_0048e560 = uVar17;
          DAT_0048e564 = uVar17;
          DAT_0048e568 = uVar17;
          DAT_0048e56c = uVar17;
          DAT_0048e570 = uVar17;
          DAT_0048e57c = uVar17;
          DAT_0048e584 = uVar17;
          DAT_0048e588 = uVar17;
          DAT_0048e58d = DAT_0048e54d;
          __cxa_guard_release(&DAT_0048e548);
          __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
          goto LAB_000771d2;
        }
        iVar7 = FUN_0009bd08((int)((int)&DAT_0048e54c));
      }
      else {
LAB_000771d2:
        iVar7 = FUN_0009bd08((int)((int)&DAT_0048e54c));
      }
      if (iVar7 != 0) {
        FUN_000d6cd4((int)(local_1030),(int)((int)local_102c),(char *)((char *)&local_1080),(int)(1));
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
          FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
        }
        DAT_00480358 = 0;
        ceres_24f8a8((undefined4 *)(&local_105c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x3a0b));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
        std____ostream_insert_char_std__char_traits_char(poVar6,"set_goto_breakpoint()->",0x17);
        std__ostream___M_insert_bool(SUB41(poVar6,0));
        ceres_24ff84((undefined4 *)(&local_105c));
        uVar17 = (uint)DAT_0047e434;
        DataMemoryBarrier(0x1b);
        iVar7 = uVar17 << 0x1f;
        uVar20 = extraout_r1_01;
        if (-1 < iVar7) {
          uVar32 = __cxa_guard_acquire(&DAT_0047e434);
          uVar20 = (undefined4)((ulonglong)uVar32 >> 0x20);
          iVar7 = extraout_r2_01;
          uVar17 = extraout_r3;
          if ((int)uVar32 != 0) {
            FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
            __cxa_guard_release(&DAT_0047e434);
            __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
            uVar20 = extraout_r1_02;
            iVar7 = extraout_r2_02;
            uVar17 = extraout_r3_00;
          }
        }
        goto LAB_000773aa;
      }
LAB_000771de:
      uVar17 = 0xffffffff;
LAB_000771e2:
      FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
    }
    else {
      if (local_1038 == (int *******)0x30) {
        local_1080 = (int *******)((int *******)CONCAT22(local_1080._2_2_,0x100));
        iVar7 = local_1030 * 4;
        iVar25 = 0;
        local_1074 = (int *******)((int *******)0x220203aa);
        local_1070 = (int *******)((int *******)CONCAT22(local_1070._2_2_,0x2a06));
        if (0 < iVar7) {
          if (8 < iVar7) {
            pppppppiVar15 = (int *******)((int *******)&local_1038);
            do {
              iVar25 = iVar25 + 8;
              HintPreloadData(pppppppiVar15 + 0x25);
              pppppppiVar15[3] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[3]) * fVar31)));
              pppppppiVar15[4] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[4]) * fVar31)));
              pppppppiVar15[5] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[5]) * fVar31)));
              pppppppiVar15[6] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[6]) * fVar31)));
              pppppppiVar15[7] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[7]) * fVar31)));
              pppppppiVar15[8] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[8]) * fVar31)));
              pppppppiVar15[9] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[9]) * fVar31)));
              pppppppiVar15[10] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[10]) * fVar31)));
              pppppppiVar15 = (int *******)(pppppppiVar15 + 8);
            } while ((iVar7 - 9U & 0xfffffff8) + 8 != iVar25);
          }
          pppppppiVar15 = (int *******)((int *******)(&local_1038 + iVar25 + 3));
          do {
            iVar25 = iVar25 + 1;
            *pppppppiVar15 = (int ******)(BITCAST(int ******, (BITCAST(float, *pppppppiVar15) * fVar31)));
            pppppppiVar15 = (int *******)(pppppppiVar15 + 1);
          } while (iVar25 < iVar7);
        }
        DataMemoryBarrier(0x1b);
        uVar17 = DAT_0048e548 & 1;
        if (((DAT_0048e548 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_0048e548), iVar7 != 0)) {
          (*(undefined1 *)&DAT_0048e54c) = 1;
          (*(int *)&DAT_0048e550) = 1;
          DAT_0048e54d = (undefined1)uVar17;
          DAT_0048e558 = DAT_0048e54d;
          DAT_0048e55c = uVar17;
          DAT_0048e560 = uVar17;
          DAT_0048e564 = uVar17;
          DAT_0048e568 = uVar17;
          DAT_0048e56c = uVar17;
          DAT_0048e570 = uVar17;
          DAT_0048e57c = uVar17;
          DAT_0048e584 = uVar17;
          DAT_0048e588 = uVar17;
          DAT_0048e58d = DAT_0048e54d;
          __cxa_guard_release(&DAT_0048e548);
          __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
        }
        iVar7 = FUN_0009bd08((int)((int)&DAT_0048e54c));
        if (iVar7 == 0) goto LAB_000771de;
        puts("mtype == MSG_TYPE_DEFINED_REGIONS (DEEP)!!!");
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
          FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
        }
        DAT_00480358 = 0;
        ceres_24f8a8((undefined4 *)(&local_105c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x3a0b));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
        std____ostream_insert_char_std__char_traits_char(poVar6,"set_goto_breakpoint()->",0x17);
        std__ostream___M_insert_bool(SUB41(poVar6,0));
        ceres_24ff84((undefined4 *)(&local_105c));
        FUN_000d6cd4((int)(local_1030),(int)((int)local_102c),(char *)((char *)&local_1080),(int)(2));
        uVar17 = (uint)DAT_0047e434;
        DataMemoryBarrier(0x1b);
        uVar20 = extraout_r1;
        iVar7 = extraout_r2;
        if (-1 < (int)(uVar17 << 0x1f)) {
          uVar32 = __cxa_guard_acquire(&DAT_0047e434);
          uVar20 = (undefined4)((ulonglong)uVar32 >> 0x20);
          iVar7 = extraout_r2_05;
          uVar17 = extraout_r3_03;
          if ((int)uVar32 != 0) {
            FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
            __cxa_guard_release(&DAT_0047e434);
            __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
            uVar20 = extraout_r1_04;
            iVar7 = extraout_r2_06;
            uVar17 = extraout_r3_04;
          }
        }
LAB_000773aa:
        FUN_0006a3fc((undefined4 *)(&local_1074),(undefined4)(uVar20),(undefined4)(iVar7),(undefined4)(uVar17));
        uVar17 = 0;
        goto LAB_000771e2;
      }
      if (local_1038 == (int *******)0x32) {
        local_1070 = (int *******)((int *******)CONCAT13(local_1070._3_1_,0x2a0006));
LAB_000774a4:
        local_1074 = (int *******)((int *******)0x220204aa);
        iVar7 = (int)local_102c[1] * 4;
        if (0 < iVar7) {
          if (iVar7 < 9) {
            iVar25 = 0;
          }
          else {
            iVar25 = 0;
            pppppppiVar15 = (int *******)((int *******)&local_1038);
            do {
              iVar25 = iVar25 + 8;
              HintPreloadData(pppppppiVar15 + 0x27);
              pppppppiVar15[5] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[5]) * fVar31)));
              pppppppiVar15[6] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[6]) * fVar31)));
              pppppppiVar15[7] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[7]) * fVar31)));
              pppppppiVar15[8] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[8]) * fVar31)));
              pppppppiVar15[9] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[9]) * fVar31)));
              pppppppiVar15[10] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[10]) * fVar31)));
              pppppppiVar15[0xb] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[0xb]) * fVar31)));
              pppppppiVar15[0xc] = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[0xc]) * fVar31)));
              pppppppiVar15 = (int *******)(pppppppiVar15 + 8);
            } while (iVar25 != (iVar7 - 9U & 0xfffffff8) + 8);
          }
          pppppppiVar15 = (int *******)((int *******)(&local_1038 + iVar25 + 5));
          do {
            iVar25 = iVar25 + 1;
            *pppppppiVar15 = (int ******)(BITCAST(int ******, (BITCAST(float, *pppppppiVar15) * fVar31)));
            pppppppiVar15 = (int *******)(pppppppiVar15 + 1);
          } while (iVar25 < iVar7);
        }
        printf("mtype == MSG_TYPE_DEFINED_REGIONS (DEEP) cnt:%d!!!\n",(int)local_102c[0]);
        if (0 < (int)local_102c[0]) {
          DataMemoryBarrier(0x1b);
          uVar17 = DAT_0048e548 & 1;
          if (((DAT_0048e548 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_0048e548), iVar7 != 0))
          {
            (*(undefined1 *)&DAT_0048e54c) = 1;
            (*(int *)&DAT_0048e550) = 1;
            DAT_0048e54d = (undefined1)uVar17;
            DAT_0048e558 = DAT_0048e54d;
            DAT_0048e55c = uVar17;
            DAT_0048e560 = uVar17;
            DAT_0048e564 = uVar17;
            DAT_0048e568 = uVar17;
            DAT_0048e56c = uVar17;
            DAT_0048e570 = uVar17;
            DAT_0048e57c = uVar17;
            DAT_0048e584 = uVar17;
            DAT_0048e588 = uVar17;
            DAT_0048e58d = DAT_0048e54d;
            __cxa_guard_release(&DAT_0048e548);
            __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
          }
          iVar7 = FUN_0009bd08((int)((int)&DAT_0048e54c));
          ppppppiVar16 = (int ******)(local_102c[0]);
          if (iVar7 != 0) {
            pcVar12 = (char *)(malloc((size_t)local_102c[0]));
            pppppppiVar15 = (int *******)(local_1070);
            if (pcVar12 == (char *)0x0) {
              puts("mtype == MSG_TYPE_DEFINED_REGIONS (DEEP)!!! no memory");
              uVar17 = 0xfffffffe;
            }
            else {
              if (0 < (int)ppppppiVar16) {
                pppppiVar22 = (int *****)((int *****)0x0);
                pcVar24 = (char *)(pcVar12);
                do {
                  while (uVar17 = (uint)pppppiVar22 & 1,
                        pppppiVar22 = (int *****)((int *****)((int)pppppiVar22 + 1)), uVar17 != 0) {
                    *pcVar24 = '\x01';
                    pcVar24 = (char *)(pcVar24 + 1);
                    if ((int ******)pppppiVar22 == ppppppiVar16) goto joined_r0x0007764a;
                  }
                  *pcVar24 = '\0';
                  pcVar24 = (char *)(pcVar24 + 1);
                } while (ppppppiVar16 != (int ******)pppppiVar22);
              }
joined_r0x0007764a:
              if (local_1030 == 1) {
                cVar4 = local_1070._2_1_ + '\x01';
                local_1070 = (int *******)((int *******)CONCAT31(local_1070._1_3_,(char)local_1070 + '\x01'));
                uVar20 = local_1070;
                local_1070._3_1_ = SUB41(pppppppiVar15,3);
                local_1070._0_3_ = CONCAT12(cVar4,(short)uVar20);
              }
              FUN_000d6cd4((int)((int)local_102c[1]),(int)((int)(local_102c + 2)),(char *)(pcVar12),(int)((int)ppppppiVar16));
              free(pcVar12);
              DataMemoryBarrier(0x1b);
              if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
                 (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
                FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
                __cxa_guard_release(&DAT_0047e434);
                __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
              }
              DAT_00480358 = 0;
              ceres_24f8a8((undefined4 *)(&local_105c),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                           ,(undefined4)(0x3a0b));
              poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar6,"set_goto_breakpoint()->",0x17);
              std__ostream___M_insert_bool(SUB41(poVar6,0));
              ceres_24ff84((undefined4 *)(&local_105c));
              DataMemoryBarrier(0x1b);
              iVar7 = (uint)DAT_0047e434 << 0x1f;
              uVar20 = extraout_r1_00;
              uVar23 = extraout_r2_00;
              if (-1 < iVar7) {
                uVar32 = __cxa_guard_acquire(&DAT_0047e434);
                uVar20 = (undefined4)((ulonglong)uVar32 >> 0x20);
                uVar23 = extraout_r2_03;
                iVar7 = extraout_r3_01;
                if ((int)uVar32 != 0) {
                  FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
                  __cxa_guard_release(&DAT_0047e434);
                  __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
                  uVar20 = extraout_r1_03;
                  uVar23 = extraout_r2_04;
                  iVar7 = extraout_r3_02;
                }
              }
              FUN_0006a52c((undefined4 *)(&local_1074),(undefined4)(uVar20),(undefined4)(uVar23),(undefined4)(iVar7));
              uVar17 = 0;
            }
            goto LAB_000771e2;
          }
        }
        goto LAB_000771de;
      }
      if (local_1038 == (int *******)0x52) {
        local_1070 = (int *******)((int *******)CONCAT13(local_1070._3_1_,0x2c0000));
        local_1070 = (int *******)((int *******)CONCAT22(local_1070._2_2_,0x206));
        goto LAB_000774a4;
      }
      if (local_1038 != (int *******)&DAT_00000005) {
        if (local_1038 == (int *******)0x6) {
          local_1074 = (int *******)((int *******)0x0);
          local_1070 = (int *******)((int *******)0x0);
          local_106c[0] = (int *******)((int *******)0x0);
          if (0 < (int)local_1030) {
            iVar7 = 0;
            pppppppiVar15 = (int *******)((int *******)&local_1038);
            do {
              local_105c = (int *******)((int *******)pppppppiVar15[3]);
              local_1040 = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[10]) * fVar31)));
              local_1058 = (int *******)(BITCAST(int *******, (BITCAST(float, pppppppiVar15[4]) * fVar31)));
              local_1054 = (int *******)(BITCAST(int *******, (BITCAST(float, pppppppiVar15[5]) * fVar31)));
              local_1050 = (int *******)(BITCAST(int *******, (BITCAST(float, pppppppiVar15[6]) * fVar31)));
              local_104c = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[7]) * fVar31)));
              local_1048 = (int *******)(BITCAST(int *******, (BITCAST(float, pppppppiVar15[8]) * fVar31)));
              local_1044 = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[9]) * fVar31)));
              local_103c = (int ******)(BITCAST(int ******, (BITCAST(float, pppppppiVar15[0xb]) * fVar31)));
              if (local_106c[0] == local_1070) {
                FUN_00070c54((int *)((int *)&local_1074),(undefined4 *)(&local_105c));
                if ((int)local_1030 <= iVar7 + 1) break;
              }
              else {
                if (local_1070 != (int *******)0x0) {
                  *local_1070 = (int ******)((int ******)local_105c);
                  local_1070[1] = (int ******)((int ******)local_1058);
                  local_1070[2] = (int ******)((int ******)local_1054);
                  local_1070[3] = (int ******)((int ******)local_1050);
                  local_1070[4] = (int ******)(local_104c);
                  local_1070[5] = (int ******)((int ******)local_1048);
                  local_1070[6] = (int ******)(local_1044);
                  local_1070[7] = (int ******)(local_1040);
                  local_1070[8] = (int ******)(local_103c);
                }
                local_1070 = (int *******)(local_1070 + 9);
                if ((int)local_1030 <= iVar7 + 1) break;
              }
              pppppppiVar15 = (int *******)(pppppppiVar15 + 9);
              iVar7 = iVar7 + 1;
            } while( true );
          }
          DataMemoryBarrier(0x1b);
          uVar17 = DAT_0048e548 & 1;
          if (((DAT_0048e548 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_0048e548), iVar7 != 0))
          {
            (*(undefined1 *)&DAT_0048e54c) = 1;
            (*(int *)&DAT_0048e550) = 1;
            DAT_0048e54d = (undefined1)uVar17;
            DAT_0048e558 = DAT_0048e54d;
            DAT_0048e55c = uVar17;
            DAT_0048e560 = uVar17;
            DAT_0048e564 = uVar17;
            DAT_0048e568 = uVar17;
            DAT_0048e56c = uVar17;
            DAT_0048e570 = uVar17;
            DAT_0048e57c = uVar17;
            DAT_0048e584 = uVar17;
            DAT_0048e588 = uVar17;
            DAT_0048e58d = DAT_0048e54d;
            __cxa_guard_release(&DAT_0048e548);
            __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
          }
          iVar7 = FUN_0009bd08((int)((int)&DAT_0048e54c));
          if (iVar7 == 0) {
            FUN_0005e94c((undefined4)(2));
          }
          else {
            puVar13 = (undefined1 *)(FUN_000298bc());
            if (*(int *)(puVar13 + 0x38) == 0) {
              puVar19 = (undefined1 *)(FUN_00030b88());
              FUN_000aefe8((int)((int)puVar19),(int *)((int *)&local_1074),(int)(local_1030));
            }
            else {
              FUN_000a8310((int *)((int *)&local_1074),(int)(local_1030));
            }
            puVar19 = (undefined1 *)(FUN_00030b88());
            FUN_000adb38((int)((int)puVar19),(uint)(2));
            puVar19 = (undefined1 *)(FUN_00030b88());
            FUN_000ae040((int)((int)puVar19),(undefined1)(1));
            FUN_00048dfc((int)(1));
          }
          goto LAB_00077886;
        }
        if (local_1038 == (int *******)0x7) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          iVar7 = FUN_0009bd08((int)((int)puVar13));
          if (iVar7 == 0) {
            FUN_0005e94c((undefined4)(3));
          }
          else {
            puVar13 = (undefined1 *)(FUN_000298bc());
            if (*(int *)(puVar13 + 0x38) == 0) {
              puVar19 = (undefined1 *)(FUN_00030b88());
              FUN_000af038((int)((int)puVar19));
            }
            else {
              FUN_000a3eb4();
            }
            puVar19 = (undefined1 *)(FUN_00030b88());
            FUN_000adb38((int)((int)puVar19),(uint)(4));
LAB_00077da4:
            puVar19 = (undefined1 *)(FUN_00030b88());
            FUN_000ae040((int)((int)puVar19),(undefined1)(1));
            FUN_00048dfc((int)(1));
          }
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000009) {
          pcVar12 = (char *)(FUN_000298bc());
          FUN_0009bd90((char *)(pcVar12),(int)(10));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000010) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          if (*(int *)(puVar13 + 0x38) == 0) {
            FUN_0006e61c();
            piVar18 = (int *)((int *)FUN_0002a36c());
            (**(code **)(*piVar18 + 0xd0))();
          }
          else {
            sVar8 = FUN_000a4718();
            piVar18 = (int *)(malloc(sVar8));
            FUN_000a47e8((int *)(piVar18),(undefined4)(extraout_r1_05),(undefined4)(extraout_r2_07),(undefined4)(extraout_r3_05));
            iVar7 = DAT_00468b50;
            if (DAT_00468b50 != -1) {
              puVar14 = (undefined4 *)(malloc(sVar8 + 8));
              memcpy(puVar14 + 2,piVar18,sVar8);
              puVar14[1] = sVar8;
              *puVar14 = 0x11;
              msgsnd(iVar7,puVar14,sVar8 + 8,0x800);
              free(puVar14);
            }
            free(piVar18);
          }
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x12) {
          puts("mtype == MSG_GET_LOG_INFO");
          FUN_0018ed9c((int)(1),(char *)("/tmp/demo_rplidar_log"));
          FUN_0005e9e8((void *)("/tmp/demo_rplidar_log"));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x16) {
          puVar19 = (undefined1 *)(FUN_00030b88());
          FUN_000ae040((int)((int)puVar19),(undefined1)(1));
          FUN_00048dfc((int)(1));
          FUN_00048dfc((int)(0xf));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000018) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          iVar7 = FUN_0009bd08((int)((int)puVar13));
          if (iVar7 == 0) {
            if (DAT_00468b50 != -1) {
              local_1058 = (int *******)((int *******)0x4);
              local_105c = (int *******)((int *******)&DAT_00000019);
              local_1054 = (int *******)((int *******)&DAT_00000005);
              ceres_24f8a8((undefined4 *)(&local_1074),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                           ,(undefined4)(0x4ec));
              poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_1074)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar6,"hoslam send saving map result msg, result=",0x2a);
              std__ostream___M_insert_unsigned_long((ulong)poVar6);
              ceres_24ff84((undefined4 *)(&local_1074));
              msgsnd(DAT_00468b50,&local_105c,0xc,0x800);
            }
          }
          else {
            pcVar12 = (char *)(FUN_000298bc());
            FUN_0009bd90((char *)(pcVar12),(int)(8));
            FUN_000d5d6c();
            puVar19 = (undefined1 *)(FUN_00029f14());
            FUN_001087ec((int)((int)puVar19));
            puVar14 = (undefined4 *)(FUN_00029eac());
            FUN_00109384((int)((int)puVar14),(int)(1));
            pcVar12 = (char *)(FUN_000298bc());
            FUN_0009bd90((char *)(pcVar12),(int)(0));
            puVar19 = (undefined1 *)(FUN_00030b88());
            FUN_000ada3c((int)((int)puVar19),(undefined4)(local_1030),(char *)((char *)local_102c));
            FUN_00048dfc((int)(0x10));
          }
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x1a) {
          puVar19 = (undefined1 *)(FUN_00060c94());
          FUN_00171f4c((int)((int)puVar19));
          uVar17 = local_1030;
          puVar9 = (uint *)((uint *)FUN_00060c94());
          uVar17 = FUN_00174328((uint *)(puVar9),(uint)(uVar17));
          FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x1b) {
          puVar19 = (undefined1 *)(FUN_00060c94());
          FUN_00171f4c((int)((int)puVar19));
          puVar19 = (undefined1 *)(FUN_00060c94());
          bVar3 = FUN_00172410((int)((int)puVar19));
          if (bVar3) {
            puVar19 = (undefined1 *)(FUN_00060c94());
            uVar27 = FUN_001723c0((int)((int)puVar19));
            if (uVar17 != uVar27) goto LAB_00078300;
            puVar13 = (undefined1 *)(FUN_000298bc());
            iVar7 = FUN_0009bd08((int)((int)puVar13));
            if (iVar7 == 0) goto LAB_0007834e;
            puVar19 = (undefined1 *)(FUN_00030b88());
            uVar17 = FUN_000b8ec0((int)((int)puVar19),(int)(uVar17));
            if (uVar17 == 0) {
              pcVar12 = (char *)(FUN_000298bc());
              FUN_0009bd90((char *)(pcVar12),(int)(8));
              FUN_000d5d6c();
              puVar19 = (undefined1 *)(FUN_00029f14());
              FUN_001087ec((int)((int)puVar19));
              puVar14 = (undefined4 *)(FUN_00029eac());
              FUN_00109384((int)((int)puVar14),(int)(1));
              pcVar12 = (char *)(FUN_000298bc());
              FUN_0009bd90((char *)(pcVar12),(int)(0));
              FUN_000298bc();
              FUN_0009b4fc();
              goto LAB_000786c6;
            }
          }
          else {
LAB_00078300:
            if (uVar17 == 0) {
              ceres_24f8a8((undefined4 *)(&local_105c),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                           ,(undefined4)(0x67b));
              poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar6,"MSG_TYPE_MAP_REMOVE,standby=",0x1c);
              puVar13 = (undefined1 *)(FUN_000298bc());
              FUN_0009bd08((int)((int)puVar13));
              std__ostream___M_insert_bool(SUB41(poVar6,0));
              ceres_24ff84((undefined4 *)(&local_105c));
              puVar13 = (undefined1 *)(FUN_000298bc());
              iVar7 = FUN_0009bd08((int)((int)puVar13));
              if (iVar7 == 0) {
LAB_0007834e:
                uVar17 = 0xffffffff;
              }
              else {
                pcVar12 = (char *)(FUN_000298bc());
                uVar17 = 0;
                FUN_0009bd90((char *)(pcVar12),(int)(8));
                FUN_000d5d6c();
                puVar19 = (undefined1 *)(FUN_00029f14());
                FUN_001087ec((int)((int)puVar19));
                puVar14 = (undefined4 *)(FUN_00029eac());
                FUN_00109384((int)((int)puVar14),(int)(1));
                pcVar12 = (char *)(FUN_000298bc());
                FUN_0009bd90((char *)(pcVar12),(int)(0));
                FUN_000298bc();
                FUN_0009b4fc();
                puVar19 = (undefined1 *)(FUN_00030b88());
                FUN_000b8c0c((int)((int)puVar19));
                puVar19 = (undefined1 *)(FUN_00060c94());
                FUN_0017246c((int)((int)puVar19));
                puVar19 = (undefined1 *)(FUN_00030b88());
                FUN_000b0a48((int)((int)puVar19));
LAB_000786c6:
                FUN_00048dfc((int)(0xc));
                FUN_0002a36c();
                FUN_001e8b9c((int)(1),(int)(2));
              }
            }
            else {
              puVar19 = (undefined1 *)(FUN_00030b88());
              uVar17 = FUN_000b8ec0((int)((int)puVar19),(int)(uVar17));
            }
          }
          local_105c = (int *******)((int *******)0x0);
          local_1058 = (int *******)((int *******)0x0);
          local_1054 = (int *******)((int *******)0x0);
          puVar19 = (undefined1 *)(FUN_00060c94());
          FUN_00172610((int)((int)puVar19),(int *)((int *)&local_105c));
          if ((uVar17 == 0) && ((uint)((int)local_1058 - (int)local_105c) >> 4 == 0)) {
            FUN_0002a36c();
            FUN_001e8b9c((int)(1),(int)(1));
          }
          FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          pppppppiVar15 = (int *******)(local_105c);
joined_r0x000789dc:
          if (pppppppiVar15 == (int *******)0x0) goto LAB_000770d4;
          goto LAB_00077890;
        }
        if (local_1038 == (int *******)&DAT_0000001c) {
          local_1074 = (int *******)((int *******)0x0);
          local_1080 = (int *******)((int *******)0x0);
          local_1070 = (int *******)((int *******)0x0);
          local_107c = (int *******)((int *******)0x0);
          local_106c[0] = (int *******)((int *******)0x0);
          local_1078 = 0;
          puVar19 = (undefined1 *)(FUN_00060c94());
          FUN_00171f4c((int)((int)puVar19));
          local_107c = (int *******)(local_1080);
          local_1070 = (int *******)(local_1074);
          puVar19 = (undefined1 *)(FUN_00060c94());
          pppppppiVar15 = (int *******)((int *******)FUN_001723c0((int)((int)puVar19)));
          puVar19 = (undefined1 *)(FUN_00060c94());
          pppppppiVar10 = (int *******)((int *******)FUN_00172610((int)((int)puVar19),(int *)((int *)&local_1080)));
          if ((pppppppiVar10 == (int *******)0x0) && (0xf < (int)local_107c - (int)local_1080)) {
            uVar17 = 0;
            do {
              while( true ) {
                uVar27 = uVar17 + 1;
                local_105c = (int *******)((int *******)local_1080[uVar17 * 4]);
                local_1058 = (int *******)((int *******)((uVar27 & 0xff) << 8));
                uVar17 = uVar27;
                local_1054 = (int *******)(pppppppiVar10);
                local_1050 = (int *******)(pppppppiVar10);
                if (pppppppiVar15 != local_105c || pppppppiVar15 == (int *******)0x0) break;
                local_1058 = (int *******)((int *******)CONCAT31((int3)(uVar27 & 0xff),1));
                if (local_1070 != local_106c[0]) goto LAB_0007825a;
LAB_000782b8:
                FUN_000707d4((int *)((int *)&local_1074),(undefined4 *)(&local_105c));
                if ((int)local_107c - (int)local_1080 >> 4 <= (int)uVar27) goto LAB_000782cc;
              }
              if (local_1070 == local_106c[0]) goto LAB_000782b8;
LAB_0007825a:
              if (local_1070 != (int *******)0x0) {
                *local_1070 = (int ******)((int ******)local_105c);
                local_1070[1] = (int ******)((int ******)local_1058);
                local_1070[2] = (int ******)((int ******)0x0);
                local_1070[3] = (int ******)((int ******)0x0);
              }
              local_1070 = (int *******)(local_1070 + 4);
            } while ((int)uVar27 < (int)local_107c - (int)local_1080 >> 4);
          }
LAB_000782cc:
          FUN_00061bbc((int *)((int *)&local_1074),(int)((int)pppppppiVar10));
          pppppppiVar15 = (int *******)(local_1080);
          if (local_1074 != (int *******)0x0) {
            operator_delete(local_1074);
            pppppppiVar15 = (int *******)(local_1080);
          }
          goto joined_r0x000789dc;
        }
        if (local_1038 == (int *******)&DAT_0000001d) {
          puVar19 = (undefined1 *)(FUN_00060c94());
          FUN_00171f4c((int)((int)puVar19));
          FUN_00070900();
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x1e) {
          puVar19 = (undefined1 *)(FUN_00030b88());
          FUN_000adf48((int)((int)puVar19),(undefined1)(local_1030 != 0));
          pppppppiVar15 = (int *******)(local_1038);
          puVar19 = (undefined1 *)(FUN_00030b88());
          bVar2 = FUN_000adfc0((int)((int)puVar19));
          FUN_00061a44((uint)((uint)pppppppiVar15),(uint)((uint)bVar2));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x40 || local_1038 == (int *******)0x51) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          iVar7 = FUN_0009bd08((int)((int)puVar13));
          if (iVar7 == 0) {
            uVar17 = 0xfffffffe;
          }
          else {
            printf("rooms_count=%d\n",local_1030 & 0x7fffffff);
            ceres_24f8a8((undefined4 *)(&local_105c),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x6c6));
            poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar6,"constituencyInfo::rooms_count=",0x1e);
            poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar6));
            std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
            std__ostream___M_insert_unsigned_long((ulong)poVar6);
            ceres_24ff84((undefined4 *)(&local_105c));
            uVar17 = local_1030;
            if ((local_1030 & 0x7fffffff) == 0) {
              uVar17 = 0xfffffffd;
            }
            else {
              uVar27 = local_1030 * 0x10;
              local_105c = (int *******)((int *******)0x0);
              local_1058 = (int *******)((int *******)0x0);
              local_1054 = (int *******)((int *******)0x0);
              if (uVar27 == 0) {
                local_105c = (int *******)((int *******)0x0);
              }
              else {
                if (0xfffffff < (uint)((int)uVar27 >> 4)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                local_105c = (int *******)(operator_new(uVar27));
              }
              pppppppiVar15 = (int *******)(local_105c + uVar17 * 4);
              local_1054 = (int *******)(pppppppiVar15);
              if ((int)uVar27 >> 4 != 0) {
                memcpy(local_105c,local_102c,uVar27);
              }
              local_1058 = (int *******)(pppppppiVar15);
              puVar14 = (undefined4 *)(FUN_00029eac());
              uVar17 = FUN_001085a0((int)((int)puVar14),(int *)((int *)&local_105c));
              if (uVar17 == 0) {
                cVar4 = -(local_1030._3_1_ >> 7);
                if (local_1038 == (int *******)0x51) {
                  local_1080 = (int *******)((int *******)0x220204aa);
                  local_107c._0_3_ = CONCAT12(cVar4 + '3',CONCAT11(cVar4 + '\x02',0xd));
                }
                else {
                  local_1080 = (int *******)((int *******)0x220204aa);
                  local_107c = (int *******)((int *******)
                               CONCAT31(CONCAT12(local_107c._3_1_,CONCAT11(cVar4 + '1',cVar4)),0xd));
                  if (local_1038 == (int *******)0x40) {
                    puVar19 = (undefined1 *)(FUN_0002a36c());
                    puVar19[0x1f18] = 0;
                    ceres_24f8a8((undefined4 *)(&local_1074),
                                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                                 ,(undefined4)(0x3a0b));
                    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_1074)));
                    std____ostream_insert_char_std__char_traits_char
                              (poVar6,"set_goto_breakpoint()->",0x17);
                    std__ostream___M_insert_bool(SUB41(poVar6,0));
                    ceres_24ff84((undefined4 *)(&local_1074));
                  }
                }
                FUN_0002a36c();
                FUN_0006a52c((undefined4 *)(&local_1080),(undefined4)(extraout_r1_06),(undefined4)(extraout_r2_08),(undefined4)(extraout_r3_06));
              }
              if (local_105c != (int *******)0x0) {
                operator_delete(local_105c);
              }
            }
          }
          FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000020) {
          puVar14 = (undefined4 *)(FUN_00029eac());
          bVar3 = FUN_00104194((int)((int)puVar14));
          puVar13 = (undefined1 *)(FUN_000298bc());
          if (bVar3) {
            if ((*(int *)(puVar13 + 4) - 3U & 0xfffffffd) == 0) {
              FUN_00061a44((uint)((uint)local_1038),(uint)(0xfffffffe));
            }
            else {
              puVar19 = (undefined1 *)(FUN_0002a36c());
              FUN_0006a214((undefined4)(puVar19),(undefined4)(1));
              puVar14 = (undefined4 *)(FUN_00029eac());
              uVar17 = FUN_0011990c((int)((int)puVar14),(int)(1));
              puVar19 = (undefined1 *)(FUN_0002a36c());
              FUN_0006a214((undefined4)(puVar19),(undefined4)(0));
              FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
            }
          }
          else {
LAB_0007859e:
            FUN_00061a44((uint)((uint)local_1038),(uint)(0xffffffff));
          }
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000021) {
          ceres_24f8a8((undefined4 *)(&local_105c),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x6f1));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar6,"MSG_ROOMS_GET_ROOMS, enable=",0x1c);
          puVar14 = (undefined4 *)(FUN_00029eac());
          FUN_00102f98((undefined1 *)((undefined1 *)puVar14));
          poVar6 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar6,0)));
          std____ostream_insert_char_std__char_traits_char(poVar6,", ",2);
          puVar19 = (undefined1 *)(FUN_00029f14());
          FUN_0010551c((undefined1 *)(puVar19));
          poVar6 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar6,0)));
          std____ostream_insert_char_std__char_traits_char(poVar6,", editing=",10);
          FUN_00029eac();
          std__ostream___M_insert_bool(SUB41(poVar6,0));
          ceres_24ff84((undefined4 *)(&local_105c));
          local_105c = (int *******)((int *******)0x0);
          local_1058 = (int *******)((int *******)0x0);
          local_1054 = (int *******)((int *******)0x0);
          FUN_0006236c((uint)((uint)local_1038),(int *)((int *)&local_105c));
          pppppppiVar15 = (int *******)(local_105c);
          goto joined_r0x000789dc;
        }
        if (local_1038 == (int *******)&DAT_00000029) {
          local_105c = (int *******)((int *******)0x0);
          local_1058 = (int *******)((int *******)0x0);
          local_1054 = (int *******)((int *******)0x0);
          FUN_0006236c((uint)(0x29),(int *)((int *)&local_105c));
          pppppppiVar15 = (int *******)(local_105c);
          goto joined_r0x000789dc;
        }
        if (local_1038 == (int *******)0x2a) {
          local_105c = (int *******)((int *******)0x0);
          local_1058 = (int *******)((int *******)0x0);
          local_1054 = (int *******)((int *******)0x0);
          FUN_0006236c((uint)(0x2a),(int *)((int *)&local_105c));
          pppppppiVar15 = (int *******)(local_105c);
          goto joined_r0x000789dc;
        }
        if (local_1038 == (int *******)0x22) {
          FUN_00097654((int)(DAT_00468b60),(int)(1));
          FUN_000976b4((int)(DAT_00468b60),(int)(0));
          goto LAB_0007859e;
        }
        if (local_1038 == (int *******)0x23) {
          FUN_00061a44((uint)(0x23),(uint)(0xffffffff));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000024) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          iVar7 = FUN_0009bd08((int)((int)puVar13));
          if (iVar7 == 0) {
            printf("not standby");
            FUN_00061a44((uint)((uint)local_1038),(uint)(0xffffff9c));
          }
          else {
            puVar13 = (undefined1 *)(FUN_000298bc());
            iVar7 = *(int *)(puVar13 + 0x38);
            pbVar11 = (byte *)((byte *)FUN_00029eac());
            uVar17 = FUN_001248bc((byte *)(pbVar11),(int *)(&local_1030),(int)((uint)(iVar7 != 0)));
            FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          }
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000025) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          iVar7 = FUN_0009bd08((int)((int)puVar13));
          if (iVar7 == 0) {
            printf("not standby");
            FUN_00061a44((uint)((uint)local_1038),(uint)(0xffffff9c));
          }
          else {
            puVar13 = (undefined1 *)(FUN_000298bc());
            iVar7 = *(int *)(puVar13 + 0x38);
            pbVar11 = (byte *)((byte *)FUN_00029eac());
            uVar17 = FUN_00127060((byte *)(pbVar11),(int *)(&local_1030),(int)((uint)(iVar7 != 0)));
            FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          }
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x26) {
          puVar14 = (undefined4 *)(FUN_00029eac());
          bVar3 = FUN_00104194((int)((int)puVar14));
          FUN_00061a44((uint)(0x26),(uint)(-(uint)!bVar3));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x27) {
          puVar14 = (undefined4 *)(FUN_00029eac());
          FUN_00061a44((uint)(0x27),(uint)(-(*(byte *)(puVar14 + 0x5a) ^ 1)));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000028) {
          puVar14 = (undefined4 *)(FUN_00029eac());
          uVar17 = FUN_00103e18((int)((int)puVar14));
          FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          if (uVar17 == 0) goto LAB_00077da4;
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x2b) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          if (*(int *)(puVar13 + 0x38) == 0) {
            puVar19 = (undefined1 *)(FUN_00030b88());
            FUN_000af640((undefined4 *)(&local_105c),(int)((int)puVar19));
            uVar17 = (uint)(0 < (int)local_104c);
            if (local_1048 != (int *******)0x0) {
              operator_delete(local_1048);
            }
          }
          else {
            puVar14 = (undefined4 *)(FUN_00029eac());
            iVar7 = FUN_00103e00((int)((int)puVar14));
            if (iVar7 < 1) {
              uVar17 = 0;
            }
            else {
              uVar17 = 1;
            }
          }
          FUN_00061a44((uint)(0x2b),(uint)(uVar17 - 1));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_0000002c) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          iVar7 = *(int *)(puVar13 + 0x38);
          ceres_24f8a8((undefined4 *)(&local_105c),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x733));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar6,"MSG_ROOMS_GET_WORKING_ROOMS, enable=",0x24);
          puVar14 = (undefined4 *)(FUN_00029eac());
          FUN_00102f98((undefined1 *)((undefined1 *)puVar14));
          poVar6 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar6,0)));
          std____ostream_insert_char_std__char_traits_char(poVar6,", ",2);
          puVar19 = (undefined1 *)(FUN_00029f14());
          FUN_0010551c((undefined1 *)(puVar19));
          poVar6 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar6,0)));
          std____ostream_insert_char_std__char_traits_char(poVar6,",engaged=",9);
          std__ostream___M_insert_bool(SUB41(poVar6,0));
          ceres_24ff84((undefined4 *)(&local_105c));
          pppppppiVar15 = (int *******)(local_1038);
          if (iVar7 == 0) {
            puVar19 = (undefined1 *)(FUN_00030b88());
            FUN_000af640((undefined4 *)(&local_105c),(int)((int)puVar19));
            FUN_0006236c((uint)((uint)pppppppiVar15),(int *)((int *)&local_1048));
            pppppppiVar15 = (int *******)(local_1048);
          }
          else {
            puVar14 = (undefined4 *)(FUN_00029eac());
            iVar7 = FUN_00103e00((int)((int)puVar14));
            pppppppiVar15 = (int *******)(local_1038);
            if (iVar7 < 1) {
              puVar19 = (undefined1 *)(FUN_00029f14());
              cVar4 = FUN_0010551c((undefined1 *)(puVar19));
              if ((cVar4 == '\0') ||
                 (cVar4 = FUN_001e8f68(), pppppppiVar15 = (int *******)(local_1038), cVar4 == '\0')) {
                local_105c = (int *******)((int *******)0x0);
                local_1058 = (int *******)((int *******)0x0);
                local_1054 = (int *******)((int *******)0x0);
                FUN_0006236c((uint)((uint)local_1038),(int *)((int *)&local_105c));
                pppppppiVar15 = (int *******)(local_105c);
              }
              else {
                puVar19 = (undefined1 *)(FUN_00029f14());
                FUN_0010a3ec((int *)((int *)&local_105c),(int)((int)puVar19));
                FUN_0006236c((uint)((uint)pppppppiVar15),(int *)((int *)&local_105c));
                pppppppiVar15 = (int *******)(local_105c);
              }
            }
            else {
              puVar14 = (undefined4 *)(FUN_00029eac());
              FUN_0010a494((int *)((int *)&local_105c),(int)((int)puVar14));
              FUN_0006236c((uint)((uint)pppppppiVar15),(int *)((int *)&local_105c));
              pppppppiVar15 = (int *******)(local_105c);
            }
          }
          goto joined_r0x000789dc;
        }
        if (local_1038 == (int *******)&DAT_0000002d) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          iVar7 = *(int *)(puVar13 + 0x38);
          ceres_24f8a8((undefined4 *)(&local_105c),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x73f));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar6,"MSG_ROOMS_GET_EDITING_ROOMS, engaged=",0x25);
          poVar6 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar6,0)));
          std____ostream_insert_char_std__char_traits_char(poVar6,", editing=",10);
          FUN_00029eac();
          std__ostream___M_insert_bool(SUB41(poVar6,0));
          ceres_24ff84((undefined4 *)(&local_105c));
          pppppppiVar15 = (int *******)(local_1038);
          puVar14 = (undefined4 *)(FUN_00029eac());
          FUN_00127274((undefined4 *)(&local_105c),(int)((int)puVar14),(int)((uint)(iVar7 != 0)));
          FUN_0006236c((uint)((uint)pppppppiVar15),(int *)((int *)&local_105c));
          pppppppiVar15 = (int *******)(local_105c);
          goto joined_r0x000789dc;
        }
        if (local_1038 == (int *******)0x2e) {
          uVar29 = ~local_1030;
          uVar17 = local_1030 & 0x7fffffff;
          ceres_24f8a8((undefined4 *)(&local_105c),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x747));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
          std____ostream_insert_char_std__char_traits_char(poVar6,"manual=",7);
          poVar6 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar6,0)));
          std____ostream_insert_char_std__char_traits_char(poVar6,",rooms count=",0xd);
          std__ostream___M_insert_unsigned_long((ulong)poVar6);
          ceres_24ff84((undefined4 *)(&local_105c));
          FUN_00097654((int)(DAT_00468b60),(int)(1));
          pvVar21 = (void *)(DAT_0048f514);
          uVar27 = uVar17 * 0x17c;
          local_105c = (int *******)((int *******)0x0);
          local_1058 = (int *******)((int *******)0x0);
          local_1054 = (int *******)((int *******)0x0);
          uVar26 = ((int)uVar27 >> 2) * -0x2b1da461;
          if (uVar26 == 0) {
            local_105c = (int *******)((int *******)0x0);
          }
          else {
            if (0xac7691 < uVar26) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            local_105c = (int *******)(operator_new(uVar27));
          }
          pppppppiVar15 = (int *******)(local_105c + uVar17 * 0x5f);
          local_1054 = (int *******)(pppppppiVar15);
          if (uVar26 != 0) {
            memmove(local_105c,pvVar21,uVar27);
          }
          local_1058 = (int *******)(pppppppiVar15);
          FUN_000976b4((int)(DAT_00468b60),(int)(0));
          puVar13 = (undefined1 *)(FUN_000298bc());
          iVar25 = *(int *)(puVar13 + 0x38);
          puVar13 = (undefined1 *)(FUN_000298bc());
          iVar7 = FUN_0009bd08((int)((int)puVar13));
          if (iVar7 == 0) {
            printf("not standby");
            FUN_00061a44((uint)((uint)local_1038),(uint)(0xffffff9c));
            pppppppiVar15 = (int *******)(local_105c);
          }
          else {
            puVar14 = (undefined4 *)(FUN_00029eac());
            FUN_00123484((int)((int)puVar14),(int *)((int *)&local_105c),(int)(uVar29 >> 0x1f),(int)((uint)(iVar25 != 0)));
            if (extraout_r0 == 0) {
              FUN_00061a44((uint)((uint)local_1038),(uint)(0xffffffff));
              pppppppiVar15 = (int *******)(local_105c);
            }
            else {
              if (iVar25 == 0) {
                puVar19 = (undefined1 *)(FUN_00030b88());
                FUN_000b4048((int)((int)puVar19),(int *)((int *)&local_105c));
              }
              FUN_00061a44((uint)((uint)local_1038),(uint)(0));
              puVar14 = (undefined4 *)(FUN_00029eac());
              FUN_00103c0c((int)((int)puVar14));
              puVar19 = (undefined1 *)(FUN_00030b88());
              FUN_000ae040((int)((int)puVar19),(undefined1)(1));
              FUN_00048dfc((int)(1));
              pppppppiVar15 = (int *******)(local_105c);
              if (iVar25 != 0) {
                FUN_00048dfc((int)(0x15));
                pppppppiVar15 = (int *******)(local_105c);
              }
            }
          }
          goto joined_r0x000789dc;
        }
        if (local_1038 == (int *******)0x41) {
          puVar14 = (undefined4 *)(FUN_00029eac());
          iVar7 = FUN_00123c98((int)((int)puVar14),(int)(1));
          if (iVar7 == 0) {
            FUN_00061a44((uint)((uint)local_1038),(uint)(0xffffffff));
            goto LAB_000770d4;
          }
LAB_000791b4:
          FUN_00061a44((uint)((uint)local_1038),(uint)(0));
          puVar14 = (undefined4 *)(FUN_00029eac());
          FUN_00103c0c((int)((int)puVar14));
          puVar19 = (undefined1 *)(FUN_00030b88());
          FUN_000ae040((int)((int)puVar19),(undefined1)(1));
          FUN_00048dfc((int)(1));
          FUN_00048dfc((int)(0x15));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x42) {
          puVar14 = (undefined4 *)(FUN_00029eac());
          iVar7 = FUN_00123e54((int)((int)puVar14),(int)(1));
          if (iVar7 == 0) goto LAB_0007859e;
          goto LAB_000791b4;
        }
        if (local_1038 == (int *******)0x43) {
          FUN_00097654((int)(DAT_00468b60),(int)(1));
          pvVar21 = (void *)(DAT_0048f514);
          uVar27 = uVar17 * 0x10;
          local_105c = (int *******)((int *******)0x0);
          local_1058 = (int *******)((int *******)0x0);
          local_1054 = (int *******)((int *******)0x0);
          if (uVar27 == 0) {
            local_105c = (int *******)((int *******)0x0);
          }
          else {
            if (0xfffffff < (uint)((int)uVar27 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            local_105c = (int *******)(operator_new(uVar27));
          }
          pppppppiVar15 = (int *******)(local_105c + uVar17 * 4);
          local_1054 = (int *******)(pppppppiVar15);
          if ((int)uVar27 >> 4 != 0) {
            memmove(local_105c,pvVar21,uVar27);
          }
          local_1058 = (int *******)(pppppppiVar15);
          FUN_000976b4((int)(DAT_00468b60),(int)(0));
          puVar14 = (undefined4 *)(FUN_00029eac());
          iVar7 = FUN_00123530((int)((int)puVar14),(int *)((int *)&local_105c),(int)(1));
          if (iVar7 == 0) {
            FUN_00061a44((uint)((uint)local_1038),(uint)(0xffffffff));
            pppppppiVar15 = (int *******)(local_105c);
          }
          else {
            FUN_00061a44((uint)((uint)local_1038),(uint)(0));
            puVar14 = (undefined4 *)(FUN_00029eac());
            FUN_00103c0c((int)((int)puVar14));
            puVar19 = (undefined1 *)(FUN_00030b88());
            FUN_000ae040((int)((int)puVar19),(undefined1)(1));
            FUN_00048dfc((int)(1));
            FUN_00048dfc((int)(0x15));
            pppppppiVar15 = (int *******)(local_105c);
          }
          goto joined_r0x000789dc;
        }
        if (local_1038 == (int *******)0x2f) {
          puVar14 = (undefined4 *)(FUN_00029eac());
          uVar17 = FUN_00104af8((int)((int)puVar14));
          FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x33) {
          while( true ) {
            piVar18 = (int *)((int *)FUN_0002a36c());
            if (*(code **)(*piVar18 + 0x70) == CommVSLAM_vf28 + 1) {
              FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(piVar18 + 0x402)));
              pvVar21 = (void *)((void *)piVar18[0x3ff]);
              local_105c = (int *******)((int *******)0x0);
              local_1058 = (int *******)((int *******)0x0);
              uVar17 = piVar18[0x400] - (int)pvVar21;
              local_1054 = (int *******)((int *******)0x0);
              if ((int)uVar17 >> 2 == 0) {
                iVar7 = 0;
                pppppppiVar15 = (int *******)((int *******)0x0);
                uVar27 = uVar17;
              }
              else {
                if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pppppppiVar15 = (int *******)(operator_new(uVar17));
                pvVar21 = (void *)((void *)piVar18[0x3ff]);
                uVar27 = piVar18[0x400] - (int)pvVar21;
                iVar7 = (int)uVar27 >> 2;
              }
              local_1054 = (int *******)((int *******)(uVar17 + (int)pppppppiVar15));
              local_105c = (int *******)(pppppppiVar15);
              if (iVar7 != 0) {
                local_1058 = (int *******)(pppppppiVar15);
                memmove(pppppppiVar15,pvVar21,uVar27);
              }
              local_1058 = (int *******)((int *******)(uVar27 + (int)pppppppiVar15));
              pthread_mutex_unlock((pthread_mutex_t *)(piVar18 + 0x402));
            }
            else {
              (**(code **)(*piVar18 + 0x70))(&local_105c,piVar18);
            }
            pppppppiVar10 = (int *******)(local_1058);
            pppppppiVar15 = (int *******)(local_105c);
            if (local_105c != (int *******)0x0) {
              operator_delete(local_105c);
            }
            if (pppppppiVar10 != pppppppiVar15) break;
            FUN_0004be64((int)(500));
          }
          piVar18 = (int *)((int *)FUN_0002a36c());
          if (*(code **)(*piVar18 + 0x70) == CommVSLAM_vf28 + 1) {
            iVar7 = pthread_mutex_lock((pthread_mutex_t *)(piVar18 + 0x402));
            if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
              std____throw_system_error(iVar7);
            }
            pvVar21 = (void *)((void *)piVar18[0x3ff]);
            local_105c = (int *******)((int *******)0x0);
            local_1058 = (int *******)((int *******)0x0);
            uVar17 = piVar18[0x400] - (int)pvVar21;
            local_1054 = (int *******)((int *******)0x0);
            if ((int)uVar17 >> 2 == 0) {
              iVar7 = 0;
              local_1058 = (int *******)((int *******)0x0);
              uVar27 = uVar17;
            }
            else {
              if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              local_1058 = (int *******)(operator_new(uVar17));
              pvVar21 = (void *)((void *)piVar18[0x3ff]);
              uVar27 = piVar18[0x400] - (int)pvVar21;
              iVar7 = (int)uVar27 >> 2;
            }
            local_1054 = (int *******)((int *******)(uVar17 + (int)local_1058));
            local_105c = (int *******)(local_1058);
            if (iVar7 != 0) {
              local_1058 = (int *******)(memmove(local_1058,pvVar21,uVar27));
            }
            local_1058 = (int *******)((int *******)((int)local_1058 + uVar27));
            pthread_mutex_unlock((pthread_mutex_t *)(piVar18 + 0x402));
            pppppppiVar15 = (int *******)(local_105c);
            pppppppiVar10 = (int *******)(local_1058);
          }
          else {
            (**(code **)(*piVar18 + 0x70))(&local_105c,piVar18);
            pppppppiVar15 = (int *******)(local_105c);
            pppppppiVar10 = (int *******)(local_1058);
          }
          while (pppppppiVar1 = (int *******)(local_1058), pppppppiVar15 != local_1058) {
            while( true ) {
              pppppppiVar28 = (int *******)(pppppppiVar15 + 1);
              ppppppiVar16 = (int ******)(*pppppppiVar15);
              pppppppiVar15 = (int *******)(pppppppiVar28);
              if ((ppppppiVar16 != (int ******)0x0) &&
                 ((*ppppppiVar16)[8] != (int ****)(MapLocalWriter_vf08 + 1))) break;
              if (local_1058 == pppppppiVar28) goto LAB_000790ae;
            }
            local_1058 = (int *******)(pppppppiVar10);
            (*(code *)(*ppppppiVar16)[8])(ppppppiVar16,1);
            pppppppiVar10 = (int *******)(local_1058);
            local_1058 = (int *******)(pppppppiVar1);
          }
LAB_000790ae:
          local_1058 = (int *******)(pppppppiVar10);
          FUN_00061a44((uint)((uint)local_1038),(uint)(1));
          pppppppiVar15 = (int *******)(local_105c);
          goto joined_r0x000789dc;
        }
        if (local_1038 == (int *******)0x34) {
          puVar14 = (undefined4 *)(FUN_00029eac());
          FUN_00104c14((int)((int)puVar14),(int)(local_1030));
          FUN_00061a44((uint)((uint)local_1038),(uint)(0));
          goto LAB_000770d4;
        }
        pppppppiVar10 = (int *******)((int *******)0x0);
        if (local_1038 == (int *******)0x37) {
          piVar18 = (int *)((int *)FUN_0002a36c());
          if (*(code **)(*piVar18 + 0x10c) == CommVSLAM_vf67 + 1) {
            if (((char)piVar18[1099] == '\0') || (*(char *)((int)piVar18 + 0x112d) == '\0')) {
              local_1050 = (int *******)((int *******)0x0);
              local_105c = (int *******)(pppppppiVar10);
              local_1058 = (int *******)(pppppppiVar10);
              local_1054 = (int *******)(pppppppiVar10);
            }
            else {
              local_1050 = (int *******)((int *******)0x1);
              fVar30 = BITCAST(float, VCVT_S32_TO_F32(piVar18[0x396],(byte)(in_fpscr >> 0x16) & 3));
              local_105c = (int *******)(BITCAST(int *******, (BITCAST(float, piVar18[0x44c]) / fVar31 + BITCAST(float, piVar18[0x393]))));
              local_1058 = (int *******)(
                           BITCAST(int *******, ((fVar30 - BITCAST(float, piVar18[0x44d]) / fVar31) - BITCAST(float, piVar18[0x394]))));
              local_1054 = (int *******)((int *******)piVar18[0x44e]);
            }
          }
          else {
            (**(code **)(*piVar18 + 0x10c))(&local_105c,piVar18,1);
          }
          FUN_00061b0c((int)((int)local_1038),(undefined4 *)(&local_105c));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x38) {
          puVar14 = (undefined4 *)(FUN_00029eac());
          uVar17 = FUN_00104a6c((int)((int)puVar14));
          FUN_00061a44((uint)(0x38),(uint)(uVar17));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x36) {
          FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048f34c));
          DAT_0048f618 = local_1030 != 0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f34c);
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x44) {
          puVar19 = (undefined1 *)(FUN_00060c94());
          FUN_00171f4c((int)((int)puVar19));
          uVar17 = local_1030;
          pppppppiVar15 = (int *******)(local_1038);
          FUN_0002a36c();
          ceres_24f8a8((undefined4 *)(&local_105c),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x3c2e));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
          std____ostream_insert_char_std__char_traits_char(poVar6,"ChoiceMap,map_id=",0x11);
          std__ostream___M_insert_unsigned_long((ulong)poVar6);
          ceres_24ff84((undefined4 *)(&local_105c));
          puVar19 = (undefined1 *)(FUN_00030b88());
          uVar17 = FUN_000bc344((void *)(puVar19),(undefined4)(uVar17));
          FUN_00061a44((uint)((uint)pppppppiVar15),(uint)(uVar17));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x45) {
          puVar19 = (undefined1 *)(FUN_00060c94());
          FUN_00171f4c((int)((int)puVar19));
          FUN_0007676c();
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0xf2) {
          if ((int)local_102c[0] - 1U < 0x7f) {
            if (local_1030 == 0) {
              puVar19 = (undefined1 *)(FUN_0002a36c());
              FUN_0006724c((undefined4)(puVar19),(undefined4)(4),(void *)(local_102c + 1),(size_t)((size_t)local_102c[0]));
            }
            else {
              piVar18 = (int *)((int *)FUN_0002a36c());
              FUN_0006a660((int *)(piVar18),(undefined4)(4),(void *)(local_102c + 1),(size_t)((size_t)local_102c[0]));
            }
          }
          else {
            ceres_24f8a8((undefined4 *)(&local_105c),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x7c0));
            poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar6,"vrep message fatal length,",0x1a);
            std__ostream__operator(poVar6,(int)local_102c[0]);
            ceres_24ff84((undefined4 *)(&local_105c));
            printf("vrep message wrong length(%d)\r\n",(int)local_102c[0]);
          }
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0xf3) {
          puVar13 = (undefined1 *)(FUN_000298bc());
          if ((puVar13[0xc] != '\0') && (3 < (int)local_1034)) {
            ceres_24f8a8((undefined4 *)(&local_105c),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x7c7));
            poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_105c)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar6,"vrep laser port switch to ",0x1a);
            std__ostream__operator(poVar6,local_1030);
            ceres_24ff84((undefined4 *)(&local_105c));
            puVar19 = (undefined1 *)(FUN_0002a36c());
            FUN_0006892c((int)((int)puVar19),(int)((uint)(local_1030 != 0)));
            FUN_00061a44((uint)((uint)local_1038),(uint)(local_1030));
          }
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x46) {
          puVar19 = (undefined1 *)(FUN_0002a36c());
          ppppppiVar16 = (int ******)(local_102c[0]);
          FUN_0005e8c4((uint *)((uint *)&local_105c),(char *)((char *)(local_102c + 1)));
          uVar17 = FUN_0006fe30((undefined4)(puVar19),(int)((int)ppppppiVar16),(undefined4 *)(&local_105c));
          FUN_00061a44((uint)(0x46),(uint)(uVar17));
LAB_00078c42:
          pppppppiVar15 = (int *******)(local_105c);
          if ((int ********)local_105c == &local_1054) goto LAB_000770d4;
          goto LAB_00077890;
        }
        if (local_1038 == (int *******)0x47) {
          local_1074 = (int *******)((int *******)local_106c);
          local_1070 = (int *******)((int *******)0x0);
          local_106c[0] = (int *******)((int *******)((uint)local_106c[0] & 0xffffff00));
          puVar19 = (undefined1 *)(FUN_0002a36c());
          iVar7 = FUN_00068b50((undefined4)(puVar19),(undefined4)(local_1030),(string *)((string *)&local_1074));
          uVar17 = local_1030;
          local_105c = (int *******)((int *******)&local_1054);
          FUN_0005e850((uint *)((uint *)&local_105c),(undefined1 *)((undefined1 *)local_1074),
                       (int)((int)((int)local_1074 + (int)local_1070)));
          FUN_00062038((int)(iVar7),(undefined4)(uVar17),(undefined4 *)(&local_105c));
          if ((int ********)local_105c != &local_1054) {
            operator_delete(local_105c);
          }
          pppppppiVar15 = (int *******)(local_1074);
          if ((int ********)local_1074 != local_106c) goto LAB_00077890;
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_0000000c) {
          puVar19 = (undefined1 *)(FUN_0002a36c());
          FUN_00063d90((undefined4)(puVar19),(undefined4 *)(&local_1038),(int)(local_1034 & 0xffff));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x48) {
          FUN_0017af0c((int)(local_1030));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000039) {
          puVar19 = (undefined1 *)(FUN_0002a36c());
          uVar17 = FUN_00068cd4((int)((int)puVar19),(int)(local_1030));
          FUN_00061a44((uint)(0x39),(uint)(uVar17));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x3c) {
          uVar17 = FUN_000e0c18((int)(local_1030));
          FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x6a) {
          piVar18 = (int *)((int *)FUN_0002a36c());
          fVar31 = FUN_00069530((int *)(piVar18));
          in_fpscr = in_fpscr & 0xfffffff;
          if (BITCAST(float, extraout_s0) < 0.0) {
            local_1054 = (int *******)((int *******)0xffffffff);
          }
          else {
            local_1054 = (int *******)((int *******)0x0);
          }
          local_105c = (int *******)(pppppppiVar15);
          local_1058 = (int *******)((int *******)&DAT_00000008);
          local_1050 = (int *******)(extraout_s0);
          msgsnd(DAT_00468b50,&local_105c,0x10,0x800);
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)&DAT_00000080) {
          printf("zlog: from_appserver, dir=%s\r\n",&local_1030);
          FUN_0005e8c4((uint *)((uint *)&local_105c),(char *)((char *)&local_1030));
          FUN_00190e90((undefined4 *)(&local_105c));
          goto LAB_00078c42;
        }
        if (local_1038 == (int *******)0x81) {
          uVar17 = FUN_00195998();
          FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          goto LAB_000770d4;
        }
        if (local_1038 == (int *******)0x82) {
          uVar17 = FUN_00192510();
          FUN_00061a44((uint)((uint)local_1038),(uint)(uVar17));
          goto LAB_000770d4;
        }
        if (local_1038 != (int *******)0x83) goto LAB_000770d4;
        uVar17 = FUN_0019551c();
        goto LAB_000771e2;
      }
      local_1074 = (int *******)((int *******)0x0);
      local_1070 = (int *******)((int *******)0x0);
      local_106c[0] = (int *******)((int *******)0x0);
      if (0 < (int)local_1030) {
        iVar7 = 0;
        puVar13 = (undefined1 *)(auStack_fdc);
        do {
          local_105c = (int *******)(*(int ********)(puVar13 + -0x50));
          HintPreloadData(puVar13);
          local_1058 = (int *******)(BITCAST(int *******, (*(float *)(puVar13 + -0x4c) * fVar31)));
          local_1054 = (int *******)(BITCAST(int *******, (*(float *)(puVar13 + -0x48) * fVar31)));
          local_1050 = (int *******)(BITCAST(int *******, (*(float *)(puVar13 + -0x44) * fVar31)));
          local_104c = (int ******)(BITCAST(int ******, (*(float *)(puVar13 + -0x40) * fVar31)));
          if (local_1070 == local_106c[0]) {
            FUN_00070ba0((int *)((int *)&local_1074),(undefined4 *)(&local_105c));
            if ((int)local_1030 <= iVar7 + 1) break;
          }
          else {
            if (local_1070 != (int *******)0x0) {
              *local_1070 = (int ******)((int ******)local_105c);
              local_1070[1] = (int ******)((int ******)local_1058);
              local_1070[2] = (int ******)((int ******)local_1054);
              local_1070[3] = (int ******)((int ******)local_1050);
              local_1070[4] = (int ******)(local_104c);
            }
            local_1070 = (int *******)(local_1070 + 5);
            if ((int)local_1030 <= iVar7 + 1) break;
          }
          iVar7 = iVar7 + 1;
          puVar13 = (undefined1 *)(puVar13 + 0x14);
        } while( true );
      }
      DataMemoryBarrier(0x1b);
      uVar17 = DAT_0048e548 & 1;
      if (((DAT_0048e548 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_0048e548), iVar7 != 0)) {
        (*(undefined1 *)&DAT_0048e54c) = 1;
        (*(int *)&DAT_0048e550) = 1;
        DAT_0048e54d = (undefined1)uVar17;
        DAT_0048e558 = DAT_0048e54d;
        DAT_0048e55c = uVar17;
        DAT_0048e560 = uVar17;
        DAT_0048e564 = uVar17;
        DAT_0048e568 = uVar17;
        DAT_0048e56c = uVar17;
        DAT_0048e570 = uVar17;
        DAT_0048e57c = uVar17;
        DAT_0048e584 = uVar17;
        DAT_0048e588 = uVar17;
        DAT_0048e58d = DAT_0048e54d;
        __cxa_guard_release(&DAT_0048e548);
        __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
      }
      iVar7 = FUN_0009bd08((int)((int)&DAT_0048e54c));
      if (iVar7 == 0) {
        if (DAT_00468b50 != -1) {
          local_1058 = (int *******)((int *******)&DAT_00000008);
          local_105c = (int *******)((int *******)&SUB_0000000a);
          local_1054 = (int *******)((int *******)0x1);
          local_1050 = (int *******)((int *******)0x1);
          ceres_24f8a8((undefined4 *)(&local_1080),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x4fe));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_1080)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar6,"send_vw_set_result_info, vwType=",0x20);
          poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar6));
          std____ostream_insert_char_std__char_traits_char(poVar6,",result=",8);
          std__ostream___M_insert_unsigned_long((ulong)poVar6);
          ceres_24ff84((undefined4 *)(&local_1080));
          msgsnd(DAT_00468b50,&local_105c,0x10,0x800);
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        uVar17 = DAT_0048e548 & 1;
        if (((DAT_0048e548 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_0048e548), iVar7 != 0)) {
          (*(undefined1 *)&DAT_0048e54c) = 1;
          (*(int *)&DAT_0048e550) = 1;
          DAT_0048e54d = (undefined1)uVar17;
          DAT_0048e558 = DAT_0048e54d;
          DAT_0048e55c = uVar17;
          DAT_0048e560 = uVar17;
          DAT_0048e564 = uVar17;
          DAT_0048e568 = uVar17;
          DAT_0048e56c = uVar17;
          DAT_0048e570 = uVar17;
          DAT_0048e57c = uVar17;
          DAT_0048e584 = uVar17;
          DAT_0048e588 = uVar17;
          DAT_0048e58d = DAT_0048e54d;
          __cxa_guard_release(&DAT_0048e548);
          __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
        }
        if (DAT_0048e584 == 0) {
          puVar19 = (undefined1 *)(FUN_00030b88());
          FUN_000aef98((int)((int)puVar19),(undefined4 *)(&local_1074),(undefined4)(local_1030));
        }
        else {
          FUN_000a7978((int *)((int *)&local_1074),(int)(local_1030));
        }
        puVar19 = (undefined1 *)(FUN_00030b88());
        FUN_000adb38((int)((int)puVar19),(uint)(1));
        puVar19 = (undefined1 *)(FUN_00030b88());
        FUN_000ae040((int)((int)puVar19),(undefined1)(1));
        FUN_00048dfc((int)(1));
      }
LAB_00077886:
      pppppppiVar15 = (int *******)(local_1074);
      if (local_1074 != (int *******)0x0) {
LAB_00077890:
        operator_delete(pppppppiVar15);
      }
    }
LAB_000770d4:
    if (((*(char *)&DAT_0048f348) == '\x01') &&
       (iVar7 = FUN_0018f040((char *)("/root/hoslam/demo_rplidar_fail_log")), iVar7 == 0)) {
      puts("FILE_FAIL_LOG_SAVE");
      (*(char *)&DAT_0048f348) = '\0';
      FUN_0005e9e8((void *)("/root/hoslam/demo_rplidar_fail_log"));
    }
  } while( true );
}

