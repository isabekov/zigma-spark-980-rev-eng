
bool FUN_00102edc(int *param_1)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 auStack_28 [3];
  
  fVar2 = FUN_00102cf8((int *)(param_1));
  fVar3 = FUN_000a2ae0();
  fVar4 = FUN_000a2ae0();
  fVar3 = (fVar3 / 1000.0) * (fVar4 / 1000.0);
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xef2));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"area=",5);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar2));
  std____ostream_insert_char_std__char_traits_char(poVar1,"/",1);
  std__ostream___M_insert_double((double)fVar3);
  ceres_24ff84((undefined4 *)(auStack_28));
  return fVar3 < fVar2;
}

