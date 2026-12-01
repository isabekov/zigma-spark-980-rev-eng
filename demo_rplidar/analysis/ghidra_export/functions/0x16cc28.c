
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserYDlidarTX8_vf05(int param_1)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  ushort uVar6;
  long va0;
  ostream *poVar7;
  char *__s;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  int *piVar13;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  int *piVar22;
  byte bVar23;
  bool bVar24;
  byte bVar25;
  uint in_fpscr;
  float fVar26;
  double dVar27;
  double dVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int local_28d0;
  ushort *local_28cc;
  int local_28bc;
  undefined1 *puStack_2898;
  int iStack_2894;
  int iStack_2890;
  undefined1 *puStack_288c;
  int iStack_2888;
  int iStack_2884;
  longlong lStack_2880;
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
  
  prctl(0xf,"ydlidar_tx8",0,0,0);
  va0 = syscall(0xe0);
  sprintf(acStack_2810,"renice -16 %d\n",va0);
  system(acStack_2810);
  fVar26 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(afStack_1c90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc"),(undefined4)(0x3c)
              );
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c90)));
  std____ostream_insert_char_std__char_traits_char(poVar7,"laser ydlidar_tx8 angle=",0x18);
  std__ostream___M_insert_double((double)fVar26);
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
  ceres_24f8a8((undefined4 *)(auStack_2878),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc"),(undefined4)(0x44)
              );
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2878)));
  std____ostream_insert_char_std__char_traits_char(poVar7,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar7,local_2828,(int)local_2824);
  ceres_24ff84((undefined4 *)(auStack_2878));
  afStack_1c90[0] = -NAN;
  afStack_1c90[1] = 5.60519e-43;
  afStack_1c90[3] = 5.60519e-43;
  afStack_1c90[2] = 0.0;
  afStack_1c90[4] = 0.0;
  piVar8 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar8),(undefined4)(&local_2828),(undefined4)(0x1c200),(undefined4)(afStack_1c90[0]));
  ceres_24f8a8((undefined4 *)(auStack_2870),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc"),(undefined4)(0x50)
              );
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2870)));
  std____ostream_insert_char_std__char_traits_char
            (poVar7,"LaserYDlidarTX8 serial open success",0x23);
  ceres_24ff84((undefined4 *)(auStack_2870));
  uVar9 = FUN_0004badc((char *)("YDLIDAR_FILTER_SUN_NOISE"),(uint)(0));
  uVar10 = FUN_0004badc((char *)("YDLIDAR_FILTER_GRASS_NOISE"),(uint)(0));
  ceres_24f8a8((undefined4 *)(auStack_2868),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc"),(undefined4)(0x53)
              );
  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2868)));
  std____ostream_insert_char_std__char_traits_char(poVar7,"ydlidar tx8, filter, sun=",0x19);
  poVar7 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar7,0)));
  std____ostream_insert_char_std__char_traits_char(poVar7,", grass=",8);
  std__ostream___M_insert_bool(SUB41(poVar7,0));
  ceres_24ff84((undefined4 *)(auStack_2868));
  printf("ydlidar tx8 filter, sun=%d, grass=%d\n",uVar9,uVar10);
  lStack_2880 = FUN_0004be44();
  iVar19 = 0;
  memset(afStack_1c6c,0,0x5a0);
  local_16cc = 0;
  memset(auStack_27d0,0,0x5a0);
  memset(auStack_2230,0,0x5a0);
  puVar11 = (ushort *)(operator_new_26d738(0x208));
  fVar33 = 0.0;
  bVar25 = *(byte *)(param_1 + 8);
  bVar5 = false;
  bVar4 = false;
  local_28d0 = 0;
  local_28bc = 0;
  fVar30 = fVar33;
