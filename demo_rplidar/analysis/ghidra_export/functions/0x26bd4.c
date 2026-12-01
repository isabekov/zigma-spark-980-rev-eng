
void FUN_00026bd4(float param_1)

{
  ostream *poVar1;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xef8))
  ;
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"deflect angle=",0xe);
  std__ostream___M_insert_double((double)param_1);
  ceres_24ff84((undefined4 *)(auStack_20));
  DAT_0048e7ec = param_1;
  return;
}

