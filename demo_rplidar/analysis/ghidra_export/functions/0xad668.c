
undefined4 FUN_000ad668(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  ostream *poVar2;
  float fVar3;
  float fVar4;
  undefined4 auStack_48 [2];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  FUN_001fbadc((float *)(param_1),(float *)(param_2),(float *)(&local_40));
  FUN_001fbadc((float *)(param_3),(float *)(param_4),(float *)(&local_34));
  fVar3 = hypotf(local_40 - local_34,local_3c - local_30);
  fVar4 = FUN_00029504(local_38,local_2c);
  fVar4 = ABS(fVar4);
  fVar1 = 0.65;
  if (0.034906585 <= fVar4) {
    fVar1 = 0.45;
  }
  if ((fVar3 < fVar1) && (fVar4 < 0.13962634)) {
    ceres_24f8a8((undefined4 *)(auStack_48),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1d54));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"constraint match(",0x11);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_3));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_3[1]));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_3[2]));
    std____ostream_insert_char_std__char_traits_char(poVar2,")(",2);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)*param_4));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_4[1]));
    std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_4[2]));
    std__operator(poVar2,")");
    ceres_24ff84((undefined4 *)(auStack_48));
    ceres_24f8a8((undefined4 *)(auStack_48),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1d55));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"  dist=",7);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar3));
    std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar1));
    std____ostream_insert_char_std__char_traits_char(poVar2,",theta=",7);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar4));
    std____ostream_insert_char_std__char_traits_char(poVar2,"(",1);
    poVar2 = (ostream *)(std__ostream___M_insert_double((double)((fVar4 * 180.0) / 3.1415927)));
    std__operator(poVar2,")");
    ceres_24ff84((undefined4 *)(auStack_48));
    return 1;
  }
  return 0;
}

