
void FUN_000673c4(int param_1,undefined1 param_2)

{
  ostream *poVar1;
  undefined4 auStack_18 [2];
  
  *(undefined1 *)(param_1 + 0x1f18) = param_2;
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3a0b));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"set_goto_breakpoint()->",0x17);
  std__ostream___M_insert_bool(SUB41(poVar1,0));
  ceres_24ff84((undefined4 *)(auStack_18));
  return;
}

