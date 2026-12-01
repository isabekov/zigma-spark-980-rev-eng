
bool FUN_00172410(int param_1)

{
  ostream *poVar1;
  undefined4 auStack_18 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
               ,(undefined4)(0x11d));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"MultipleMap::employed(),employed=",0x21);
  std__ostream___M_insert_bool(SUB41(poVar1,0));
  ceres_24ff84((undefined4 *)(auStack_18));
  return *(int *)(param_1 + 0x44) != 0;
}

