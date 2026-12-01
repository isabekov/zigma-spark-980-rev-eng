
void FUN_00105248(int param_1,undefined4 *param_2,int *param_3)

{
  ostream *poVar1;
  int *piVar2;
  int *piVar3;
  undefined4 auStack_28 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x16b4));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"dump_rooms(",0xb);
  poVar1 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar1,(char *)*param_2,param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar1,")[",2);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,"](",2);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(param_1 + 0xa0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_28));
  piVar3 = (int *)((int *)param_3[1]);
  for (piVar2 = (int *)((int *)*param_3); piVar2 != piVar3; piVar2 = (int *)(piVar2 + 0x10b)) {
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x16b6));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char(poVar1," id=",4);
    poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*piVar2));
    std____ostream_insert_char_std__char_traits_char(poVar1,",room_id=",9);
    poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,piVar2[0xec]));
    std____ostream_insert_char_std__char_traits_char(poVar1,",order=",7);
    HintPreloadData(piVar2 + 0x1f6);
    poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,piVar2[0xeb]));
    std____ostream_insert_char_std__char_traits_char(poVar1,",forbidded=(",0xc);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
    std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
    std____ostream_insert_char_std__char_traits_char(poVar1,"),center=(",10);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, piVar2[0xe8])));
    std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, piVar2[0xe9])));
    std____ostream_insert_char_std__char_traits_char(poVar1,"),cleaned=",10);
    poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
    std____ostream_insert_char_std__char_traits_char(poVar1,",count(",7);
    poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,piVar2[0xed]));
    std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
    poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,piVar2[0xee]));
    std____ostream_insert_char_std__char_traits_char(poVar1,"),last_dir=",0xb);
    poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,piVar2[0x10a]));
    std____ostream_insert_char_std__char_traits_char(poVar1,",candidate=",0xb);
    HintPreloadData((int)piVar2 + 0x84d);
    std__ostream___M_insert_bool(SUB41(poVar1,0));
    ceres_24ff84((undefined4 *)(auStack_28));
  }
  return;
}

