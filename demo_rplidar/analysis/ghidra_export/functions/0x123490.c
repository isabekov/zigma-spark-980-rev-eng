
void FUN_00123490(int param_1,int *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x13e9));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"set_rooms_info(count=",0x15);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_2[4]));
  std____ostream_insert_char_std__char_traits_char(poVar1,", manual=",9);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*param_2));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_20));
  FUN_00122d98((int)(param_1),(int *)(param_2 + 5),(int)(0));
  iVar4 = *param_2;
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  *(int *)(param_1 + 0x16c) = param_2[1];
  *(bool *)(param_1 + 0x168) = iVar4 != 0;
  *(int *)(param_1 + 0x170) = iVar2;
  *(int *)(param_1 + 0x174) = iVar3;
  return;
}