joined_r0x0016ce7a:
  do {
    if (bVar25 != 0) {
      FUN_000d3924((int)((int)piVar8));
      (**(code **)(*piVar8 + 4))(piVar8);
      operator_delete_f71457(puVar11);
      ceres_24f8a8((undefined4 *)(auStack_2830),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc"),
                   (undefined4)(0x116));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2830)));
      std____ostream_insert_char_std__char_traits_char(poVar7,"exit ydlidar_tx8 sample",0x17);
      ceres_24ff84((undefined4 *)(auStack_2830));
      if (local_2828 != local_2820) {
        operator_delete(local_2828);
      }
      return 0;
    }
    puVar11[0] = 0;
    puVar11[1] = 0;
    iVar20 = 0;
    do {
      iVar12 = FUN_000d3934((int)((int)piVar8),(undefined4)((char *)((int)puVar11 + iVar20)),(undefined4)(2 - iVar20));
      bVar25 = *(byte *)(param_1 + 8);
      iVar20 = iVar20 + iVar12;
      bVar23 = bVar25;
      if (1 < iVar20) {
        bVar23 = bVar25 | 1;
      }
    } while (bVar23 == 0);
    if (bVar25 == 0) {
      iVar12 = 0;
      do {
        if (((char)*puVar11 == -0x56) && (*(char *)((int)puVar11 + 1) == 'U')) {
          if (iVar12 == 0) goto LAB_0016cf4c;
          break;
        }
        *(char *)puVar11 = *(char *)((int)puVar11 + 1);
        FUN_000d3934((int)((int)piVar8),(undefined4)((char *)((int)puVar11 + 1)),(undefined4)(1));
        iVar12 = iVar12 + 1;
      } while (*(char *)(param_1 + 8) == '\0');
      ceres_24f8a8((undefined4 *)(auStack_2860),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc"),
                   (undefined4)(0x81));
      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2860)));
      std____ostream_insert_char_std__char_traits_char(poVar7,"wasted ",7);
      piVar13 = (int *)((int *)std__ostream__operator(poVar7,iVar12));
      piVar22 = (int *)(*(int **)((int)piVar13 + *(int *)(*piVar13 + -0xc) + 0x7c));
      if (piVar22 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_cast();
      }
      if ((char)piVar22[7] == '\0') {
        std__ctype_char____M_widen_init();
        if (*(code **)(*piVar22 + 0x18) != (code *)&LAB_000260ac_1) {
          (**(code **)(*piVar22 + 0x18))(piVar22,10);
        }
      }
      std__ostream__put((char)piVar13);
      std__ostream__flush();
      ceres_24ff84((undefined4 *)(auStack_2860));
      bVar25 = *(byte *)(param_1 + 8);
