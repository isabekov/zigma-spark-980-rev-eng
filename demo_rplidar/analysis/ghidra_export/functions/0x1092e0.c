
undefined4 FUN_001092e0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  ostream *this_;
  undefined4 auStack_20 [2];
  
  puVar2 = (undefined1 *)(FUN_00030b88());
  cVar1 = FUN_000adfc0((int)((int)puVar2));
  if (cVar1 != '\0') {
    return 0;
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 400));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  *(undefined4 *)(param_1 + 0x1a8) = param_2;
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1465));
  this_ = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (this_,"RoomCleaning::set_room_segment_candidate(),candidate=",0x35);
  std__ostream__operator(this_,*(int *)(param_1 + 0x1a8));
  ceres_24ff84((undefined4 *)(auStack_20));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 400));
  return 0;
}

