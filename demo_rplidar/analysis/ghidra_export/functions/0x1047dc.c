
int FUN_001047dc(int param_1,uint param_2,int param_3)

{
  char *pcVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1436));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"RoomCleaning::get_clean_queue_size(),which=",0x2b);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",arg=",5);
  std__ostream__operator(poVar2,param_3);
  ceres_24ff84((undefined4 *)(auStack_28));
  if (1 < param_2) {
    return 0;
  }
  iVar5 = param_2 * 0xc + 0x84;
  FUN_001029e8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100)));
  iVar7 = *(int *)(param_1 + iVar5);
  iVar5 = *(int *)(param_1 + iVar5 + 4);
  if (iVar5 == iVar7) {
    iVar5 = 0;
    iVar6 = 0;
    iVar3 = 0;
  }
  else {
    iVar6 = 0;
    iVar3 = 0;
    iVar4 = iVar7;
    do {
      pcVar1 = (char *)((char *)(iVar4 + 0x3a8));
      iVar4 = iVar4 + 0x42c;
      bVar8 = *pcVar1 != '\0';
      iVar3 = iVar3 + (uint)bVar8;
      iVar6 = iVar6 + (uint)!bVar8;
    } while (iVar5 != iVar4);
    iVar5 = (((uint)(iVar5 - (iVar7 + 0x42c)) >> 2) * 0x28bfc2a3 & 0x3fffffff) + 1;
  }
  if (((param_3 != 1) && (iVar6 = iVar3, param_3 != 2)) && (iVar6 = iVar5, param_3 != 0)) {
    iVar6 = 0;
  }
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1453));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"RoomCleaning::get_clean_queue_size(),size=",0x2a);
  std__ostream__operator(poVar2,iVar6);
  ceres_24ff84((undefined4 *)(auStack_28));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return iVar6;
}

