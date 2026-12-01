
/* WARNING: Removing unreachable block (ram,0x00066172) */

void FUN_00065fac(int *param_1,int param_2)

{
  char cVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  float local_38;
  float local_34;
  timespec local_30;
  
  prctl(0xf,"in_room",0,0,0);
  ceres_24f8a8((undefined4 *)(&local_30.tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x33e5));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"in_room_helper(",0xf);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(&local_30.tv_sec));
  if ((char)param_1[0x793] == '\0') {
    do {
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      local_38 = BITCAST(float, param_1[0x452]);
      local_34 = BITCAST(float, param_1[0x453]);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
         (iVar3 = __cxa_guard_acquire(&DAT_00481718), iVar3 != 0)) {
        FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
        __cxa_guard_release(&DAT_00481718);
        __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
      }
      iVar3 = FUN_0010300c((int)((int)&DAT_00481720),(int)(param_2),(float *)(&local_38));
      ceres_24f8a8((undefined4 *)(&local_30.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x33ef)
                  );
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"PointInRoom (",0xd);
      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_38));
      std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_34));
      std____ostream_insert_char_std__char_traits_char(poVar2,")=",2);
      std__ostream__operator(poVar2,iVar3);
      ceres_24ff84((undefined4 *)(&local_30.tv_sec));
      FUN_001e714c((undefined4)(iVar3));
      FUN_00065b78((int *)(param_1),(int)(iVar3));
      local_30.tv_sec = 0;
      local_30.tv_nsec = (long)&DAT_0bebc200;
      do {
        iVar3 = nanosleep(&local_30,&local_30);
        if (iVar3 != -1) {
          cVar1 = (char)param_1[0x793];
          goto joined_r0x00066038;
        }
        piVar4 = (int *)(__errno_location());
      } while (*piVar4 == 4);
      cVar1 = (char)param_1[0x793];
joined_r0x00066038:
    } while (cVar1 == '\0');
  }
  ceres_24f8a8((undefined4 *)(&local_30.tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x33f4));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"in_room_helper exit",0x13);
  ceres_24ff84((undefined4 *)(&local_30.tv_sec));
  return;
}

