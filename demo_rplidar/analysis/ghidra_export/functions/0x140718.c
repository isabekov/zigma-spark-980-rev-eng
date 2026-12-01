
undefined4 FUN_00140718(int *param_1,int *param_2,int param_3)

{
  ostream *poVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  uint in_fpscr;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint local_1c0;
  int local_1bc;
  uint local_1b8;
  int local_1b4;
  undefined4 ******local_1b0;
  int local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  int *local_19c;
  float *local_198;
  float *local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  uint local_178;
  int local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  int *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 *local_150;
  undefined4 *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  uint local_140;
  int local_13c;
  int local_138;
  int local_134;
  undefined4 local_130;
  int *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_118;
  undefined1 *local_114;
  undefined1 auStack_110 [8];
  undefined4 ******local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int *local_f4;
  float *local_f0;
  float *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  uint local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_70;
  undefined1 *local_6c;
  undefined1 auStack_68 [8];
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
               ,(undefined4)(0x180));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_60)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"hough_match: MapId ",0x13);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,", Argmax Mat Cross Corr 1",0x19);
  ceres_24ff84((undefined4 *)(&local_60));
  iVar2 = opencv_2a4e08((uint)((param_1[0xd] + param_2[0xd]) - 1));
  uVar3 = opencv_2a4e08((uint)((param_1[0xe] + param_2[0xe]) - 1));
  local_54 = param_1[0xd];
  local_50 = *param_1;
  local_58 = param_1[0xe];
  local_44 = local_54 * local_58 + local_50;
  local_188 = (undefined4 *)(&local_1a8);
  local_60 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_17c = 0;
  local_180 = 0;
  local_1a4 = 0;
  local_1a8 = 0;
  local_1ac = 0;
  local_190 = 0;
  local_194 = (float *)((float *)0x0);
  local_198 = (float *)((float *)0x0);
  local_1a0 = 0;
  local_19c = (int *)((int *)0x0);
  local_18c = 0;
  local_4c = (int *)((int *)0x0);
  local_3c = 0;
  local_1b0 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_5c = 2;
  local_30[1] = 1;
  local_184 = (undefined4 *)(&local_180);
  local_48 = local_50;
  local_40 = local_44;
  local_38 = (int *)(&local_58);
  local_34 = (int *)(local_30);
  local_30[0] = local_54;
  opencv_2829f4((undefined4 *)(&local_98),(undefined4)(&local_1b0));
  opencv_27e9d8((undefined4)(0),(undefined4)(0x3ff00000),(undefined4 *******)(&local_60),(int *)((int *)&local_98),(uint)(5));
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar5 = *local_4c;
      bVar12 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar12);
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
    piVar7 = (int *)(local_38 + -1);
    do {
      piVar7 = (int *)(piVar7 + 1);
      *piVar7 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  if (local_198 != local_194) {
    pfVar10 = (float *)(local_194 + -7);
    bVar13 = local_198 + 1 <= pfVar10;
    bVar12 = pfVar10 == local_198 + 1;
    if (bVar13 && !bVar12) {
      bVar13 = (float *)0x1a < local_194;
      bVar12 = local_194 == (float *)0x1b;
    }
    pfVar8 = (float *)(local_198);
    pfVar9 = (float *)(local_198);
    if (bVar13 && !bVar12) {
      do {
        pfVar8 = (float *)(pfVar9 + 8);
        pfVar4 = (float *)(pfVar9 + 9);
        in_fpscr = in_fpscr & 0xfffffff;
        fVar14 = BITCAST(float, VCVT_S32_TO_F32((uint)(*pfVar9 != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar15 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar9[1] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar16 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar9[2] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar17 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar9[3] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar18 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar9[4] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar19 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar9[5] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar20 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar9[6] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar21 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar9[7] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        HintPreloadData(pfVar9 + 0x1d);
        *pfVar9 = fVar14;
        pfVar9[1] = fVar15;
        pfVar9[2] = fVar16;
        pfVar9[3] = fVar17;
        pfVar9[4] = fVar18;
        pfVar9[5] = fVar19;
        pfVar9[6] = fVar20;
        pfVar9[7] = fVar21;
        pfVar9 = (float *)(pfVar8);
      } while (pfVar4 < pfVar10);
    }
    do {
      in_fpscr = in_fpscr & 0xfffffff;
      fVar14 = BITCAST(float, VCVT_S32_TO_F32((uint)(*pfVar8 != 0.0),(byte)(in_fpscr >> 0x16) & 3));
      *pfVar8 = fVar14;
      pfVar8 = (float *)(pfVar8 + 1);
    } while (local_194 != pfVar8);
  }
  uVar11 = (uint)local_1b0 & 0xfff;
  memset(&local_60,0,0x20);
  local_144 = 0;
  local_148 = 0;
  local_16c = 0;
  local_170 = 0;
  local_174 = 0;
  local_158 = 0;
  local_15c = 0;
  local_160 = 0;
  local_168 = 0;
  local_164 = (int *)((int *)0x0);
  local_154 = 0;
  local_178 = 0x42ff0000;
  local_150 = (undefined4 *)(&local_170);
  local_1c0 = uVar3;
  local_1bc = iVar2;
  local_14c = (undefined4 *)(&local_148);
  opencv_284354((uint *)(&local_178),(uint)(2),(uint *)(&local_1c0),(uint)(uVar11));
  opencv_29c3c0((uint *)(&local_178),(int *)((int *)&local_60));
  local_90 = local_1a4;
  local_8c = local_1a8;
  local_98 = 0;
  local_94 = 0;
  opencv_2846dc((uint *)(&local_140),(uint *)(&local_178),(int *)((int *)&local_98));
  opencv_282bc8((undefined4 *)(&local_60),(undefined4)(&local_140));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(&local_1b0),(int *)((int *)&local_60));
  if (local_12c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_12c);
      iVar5 = *local_12c;
      bVar12 = (bool)hasExclusiveAccess(local_12c);
    } while (!bVar12);
    *local_12c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      opencv_28289c((int)((int)&local_140));
    }
  }
  iVar5 = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_130 = 0;
  if (0 < local_13c) {
    puVar6 = (undefined4 *)((undefined4 *)(local_118 + -4));
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_13c);
  }
  local_12c = (int *)((int *)0x0);
  if (local_114 != auStack_110) {
    opencv_27f94c((int)((int)local_114));
  }
  if (local_19c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_19c);
      iVar5 = *local_19c;
      bVar12 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar12);
    *local_19c = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      opencv_28289c((int)((int)&local_1b0));
    }
  }
  iVar5 = 0;
  local_190 = 0;
  local_194 = (float *)((float *)0x0);
  local_198 = (float *)((float *)0x0);
  local_1a0 = 0;
  if (0 < local_1ac) {
    puVar6 = (undefined4 *)(local_188 + -1);
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_1ac);
  }
  local_54 = param_2[0xd];
  local_50 = *param_2;
  local_58 = param_2[0xe];
  local_44 = local_54 * local_58 + local_50;
  local_108 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_60 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_19c = (int *)((int *)0x0);
  local_d4 = 0;
  local_d8 = 0;
  local_fc = 0;
  local_100 = 0;
  local_104 = 0;
  local_e8 = 0;
  local_ec = (float *)((float *)0x0);
  local_f0 = (float *)((float *)0x0);
  local_f8 = 0;
  local_f4 = (int *)((int *)0x0);
  local_e4 = 0;
  local_4c = (int *)((int *)0x0);
  local_3c = 0;
  local_e0 = (undefined4 *)(&local_100);
  local_5c = 2;
  local_30[1] = 1;
  local_dc = (undefined4 *)(&local_d8);
  local_48 = local_50;
  local_40 = local_44;
  local_38 = (int *)(&local_58);
  local_34 = (int *)(local_30);
  local_30[0] = local_54;
  opencv_2829f4((undefined4 *)(&local_98),(undefined4)(&local_108));
  opencv_27e9d8((undefined4)(0),(undefined4)(0x3ff00000),(undefined4 *******)(&local_60),(int *)((int *)&local_98),(uint)(5));
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar5 = *local_4c;
      bVar12 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar12);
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
    piVar7 = (int *)(local_38 + -1);
    do {
      piVar7 = (int *)(piVar7 + 1);
      *piVar7 = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  if (local_f0 != local_ec) {
    pfVar10 = (float *)(local_ec + -7);
    bVar13 = local_f0 + 1 <= pfVar10;
    bVar12 = pfVar10 == local_f0 + 1;
    if (bVar13 && !bVar12) {
      bVar13 = (float *)0x1a < local_ec;
      bVar12 = local_ec == (float *)0x1b;
    }
    pfVar8 = (float *)(local_f0);
    if (!bVar13 || bVar12) {
      pfVar9 = (float *)(local_f0);
    }
    else {
      do {
        pfVar9 = (float *)(pfVar8 + 8);
        pfVar4 = (float *)(pfVar8 + 9);
        in_fpscr = in_fpscr & 0xfffffff;
        fVar14 = BITCAST(float, VCVT_S32_TO_F32((uint)(*pfVar8 != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar15 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar8[1] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar16 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar8[2] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar17 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar8[3] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar18 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar8[4] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar19 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar8[5] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar20 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar8[6] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        fVar21 = BITCAST(float, VCVT_S32_TO_F32((uint)(pfVar8[7] != 0.0),(byte)(in_fpscr >> 0x16) & 3));
        HintPreloadData(pfVar8 + 0x1d);
        *pfVar8 = fVar14;
        pfVar8[1] = fVar15;
        pfVar8[2] = fVar16;
        pfVar8[3] = fVar17;
        pfVar8[4] = fVar18;
        pfVar8[5] = fVar19;
        pfVar8[6] = fVar20;
        pfVar8[7] = fVar21;
        pfVar8 = (float *)(pfVar9);
      } while (pfVar4 < pfVar10);
    }
    do {
      in_fpscr = in_fpscr & 0xfffffff;
      fVar14 = BITCAST(float, VCVT_S32_TO_F32((uint)(*pfVar9 != 0.0),(byte)(in_fpscr >> 0x16) & 3));
      *pfVar9 = fVar14;
      pfVar9 = (float *)(pfVar9 + 1);
    } while (local_ec != pfVar9);
  }
  opencv_28297c((undefined4 *)(&local_98),(undefined4)(&local_108));
  opencv_2829f4((undefined4 *)(&local_60),(undefined4)(&local_108));
  opencv_29da7c((undefined4 *)(&local_98),(int *)((int *)&local_60),(int)(-1));
  uVar11 = (uint)local_108 & 0xfff;
  memset(&local_60,0,0x20);
  local_d0 = 0x42ff0000;
  local_a8 = (undefined4 *)(&local_c8);
  local_9c = 0;
  local_a0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  local_bc = (int *)((int *)0x0);
  local_ac = 0;
  local_1b8 = uVar3;
  local_1b4 = iVar2;
  local_a4 = (undefined4 *)(&local_a0);
  opencv_284354((uint *)(&local_d0),(uint)(2),(uint *)(&local_1b8),(uint)(uVar11));
  opencv_29c3c0((uint *)(&local_d0),(int *)((int *)&local_60));
  local_140 = 0;
  local_138 = local_fc;
  local_134 = local_100;
  local_13c = 0;
  opencv_2846dc((uint *)(&local_98),(uint *)(&local_d0),(int *)((int *)&local_140));
  opencv_282bc8((undefined4 *)(&local_60),(undefined4)(&local_98));
  opencv_29c588((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),(undefined4 *******)(&local_108),
                (int *)((int *)&local_60));
  if (local_84 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_84);
      iVar2 = *local_84;
      bVar12 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar12);
    *local_84 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_98));
    }
  }
  iVar2 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = 0;
  local_88 = 0;
  if (0 < local_94) {
    puVar6 = (undefined4 *)((undefined4 *)(local_70 + -4));
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_94);
  }
  local_84 = (int *)((int *)0x0);
  if (local_6c != auStack_68) {
    opencv_27f94c((int)((int)local_6c));
  }
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar2 = *local_f4;
      bVar12 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar12);
    *local_f4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_108));
    }
  }
  iVar2 = 0;
  local_e8 = 0;
  local_ec = (float *)((float *)0x0);
  local_f0 = (float *)((float *)0x0);
  local_f8 = 0;
  if (0 < local_104) {
    puVar6 = (undefined4 *)(local_e0 + -1);
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_104);
  }
  local_f4 = (int *)((int *)0x0);
  opencv_28297c((undefined4 *)(&local_98),(undefined4)(&local_178));
  opencv_2829f4((undefined4 *)(&local_60),(undefined4)(&local_178));
  opencv_2a4e84((undefined4 *)(&local_98),(int *)((int *)&local_60),(uint)(0),(undefined2 *)((undefined2 *)param_1[0xe]));
  opencv_28297c((undefined4 *)(&local_98),(undefined4)(&local_d0));
  opencv_2829f4((undefined4 *)(&local_60),(undefined4)(&local_d0));
  opencv_2a4e84((undefined4 *)(&local_98),(int *)((int *)&local_60),(uint)(0),(undefined2 *)((undefined2 *)param_2[0xe]));
  opencv_28297c((undefined4 *)(&local_140),(undefined4)(&local_178));
  opencv_28297c((undefined4 *)(&local_98),(undefined4)(&local_d0));
  opencv_2829f4((undefined4 *)(&local_60),(undefined4)(&local_178));
  opencv_2ab4f0((undefined4 *)(&local_140),(undefined4 *)(&local_98),(int *)((int *)&local_60),(uint)(0),(char)('\0'));
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar2 = *local_bc;
      bVar12 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar12);
    *local_bc = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_d0));
    }
  }
  iVar2 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar6 = (undefined4 *)(local_a8 + -1);
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_cc);
  }
  local_bc = (int *)((int *)0x0);
  opencv_28297c((undefined4 *)(&local_98),(undefined4)(&local_178));
  opencv_2829f4((undefined4 *)(&local_60),(undefined4)(&local_178));
  opencv_2a4e84((undefined4 *)(&local_98),(int *)((int *)&local_60),(uint)(3),(undefined2 *)(*(undefined2 **)(param_3 + 8)));
  local_134 = param_1[0xe] + param_2[0xe] + -1;
  local_140 = 0;
  local_138 = param_2[0xd] + param_1[0xd] + -1;
  local_13c = 0;
  opencv_2846dc((uint *)((uint *)&local_60),(uint *)(&local_178),(int *)((int *)&local_140));
  opencv_2829f4((undefined4 *)(&local_98),(undefined4)(param_3));
  opencv_29c588((undefined4)((int)extraout_d0_01),(undefined4)((int)((ulonglong)extraout_d0_01 >> 0x20)),(undefined4 *******)(&local_60),
                (int *)((int *)&local_98));
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar2 = *local_4c;
      bVar12 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar12);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_60));
    }
  }
  iVar2 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    piVar7 = (int *)(local_38 + -1);
    do {
      piVar7 = (int *)(piVar7 + 1);
      *piVar7 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar2 = *local_bc;
      bVar12 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar12);
    *local_bc = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_d0));
    }
  }
  iVar2 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar6 = (undefined4 *)(local_a8 + -1);
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_cc);
  }
  local_bc = (int *)((int *)0x0);
  if (local_a4 != &local_a0) {
    opencv_27f94c((int)((int)local_a4));
  }
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar2 = *local_f4;
      bVar12 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar12);
    *local_f4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_108));
    }
  }
  iVar2 = 0;
  local_e8 = 0;
  local_ec = (float *)((float *)0x0);
  local_f0 = (float *)((float *)0x0);
  local_f8 = 0;
  if (0 < local_104) {
    puVar6 = (undefined4 *)(local_e0 + -1);
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_104);
  }
  local_f4 = (int *)((int *)0x0);
  if (local_dc != &local_d8) {
    opencv_27f94c((int)((int)local_dc));
  }
  if (local_164 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_164);
      iVar2 = *local_164;
      bVar12 = (bool)hasExclusiveAccess(local_164);
    } while (!bVar12);
    *local_164 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_178));
    }
  }
  iVar2 = 0;
  local_158 = 0;
  local_15c = 0;
  local_160 = 0;
  local_168 = 0;
  if (0 < local_174) {
    puVar6 = (undefined4 *)(local_150 + -1);
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_174);
  }
  local_164 = (int *)((int *)0x0);
  if (local_14c != &local_148) {
    opencv_27f94c((int)((int)local_14c));
  }
  if (local_19c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_19c);
      iVar2 = *local_19c;
      bVar12 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar12);
    *local_19c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_1b0));
    }
  }
  iVar2 = 0;
  local_190 = 0;
  local_194 = (float *)((float *)0x0);
  local_198 = (float *)((float *)0x0);
  local_1a0 = 0;
  if (0 < local_1ac) {
    puVar6 = (undefined4 *)(local_188 + -1);
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_1ac);
  }
  local_19c = (int *)((int *)0x0);
  if (local_184 != &local_180) {
    opencv_27f94c((int)((int)local_184));
  }
  return 1;
}

