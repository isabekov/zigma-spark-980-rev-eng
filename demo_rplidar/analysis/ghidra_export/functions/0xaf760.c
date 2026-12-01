
void FUN_000af760(int param_1,uint param_2)

{
  ostream *poVar1;
  undefined4 auStack_18 [2];
  
  if (param_2 < 3) {
    *(uint *)(param_1 + 0xe18) = param_2;
  }
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1a15));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"SetAutoDetectLevel(",0x13);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,*(int *)(param_1 + 0xe18)));
  std__operator(poVar1,")");
  ceres_24ff84((undefined4 *)(auStack_18));
  return;
}

