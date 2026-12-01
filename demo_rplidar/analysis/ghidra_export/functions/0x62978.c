
void FUN_00062978(float param_1)

{
  ostream *poVar1;
  undefined4 auStack_18 [3];
  
  DAT_00468b58 = param_1;
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x865));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"calc_rang_min_dist_unignore_dist:",0x21);
  std__ostream___M_insert_double((double)DAT_00468b58);
  ceres_24ff84((undefined4 *)(auStack_18));
  return;
}

