
undefined4 FUN_00079d54(int *param_1,int param_2)

{
  ostream *poVar1;
  undefined4 auStack_18 [2];
  
  param_1[0x3ea] = param_2;
  param_1[0x3eb] = param_2;
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x384f));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"GetCleanPoint START... ",0x17);
  std__ostream__operator(poVar1,param_1[0x3ea]);
  ceres_24ff84((undefined4 *)(auStack_18));
  if (param_1[0x3ea] != 0) {
    *(undefined1 *)(param_1 + 0x3aa) = 0;
    FUN_000796cc((int *)(param_1),(uint)(param_1[0x3ea]));
  }
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3854));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"GetCleanPoint END...",0x14);
  ceres_24ff84((undefined4 *)(auStack_18));
  return 0;
}

