
void FUN_000ae38c(float param_1,int param_2,int param_3)

{
  ostream *poVar1;
  float fVar2;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0xf0a));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Relocation::SetRotateAngle(which=",0x21);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_3));
  std____ostream_insert_char_std__char_traits_char(poVar1,",theta=",7);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)param_1));
  std__operator(poVar1,")");
  ceres_24ff84((undefined4 *)(auStack_28));
  switch(param_3) {
  case 0:
    *(float *)(param_2 + 0x580) = param_1;
    return;
  case 1:
    *(float *)(param_2 + 0x584) = param_1;
    fVar2 = FUN_00029504(param_1,*(float *)(param_2 + 0x580));
    *(float *)(param_2 + 0x588) = fVar2;
    break;
  case 2:
    *(float *)(param_2 + 0x46d0) = param_1;
    return;
  case 3:
    *(float *)(param_2 + 0x46d4) = param_1;
    return;
  }
  return;
}

