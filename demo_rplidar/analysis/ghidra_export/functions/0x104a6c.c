
undefined4 FUN_00104a6c(int param_1)

{
  int iVar1;
  ostream *this_;
  undefined4 uVar2;
  undefined4 auStack_20 [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 400));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x146b));
  this_ = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (this_,"RoomCleaning::get_room_segment_candidate(),candidate=",0x35);
  std__ostream__operator(this_,*(int *)(param_1 + 0x1a8));
  ceres_24ff84((undefined4 *)(auStack_20));
  uVar2 = *(undefined4 *)(param_1 + 0x1a8);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 400));
  return uVar2;
}

