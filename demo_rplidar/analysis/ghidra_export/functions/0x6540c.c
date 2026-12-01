/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

void FUN_0006540c(float param_1,float param_2,int param_3)

{
  float fVar1;
  ostream *poVar2;
  undefined8 in_d0;
  undefined4 auStack_28 [2];
  
  fVar1 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3583));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"CommVSLAM::send_find_path_rect(",0x1f);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, in_d0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar1));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_1));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_28));
  *(float *)(param_3 + 0xec0) = fVar1;
  *(float *)(param_3 + 0xec4) = -BITCAST(float, in_d0);
  *(float *)(param_3 + 0xec8) = param_1;
  *(float *)(param_3 + 0xecc) = param_2;
  return;
}