LAB_0016cf4c:
      while( true ) {
        bVar23 = bVar25;
        if (7 < iVar20) {
          bVar23 = bVar25 | 1;
        }
        if (bVar23 != 0) break;
        iVar12 = FUN_000d3934((int)((int)piVar8),(undefined4)((char *)((int)puVar11 + iVar20)),(undefined4)(8 - iVar20));
        bVar25 = *(byte *)(param_1 + 8);
        iVar20 = iVar20 + iVar12;
      }
    }
    if (((int)((uint)(byte)puVar11[2] << 0x1f) < 0) && ((int)((uint)(byte)puVar11[3] << 0x1f) < 0))
    {
      while( true ) {
        bVar23 = bVar25;
        if (9 < iVar20) {
          bVar23 = bVar25 | 1;
        }
        if (bVar23 != 0) break;
        iVar12 = FUN_000d3934((int)((int)piVar8),(undefined4)((char *)((int)puVar11 + iVar20)),(undefined4)(10 - iVar20));
        bVar25 = *(byte *)(param_1 + 8);
        iVar20 = iVar20 + iVar12;
      }
      bVar23 = *(byte *)((int)puVar11 + 3);
      uVar9 = (uint)bVar23;
      if (bVar25 == 0) {
        iVar12 = (uVar9 + 5) * 2;
        do {
          if (iVar12 <= iVar20) break;
          iVar17 = FUN_000d3934((int)((int)piVar8),(undefined4)((char *)((int)puVar11 + iVar20)),(undefined4)(iVar12 - iVar20));
          bVar25 = *(byte *)(param_1 + 8);
          iVar20 = iVar20 + iVar17;
        } while (bVar25 == 0);
      }
      if (iVar20 << 0x1f < 0) {
        puVar21 = (undefined4 *)(auStack_2850);
        ceres_24f8a8((undefined4 *)(puVar21),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc")
                     ,(undefined4)(0x9a));
        poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar21)));
        std____ostream_insert_char_std__char_traits_char(poVar7,"odd, fail",9);
        goto LAB_0016cf88;
      }
      bVar3 = (byte)puVar11[1];
      uVar6 = puVar11[3] ^ puVar11[2] ^ puVar11[4] ^ *puVar11 ^ CONCAT11(bVar23,bVar3);
      if (uVar9 != 0) {
        puVar14 = (ushort *)(puVar11);
        do {
          puVar15 = (ushort *)(puVar14 + 1);
          uVar6 = uVar6 ^ puVar14[5];
          puVar14 = (ushort *)(puVar15);
        } while (puVar15 != puVar11 + uVar9);
      }
      if (uVar6 != 0) {
        puVar21 = (undefined4 *)(auStack_2848);
        ceres_24f8a8((undefined4 *)(puVar21),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc")
                     ,(undefined4)(0xac));
        poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar21)));
        std____ostream_insert_char_std__char_traits_char(poVar7,"ydlidar tx8 checksum fail",0x19);
        goto LAB_0016cf88;
      }
      uVar10 = (int)(uint)puVar11[2] >> 1;
      if ((bVar3 & 1) != 0) {
        fVar30 = BITCAST(float, VCVT_S32_TO_F32((bVar3 >> 1) + 0x1e,(byte)(in_fpscr >> 0x16) & 3));
        fVar30 = fVar30 / 10.0;
      }
      if (uVar9 != 1) break;
      fVar31 = 0.0;
      goto LAB_0016d174;
    }
    puVar21 = (undefined4 *)(auStack_2858);
    ceres_24f8a8((undefined4 *)(puVar21),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc"),
                 (undefined4)(0x8a));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar21)));
    std____ostream_insert_char_std__char_traits_char(poVar7,"angle crc fail",0xe);
