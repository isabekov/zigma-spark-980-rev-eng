
uint FUN_00119de8(byte *param_1)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_38 [2];
  void *local_30;
  void *local_2c;
  void *local_24;
  int local_20;
  
  ceres_24f8a8((undefined4 *)(&local_24),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xb79));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_24)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"RoomCleaning::setup_rooms()",0x1b);
  ceres_24ff84((undefined4 *)(&local_24));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  FUN_0010a494((int *)((int *)&local_30),(int)((int)param_1));
  if (local_2c == local_30) {
    iVar2 = FUN_0011990c((int)((int)param_1),(int)(0));
    uVar4 = (uint)(iVar2 == 0);
  }
  else {
    iVar2 = FUN_00119bc0((byte *)(param_1));
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    else {
      FUN_0010a494((int *)((int *)&local_24),(int)((int)param_1));
      uVar4 = (uint)((local_20 - (int)local_24 >> 2) * -0x2b1da461 != 0);
      if (local_24 != (void *)0x0) {
        operator_delete(local_24);
      }
    }
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  ceres_24f8a8((undefined4 *)(auStack_38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xe2c));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"reset_all_cleaned",0x11);
  ceres_24ff84((undefined4 *)(auStack_38));
  iVar3 = (*(int **)(param_1 + 0x9c))[1];
  for (iVar2 = **(int **)(param_1 + 0x9c); iVar2 != iVar3; iVar2 = iVar2 + 0x42c) {
    *(undefined1 *)(iVar2 + 0x3a8) = 0;
  }
  FUN_0006215c((uint)(uVar4));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar4;
}

