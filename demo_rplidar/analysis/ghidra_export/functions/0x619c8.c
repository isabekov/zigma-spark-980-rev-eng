
void FUN_000619c8(undefined4 param_1)

{
  ostream *poVar1;
  undefined4 auStack_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0x1f;
  local_18 = 4;
  local_14 = param_1;
  ceres_24f8a8((undefined4 *)(auStack_24),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x35d));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_24)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"hoslam map(",0xb);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,") updated",9);
  ceres_24ff84((undefined4 *)(auStack_24));
  msgsnd(DAT_00468b50,&local_1c,0xc,0x800);
  return;
}

