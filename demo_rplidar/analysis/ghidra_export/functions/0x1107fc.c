
void FUN_001107fc(int param_1,int param_2)

{
  ostream *poVar1;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xbda));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"set_stashed_room_info(size=",0x1b);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(param_2 + 0x10)));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_20));
  FUN_00110124((int)(param_1),(int *)((int *)(param_2 + 0x14)));
  return;
}

