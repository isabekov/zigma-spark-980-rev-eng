
void FUN_00119b34(int param_1,int *param_2,undefined4 *param_3)

{
  ostream *poVar1;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x6e4));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"check_manual_and_calc_segmentation(m_is_manual=",0x2f);
  poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_28));
  if (*(char *)(param_1 + 0x168) == '\0') {
    FUN_00118c90((int)(param_1),(int *)(param_2),(undefined4 *)(param_3),(int)(0));
    return;
  }
  FUN_001150b8((int)(param_1),(int *)(param_2));
  return;
}

