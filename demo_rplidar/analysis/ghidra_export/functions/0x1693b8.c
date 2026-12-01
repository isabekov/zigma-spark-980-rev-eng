
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserYDlidarS3K_vf05(int param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  long va0;
  ostream *poVar4;
  char *__s;
  int *piVar5;
  uint va0_00;
  uint va1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  int *piVar11;
  ushort *puVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  int *piVar21;
  uint uVar22;
  ushort uVar23;
  byte bVar24;
  bool bVar25;
  bool bVar26;
  byte bVar27;
  uint in_fpscr;
  float fVar28;
  double dVar29;
  float fVar30;
  float fVar32;
  double dVar31;
  float fVar33;
  float fVar34;
  float fVar35;
  int local_28fc;
  ushort *local_28f4;
  int local_28f0;
  int local_28e4;
  int local_28e0;
  float local_28b4;
  float local_28b0;
  undefined1 *local_28a8;
  int iStack_28a4;
  int iStack_28a0;
  undefined1 *puStack_289c;
  int iStack_2898;
  int iStack_2894;
  longlong lStack_2890;
  undefined4 auStack_2888 [2];
  undefined4 auStack_2880 [2];
  undefined4 auStack_2878 [2];
  undefined4 auStack_2870 [2];
  undefined4 auStack_2868 [2];
  undefined4 auStack_2860 [2];
  undefined4 auStack_2858 [2];
  undefined4 auStack_2850 [2];
  undefined4 auStack_2848 [2];
  undefined4 auStack_2840 [2];
  undefined4 auStack_2838 [2];
  undefined4 auStack_2830 [2];
  char *local_2828;
  char *local_2824;
  char local_2820 [8];
  undefined2 local_2818;
  undefined1 local_2816;
  char acStack_2810 [64];
  undefined1 auStack_27d0 [40];
  undefined1 auStack_27a8 [1400];
  undefined1 auStack_2230 [8];
  undefined1 auStack_2228 [1432];
  float afStack_1c90 [9];
  float afStack_1c6c [360];
  int local_16cc;
  
  prctl(0xf,"ydlidar_s3k",0,0,0);
  va0 = syscall(0xe0);
  sprintf(acStack_2810,"renice -16 %d\n",va0);
  system(acStack_2810);
  fVar28 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(afStack_1c90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc"),(undefined4)(0x5f)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c90)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"laser ydlidar_s3k angle=",0x18);
  std__ostream___M_insert_double((double)fVar28);
  ceres_24ff84((undefined4 *)(afStack_1c90));
  local_2824 = (char *)(&SUB_0000000a);
  builtin_strncpy(local_2820,"/dev/tty",8);
  local_2818 = 0x3153;
  local_2816 = 0;
  local_2828 = (char *)(local_2820);
  __s = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (__s != (char *)0x0) {
    strlen(__s);
    std____cxx11__string___M_replace((uint)&local_2828,0,local_2824,(uint)__s);
  }
  ceres_24f8a8((undefined4 *)(auStack_2888),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc"),(undefined4)(0x67)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2888)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar4,local_2828,(int)local_2824);
  ceres_24ff84((undefined4 *)(auStack_2888));
  afStack_1c90[0] = -NAN;
  afStack_1c90[1] = 5.60519e-43;
  afStack_1c90[3] = 5.60519e-43;
  afStack_1c90[2] = 0.0;
  afStack_1c90[4] = 0.0;
  piVar5 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar5),(undefined4)(&local_2828),(undefined4)(0x1c200),(undefined4)(afStack_1c90[0]));
  ceres_24f8a8((undefined4 *)(auStack_2880),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc"),(undefined4)(0x73)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2880)));
  std____ostream_insert_char_std__char_traits_char
            (poVar4,"LaserYDlidarS3K serial open success",0x23);
  ceres_24ff84((undefined4 *)(auStack_2880));
  va0_00 = FUN_0004badc((char *)("YDLIDAR_FILTER_SUN_NOISE"),(uint)(0));
  va1 = FUN_0004badc((char *)("YDLIDAR_FILTER_GRASS_NOISE"),(uint)(0));
  uVar6 = FUN_0004badc((char *)("YDLIDAR_DEBUG_EVERY_ANGLE"),(uint)(0));
  uVar7 = FUN_0004badc((char *)("YDLIDAR_ANGLE_CALIBRATION"),(uint)(1));
  uVar8 = FUN_0004badc((char *)("YDLIDAR_SPEED_CONFIG"),(uint)(1));
  ceres_24f8a8((undefined4 *)(auStack_2878),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc"),(undefined4)(0x79)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2878)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"ydlidar s3k, filter, sun=",0x19);
  poVar4 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar4,0)));
  std____ostream_insert_char_std__char_traits_char(poVar4,", grass=",8);
  std__ostream___M_insert_bool(SUB41(poVar4,0));
  ceres_24ff84((undefined4 *)(auStack_2878));
  printf("ydlidar s3k filter, sun=%d, grass=%d\n",va0_00,va1);
  lStack_2890 = FUN_0004be44();
  iVar18 = 0;
  memset(afStack_1c6c,0,0x5a0);
  local_16cc = 0;
  memset(auStack_27d0,0,0x5a0);
  memset(auStack_2230,0,0x5a0);
  puVar9 = (ushort *)(operator_new_26d738(0x208));
  FUN_00168e08((undefined4)(param_1),(int)(uVar8));
  fVar32 = 0.0;
  bVar27 = *(byte *)(param_1 + 8);
  local_28b0 = 0.0;
  bVar3 = false;
  bVar2 = false;
  local_28fc = 0;
  local_28f0 = 0;
  local_28e0 = 0;
  local_28e4 = 0;
  local_28b4 = 0.0;
