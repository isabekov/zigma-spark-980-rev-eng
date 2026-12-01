
float FUN_00098a08(float param_1,float *param_2)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double local_50;
  double local_48;
  undefined4 auStack_3c [4];
  
  fVar5 = param_2[2] - *param_2;
  fVar4 = param_2[3] - param_2[1];
  fVar3 = ((0.0 - *param_2) * fVar4 - (0.0 - param_2[1]) * fVar5) / (fVar5 * fVar5 + fVar4 * fVar4);
  fVar5 = fVar5 * fVar3 + 0.0;
  fVar4 = 0.0 - fVar4 * fVar3;
  fVar3 = atan2f(fVar5,fVar4);
  fVar3 = (fVar3 - 1.5707964) + 3.1415927;
  if (6.2831855 < fVar3) {
    fVar2 = floorf(fVar3 / 6.2831855);
    fVar3 = fVar3 - fVar2 * 6.2831855;
  }
  else if (fVar3 < 0.0) {
    fVar2 = floorf(-fVar3 / 6.2831855);
    fVar3 = fVar3 + (fVar2 + 1.0) * 6.2831855;
  }
  dVar7 = (double)fVar4;
  sincos((double)(fVar3 - 3.1415927) + 3.141592653589793,&local_48,&local_50);
  dVar6 = (double)fVar5;
  fVar3 = (float)(dVar7 + local_50 * (double)(param_1 * 0.5));
  ceres_24f8a8((undefined4 *)(auStack_3c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x311));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_3c)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"perp(",5);
  poVar1 = (ostream *)(std__ostream___M_insert_double(dVar7));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double(dVar6));
  std____ostream_insert_char_std__char_traits_char(poVar1,"),lt=(",6);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar3));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double
                     ((double)(float)(dVar6 + local_48 * (double)(param_1 * 0.5))));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_3c));
  return fVar3;
}

