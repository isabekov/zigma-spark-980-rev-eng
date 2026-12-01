
undefined4 FUN_000ace90(undefined4 *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  ostream *poVar2;
  float fVar3;
  undefined4 auStack_28 [3];
  
  fVar3 = *param_2 + *param_3;
  if ((fVar3 < 0.1) || (*param_2 / fVar3 < *(float *)*param_1)) {
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xbb9));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"remove, area ratio:",0x13);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_2));
    std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_3));
    std____ostream_insert_char_std__char_traits_char(poVar2,"=",1);
    std__ostream___M_insert_double((double)(*param_2 / fVar3));
    ceres_24ff84((undefined4 *)(auStack_28));
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

