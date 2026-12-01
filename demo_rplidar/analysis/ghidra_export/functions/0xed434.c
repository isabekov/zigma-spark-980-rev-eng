
void FUN_000ed434(undefined4 *param_1)

{
  ostream *poVar1;
  undefined4 *puVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  undefined4 auStack_44 [2];
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  fVar4 = BITCAST(float, FUN_000a2a60());
  fVar5 = BITCAST(float, FUN_000a2a80());
  local_3c = 0.001 / (fVar4 / (fVar5 * 3.1415927));
  local_38 = local_3c;
  local_34 = BITCAST(float, FUN_000a2aa0());
  local_34 = local_34 * 0.001;
  local_30 = 0x3a83126f;
  local_28 = 0x3a83126f;
  local_2c = 0;
  local_20 = 0;
  local_1c = 0;
  local_24 = 0x3c23d70a;
  ceres_24f8a8((undefined4 *)(auStack_44),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/sensor_fusion/pose_predictor.cpp")
               ,(undefined4)(0x23));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_44)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"PosePredictor::reset(TICKS_PER_MM=",0x22);
  fVar4 = BITCAST(float, FUN_000a2a60());
  fVar5 = BITCAST(float, FUN_000a2a80());
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)(fVar4 / (fVar5 * 3.1415927))));
  std____ostream_insert_char_std__char_traits_char(poVar1,", WHEELBASE_MM=",0xf);
  fVar4 = BITCAST(float, FUN_000a2aa0());
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar4));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_44));
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete_ov2((void *)*param_1,0x28);
  }
  puVar2 = (undefined4 *)(operator_new(0x28));
  FUN_0019d730((undefined4 *)(puVar2),(undefined4 *)(&local_3c));
  pvVar3 = (void *)((void *)param_1[1]);
  *param_1 = puVar2;
  if (pvVar3 != (void *)0x0) {
    FUN_0019e090((int)((int)pvVar3));
    operator_delete_ov2(pvVar3,0x168);
  }
  puVar2 = (undefined4 *)(operator_new(0x168));
  FUN_0019e678((undefined4 *)(puVar2),(undefined4)(*param_1));
  param_1[1] = puVar2;
  return;
}

