
void FUN_00104944(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_28 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1458));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"dump_selected_rooms(",0x14);
  poVar1 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar1,(char *)*param_2,param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar1,")[",2);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,"]",1);
  ceres_24ff84((undefined4 *)(auStack_28));
  iVar4 = param_3[1];
  if (*param_3 != iVar4) {
    iVar3 = *param_3 + 0x24;
    do {
      ceres_24f8a8((undefined4 *)(auStack_28),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x145a));
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"room_id=",8);
      poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(iVar3 + -0x24)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",order=",7);
      HintPreloadData(iVar3);
      poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(iVar3 + -0x20)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",clean_count=",0xd);
      poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(iVar3 + -0x1c)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",clean_mode=",0xc);
      std__ostream__operator(poVar1,*(int *)(iVar3 + -0x18));
      ceres_24ff84((undefined4 *)(auStack_28));
      iVar2 = iVar3 + -0x14;
      iVar3 = iVar3 + 0x10;
    } while (iVar4 != iVar2);
  }
  return;
}

