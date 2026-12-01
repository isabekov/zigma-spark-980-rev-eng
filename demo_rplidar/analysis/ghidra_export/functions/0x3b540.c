
void FUN_0003b540(void)

{
  bool bVar1;
  long va0;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 auStack_c4 [2];
  timespec local_bc;
  char acStack_b4 [64];
  void *local_74;
  void *local_70;
  undefined4 local_6c;
  void *local_68;
  undefined4 local_64;
  undefined4 local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_40;
  int local_3c;
  
  prctl(0xf,"rrt_map",0,0,0);
  va0 = syscall(0xe0);
  sprintf(acStack_b4,"renice +0 %d\n",va0);
  system(acStack_b4);
  if (DAT_004c66cc == (undefined1 *)0x0) {
    DAT_004c66cc = (undefined1 *)(operator_new(0x10));
  }
  FUN_001789ac((undefined1 *)(DAT_004c66cc),(undefined1)(0),(undefined4)(0));
  if ((DAT_0048ea08 == 0) && (DAT_0048e7e9 == '\0')) {
    bVar1 = true;
    while( true ) {
      DataMemoryBarrier(0x1b);
      uVar6 = DAT_0048e548 & 1;
      if (((DAT_0048e548 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048e548), iVar2 != 0)) {
        (*(undefined1 *)&DAT_0048e54c) = 1;
        (*(uint *)&DAT_0048e550) = 1;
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
      if (((*(uint *)&DAT_0048e550) & 0xfffffffb) != 3) break;
      local_74 = (void *)((void *)0x0);
      local_70 = (void *)((void *)0x0);
      local_6c = 0;
      local_68 = (void *)((void *)0x0);
      local_64 = 0;
      local_60 = 0;
      local_5c = (void *)((void *)0x0);
      local_58 = 0;
      local_54 = 0;
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar2);
      }
      FUN_0003aae4(0.05,(int)((int)&local_74));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      ceres_24f8a8((undefined4 *)(auStack_c4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x949));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c4)));
      std____ostream_insert_char_std__char_traits_char(poVar3,&DAT_003ccf84,0x20);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,local_40));
      std____ostream_insert_char_std__char_traits_char(poVar3," , ",3);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,local_3c));
      std____ostream_insert_char_std__char_traits_char(poVar3," ) ",3);
      ceres_24ff84((undefined4 *)(auStack_c4));
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
         (iVar2 = __cxa_guard_acquire(&DAT_0047e434), iVar2 != 0)) {
        FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
        __cxa_guard_release(&DAT_0047e434);
        __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
      }
      CommVSLAM_vf10((int)((int)&DAT_0047e440),(int *)((int *)&local_74),(undefined1)(1));
      if (local_70 != local_74) {
        if (DAT_004c66cc == (undefined1 *)0x0) {
          DAT_004c66cc = (undefined1 *)(operator_new(0x10));
        }
        FUN_00178378((undefined1 *)(DAT_004c66cc),(int *)((int *)&local_74));
        if (DAT_004c66cc == (undefined1 *)0x0) {
          DAT_004c66cc = (undefined1 *)(operator_new(0x10));
        }
        FUN_001789fc((undefined1 *)(DAT_004c66cc),(undefined1)(1));
        if (bVar1) {
          if (DAT_004c66cc == (undefined1 *)0x0) {
            DAT_004c66cc = (undefined1 *)(operator_new(0x10));
          }
          FUN_00178648((undefined4)(0x41000000),(undefined4)(0x3f800000));
          if (DAT_004c66cc == (undefined1 *)0x0) {
            DAT_004c66cc = (undefined1 *)(operator_new(0x10));
          }
          FUN_0017852c();
        }
        bVar1 = false;
      }
      local_bc.tv_sec = 0;
      local_bc.tv_nsec = (long)&DAT_0bebc200;
      do {
        iVar2 = nanosleep(&local_bc,&local_bc);
        if (iVar2 != -1) break;
        piVar4 = (int *)(__errno_location());
      } while (*piVar4 == 4);
      if (local_5c != (void *)0x0) {
        operator_delete(local_5c);
      }
      if (local_68 != (void *)0x0) {
        operator_delete(local_68);
      }
      if (local_74 != (void *)0x0) {
        operator_delete(local_74);
      }
      if ((DAT_0048ea08 != 0) || (DAT_0048e7e9 != '\0')) break;
    }
  }
  if (DAT_004c66cc == (undefined1 *)0x0) {
    DAT_004c66cc = (undefined1 *)(operator_new(0x10));
  }
  FUN_00178870();
  puVar5 = (undefined1 *)(FUN_00030b88());
  FUN_000af7d4((int)((int)puVar5),(undefined1)(0));
  ceres_24f8a8((undefined4 *)(&local_74),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x95f))
  ;
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_74)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"Relocation::RRTBuildMapThread stop!  ",0x25);
  std__endl_char_std__char_traits_char(poVar3);
  ceres_24ff84((undefined4 *)(&local_74));
  return;
}

