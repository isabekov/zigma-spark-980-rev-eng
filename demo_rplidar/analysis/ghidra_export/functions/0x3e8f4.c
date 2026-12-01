
/* WARNING: Removing unreachable block (ram,0x0003ea82) */
/* WARNING: Removing unreachable block (ram,0x0003ea88) */

void FUN_0003e8f4(_Rb_tree_node_base *param_1,int *param_2,int param_3)

{
  int extraout_r0;
  int b;
  int iVar1;
  int *piVar2;
  ostream *poVar3;
  int a;
  uint uVar4;
  longlong lVar5;
  undefined4 auStack_38 [2];
  timespec local_30;
  
  prctl(0xf,"debug_helper",0,0,0);
  FUN_0018ff34();
  if (extraout_r0 == 0) {
    b = 8;
  }
  else {
    b = 0x20;
  }
  if (DAT_0048ea08 == 0) {
    a = 0;
    do {
      if (param_2 != (int *)0x0 || param_3 != 0) {
        DataMemoryBarrier(0x1b);
        uVar4 = DAT_0048e548 & 1;
        if (((DAT_0048e548 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0048e548), iVar1 != 0)) {
          (*(undefined1 *)&DAT_0048e54c) = 1;
          DAT_0048e550 = 1;
          DAT_0048e54d = (undefined1)uVar4;
          DAT_0048e558 = DAT_0048e54d;
          DAT_0048e55c = uVar4;
          DAT_0048e560 = uVar4;
          DAT_0048e564 = uVar4;
          DAT_0048e568 = uVar4;
          DAT_0048e56c = uVar4;
          DAT_0048e570 = uVar4;
          DAT_0048e57c = uVar4;
          DAT_0048e584 = uVar4;
          DAT_0048e588 = uVar4;
          DAT_0048e58d = DAT_0048e54d;
          __cxa_guard_release(&DAT_0048e548);
          __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
          iVar1 = FUN_0009bd08((int)((int)&DAT_0048e54c));
        }
        else {
          iVar1 = FUN_0009bd08((int)((int)&DAT_0048e54c));
        }
        if (iVar1 == 0) {
          iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
          if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            std____throw_system_error(iVar1);
          }
          if (a != 0) {
            lVar5 = __aeabi_idivmod(a,b);
            iVar1 = (int)((ulonglong)lVar5 >> 0x20);
            if (iVar1 == 0) {
              ceres_24f8a8((undefined4 *)(auStack_38),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc")
                           ,(undefined4)(0x921));
              poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
              std____ostream_insert_char_std__char_traits_char(poVar3,"SendPoseGraph",0xd);
              ceres_24ff84((undefined4 *)(auStack_38));
              FUN_0003b900((_Rb_tree_node_base *)((*(_Rb_tree_node_base **)&DAT_0048e634)),(_Rb_tree_node_base *)(param_1),(int *)(param_2),(int)(param_3));
            }
            else if (iVar1 == 1) {
              ceres_24f8a8((undefined4 *)(&local_30.tv_sec),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc")
                           ,(undefined4)(0x926));
              poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
              std____ostream_insert_char_std__char_traits_char(poVar3,"SendOccupancyMap",0x10);
              ceres_24ff84((undefined4 *)(&local_30.tv_sec));
              FUN_0003de08((int *)((int *)(*(_Rb_tree_node_base **)&DAT_0048e634)),(undefined4)(param_1),(int *)(param_2),(int)(param_3));
            }
            if (a == (a / 10) * 10 && param_3 != 0) {
              FUN_000eedf0();
            }
            if (a % 1000 == 0) {
              FUN_0002b148();
            }
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
        }
      }
      a = a + 1;
      local_30.tv_nsec = (long)&DAT_0bebc200;
      local_30.tv_sec = 0;
      do {
        iVar1 = nanosleep(&local_30,&local_30);
        if (iVar1 != -1) break;
        piVar2 = (int *)(__errno_location());
      } while (*piVar2 == 4);
    } while (DAT_0048ea08 == 0);
  }
  return;
}

