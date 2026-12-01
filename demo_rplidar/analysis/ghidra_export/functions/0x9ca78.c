
void FUN_0009ca78(int param_1,float *param_2,float *param_3,undefined1 param_4)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp"),(undefined4)(0x264)
              );
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"evade_vfh target pose(",0x16);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*param_2));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_28));
  fVar5 = atan2f(param_2[1] - param_3[1],*param_2 - *param_3);
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  iVar6 = (int)(fVar5 / 0.05235987 + 0.5);
  if (iVar6 < 0) {
    iVar6 = iVar6 + 0x78;
  }
  *(int *)(param_1 + 0x4b0) = iVar6;
  *(float *)(param_1 + 0xa74) = fVar2;
  *(float *)(param_1 + 0xa78) = fVar3;
  *(float *)(param_1 + 0xa7c) = fVar4;
  *(undefined1 *)(param_1 + 0xa8c) = param_4;
  return;
}

