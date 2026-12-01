
void FUN_000963ac(undefined4 param_1,float param_2,float param_3,int param_4,undefined4 *param_5)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  undefined4 auStack_30 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x40c7));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"near obstacle: set_prl_info",0x1b);
  ceres_24ff84((undefined4 *)(auStack_30));
  FUN_00096140((undefined4 *)((undefined4 *)(param_4 + 0x27d8)),(undefined4 *)(param_5));
  *(undefined4 *)(param_4 + 0x27e8) = param_1;
  *(float *)(param_4 + 0x27e4) = -param_2;
  fVar3 = param_3 + 1.5707964 + 3.1415927;
  if (6.2831855 < fVar3) {
    fVar2 = floorf(fVar3 / 6.2831855);
    fVar3 = fVar3 - fVar2 * 6.2831855;
  }
  else if (fVar3 < 0.0) {
    fVar2 = floorf(-fVar3 / 6.2831855);
    fVar3 = fVar3 + (fVar2 + 1.0) * 6.2831855;
  }
  *(float *)(param_4 + 0x27ec) = fVar3 - 3.1415927;
  lVar4 = FUN_0004be44();
  *(longlong *)(param_4 + 0x27f0) = lVar4;
  return;
}

