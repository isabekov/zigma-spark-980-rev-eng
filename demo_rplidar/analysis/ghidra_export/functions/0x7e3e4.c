
void CommVSLAM_vf43(int *param_1,int param_2,int param_3,float *param_4)

{
  ostream *poVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 auStack_bd8 [2];
  undefined4 auStack_bd0 [12];
  undefined4 auStack_ba0 [12];
  float local_b70 [360];
  float local_5d0 [360];
  
  ceres_24f8a8((undefined4 *)(local_5d0),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2f7f));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_5d0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"rapid bump ranges",0x11);
  pfVar5 = (float *)(local_b70);
  ceres_24ff84((undefined4 *)(local_5d0));
  lVar11 = FUN_0004be44();
  FUN_00064570((int *)(param_1),(float *)(param_4));
  FUN_0007d828((float *)(param_4),(undefined4 *)(auStack_bd0),(undefined4 *)(auStack_ba0),(int)((int)pfVar5),(undefined4 *)(local_5d0));
  iVar6 = param_3 - param_2;
  if (param_2 < 0) {
    do {
      param_2 = param_2 + 0x168;
    } while (param_2 < 0);
  }
  else {
    for (; 0x168 < param_2; param_2 = param_2 + -0x168) {
    }
  }
  if (iVar6 < 0) {
    do {
      iVar6 = iVar6 + 0x168;
    } while (iVar6 < 0);
  }
  else {
    for (; 0x168 < iVar6; iVar6 = iVar6 + -0x168) {
    }
  }
  fVar9 = 0.0;
  iVar4 = -param_2;
  fVar8 = 100.0;
  pfVar2 = (float *)(local_5d0);
  do {
    iVar3 = iVar4;
    if (iVar4 < 0) {
      iVar3 = iVar4 + 0x168;
    }
    if ((iVar3 <= iVar6) && (*pfVar5 < fVar8)) {
      fVar9 = *pfVar2;
      fVar8 = *pfVar5;
    }
    pfVar5 = (float *)(pfVar5 + 1);
    iVar4 = iVar4 + 1;
    pfVar2 = (float *)(pfVar2 + 1);
  } while (pfVar5 != local_5d0);
  fVar7 = ABS(DAT_0048f628 - fVar9);
  if (180.0 <= fVar7) {
    fVar7 = 360.0 - fVar7;
  }
  if ((0.1 <= ABS((*(float *)&DAT_00468ba4) - fVar8)) || (10.0 <= fVar7)) {
    fVar7 = 100.0;
    fVar10 = 0.0;
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_bd8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2f92));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_bd8)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"laser fobs valid....",0x14);
    ceres_24ff84((undefined4 *)(auStack_bd8));
    fVar7 = fVar8;
    fVar10 = fVar9;
  }
  (*(float *)&DAT_00468ba4) = fVar8;
  DAT_0048f628 = fVar9;
  lVar12 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)(auStack_bd8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2f98));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_bd8)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"laser fobs dist:",0x10);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar8));
  std____ostream_insert_char_std__char_traits_char(poVar1,",angle:",7);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar9));
  std____ostream_insert_char_std__char_traits_char(poVar1,"temp_min_dist:",0xe);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar7));
  std____ostream_insert_char_std__char_traits_char(poVar1,"temp_min_angle:",0xf);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)fVar10));
  std____ostream_insert_char_std__char_traits_char(poVar1,",t=",3);
  std__ostream__operator(poVar1,((int)lVar12 - (int)lVar11) / 1000);
  ceres_24ff84((undefined4 *)(auStack_bd8));
  FUN_001e73b0();
  return;
}

