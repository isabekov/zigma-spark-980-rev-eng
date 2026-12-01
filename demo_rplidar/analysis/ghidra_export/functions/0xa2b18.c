
void FUN_000a2b18(int param_1)

{
  ostream *this_;
  undefined4 auStack_18 [3];
  
  DAT_0048f6b4 = param_1;
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/robot_config.cc"),(undefined4)(0x49));
  this_ = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(this_,"s_laser_correct_type=",0x15);
  std__ostream__operator(this_,DAT_0048f6b4);
  ceres_24ff84((undefined4 *)(auStack_18));
  return;
}

