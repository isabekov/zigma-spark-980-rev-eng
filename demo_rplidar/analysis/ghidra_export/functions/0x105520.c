
void FUN_00105520(int param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 auStack_18 [3];
  
  if (param_2 != 0) {
    ceres_24f8a8((undefined4 *)(auStack_18),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x1749));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"unknown mode",0xc);
    ceres_24ff84((undefined4 *)(auStack_18));
    return;
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  DAT_004c0bcd = 1;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x4e8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x4e8));
  return;
}