joined_r0x00169656:
  do {
    if (bVar27 != 0) {
      FUN_000d3924((int)((int)piVar5));
      (**(code **)(*piVar5 + 4))(piVar5);
      operator_delete_f71457(puVar9);
      ceres_24f8a8((undefined4 *)(auStack_2830),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc"),
                   (undefined4)(0x160));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2830)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"exit ydlidar_s3k sample",0x17);
      ceres_24ff84((undefined4 *)(auStack_2830));
      if (local_2828 != local_2820) {
        operator_delete(local_2828);
      }
      return 0;
    }
    puVar9[0] = 0;
    puVar9[1] = 0;
    iVar19 = 0;
    do {
      iVar10 = FUN_000d3934((int)((int)piVar5),(undefined4)((char *)((int)puVar9 + iVar19)),(undefined4)(2 - iVar19));
      bVar27 = *(byte *)(param_1 + 8);
      iVar19 = iVar19 + iVar10;
      bVar24 = bVar27;
      if (1 < iVar19) {
        bVar24 = bVar27 | 1;
      }
    } while (bVar24 == 0);
    if (bVar27 == 0) {
      iVar10 = 0;
      do {
        if (((char)*puVar9 == -0x56) && (*(char *)((int)puVar9 + 1) == 'U')) {
          if (iVar10 == 0) goto LAB_00169728;
          break;
        }
        *(char *)puVar9 = *(char *)((int)puVar9 + 1);
        FUN_000d3934((int)((int)piVar5),(undefined4)((char *)((int)puVar9 + 1)),(undefined4)(1));
        iVar10 = iVar10 + 1;
      } while (*(char *)(param_1 + 8) == '\0');
      ceres_24f8a8((undefined4 *)(auStack_2870),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc"),
                   (undefined4)(0xa9));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2870)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"wasted ",7);
      piVar11 = (int *)((int *)std__ostream__operator(poVar4,iVar10));
      piVar21 = (int *)(*(int **)((int)piVar11 + *(int *)(*piVar11 + -0xc) + 0x7c));
      if (piVar21 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_cast();
      }
      if ((char)piVar21[7] == '\0') {
        std__ctype_char____M_widen_init();
        if (*(code **)(*piVar21 + 0x18) != (code *)&LAB_000260ac_1) {
          (**(code **)(*piVar21 + 0x18))(piVar21,10);
        }
      }
      std__ostream__put((char)piVar11);
      std__ostream__flush();
      ceres_24ff84((undefined4 *)(auStack_2870));
      bVar27 = *(byte *)(param_1 + 8);
