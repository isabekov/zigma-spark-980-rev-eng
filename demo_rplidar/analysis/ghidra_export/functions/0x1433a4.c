
void FUN_001433a4(int param_1)

{
  ostream *poVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_28 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
               ,(undefined4)(0xea));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"dump_coor_saltatorial::dump",0x1b);
  ceres_24ff84((undefined4 *)(auStack_28));
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
               ,(undefined4)(0xed));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"  m_last_coordinates(",0x15);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,"):",2);
  ceres_24ff84((undefined4 *)(auStack_28));
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 != *(int *)(param_1 + 0x18)) {
    iVar3 = *(int *)(param_1 + 0x18) + 0x3c;
    do {
      ceres_24f8a8((undefined4 *)(auStack_28),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
                   ,(undefined4)(0xef));
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"  ts=",5);
      poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar1)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",pose=(",7);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + -0x34)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
      HintPreloadData(iVar3);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + -0x30)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + -0x2c)));
      std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar3 + -0x28)));
      std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
      ceres_24ff84((undefined4 *)(auStack_28));
      iVar2 = iVar3 + -0x24;
      iVar3 = iVar3 + 0x18;
    } while (iVar4 != iVar2);
  }
  return;
}

