
void FUN_00029938(int param_1,int *param_2)

{
  ostream *this_;
  undefined1 *puVar1;
  int va0;
  undefined4 auStack_20 [3];
  
  if (2 < param_1 - 1U) {
    return;
  }
  va0 = *(int *)(&DAT_003ca858 + (param_1 - 1U) * 4);
  if (va0 != 0) {
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0xf75));
    this_ = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(this_,"hoslam_laser_error ",0x13);
    std__ostream__operator(this_,va0);
    ceres_24ff84((undefined4 *)(auStack_20));
    zlog_logl_18ec7c((int)(3),(char *)("hoslam_laser_error %d"),va0);
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0xa0))(param_2,va0);
      DAT_0048e764 = 1;
      puVar1 = (undefined1 *)(FUN_000298bc());
      puVar1[0xd] = 1;
    }
  }
  return;
}