LAB_00169728:
      while( true ) {
        bVar24 = bVar27;
        if (7 < iVar19) {
          bVar24 = bVar27 | 1;
        }
        if (bVar24 != 0) break;
        iVar10 = FUN_000d3934((int)((int)piVar5),(undefined4)((char *)((int)puVar9 + iVar19)),(undefined4)(8 - iVar19));
        bVar27 = *(byte *)(param_1 + 8);
        iVar19 = iVar19 + iVar10;
      }
    }
    if (((int)((uint)(byte)puVar9[2] << 0x1f) < 0) && ((int)((uint)(byte)puVar9[3] << 0x1f) < 0)) {
      while( true ) {
        bVar24 = bVar27;
        if (9 < iVar19) {
          bVar24 = bVar27 | 1;
        }
        if (bVar24 != 0) break;
        iVar10 = FUN_000d3934((int)((int)piVar5),(undefined4)((char *)((int)puVar9 + iVar19)),(undefined4)(10 - iVar19));
        bVar27 = *(byte *)(param_1 + 8);
        iVar19 = iVar19 + iVar10;
      }
      bVar24 = *(byte *)((int)puVar9 + 3);
      uVar8 = (uint)bVar24;
      if (bVar27 == 0) {
        iVar10 = (uVar8 + 5) * 2;
        do {
          if (iVar10 <= iVar19) break;
          iVar16 = FUN_000d3934((int)((int)piVar5),(undefined4)((char *)((int)puVar9 + iVar19)),(undefined4)(iVar10 - iVar19));
          bVar27 = *(byte *)(param_1 + 8);
          iVar19 = iVar19 + iVar16;
        } while (bVar27 == 0);
      }
      if (iVar19 << 0x1f < 0) {
        puVar20 = (undefined4 *)(auStack_2860);
        ceres_24f8a8((undefined4 *)(puVar20),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc")
                     ,(undefined4)(0xc2));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar20)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"odd, fail",9);
        goto LAB_00169760;
      }
      bVar1 = (byte)puVar9[1];
      uVar23 = puVar9[3] ^ puVar9[2] ^ puVar9[4] ^ *puVar9 ^ CONCAT11(bVar24,bVar1);
      if (uVar8 != 0) {
        puVar12 = (ushort *)(puVar9);
        do {
          puVar13 = (ushort *)(puVar12 + 1);
          uVar23 = uVar23 ^ puVar12[5];
          puVar12 = (ushort *)(puVar13);
        } while (puVar13 != puVar9 + uVar8);
      }
      if (uVar23 != 0) {
        puVar20 = (undefined4 *)(auStack_2858);
        ceres_24f8a8((undefined4 *)(puVar20),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc")
                     ,(undefined4)(0xd4));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar20)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"ydlidar s3k checksum fail",0x19);
        goto LAB_00169760;
      }
      bVar25 = (bVar1 & 1) != 0;
      if (bVar25) {
        bVar1 = bVar1 >> 1;
      }
      uVar15 = (int)(uint)puVar9[2] >> 1;
      if (bVar25) {
        local_28b4 = BITCAST(float, VCVT_S32_TO_F32((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3));
      }
      if (uVar8 != 1) break;
      fVar34 = fVar32;
      goto LAB_00169968;
    }
    ceres_24f8a8((undefined4 *)(auStack_2868),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc"),
                 (undefined4)(0xb2));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2868)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"angle crc fail",0xe);
    puVar20 = (undefined4 *)(auStack_2868);
