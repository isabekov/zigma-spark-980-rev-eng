
void FUN_000b0a48(int param_1)

{
  ostream *poVar1;
  undefined4 auStack_18 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1fb7));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"SetCurrentToUniqueMapID ",0x18);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,"->",2);
  std__ostream__operator(poVar1,0);
  ceres_24ff84((undefined4 *)(auStack_18));
  *(undefined4 *)(param_1 + 0xd64) = 0;
  return;
}

