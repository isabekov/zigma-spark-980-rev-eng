
void FUN_000e05f0(undefined4 param_1)

{
  ostream *poVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  char *pcVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  bool bVar11;
  undefined1 local_49;
  int local_48;
  char *local_44;
  int local_40 [2];
  int *local_38;
  char *local_34;
  int local_30;
  char acStack_2c [16];
  
  uVar9 = 0x100;
  (*(void **)&DAT_004a4f78) = (void *)(malloc(0x400));
  uVar6 = 0;
  puVar10 = (uint *)((uint *)((int)(*(void **)&DAT_004a4f78) + -4));
  uVar8 = 0;
  while( true ) {
    bVar11 = -1 < (int)((uVar6 ^ uVar8) << 0x10);
    if (bVar11) {
      uVar8 = uVar8 << 1;
    }
    if (!bVar11) {
      uVar8 = uVar8 << 1 ^ 0x8005;
    }
    bVar11 = -1 < (int)((uVar8 ^ uVar6 << 1) << 0x10);
    if (bVar11) {
      uVar8 = uVar8 << 1;
    }
    if (!bVar11) {
      uVar8 = uVar8 << 1 ^ 0x8005;
    }
    bVar11 = -1 < (int)((uVar8 ^ uVar6 << 2) << 0x10);
    if (bVar11) {
      uVar8 = uVar8 << 1;
    }
    if (!bVar11) {
      uVar8 = uVar8 << 1 ^ 0x8005;
    }
    bVar11 = -1 < (int)((uVar8 ^ uVar6 << 3) << 0x10);
    if (bVar11) {
      uVar8 = uVar8 << 1;
    }
    if (!bVar11) {
      uVar8 = uVar8 << 1 ^ 0x8005;
    }
    bVar11 = -1 < (int)((uVar8 ^ uVar6 << 4) << 0x10);
    if (bVar11) {
      uVar8 = uVar8 << 1;
    }
    if (!bVar11) {
      uVar8 = uVar8 << 1 ^ 0x8005;
    }
    bVar11 = -1 < (int)((uVar8 ^ uVar6 << 5) << 0x10);
    if (bVar11) {
      uVar8 = uVar8 << 1;
    }
    if (!bVar11) {
      uVar8 = uVar8 << 1 ^ 0x8005;
    }
    bVar11 = -1 < (int)((uVar8 ^ uVar6 << 6) << 0x10);
    if (bVar11) {
      uVar8 = uVar8 << 1;
    }
    uVar7 = (ushort)uVar8;
    if (!bVar11) {
      uVar7 = (ushort)(uVar8 << 1) ^ 0x8005;
    }
    puVar10 = (uint *)(puVar10 + 1);
    *puVar10 = (uint)uVar7;
    if (uVar6 == 0x1fe00) break;
    uVar6 = uVar6 + 0x200;
    uVar8 = 0;
    if ((uVar9 & 0x8000) != 0) {
      uVar8 = 0x8005;
    }
    uVar9 = uVar9 + 0x100;
  }
  uVar8 = FUN_0004badc((char *)("HOSLAM_RPC_USE_MU"),(uint)(0));
  if (uVar8 != 0) {
    DAT_00468ca0 = 3;
  }
  ceres_24f8a8((undefined4 *)(&local_38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
               ,(undefined4)(0x344));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_38)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"HOSLAM_RPC_USE_MU=",0x12);
  if (DAT_00468ca0 == 3) {
    pcVar5 = (char *)("1");
  }
  else {
    pcVar5 = (char *)("0");
  }
  std____ostream_insert_char_std__char_traits_char(poVar1,pcVar5,1);
  ceres_24ff84((undefined4 *)(&local_38));
  if (DAT_00468ca0 == 3) {
    DAT_00468ca4 = open("/dev/mem",2);
    iVar2 = open("/dev/arobot-mesgctl-rp",0x802);
    DAT_00468ca8 = iVar2;
    if (iVar2 < 0) {
      ceres_24f8a8((undefined4 *)(&local_38),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                   ,(undefined4)(0x3ed));
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_38)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"mu:can\'t open device=",0x15);
      poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,DAT_00468ca8));
      std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
      piVar3 = (int *)(__errno_location());
      pcVar5 = (char *)(strerror(*piVar3));
      if (pcVar5 == (char *)0x0) {
        std__ios__clear(poVar1 + *(int *)(*(int *)poVar1 + -0xc),
                        *(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) | 1);
      }
      else {
        sVar4 = strlen(pcVar5);
        std____ostream_insert_char_std__char_traits_char(poVar1,pcVar5,sVar4);
      }
      ceres_24ff84((undefined4 *)(&local_38));
      iVar2 = DAT_00468ca8;
      pcVar5 = (char *)(strerror(*piVar3));
      printf("mu:can\'t open device=%d,%s.\r\n",iVar2,pcVar5);
    }
    else {
      DAT_004a58d4 = (void *)(malloc(0x400));
      (*(undefined4 *)&DAT_004a58d8) = 0xffffffff;
      (*(undefined4 *)&DAT_004a58c0) = 0;
      (*(int *)&DAT_004a58dc) = 0;
      (*(undefined4 *)&DAT_004a58c4) = 0x200;
      DAT_004a58e0 = 0x200;
      iVar2 = ioctl(iVar2,0x40286d08,0);
      if (iVar2 != 0) {
        ceres_24f8a8((undefined4 *)(&local_38),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                     ,(undefined4)(0x3fb));
        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_38)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar1,"MSGCTL_IOC_REQUEST_SHMEM FAILED ",0x20);
        ceres_24ff84((undefined4 *)(&local_38));
      }
      iVar2 = ioctl(DAT_00468ca8,0x80286d09,&DAT_004a58c0);
      if (iVar2 != 0) {
        ceres_24f8a8((undefined4 *)(&local_38),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                     ,(undefined4)(0x3ff));
        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_38)));
        std____ostream_insert_char_std__char_traits_char(poVar1,"request shmem fail\n",0x13);
        ceres_24ff84((undefined4 *)(&local_38));
      }
      if ((*(int *)&DAT_004a58dc) == 0) {
        ceres_24f8a8((undefined4 *)(&local_38),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                     ,(undefined4)(0x408));
        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_38)));
        std____ostream_insert_char_std__char_traits_char(poVar1,"didn\'t get bussaddr",0x13);
        ceres_24ff84((undefined4 *)(&local_38));
      }
      else {
        (*(void **)&DAT_00468cac) = (void *)(mmap((void *)0x0,0x80000,1,1,DAT_00468ca4,(*(int *)&DAT_004a58dc)));
      }
    }
  }
  else {
    local_44 = (char *)("nter.y - 1.6f) < 0.00001f");
    local_49 = 3;
    local_30._0_1_ = '/';
    local_30._1_1_ = 'd';
    local_30._2_1_ = 'e';
    local_30._3_1_ = 'v';
    builtin_strncpy(acStack_2c,"/spidev0.1",0xb);
    local_48 = CONCAT31(local_48._1_3_,8);
    local_34 = (char *)((char *)0xe);
    local_38 = (int *)(&local_30);
    pcVar5 = (char *)(getenv("DEV_HOSLAM_SPI"));
    if (pcVar5 != (char *)0x0) {
      strlen(pcVar5);
      std____cxx11__string___M_replace((uint)&local_38,0,local_34,(uint)pcVar5);
    }
    ceres_24f8a8((undefined4 *)(local_40),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                 ,(undefined4)(0x421));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_40)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"DEV_HOSLAM_SPI=",0xf);
    std____ostream_insert_char_std__char_traits_char(poVar1,(char *)local_38,(int)local_34);
    ceres_24ff84((undefined4 *)(local_40));
    DAT_00468c9c = open((char *)local_38,2);
    if (DAT_00468c9c < 1) {
      printf("open fail!%s\n",local_38);
    }
    else {
      iVar2 = ioctl(DAT_00468c9c,0x40016b01,&local_49);
      if (iVar2 == -1) {
        puts("can\'t set spi mode");
      }
      iVar2 = ioctl(DAT_00468c9c,0x40016b03,&local_48);
      if (iVar2 == -1) {
        puts("can\'t set bits per word");
      }
      iVar2 = ioctl(DAT_00468c9c,0x40046b04,&local_44);
      if (iVar2 == -1) {
        puts("can\'t set max speed hz");
      }
      FUN_0019d10c();
    }
    if (local_38 != &local_30) {
      operator_delete(local_38);
    }
    local_48 = 0;
    local_38 = (int *)(operator_new(8));
    local_38[1] = 0xdfcc1;
    *local_38 = (int)&DAT_00463cd0;
    std__thread___M_start_thread(&local_48,&local_38,pthread_create);
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))();
    }
    std__thread__detach();
    if (local_48 != 0) goto LAB_000e0b0e;
  }
  uVar8 = FUN_0004badc((char *)("HOSLAM_SAVE_ESLAM_LOG"),(uint)(0));
  if (uVar8 != 0) {
    FUN_000dffa8();
  }
  local_44 = (char *)((char *)0x0);
  local_38 = (int *)(operator_new(8));
  *local_38 = (int)&DAT_00463cd0;
  local_38[1] = 0xdf351;
  std__thread___M_start_thread(&local_44,&local_38,pthread_create);
  if (local_38 != (int *)0x0) {
    (**(code **)(*local_38 + 4))();
  }
  std__thread__detach();
  local_40[0] = 0;
  local_38 = (int *)(operator_new(8));
  *local_38 = (int)&DAT_00463cd0;
  local_38[1] = 0xdf699;
  std__thread___M_start_thread(local_40,&local_38,pthread_create);
  if (local_38 != (int *)0x0) {
    (**(code **)(*local_38 + 4))();
  }
  std__thread__detach();
  (*(undefined4 *)&DAT_004a57bc) = param_1;
  DAT_004a57b8 = 1;
  if ((local_40[0] == 0) && (local_44 == (char *)0x0)) {
    return;
  }
LAB_000e0b0e:
                    /* WARNING: Subroutine does not return */
  std__terminate();
}

