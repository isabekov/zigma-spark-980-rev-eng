
undefined4 FUN_0013f914(undefined4 param_1,undefined4 *param_2,float *param_3)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  void *__dest;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  void **ppvVar9;
  int iVar10;
  int iVar11;
  size_t __n;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar18;
  float fVar19;
  char *local_c4;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int aiStack_ac [5];
  uint local_98;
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
  char *local_50;
  int *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30 [3];
  
  ceres_24f8a8((undefined4 *)(&local_60),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp")
               ,(undefined4)(0x143));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_60)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"hough_match: MapId ",0x13);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
  std____ostream_insert_char_std__char_traits_char(poVar2,", Clip",6);
  ceres_24ff84((undefined4 *)(&local_60));
  local_58 = param_2[0xe];
  local_54 = param_2[0xd];
  iVar7 = local_54;
  iVar13 = local_58;
  if (local_58 < 1) {
    iVar11 = 0;
    iVar12 = 0;
    local_c4 = (char *)((char *)*param_2);
  }
  else {
    iVar6 = 0;
    iVar11 = 0;
    iVar12 = 0;
    local_c4 = (char *)((char *)*param_2);
    pcVar15 = (char *)(local_c4);
    do {
      if (0 < local_54) {
        iVar10 = 0;
        pcVar5 = (char *)(pcVar15);
        do {
          iVar17 = iVar6;
          if (iVar6 < iVar11) {
            iVar17 = iVar11;
          }
          iVar3 = iVar6;
          if (iVar13 <= iVar6) {
            iVar3 = iVar13;
          }
          iVar14 = iVar10;
          if (iVar10 < iVar12) {
            iVar14 = iVar12;
          }
          iVar16 = iVar10;
          if (iVar7 <= iVar10) {
            iVar16 = iVar7;
          }
          iVar10 = iVar10 + 1;
          if (*pcVar5 != '\0') {
            iVar13 = iVar3;
            iVar11 = iVar17;
            iVar7 = iVar16;
            iVar12 = iVar14;
          }
          pcVar5 = (char *)(pcVar5 + 1);
        } while (local_54 != iVar10);
      }
      iVar6 = iVar6 + 1;
      pcVar15 = (char *)(pcVar15 + local_54);
    } while (local_58 != iVar6);
  }
  fVar18 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3));
  fVar19 = BITCAST(float, VCVT_S32_TO_F32(iVar13,(byte)(in_fpscr >> 0x16) & 3));
  local_44 = (char *)(local_c4 + local_54 * local_58);
  local_50 = (char *)(local_c4);
  local_48 = (char *)(local_c4);
  local_70 = (void **)(&local_90);
  local_98 = 0x42ff0000;
  *param_3 = *param_3 - fVar18;
  param_3[1] = param_3[1] - fVar19;
  local_60 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_64 = 0;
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
  local_4c = (int *)((int *)0x0);
  local_3c = 0;
  local_38 = (int *)(&local_58);
  local_5c = 2;
  local_30[1] = 1;
  local_6c = (undefined4 *)(&local_68);
  local_40 = (char *)(local_44);
  local_34 = (int *)(local_30);
  local_30[0] = local_54;
  opencv_2829f4((undefined4 *)(aiStack_ac),(undefined4)(&local_98));
  opencv_29c588((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4 *******)(&local_60),(int *)(aiStack_ac));
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar6 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      opencv_28289c((int)((int)&local_60));
    }
  }
  iVar6 = 0;
  local_40 = (char *)((char *)0x0);
  local_44 = (char *)((char *)0x0);
  local_48 = (char *)((char *)0x0);
  local_50 = (char *)((char *)0x0);
  if (0 < local_5c) {
    piVar8 = (int *)(local_38 + -1);
    do {
      piVar8 = (int *)(piVar8 + 1);
      *piVar8 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  local_b0 = iVar11 - iVar13;
  local_b4 = iVar12 - iVar7;
  local_bc = iVar7;
  local_b8 = iVar13;
  opencv_2846dc((uint *)((uint *)&local_60),(uint *)(&local_98),(int *)(&local_bc));
  opencv_2829f4((undefined4 *)(aiStack_ac),(undefined4)(&local_98));
  opencv_29c588((undefined4)(extraout_s0_00),(undefined4)(extraout_s1_00),(undefined4 *******)(&local_60),(int *)(aiStack_ac));
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar7 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      opencv_28289c((int)((int)&local_60));
    }
  }
  iVar7 = 0;
  local_40 = (char *)((char *)0x0);
  local_44 = (char *)((char *)0x0);
  local_48 = (char *)((char *)0x0);
  local_50 = (char *)((char *)0x0);
  if (0 < local_5c) {
    piVar8 = (int *)(local_38 + -1);
    do {
      piVar8 = (int *)(piVar8 + 1);
      *piVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != local_30) {
    opencv_27f94c((int)((int)local_34));
  }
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
  iVar7 = (int)__dest + __n;
  if (__n != 0) {
    __dest = (void *)(memmove(__dest,pvVar4,__n));
  }
  pvVar4 = (void *)((void *)*param_2);
  param_2[1] = iVar7;
  param_2[2] = iVar7;
  *param_2 = __dest;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (local_84 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_84);
      iVar7 = *local_84;
      bVar1 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar1);
    *local_84 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      opencv_28289c((int)((int)&local_98));
    }
  }
  iVar7 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = (void *)((void *)0x0);
  local_88 = 0;
  if (0 < local_94) {
    ppvVar9 = (void **)(local_70 + -1);
    do {
      ppvVar9 = (void **)(ppvVar9 + 1);
      *ppvVar9 = (void *)((void *)0x0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_94);
  }
  local_84 = (int *)((int *)0x0);
  if (local_6c != &local_68) {
    opencv_27f94c((int)((int)local_6c));
  }
  return 1;
}