LAB_00169760:
    ceres_24ff84((undefined4 *)(puVar20));
    bVar27 = *(byte *)(param_1 + 8);
  } while( true );
  uVar22 = (int)(uint)puVar9[3] >> 1;
  if (uVar22 < uVar15) {
    if (uVar22 < 0x1680 && 0x4380 < uVar15) {
      dVar29 = BITCAST(double, VCVT_S32_TO_F64(uVar8 - 1,(byte)(in_fpscr >> 0x16) & 3));
      dVar31 = BITCAST(double, VCVT_S32_TO_F64((uVar22 + 0x5a00) - uVar15,(byte)(in_fpscr >> 0x16) & 3));
      local_28b0 = (float)(dVar31 / dVar29);
    }
  }
  else {
    dVar29 = BITCAST(double, VCVT_S32_TO_F64(uVar8 - 1,(byte)(in_fpscr >> 0x16) & 3));
    dVar31 = BITCAST(double, VCVT_S32_TO_F64(uVar22 - uVar15,(byte)(in_fpscr >> 0x16) & 3));
    local_28b0 = (float)(dVar31 / dVar29);
  }
  fVar34 = local_28b0;
  if (uVar8 != 0) {
LAB_00169968:
    fVar35 = BITCAST(float, VCVT_S32_TO_F32(uVar15,(byte)(in_fpscr >> 0x16) & 3));
    iVar10 = 0;
    local_28f4 = (ushort *)(puVar9 + 4);
    iVar19 = iVar18;
    do {
      local_28f4 = (ushort *)(local_28f4 + 1);
      uVar23 = *local_28f4 & 3;
      uVar22 = (uint)(*local_28f4 >> 2);
      uVar15 = uVar7 & 1;
      if (uVar22 == 0) {
        uVar15 = 0;
      }
      fVar30 = fVar32;
      if (uVar15 != 0) {
        dVar29 = BITCAST(double, VCVT_S32_TO_F64(uVar22,(byte)(in_fpscr >> 0x16) & 3));
        dVar29 = atan((((155.3 - dVar29) * 21.8) / 155.3) / dVar29);
        fVar30 = BITCAST(float, VCVT_S32_TO_F32((int)(longlong)(((dVar29 * 180.0) / 3.1415) * 64.0),
                                            (byte)(in_fpscr >> 0x16) & 3));
      }
      fVar33 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(in_fpscr >> 0x16) & 3));
      fVar30 = fVar35 + fVar33 * fVar34 + fVar30;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar30 < 0.0) {
        iVar18 = (uint)(0.0 < fVar30 + 23040.0) * (int)(fVar30 + 23040.0);
      }
      else {
        uVar15 = in_fpscr | (uint)(fVar30 < 23040.0) << 0x1f | (uint)(fVar30 == 23040.0) << 0x1e;
        in_fpscr = uVar15 | (uint)NAN(fVar30) << 0x1c;
        bVar27 = (byte)(uVar15 >> 0x18);
        if (!(bool)(bVar27 >> 6 & 1) && bVar27 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar30 = fVar30 - 23040.0;
        }
        iVar18 = (uint)(0.0 < fVar30) * (int)fVar30;
      }
      dVar29 = BITCAST(double, VFP_VectorFloatToUnsignedFixed_64(CONCAT44(iVar18,iVar18) & 0xffff0000ffff,0x20,6));
      if (uVar23 == 3) {
        uVar15 = va0_00 & 1;
      }
      else {
        uVar15 = 0;
      }
      dVar31 = dVar29 + 270.0 + (double)fVar28;
      iVar18 = (int)dVar31;
      if (uVar15 == 0) {
        if (uVar23 == 2) {
          uVar15 = va1 & 1;
        }
        else {
          uVar15 = 0;
        }
        if (uVar15 != 0) {
          local_28e0 = local_28e0 + 1;
          goto LAB_00169a4e;
        }
        fVar30 = BITCAST(float, VCVT_U32_TO_F32(uVar22,(byte)(in_fpscr >> 0x16) & 3));
        fVar30 = fVar30 / 1000.0;
        uVar15 = in_fpscr & 0xfffffff;
        uVar22 = uVar15 | (uint)(fVar30 == 0.1) << 0x1e;
        in_fpscr = uVar22 | (uint)(0.1 <= fVar30) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) goto LAB_00169a4e;
        uVar15 = uVar15 | (uint)(fVar30 < 8.0) << 0x1f | (uint)(fVar30 == 8.0) << 0x1e;
        in_fpscr = uVar15 | (uint)NAN(fVar30) << 0x1c;
        bVar27 = (byte)(uVar15 >> 0x18);
        if (!(bool)(bVar27 >> 6 & 1) && bVar27 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar30 = fVar32;
        }
      }
      else {
        local_28e4 = local_28e4 + 1;
LAB_00169a4e:
        fVar30 = 0.0;
      }
      if (uVar6 != 0) {
        ceres_24f8a8((undefined4 *)(auStack_2850),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc")
                     ,(undefined4)(0x129));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2850)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"a=",2);
        poVar4 = (ostream *)(std__ostream___M_insert_double(dVar29));
        std____ostream_insert_char_std__char_traits_char(poVar4,"/",1);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar18));
        std____ostream_insert_char_std__char_traits_char(poVar4," d=",3);
        std__ostream___M_insert_double((double)fVar30);
        ceres_24ff84((undefined4 *)(auStack_2850));
      }
      if (iVar18 < 0) {
        do {
          iVar18 = iVar18 + 0x168;
        } while (iVar18 < 0);
        iVar16 = iVar18 - iVar19;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        if (iVar16 < 0x65) goto LAB_00169a6c;
LAB_00169b48:
        if (local_28fc < 0x139) {
          ceres_24f8a8((undefined4 *)(auStack_2838),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc")
                       ,(undefined4)(0x140));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2838)));
          std____ostream_insert_char_std__char_traits_char(poVar4,"[",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar10));
          std____ostream_insert_char_std__char_traits_char(poVar4,"]",1);
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,"laser frame error, skip, reset laser ranges, angle=",0x33);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar18));
          std____ostream_insert_char_std__char_traits_char(poVar4,"/",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar19));
          std____ostream_insert_char_std__char_traits_char(poVar4," ranges=",8);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_28f0));
          std____ostream_insert_char_std__char_traits_char(poVar4,"/",1);
          std__ostream__operator(poVar4,local_28fc);
          ceres_24ff84((undefined4 *)(auStack_2838));
          local_28f0 = 1;
          memset(afStack_1c6c,0,0x5a0);
          local_28fc = 0;
          local_16cc = 0;
        }
        else {
          FUN_00168fd0((int)(param_1),(undefined4 *)(afStack_1c90),(longlong *)(&lStack_2890));
          ceres_24f8a8((undefined4 *)(auStack_2848),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc")
                       ,(undefined4)(0x132));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2848)));
          std____ostream_insert_char_std__char_traits_char(poVar4,"scanFreq/a/pa/ac(",0x11);
          poVar4 = (ostream *)(std__ostream___M_insert_double((double)local_28b4));
          std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
          fVar33 = BITCAST(float, VCVT_S32_TO_F32(local_28f0,(byte)(in_fpscr >> 0x16) & 3));
          poVar4 = (ostream *)(std__ostream___M_insert_double(3000.0 / (double)fVar33));
          std____ostream_insert_char_std__char_traits_char(poVar4,"Hz,",3);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar18));
          std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar19));
          std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_28f0));
          std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_28fc));
          std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_16cc));
          std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
          ceres_24ff84((undefined4 *)(auStack_2848));
          memset(afStack_1c6c,0,0x5a0);
          local_16cc = 0;
          ceres_24f8a8((undefined4 *)(auStack_2840),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s3k.cc")
                       ,(undefined4)(0x13b));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2840)));
          std____ostream_insert_char_std__char_traits_char(poVar4,"filter s/g=",0xb);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_28e4));
          std____ostream_insert_char_std__char_traits_char(poVar4,"/",1);
          std__ostream__operator(poVar4,local_28e0);
          local_28fc = 0;
          local_28f0 = 1;
          ceres_24ff84((undefined4 *)(auStack_2840));
          local_28e0 = 0;
          local_28e4 = 0;
        }
      }
      else {
        for (; 0x167 < iVar18; iVar18 = iVar18 + -0x168) {
        }
        iVar16 = iVar18 - iVar19;
        if (iVar16 < 0) {
          iVar16 = -iVar16;
        }
        if (100 < iVar16) goto LAB_00169b48;
LAB_00169a6c:
        local_28f0 = local_28f0 + 1;
      }
      if (iVar18 != iVar19) {
        local_28fc = local_28fc + 1;
        afStack_1c6c[iVar18] = fVar30;
      }
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e;
      in_fpscr = uVar15 | (uint)NAN(fVar30) << 0x1c;
      bVar27 = (byte)(uVar15 >> 0x18);
      if ((!(bool)(bVar27 >> 6 & 1) && bVar27 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         (local_16cc < 0x168)) {
        afStack_1c90[local_16cc + 0x172] = (float)dVar31;
        afStack_1c90[local_16cc + 0x366] = fVar30;
        local_16cc = local_16cc + 1;
      }
      iVar19 = *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar14 = *(int *)(param_1 + 0x1c) - iVar19;
        for (iVar16 = iVar19; iVar16 < 0; iVar16 = iVar16 + 0x168) {
        }
        if (iVar14 < 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar16 = iVar18 - iVar16;
        if (iVar16 < 0) {
          iVar16 = iVar16 + 0x168;
        }
        bVar25 = iVar16 <= iVar14;
        if (bVar25) {
          bVar2 = false;
        }
        puVar17 = (undefined1 *)((undefined1 *)0x0);
        if (bVar2) {
          local_28a8 = (undefined1 *)(auStack_27d0);
          iStack_28a4 = *(int *)(param_1 + 0x1c);
          iStack_28a0 = iVar19;
          (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_28a0,&iStack_28a4,&local_28a8);
          memset(auStack_27d0,0,0x5a0);
          puVar17 = (undefined1 *)(extraout_r3);
        }
        uVar15 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e
        ;
        in_fpscr = uVar15 | (uint)NAN(fVar30) << 0x1c;
        bVar27 = (byte)(uVar15 >> 0x18);
        bVar24 = bVar27 >> 7;
        bVar26 = (bool)(bVar27 >> 6 & 1);
        bVar27 = (byte)(in_fpscr >> 0x1c) & 1;
        if (!bVar26 && bVar24 == bVar27) {
          puVar17 = (undefined1 *)(auStack_27a8 + iVar18 * 4);
        }
        bVar2 = bVar25;
        if (!bVar26 && bVar24 == bVar27) {
          *(float *)(puVar17 + -0x28) = fVar30;
        }
      }
      iVar19 = *(int *)(param_1 + 0x30);
      if (*(int *)(param_1 + 0x40) != 0) {
        iVar14 = *(int *)(param_1 + 0x34) - iVar19;
        for (iVar16 = iVar19; iVar16 < 0; iVar16 = iVar16 + 0x168) {
        }
        if (iVar14 < 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar16 = iVar18 - iVar16;
        if (iVar16 < 0) {
          iVar16 = iVar16 + 0x168;
        }
        bVar25 = iVar16 <= iVar14;
        if (bVar25) {
          bVar3 = false;
        }
        puVar17 = (undefined1 *)((undefined1 *)0x0);
        if (bVar3) {
          puStack_289c = (undefined1 *)(auStack_2230);
          iStack_2898 = *(int *)(param_1 + 0x34);
          iStack_2894 = iVar19;
          (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_2894,&iStack_2898,&puStack_289c);
          memset(auStack_2230,0,0x5a0);
          puVar17 = (undefined1 *)(extraout_r3_00);
        }
        uVar15 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e
        ;
        in_fpscr = uVar15 | (uint)NAN(fVar30) << 0x1c;
        bVar27 = (byte)(uVar15 >> 0x18);
        bVar24 = bVar27 >> 7;
        bVar26 = (bool)(bVar27 >> 6 & 1);
        bVar27 = (byte)(in_fpscr >> 0x1c) & 1;
        if (!bVar26 && bVar24 == bVar27) {
          puVar17 = (undefined1 *)(auStack_2228 + iVar18 * 4);
        }
        bVar3 = bVar25;
        if (!bVar26 && bVar24 == bVar27) {
          *(float *)(puVar17 + -8) = fVar30;
        }
      }
      iVar10 = iVar10 + 1;
      iVar19 = iVar18;
    } while (iVar10 < (int)uVar8);
    bVar27 = *(byte *)(param_1 + 8);
  }
  goto joined_r0x00169656;
}

