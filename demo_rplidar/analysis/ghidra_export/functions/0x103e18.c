
undefined4 FUN_00103e18(int param_1)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 auStack_20 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xd68));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"RoomCleaning::clear_rooms()",0x1b);
  ceres_24ff84((undefined4 *)(auStack_20));
  if (*(char *)(param_1 + 0x168) == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined1 *)(param_1 + 0x168) = 0;
    *(int *)(param_1 + 0x9c) = param_1 + 0x84;
    *(undefined1 *)(param_1 + 0x169) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar3;
}

