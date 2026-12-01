
void FUN_00061874(void)

{
  ostream *this_;
  undefined4 auStack_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (DAT_00468b50 == -1) {
    return;
  }
  local_1c = 0xb;
  local_18 = 4;
  local_14 = FUN_001c8358();
  ceres_24f8a8((undefined4 *)(auStack_24),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x341));
  this_ = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_24)));
  std____ostream_insert_char_std__char_traits_char(this_,"hoslam sleep l:",0xf);
  std__ostream__operator(this_,local_14);
  ceres_24ff84((undefined4 *)(auStack_24));
  msgsnd(DAT_00468b50,&local_1c,0xc,0x800);
  return;
}

