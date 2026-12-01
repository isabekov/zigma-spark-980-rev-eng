
undefined4
FUN_0013f5f8(int param_1,undefined4 *param_2,float *param_3,float *param_4,float *param_5,
            int *param_6)

{
  bool bVar1;
  ostream *poVar2;
  double *pdVar3;
  void *__dest;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  void **ppvVar7;
  undefined4 *puVar8;
  size_t __n;
  uint in_fpscr;
  undefined8 extraout_d0;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_114;
  int local_110;
  undefined4 auStack_10c [5];
  int aiStack_f8 [5];
  int aiStack_e4 [5];
  uint uStack_d0;
  int local_cc;
  int local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_a8;
  int *local_a4;
  int aiStack_a0 [2];
  undefined4 local_98;
  int local_94;
  void *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int *local_84;
  void *local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  void **local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 ******local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30 [3];
  
  ceres_24f8a8((undefined4 *)(&local_60),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0x130));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_60)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"hough_match: MapId ",0x13);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,", Rotate With Angle ",0x14);
  std__ostream__operator(poVar2,*param_6);
  ceres_24ff84((undefined4 *)(&local_60));
  local_60 = (undefined4 ******)((undefined4 ******)0x0);
  local_5c = 0;
  VCVT_S32_TO_F32(*param_6,(byte)(in_fpscr >> 0x16) & 3);
  opencv_343f68((uint *)(&uStack_d0),(float *)((float *)&local_60));
  fVar10 = *param_4;
  fVar9 = param_4[1];
  fVar11 = *param_5;
  fVar12 = param_5[1];
  pdVar3 = (double *)((double *)(*local_a4 + 0x10 + local_c0));
  local_54 = *(int *)(param_1 + 0x4c);
  *(double *)(local_c0 + 0x10) = *(double *)(local_c0 + 0x10) + (double)fVar10;
  local_58 = *(int *)(param_1 + 0x50);
  local_50 = *(int *)(param_1 + 0x18);
  *pdVar3 = *pdVar3 + (double)fVar9;
  local_44 = local_54 * local_58 + local_50;
  *param_5 = fVar11 + fVar10;
  local_98 = 0x42ff0000;
  local_70 = (void **)(&local_90);
  local_64 = 0;
  param_5[1] = fVar12 + param_4[1];
  local_68 = 0;
  local_8c = 0;
  local_90 = (void *)((void *)0x0);
  local_94 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = (void *)((void *)0x0);
  local_88 = 0;
  local_84 = (int *)((int *)0x0);
  local_74 = 0;
  local_5c = 2;
  local_4c = (int *)((int *)0x0);
  local_3c = 0;
  local_38 = (int *)(&local_58);
  local_60 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_30[1] = 1;
  local_6c = (undefined4 *)(&local_68);
  local_48 = local_50;
  local_40 = local_44;
  local_34 = (int *)(local_30);
  local_30[0] = local_54;
  opencv_2829f4((undefined4 *)(aiStack_e4),(undefined4)(&local_98));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(&local_60),(int *)(aiStack_e4));
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar5 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      opencv_28289c((int)((int)&local_60));
    }
  }
  iVar5 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    piVar6 = (int *)(local_38 + -1);
    do {
      piVar6 = (int *)(piVar6 + 1);
      *piVar6 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  opencv_28297c((undefined4 *)(auStack_10c),(undefined4)(&local_98));
  opencv_2829f4((undefined4 *)(aiStack_f8),(undefined4)(&local_98));
  opencv_28297c((undefined4 *)(aiStack_e4),(undefined4)(&uStack_d0));
  local_114 = (int)*param_3;
  local_110 = (int)param_3[1];
  memset(&local_60,0,0x20);
  opencv_34e128((undefined4 *)(auStack_10c),(int *)(aiStack_f8),(undefined4 *)(aiStack_e4),(int *)(&local_114),(uint)(9),(undefined4)(0),(undefined4 *)(&local_60));
  pvVar4 = (void *)(local_80);
  __n = local_7c - (int)local_80;
  param_2[0xe] = local_90;
  __dest = (void *)(local_90);
  if (__n == 0) {
    __dest = (void *)((void *)0x0);
  }
  param_2[0xd] = local_8c;
  if (__n != 0) {
    __dest = (void *)(operator_new(__n));
  }
  iVar5 = (int)__dest + __n;
  if (__n != 0) {
    __dest = (void *)(memmove(__dest,pvVar4,__n));
  }
  pvVar4 = (void *)((void *)*param_2);
  param_2[1] = iVar5;
  param_2[2] = iVar5;
  *param_2 = __dest;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (local_84 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_84);
      iVar5 = *local_84;
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      opencv_28289c((int)((int)&local_98));
    }
  }
  iVar5 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = (void *)((void *)0x0);
  local_88 = 0;
  if (0 < local_94) {
    ppvVar7 = (void **)(local_70 + -1);
    do {
      ppvVar7 = (void **)(ppvVar7 + 1);
      *ppvVar7 = (void *)((void *)0x0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_94);
  }
  local_84 = (int *)((int *)0x0);
  if (local_6c != &local_68) {
    opencv_27f94c((int)((int)local_6c));
  }
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar5 = *local_bc;
      bVar1 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar1);
    *local_bc = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      opencv_28289c((int)((int)&uStack_d0));
    }
  }
  iVar5 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar8 = (undefined4 *)((undefined4 *)(local_a8 + -4));
    do {
      puVar8 = (undefined4 *)(puVar8 + 1);
      *puVar8 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_cc);
  }
  local_bc = (int *)((int *)0x0);
  if (local_a4 != aiStack_a0) {
    opencv_27f94c((int)((int)local_a4));
  }
  return 1;
}

