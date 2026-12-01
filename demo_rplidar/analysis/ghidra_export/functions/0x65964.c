
/* WARNING: Removing unreachable block (ram,0x00065b0e) */

void FUN_00065964(int *param_1)

{
  char cVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  float local_38;
  float local_34;
  timespec local_30;
  
  prctl(0xf,"in_region",0,0,0);
  ceres_24f8a8((undefined4 *)(&local_30.tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3408));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"in_dynamic_region_helper()",0x1a);
  ceres_24ff84((undefined4 *)(&local_30.tv_sec));
  if ((char)param_1[0x795] == '\0') {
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
      if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
         (iVar3 = __cxa_guard_acquire(&DAT_00480d1c), iVar3 != 0)) {
        FUN_00108cac((undefined1 *)(&DAT_00480d20));
        __cxa_guard_release(&DAT_00480d1c);
        __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
      }
      iVar3 = FUN_00105efc((int)((int)&DAT_00480d20),(float *)(&local_38));
      ceres_24f8a8((undefined4 *)(&local_30.tv_sec),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3412)
                  );
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"PointInRegion (",0xf);
      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_38));
      std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_34));
      std____ostream_insert_char_std__char_traits_char(poVar2,")=",2);
      std__ostream__operator(poVar2,iVar3);
      ceres_24ff84((undefined4 *)(&local_30.tv_sec));
      FUN_001e7110((undefined1)((char)iVar3));
      FUN_0006564c((int *)(param_1));
      local_30.tv_nsec = 100000000;
      local_30.tv_sec = 0;
      do {
        iVar3 = nanosleep(&local_30,&local_30);
        if (iVar3 != -1) {
          cVar1 = (char)param_1[0x795];
          goto joined_r0x000659d8;
        }
        piVar4 = (int *)(__errno_location());
      } while (*piVar4 == 4);
      cVar1 = (char)param_1[0x795];
joined_r0x000659d8:
    } while (cVar1 == '\0');
  }
  ceres_24f8a8((undefined4 *)(&local_30.tv_sec),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3417));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"in_dynamic_region_helper exit",0x1d);
  ceres_24ff84((undefined4 *)(&local_30.tv_sec));
  return;
}

