
void FUN_000b3fbc(int param_1,undefined4 *param_2)

{
  ostream *poVar1;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x436));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"set_anchor_points(",0x12);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1," -> ",4);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std__operator(poVar1,")");
  ceres_24ff84((undefined4 *)(auStack_20));
  FUN_000b3ea8((undefined4 *)((undefined4 *)(param_1 + 0x47b8)),(undefined4 *)(param_2));
  return;
}