LAB_0016cf88:
    ceres_24ff84((undefined4 *)(puVar21));
    bVar25 = *(byte *)(param_1 + 8);
  } while( true );
  uVar2 = (int)(uint)puVar11[3] >> 1;
  if (uVar2 < uVar10) {
    if (!(uVar10 < 0x4381 || 0x167f < uVar2)) {
      dVar27 = BITCAST(double, VCVT_S32_TO_F64(uVar9 - 1,(byte)(in_fpscr >> 0x16) & 3));
      dVar28 = BITCAST(double, VCVT_S32_TO_F64((uVar2 + 0x5a00) - uVar10,(byte)(in_fpscr >> 0x16) & 3));
      fVar33 = (float)(dVar28 / dVar27);
    }
  }
  else {
    dVar27 = BITCAST(double, VCVT_S32_TO_F64(uVar9 - 1,(byte)(in_fpscr >> 0x16) & 3));
    dVar28 = BITCAST(double, VCVT_S32_TO_F64(uVar2 - uVar10,(byte)(in_fpscr >> 0x16) & 3));
    fVar33 = (float)(dVar28 / dVar27);
  }
  fVar31 = fVar33;
  if (uVar9 != 0) {
LAB_0016d174:
    iVar12 = 0;
    fVar32 = BITCAST(float, VCVT_S32_TO_F32(uVar10,(byte)(in_fpscr >> 0x16) & 3));
    local_28cc = (ushort *)(puVar11 + 4);
    iVar20 = iVar19;
    do {
      fVar29 = BITCAST(float, VCVT_S32_TO_F32(iVar12,(byte)(in_fpscr >> 0x16) & 3));
      fVar29 = fVar32 + fVar29 * fVar31;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar29 < 0.0) {
        uVar10 = (uint)(0.0 < fVar29 + 23040.0) * (int)(fVar29 + 23040.0);
      }
      else {
        uVar10 = in_fpscr | (uint)(fVar29 < 23040.0) << 0x1f | (uint)(fVar29 == 23040.0) << 0x1e;
        in_fpscr = uVar10 | (uint)NAN(fVar29) << 0x1c;
        bVar25 = (byte)(uVar10 >> 0x18);
        if ((bool)(bVar25 >> 6 & 1) || bVar25 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar10 = (uint)(0.0 < fVar29) * (int)fVar29;
        }
        else {
          uVar10 = (uint)(0.0 < fVar29 - 23040.0) * (int)(fVar29 - 23040.0);
        }
      }
      dVar27 = BITCAST(double, VCVT_S32_TO_F64(uVar10 & 0xffff,(byte)(in_fpscr >> 0x16) & 3));
      local_28cc = (ushort *)(local_28cc + 1);
      fVar29 = BITCAST(float, VCVT_U32_TO_F32((uint)*local_28cc,(byte)(in_fpscr >> 0x16) & 3));
      dVar27 = dVar27 * 0.015625 + 270.0 + (double)fVar26;
      fVar29 = fVar29 / 1000.0;
      iVar19 = (int)dVar27;
      if (iVar19 < 0) {
        do {
          iVar19 = iVar19 + 0x168;
        } while (iVar19 < 0);
      }
      else {
        for (; 0x167 < iVar19; iVar19 = iVar19 + -0x168) {
        }
      }
      if (local_28d0 < 0x139 || iVar20 <= iVar19) {
        local_28bc = local_28bc + 1;
      }
      else {
        FUN_0016c840((int)(param_1),(undefined4 *)(afStack_1c90),(longlong *)(&lStack_2880));
        ceres_24f8a8((undefined4 *)(auStack_2840),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc")
                     ,(undefined4)(0xef));
        poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2840)));
        std____ostream_insert_char_std__char_traits_char(poVar7,"scanFreq/a/pa/ac(",0x11);
        poVar7 = (ostream *)(std__ostream___M_insert_double((double)fVar30));
        std____ostream_insert_char_std__char_traits_char(poVar7,"Hz,",3);
        poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,iVar19));
        std____ostream_insert_char_std__char_traits_char(poVar7,"-",1);
        poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,iVar20));
        std____ostream_insert_char_std__char_traits_char(poVar7,",",1);
        poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,local_28bc));
        std____ostream_insert_char_std__char_traits_char(poVar7,"-",1);
        poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,local_28d0));
        std____ostream_insert_char_std__char_traits_char(poVar7,"-",1);
        poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,local_16cc));
        std____ostream_insert_char_std__char_traits_char(poVar7,")",1);
        ceres_24ff84((undefined4 *)(auStack_2840));
        memset(afStack_1c6c,0,0x5a0);
        local_16cc = 0;
        ceres_24f8a8((undefined4 *)(auStack_2838),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc")
                     ,(undefined4)(0xfb));
        poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2838)));
        std____ostream_insert_char_std__char_traits_char(poVar7,"filter s/g=",0xb);
        poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,0));
        std____ostream_insert_char_std__char_traits_char(poVar7,"/",1);
        std__ostream__operator(poVar7,0);
        local_28bc = 1;
        local_28d0 = 0;
        ceres_24ff84((undefined4 *)(auStack_2838));
      }
      afStack_1c6c[iVar19] = fVar29;
      if (iVar19 != iVar20) {
        local_28d0 = local_28d0 + 1;
      }
      if (local_16cc < 0x168) {
        afStack_1c90[local_16cc + 0x172] = (float)dVar27;
        afStack_1c90[local_16cc + 0x366] = fVar29;
        local_16cc = local_16cc + 1;
      }
      iVar20 = *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar16 = *(int *)(param_1 + 0x1c) - iVar20;
        for (iVar17 = iVar20; iVar17 < 0; iVar17 = iVar17 + 0x168) {
        }
        if (iVar16 < 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar17 = iVar19 - iVar17;
        if (iVar17 < 0) {
          iVar17 = iVar17 + 0x168;
        }
        bVar1 = iVar17 <= iVar16;
        if (bVar1) {
          bVar4 = false;
        }
        puVar18 = (undefined1 *)((undefined1 *)0x0);
        if (bVar4) {
          puStack_2898 = (undefined1 *)(auStack_27d0);
          iStack_2894 = *(int *)(param_1 + 0x1c);
          iStack_2890 = iVar20;
          (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2890,&iStack_2894,&puStack_2898);
          memset(auStack_27d0,0,0x5a0);
          puVar18 = (undefined1 *)(extraout_r3_00);
        }
        uVar10 = in_fpscr & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f | (uint)(fVar29 == 0.0) << 0x1e
        ;
        in_fpscr = uVar10 | (uint)NAN(fVar29) << 0x1c;
        bVar25 = (byte)(uVar10 >> 0x18);
        bVar23 = bVar25 >> 7;
        bVar24 = (bool)(bVar25 >> 6 & 1);
        bVar25 = (byte)(in_fpscr >> 0x1c) & 1;
        if (!bVar24 && bVar23 == bVar25) {
          puVar18 = (undefined1 *)(auStack_27a8 + iVar19 * 4);
        }
        bVar4 = bVar1;
        if (!bVar24 && bVar23 == bVar25) {
          *(float *)(puVar18 + -0x28) = fVar29;
        }
      }
      iVar20 = *(int *)(param_1 + 0x30);
      if (*(int *)(param_1 + 0x40) != 0) {
        iVar16 = *(int *)(param_1 + 0x34) - iVar20;
        for (iVar17 = iVar20; iVar17 < 0; iVar17 = iVar17 + 0x168) {
        }
        if (iVar16 < 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar17 = iVar19 - iVar17;
        if (iVar17 < 0) {
          iVar17 = iVar17 + 0x168;
        }
        bVar1 = iVar17 <= iVar16;
        if (bVar1) {
          bVar5 = false;
        }
        puVar18 = (undefined1 *)((undefined1 *)0x0);
        if (bVar5) {
          puStack_288c = (undefined1 *)(auStack_2230);
          iStack_2888 = *(int *)(param_1 + 0x34);
          iStack_2884 = iVar20;
          (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_2884,&iStack_2888,&puStack_288c);
          memset(auStack_2230,0,0x5a0);
          puVar18 = (undefined1 *)(extraout_r3);
        }
        uVar10 = in_fpscr & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f | (uint)(fVar29 == 0.0) << 0x1e
        ;
        in_fpscr = uVar10 | (uint)NAN(fVar29) << 0x1c;
        bVar25 = (byte)(uVar10 >> 0x18);
        bVar23 = bVar25 >> 7;
        bVar24 = (bool)(bVar25 >> 6 & 1);
        bVar25 = (byte)(in_fpscr >> 0x1c) & 1;
        if (!bVar24 && bVar23 == bVar25) {
          puVar18 = (undefined1 *)(auStack_2228 + iVar19 * 4);
        }
        bVar5 = bVar1;
        if (!bVar24 && bVar23 == bVar25) {
          *(float *)(puVar18 + -8) = fVar29;
        }
      }
      iVar12 = iVar12 + 1;
      iVar20 = iVar19;
    } while (iVar12 < (int)uVar9);
    bVar25 = *(byte *)(param_1 + 8);
  }
  goto joined_r0x0016ce7a;
}

