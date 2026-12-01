
uint FUN_00119f28(byte *param_1)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xb87));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"RoomCleaning::setup_extended_rooms()",0x24);
  ceres_24ff84((undefined4 *)(auStack_20));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  iVar3 = FUN_00119bc0((byte *)(param_1));
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xe2c));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"reset_all_cleaned",0x11);
  ceres_24ff84((undefined4 *)(auStack_20));
  iVar4 = (*(int **)(param_1 + 0x9c))[1];
  for (iVar2 = **(int **)(param_1 + 0x9c); iVar2 != iVar4; iVar2 = iVar2 + 0x42c) {
    *(undefined1 *)(iVar2 + 0x3a8) = 0;
  }
  FUN_0006215c((uint)((uint)(iVar3 == 0)));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return (uint)(iVar3 == 0);
}

