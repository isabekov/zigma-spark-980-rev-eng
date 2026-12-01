
/* WARNING: Removing unreachable block (ram,0x00104d32) */

void FUN_00104c74(int param_1,uint param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 auStack_30 [2];
  undefined4 auStack_28 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (param_2 < 2) {
    if (param_2 != *(uint *)(param_1 + 0xa0)) {
      ceres_24f8a8((undefined4 *)(auStack_28),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x14e0));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"set_queue_index(",0x10);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_2));
      std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
      ceres_24ff84((undefined4 *)(auStack_28));
      *(uint *)(param_1 + 0xa0) = param_2;
      *(uint *)(param_1 + 0x9c) = param_1 + param_2 * 0xc + 0x84;
    }
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x14dc));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"error, queue_index ",0x13);
    std__ostream__operator(poVar2,param_2);
    ceres_24ff84((undefined4 *)(auStack_30));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

