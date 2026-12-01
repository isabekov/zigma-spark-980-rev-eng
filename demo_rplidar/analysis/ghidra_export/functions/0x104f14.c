
/* WARNING: Removing unreachable block (ram,0x00104fdc) */

void FUN_00104f14(int param_1,uint param_2)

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
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1529));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"set_clean_method(",0x11);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(param_1 + 0x184)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"->",2);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  if (param_2 < 3) {
    *(uint *)(param_1 + 0x184) = param_2;
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x152b));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char(poVar2," clean_method fail, method=",0x1b);
    std__ostream__operator(poVar2,param_2);
    ceres_24ff84((undefined4 *)(auStack_28));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

