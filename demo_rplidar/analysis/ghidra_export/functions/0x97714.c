
bool FUN_00097714(float *param_1)

{
  ostream *poVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  undefined4 auStack_20 [2];
  
  fVar3 = param_1[1] - *param_1;
  fVar4 = param_1[3] - param_1[2];
  if ((((fVar3 <= 3.5) || (5.5 <= fVar3)) || (fVar4 <= 3.5)) ||
     ((5.5 <= fVar4 || (fVar3 + fVar4 <= 8.0)))) {
    bVar2 = false;
  }
  else {
    bVar2 = fVar3 + fVar4 < 10.0;
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(0x296));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"wxh=",4);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar3));
  std____ostream_insert_char_std__char_traits_char(poVar1,"x",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar4));
  std____ostream_insert_char_std__char_traits_char(poVar1,",iec=",5);
  std__ostream___M_insert_bool(SUB41(poVar1,0));
  ceres_24ff84((undefined4 *)(auStack_20));
  return bVar2;
}

