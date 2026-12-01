
undefined4 FUN_000b0c10(int *param_1)

{
  ostream *poVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_28 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x2322));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"wrong map, warning=",0x13);
  poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar1)));
  std____ostream_insert_char_std__char_traits_char(poVar1,",cur=",5);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_00,poVar1));
  ceres_24ff84((undefined4 *)(auStack_28));
  iVar4 = param_1[1];
  if (iVar4 != *param_1) {
    iVar3 = *param_1 + 0x3c;
    do {
      ceres_24f8a8((undefined4 *)(auStack_28),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x2324))
      ;
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"  ",2);
      poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_01,poVar1)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"(",1);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + -0x34)));
      std____ostream_insert_char_std__char_traits_char(poVar1,", ",2);
      HintPreloadData(iVar3);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + -0x30)));
      std____ostream_insert_char_std__char_traits_char(poVar1,", ",2);
      poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(iVar3 + -0x2c)));
      std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
      ceres_24ff84((undefined4 *)(auStack_28));
      iVar2 = iVar3 + -0x24;
      iVar3 = iVar3 + 0x18;
    } while (iVar4 != iVar2);
  }
  return 0;
}

