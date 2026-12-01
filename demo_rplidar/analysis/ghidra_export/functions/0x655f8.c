
void FUN_000655f8(int param_1)

{
  ostream *poVar1;
  undefined4 auStack_18 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x35a3));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"update map...",0xd);
  ceres_24ff84((undefined4 *)(auStack_18));
  if (*(int *)(param_1 + 0x1f24) != 0) {
    (**(code **)(param_1 + 0x1f28))();
  }
  return;
}

