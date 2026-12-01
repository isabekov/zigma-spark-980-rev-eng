
void FUN_0006e970(int param_1)

{
  undefined1 *puVar1;
  ostream *poVar2;
  float fVar3;
  float fVar4;
  undefined4 auStack_30 [2];
  
  if (*(int *)(param_1 + 0x1178) == 0) {
    if (*(char *)(param_1 + 0x112c) == '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x112d) == '\0') {
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x112c) == '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x112d) == '\0') {
      return;
    }
    fVar3 = *(float *)(param_1 + 0x1170) - *(float *)(param_1 + 0x1134);
    fVar4 = *(float *)(param_1 + 0x116c) - *(float *)(param_1 + 0x1130);
    fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
    if (fVar3 < 0.0) {
      sqrtf(fVar3);
    }
    if (SQRT(fVar3) <= 0.1) {
      return;
    }
  }
  puVar1 = (undefined1 *)(FUN_00030b88());
  FUN_000ae040((int)((int)puVar1),(undefined1)(1));
  FUN_00048dfc((int)(1));
  *(undefined4 *)(param_1 + 0x1178) = 1;
  *(float *)(param_1 + 0x116c) = *(float *)(param_1 + 0x1130);
  *(float *)(param_1 + 0x1170) = *(float *)(param_1 + 0x1134);
  *(float *)(param_1 + 0x1174) = *(float *)(param_1 + 0x1138);
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3139));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"save_dock =",0xb);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x1130)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x1134)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x1138)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"),r=",4);
  std__ostream___M_insert_bool(SUB41(poVar2,0));
  ceres_24ff84((undefined4 *)(auStack_30));
  return;
}

