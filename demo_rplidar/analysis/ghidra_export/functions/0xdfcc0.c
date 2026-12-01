
void FUN_000dfcc0(void)

{
  int __fd;
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_44 [4];
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  timespec local_30;
  
  __fd = open("/dev/spi_irq",2);
  if (__fd < 0) {
    comm_interface_log_df5e8((char *)("Cann\'t open %s\n"),"/dev/spi_irq");
    return;
  }
  uVar4 = 0;
  uVar6 = local_40;
  do {
    while (local_40 = (uint)(*(byte *)&DAT_004a57b0), local_40 != 0) {
      local_40 = uVar6;
      lVar8 = FUN_0004be44();
      FUN_000dfc0c((undefined4)("++ spi irq enter\n"),(undefined4)((int)((ulonglong)lVar8 >> 0x20)),(undefined4)(extraout_r2),(undefined4)(extraout_r3));
      iVar1 = ioctl(__fd,0x80016b06,auStack_44);
      if (iVar1 == -1) {
        printf("can\'t get slave irq");
      }
      lVar9 = FUN_0004be44();
      iVar1 = (int)((ulonglong)(lVar9 - lVar8) >> 0x20);
      bVar7 = iVar1 == 0;
      if (iVar1 == 0) {
        bVar7 = (uint)(lVar9 - lVar8) < 51000;
      }
      uVar6 = local_40;
      if (!bVar7) {
        FUN_000df534((undefined4)("++ spi irq wake up\n"),(undefined4)(iVar1),(undefined4)(50999),(undefined4)(0));
        DataMemoryBarrier(0x1b);
        uVar6 = DAT_0048e548 & 1;
        if (((DAT_0048e548 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0048e548), iVar1 != 0)) {
          (*(undefined1 *)&DAT_0048e54c) = 1;
          DAT_0048e550 = 1;
          DAT_0048e54d = (undefined1)uVar6;
          DAT_0048e558 = DAT_0048e54d;
          DAT_0048e55c = uVar6;
          DAT_0048e560 = uVar6;
          DAT_0048e564 = uVar6;
          DAT_0048e568 = uVar6;
          DAT_0048e56c = uVar6;
          DAT_0048e570 = uVar6;
          DAT_0048e57c = uVar6;
          DAT_0048e584 = uVar6;
          DAT_0048e588 = uVar6;
          DAT_0048e58d = DAT_0048e54d;
          __cxa_guard_release(&DAT_0048e548);
          __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
        }
        FUN_0009bd90((char *)(&DAT_0048e54c),(int)(9));
        uVar6 = local_40;
      }
    }
    uVar4 = uVar4 + 1;
    if (0x96 < uVar4) {
      local_3c = local_40;
      local_38 = local_40;
      local_34 = local_40;
      FUN_00062d2c((undefined4 *)(&local_40));
      iVar1 = FUN_0019d0d0((int *)((int *)&local_3c),(undefined4 *)(&local_38),(undefined4 *)(&local_34));
      printf("spi:%d,flag:%d\n",DAT_004a58ec,iVar1);
      ceres_24f8a8((undefined4 *)(&local_30.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                   ,(undefined4)(0x292));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"spi:",4);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,DAT_004a58ec));
      std____ostream_insert_char_std__char_traits_char(poVar2," rf:",4);
      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
      std____ostream_insert_char_std__char_traits_char(poVar2," lower:",7);
      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
      std____ostream_insert_char_std__char_traits_char(poVar2," flag:",6);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,iVar1));
      std____ostream_insert_char_std__char_traits_char(poVar2," g_pos:",7);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,local_34));
      std____ostream_insert_char_std__char_traits_char(poVar2," m_pos:",7);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,local_3c));
      std____ostream_insert_char_std__char_traits_char(poVar2," m_flag:",8);
      piVar3 = (int *)((int *)std__ostream__operator(poVar2,local_38));
      piVar5 = (int *)(*(int **)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x7c));
      if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_cast();
      }
      if ((char)piVar5[7] == '\0') {
        std__ctype_char____M_widen_init();
        if (*(code **)(*piVar5 + 0x18) != (code *)&LAB_000260ac_1) {
          (**(code **)(*piVar5 + 0x18))(piVar5,10);
        }
      }
      std__ostream__put((char)piVar3);
      std__ostream__flush();
      ceres_24ff84((undefined4 *)(&local_30.tv_sec));
      uVar4 = 0;
      DAT_004a58ec = 0;
      uVar6 = local_40;
    }
    local_40 = uVar6;
    local_30.tv_nsec = 100000000;
    local_30.tv_sec = 0;
    do {
      iVar1 = nanosleep(&local_30,&local_30);
      uVar6 = local_40;
      if (iVar1 != -1) break;
      piVar3 = (int *)(__errno_location());
      uVar6 = local_40;
    } while (*piVar3 == 4);
  } while( true );
}

