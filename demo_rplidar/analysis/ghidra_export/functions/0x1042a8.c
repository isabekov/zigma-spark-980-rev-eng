
void FUN_001042a8(int param_1)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_18 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xe33));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"reset_all_last_dir",0x12);
  ceres_24ff84((undefined4 *)(auStack_18));
  iVar2 = (*(int **)(param_1 + 0x9c))[1];
  for (iVar3 = **(int **)(param_1 + 0x9c); iVar3 != iVar2; iVar3 = iVar3 + 0x42c) {
    *(undefined4 *)(iVar3 + 0x428) = 0;
  }
  return;
}

