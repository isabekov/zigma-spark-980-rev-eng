/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 2 and 0 */

void CommVSLAM_vf68(int param_1,float *param_2)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 auStack_2c [6];
  
  if (param_2[3] != 0.0) {
    FUN_001f7da8(BITCAST(float, *(undefined8 *)param_2),BITCAST(float, ((ulonglong)*(undefined8 *)param_2 >> 0x20)),
                 param_2[2]);
    fVar2 = param_2[1];
    fVar4 = *param_2;
    *(bool *)(param_1 + 0x112c) = param_2[3] != 0.0;
    fVar3 = param_2[2];
    *(float *)(param_1 + 0x1134) = fVar2;
    *(float *)(param_1 + 0x1130) = fVar4;
    *(float *)(param_1 + 0x1138) = fVar3;
    ceres_24f8a8((undefined4 *)(auStack_2c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3ea6));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"set_dock_info =",0xf);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)*param_2));
    std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_2[1]));
    std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
    poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_2[2]));
    std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
    ceres_24ff84((undefined4 *)(auStack_2c));
  }
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  *(float *)(param_1 + 0x116c) = *param_2;
  *(float *)(param_1 + 0x1170) = fVar2;
  *(float *)(param_1 + 0x1174) = fVar3;
  *(float *)(param_1 + 0x1178) = fVar4;
  return;
}

