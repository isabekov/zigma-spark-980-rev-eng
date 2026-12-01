
void FUN_00122c78(undefined4 param_1,undefined4 *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x97c));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"RoomCleaning::sort_room_by_order()",0x22);
  ceres_24ff84((undefined4 *)(auStack_20));
  pvVar5 = (void *)((void *)param_2[1]);
  pvVar7 = (void *)((void *)*param_2);
  pvVar6 = (void *)(pvVar5);
  if (pvVar7 != pvVar5) {
    FUN_00122a38((void *)(pvVar7),(void *)(pvVar5),(int)((0x1f - LZCOUNT(((int)pvVar5 - (int)pvVar7 >> 2) * -0x57403d5d)) * 2),
                 (undefined1)(0));
    if ((int)pvVar5 - (int)pvVar7 < 0x46ec) {
      FUN_00101a70((void *)(pvVar7),(void *)(pvVar5));
    }
    else {
      pvVar6 = (void *)((void *)((int)pvVar7 + 0x42c0));
      FUN_00101a70((void *)(pvVar7),(void *)(pvVar6));
      if (pvVar5 != pvVar6) {
        do {
          pvVar7 = (void *)((void *)((int)pvVar6 + 0x42c));
          FUN_001019e0((void *)(pvVar6));
          pvVar6 = (void *)(pvVar7);
        } while (pvVar5 != pvVar7);
        pvVar5 = (void *)((void *)param_2[1]);
        pvVar6 = (void *)((void *)*param_2);
        goto LAB_00122d02;
      }
    }
    pvVar5 = (void *)((void *)param_2[1]);
    pvVar6 = (void *)((void *)*param_2);
  }
LAB_00122d02:
  iVar2 = ((int)pvVar5 - (int)pvVar6 >> 2) * -0x57403d5d;
  if (0 < iVar2) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      *(int *)((int)pvVar6 + iVar3) = iVar4;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x42c;
    } while (iVar4 != iVar2);
  }
  return;
}

