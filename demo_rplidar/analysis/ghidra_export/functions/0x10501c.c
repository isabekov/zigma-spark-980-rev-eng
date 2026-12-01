
void FUN_0010501c(int param_1,int param_2,int param_3,int param_4)

{
  ostream *poVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 auStack_30 [2];
  
  fVar2 = BITCAST(float, VCVT_S32_TO_F32(param_2,(byte)(in_fpscr >> 0x16) & 3));
  fVar4 = 4.0;
  if (param_3 != 0) {
    if (param_3 == 0xff) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = BITCAST(float, VCVT_S32_TO_F32(param_3,(byte)(in_fpscr >> 0x16) & 3));
      fVar4 = fVar4 * 0.1;
    }
  }
  fVar3 = 4.0;
  if (param_4 != 0) {
    if (param_4 == 0xff) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = BITCAST(float, VCVT_S32_TO_F32(param_4,(byte)(in_fpscr >> 0x16) & 3));
      fVar3 = fVar3 * 0.1;
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1555));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"set_config(",0xb);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_3));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_4));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1556));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"min_split_area(",0xf);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x1ac)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"->",2);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)(fVar2 * 0.1)));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1557));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"min_full_segment_area(",0x16);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x1b0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"->",2);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar4));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1558));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"min_extend_segment_area(",0x18);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x1b4)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"->",2);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar3));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_30));
  *(float *)(param_1 + 0x1ac) = fVar2 * 0.1;
  *(float *)(param_1 + 0x1b0) = fVar4;
  *(float *)(param_1 + 0x1b4) = fVar3;
  return;
}

