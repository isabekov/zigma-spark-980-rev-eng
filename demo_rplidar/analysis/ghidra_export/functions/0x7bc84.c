
void FUN_0007bc84(int param_1,undefined4 *param_2,double *param_3)

{
  int iVar1;
  void *pvVar2;
  ostream *poVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  double *pdVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  longlong lVar15;
  double adStack_a8 [2];
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1ed0));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  lVar15 = FUN_0004be44();
  dVar12 = *param_3;
  *(longlong *)(param_1 + 0x1ee8) = lVar15;
  *(float *)(param_1 + 0x1ef0) = (float)dVar12;
  *(float *)(param_1 + 0x1ef4) = (float)param_3[1];
  dVar12 = param_3[4];
  dVar9 = param_3[5];
  dVar13 = param_3[6];
  dVar10 = param_3[7];
  dVar8 = dVar9 + dVar9;
  dVar11 = dVar13 + dVar13;
  dVar14 = dVar12 * (dVar12 + dVar12);
  local_68 = (dVar12 + dVar12) * dVar10;
  local_90 = 1.0 - (dVar9 * dVar8 + dVar13 * dVar11);
  local_50 = 1.0 - (dVar14 + dVar9 * dVar8);
  local_58 = dVar9 * dVar11 - local_68;
  local_70 = 1.0 - (dVar14 + dVar13 * dVar11);
  local_68 = local_68 + dVar9 * dVar11;
  local_78 = dVar12 * dVar8 - dVar11 * dVar10;
  local_60 = dVar8 * dVar10 + dVar12 * dVar11;
  local_88 = dVar11 * dVar10 + dVar12 * dVar8;
  local_80 = dVar12 * dVar11 - dVar8 * dVar10;
  FUN_0006aaa0((double *)(adStack_a8),(int)((int)&local_90),(int)(0),(int)(1),(int)(2));
  *(float *)(param_1 + 0x1ef8) = (float)local_98;
  *(undefined4 *)(param_1 + 0x1efc) = *param_2;
  *(undefined4 *)(param_1 + 0x1f00) = param_2[1];
  *(undefined4 *)(param_1 + 0x1f04) = param_2[2];
  pvVar2 = (void *)(*(void **)(param_1 + 0x1f08));
  *(undefined4 *)(param_1 + 0x1f0c) = 0;
  *(undefined4 *)(param_1 + 0x1f08) = 0;
  *(undefined4 *)(param_1 + 0x1f10) = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pdVar7 = (double *)((double *)param_2[4]);
  for (pdVar6 = (double *)((double *)param_2[3]); pdVar6 != pdVar7; pdVar6 = (double *)((double *)((int)pdVar6 + 0xc))) {
    while( true ) {
      puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1f0c));
      uVar4 = *(undefined4 *)((int)pdVar6 + 4);
      local_90 = *pdVar6;
      if (puVar5 != *(undefined4 **)(param_1 + 0x1f10)) break;
      FUN_0007a854((int *)((int *)(param_1 + 0x1f08)),(undefined4 *)((undefined4 *)&local_90));
      pdVar6 = (double *)((double *)((int)pdVar6 + 0xc));
      if (pdVar7 == pdVar6) goto LAB_0007be16;
    }
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *(undefined4 *)pdVar6;
      puVar5[1] = uVar4;
    }
    *(undefined4 **)(param_1 + 0x1f0c) = (undefined4 *)(puVar5 + 2);
  }
LAB_0007be16:
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3d66));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_90)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"RangesDataSet ",0xe);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",size=",6);
  std__ostream___M_insert_unsigned_long((ulong)poVar3);
  ceres_24ff84((undefined4 *)((undefined4 *)&local_90));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1ed0));
  return;
}

