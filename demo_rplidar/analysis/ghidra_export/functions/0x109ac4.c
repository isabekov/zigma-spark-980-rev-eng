
void FUN_00109ac4(int param_1)

{
  undefined4 uVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  int local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    return;
  }
  ceres_24f8a8((undefined4 *)(&uStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x7e5));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"RoomCleaning::update_voxels",0x1b);
  ceres_24ff84((undefined4 *)(&uStack_30));
  ceres_24f8a8((undefined4 *)(&uStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x7e6));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"  v1=",5);
  std__ostream___M_insert_unsigned_long((ulong)poVar2);
  ceres_24ff84((undefined4 *)(&uStack_30));
  FUN_001098e4((int)((int)&uStack_30),(int)(param_1));
  FUN_0002fc74((undefined4)(param_1 + 0x10),(void *)(*(void **)(param_1 + 0x18)));
  uVar1 = local_1c;
  iVar3 = param_1 + 0x14;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x1c) = iVar3;
  *(int *)(param_1 + 0x20) = iVar3;
  if (local_28 != 0) {
    *(int *)(param_1 + 0x18) = local_28;
    *(undefined1 **)(param_1 + 0x1c) = (undefined1 *)(local_24);
    *(undefined1 **)(param_1 + 0x20) = (undefined1 *)(local_20);
    *(int *)(local_28 + 4) = iVar3;
    local_28 = 0;
    local_1c = 0;
    local_24 = (undefined1 *)(auStack_2c);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    local_20 = (undefined1 *)(local_24);
  }
  FUN_0002fc74((undefined4)(&uStack_30),(void *)((void *)0x0));
  ceres_24f8a8((undefined4 *)(&uStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x7e8));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"  v2=",5);
  std__ostream___M_insert_unsigned_long((ulong)poVar2);
  ceres_24ff84((undefined4 *)(&uStack_30));
  *(undefined1 *)(param_1 + 0x28) = 1;
  return;
}

