
undefined4 FUN_0002c10c(float *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 auStack_2c [2];
  float local_24;
  float local_20;
  
  if (param_1 == (float *)0x0) {
    return 0xffffffff;
  }
  iVar1 = FUN_001c8370();
  if ((iVar1 == 1) || (iVar1 = FUN_001c8370(), iVar1 == 0x1a)) {
    local_24 = *param_1;
    local_20 = param_1[1];
    FUN_001cd8ec((undefined4 *)(&local_24),(undefined4)(param_2));
    FUN_001cd944((undefined1)((undefined1)param_3));
    ceres_24f8a8((undefined4 *)(auStack_2c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1aa9));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"TARGET(",7);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_1));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_1[1]));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar2,0)));
    std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
    ceres_24ff84((undefined4 *)(auStack_2c));
    uVar3 = FUN_001ea1ba((undefined4)(0x6e),(undefined4)(0),(undefined4)(0));
    return uVar3;
  }
  return 0xffffffff;
}

