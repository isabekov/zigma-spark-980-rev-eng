/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 2 and 0 */

void FUN_000980a8(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  ostream *poVar3;
  float fVar4;
  float fVar5;
  undefined8 in_d0;
  float fVar6;
  float fVar7;
  undefined4 auStack_48 [2];
  
  fVar1 = BITCAST(float, in_d0);
  fVar2 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  fVar4 = cosf(param_1);
  fVar5 = sinf(-param_1);
  fVar6 = fVar4 * fVar1 - fVar5 * fVar2;
  fVar5 = fVar1 * fVar5 + fVar4 * fVar2;
  fVar4 = -fVar6 + -(param_2 * 0.5);
  fVar7 = param_3 * 0.5 - fVar5;
  *param_4 = fVar7;
  *param_5 = -fVar4;
  *param_6 = -param_1;
  ceres_24f8a8((undefined4 *)(auStack_48),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x230));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"left-top=",9);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar1));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar2));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  std__ostream___M_insert_double((double)(param_1 * 180.0) / 3.141592653589793);
  ceres_24ff84((undefined4 *)(auStack_48));
  ceres_24f8a8((undefined4 *)(auStack_48),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x231));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"x1,y1=",6);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar6));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  std__ostream___M_insert_double((double)fVar5);
  ceres_24ff84((undefined4 *)(auStack_48));
  ceres_24f8a8((undefined4 *)(auStack_48),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x232));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"x2,y2=",6);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar4));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  std__ostream___M_insert_double((double)fVar7);
  ceres_24ff84((undefined4 *)(auStack_48));
  ceres_24f8a8((undefined4 *)(auStack_48),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x233));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"parallel init pose=(",0x14);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*param_4));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*param_5));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*param_6));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  ceres_24ff84((undefined4 *)(auStack_48));
  return;
}

