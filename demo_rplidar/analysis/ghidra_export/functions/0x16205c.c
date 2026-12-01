
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserXDR0101_vf05(int param_1)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  long va0;
  ostream *poVar5;
  char *__s;
  int *piVar6;
  uint va0_00;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint *__s_00;
  int *piVar20;
  byte bVar21;
  bool bVar22;
  byte bVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  float fVar26;
  int local_28f0;
  int local_28e4;
  undefined1 *puStack_28b8;
  int iStack_28b4;
  int iStack_28b0;
  undefined1 *puStack_28ac;
  int iStack_28a8;
  int iStack_28a4;
  longlong lStack_28a0;
  undefined4 auStack_2898 [2];
  undefined4 auStack_2890 [2];
  undefined4 auStack_2888 [2];
  undefined4 auStack_2880 [2];
  undefined4 auStack_2878 [2];
  undefined4 auStack_2870 [2];
  undefined4 auStack_2868 [2];
  undefined4 auStack_2860 [2];
  undefined4 auStack_2858 [2];
  undefined4 auStack_2850 [2];
  undefined4 auStack_2848 [2];
  char *local_2840;
  char *local_283c;
  char local_2838 [8];
  undefined2 local_2830;
  undefined1 local_282e;
  char acStack_2828 [63];
  undefined1 auStack_27e9 [2];
  byte local_27e7 [31];
  uint local_27c8 [8];
  undefined1 auStack_27a8 [40];
  undefined1 auStack_2780 [1400];
  undefined1 auStack_2208 [8];
  undefined1 auStack_2200 [1432];
  float afStack_1c68 [9];
  float afStack_1c44 [360];
  int local_16a4;
  
  prctl(0xf,"xdr0101",0,0,0);
  va0 = syscall(0xe0);
  sprintf(acStack_2828,"renice -16 %d\n",va0);
  system(acStack_2828);
  fVar24 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(afStack_1c68),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0x4a));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c68)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"laser xdr0101 angle=",0x14);
  std__ostream___M_insert_double((double)fVar24);
  ceres_24ff84((undefined4 *)(afStack_1c68));
  local_283c = (char *)(&SUB_0000000a);
  local_2840 = (char *)(local_2838);
  builtin_strncpy(local_2838,"/dev/tty",8);
  local_2830 = 0x3153;
  local_282e = 0;
  __s = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (__s != (char *)0x0) {
    strlen(__s);
    std____cxx11__string___M_replace((uint)&local_2840,0,local_283c,(uint)__s);
  }
  ceres_24f8a8((undefined4 *)(auStack_2898),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0x52));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2898)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar5,local_2840,(int)local_283c);
  ceres_24ff84((undefined4 *)(auStack_2898));
  afStack_1c68[0] = -NAN;
  afStack_1c68[1] = 5.60519e-43;
  afStack_1c68[3] = 5.60519e-43;
  afStack_1c68[2] = 0.0;
  afStack_1c68[4] = 0.0;
  piVar6 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar6),(undefined4)(&local_2840),(undefined4)(0x1c200),(undefined4)(afStack_1c68[0]));
  ceres_24f8a8((undefined4 *)(auStack_2890),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0x5e));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2890)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"LaserXDR0101 serial open success",0x20)
  ;
  ceres_24ff84((undefined4 *)(auStack_2890));
  va0_00 = FUN_0004badc((char *)("YDLIDAR_FILTER_SUN_NOISE"),(uint)(0));
  uVar7 = FUN_0004badc((char *)("YDLIDAR_FILTER_GRASS_NOISE"),(uint)(0));
  ceres_24f8a8((undefined4 *)(auStack_2888),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0x61));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2888)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"xdr0101filter, sun=",0x13);
  poVar5 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar5,0)));
  std____ostream_insert_char_std__char_traits_char(poVar5,", grass=",8);
  std__ostream___M_insert_bool(SUB41(poVar5,0));
  ceres_24ff84((undefined4 *)(auStack_2888));
  printf("xdr0101filter, sun=%d, grass=%d\n",va0_00,uVar7);
  lStack_28a0 = FUN_0004be44();
  iVar16 = 0;
  bVar4 = false;
  memset(afStack_1c44,0,0x5a0);
  local_16a4 = 0;
  bVar3 = false;
  memset(auStack_27a8,0,0x5a0);
  local_28f0 = 0;
  memset(auStack_2208,0,0x5a0);
  local_28e4 = 0;
LAB_001622ac:
  cVar2 = *(char *)(param_1 + 8);
  do {
    if (cVar2 != '\0') {
      FUN_000d3924((int)((int)piVar6));
      (**(code **)(*piVar6 + 4))(piVar6);
      ceres_24f8a8((undefined4 *)(auStack_2848),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0xdb)
                  );
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2848)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"exit laser xdr sample",0x15);
      ceres_24ff84((undefined4 *)(auStack_2848));
      if (local_2840 != local_2838) {
        operator_delete(local_2840);
      }
      return 0;
    }
    __s_00 = (uint *)((uint *)(auStack_27e9 + 1));
    memset(__s_00,0,0x40);
    iVar17 = 0;
    do {
      iVar8 = FUN_000d3934((int)((int)piVar6),(undefined4)((byte *)((int)__s_00 + iVar17)),(undefined4)(2 - iVar17));
      bVar23 = *(byte *)(param_1 + 8);
      iVar17 = iVar17 + iVar8;
      bVar21 = bVar23;
      if (1 < iVar17) {
        bVar21 = bVar23 | 1;
      }
    } while (bVar21 == 0);
    if (bVar23 == 0) {
      iVar8 = 0;
      do {
        if ((auStack_27e9[1] == 0xef) && (local_27e7[0] == 0xef)) {
          bVar23 = 0;
          if (iVar8 == 0) goto LAB_00162378;
          break;
        }
        auStack_27e9[1] = local_27e7[0];
        FUN_000d3934((int)((int)piVar6),(undefined4)(local_27e7),(undefined4)(1));
        iVar8 = iVar8 + 1;
      } while (*(char *)(param_1 + 8) == '\0');
      ceres_24f8a8((undefined4 *)(auStack_2880),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0x88)
                  );
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2880)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"wasted ",7);
      piVar9 = (int *)((int *)std__ostream__operator(poVar5,iVar8));
      piVar20 = (int *)(*(int **)((int)piVar9 + *(int *)(*piVar9 + -0xc) + 0x7c));
      if (piVar20 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_cast();
      }
      if ((char)piVar20[7] == '\0') {
        std__ctype_char____M_widen_init();
        if (*(code **)(*piVar20 + 0x18) != (code *)&LAB_000260ac_1) {
          (**(code **)(*piVar20 + 0x18))(piVar20,10);
        }
      }
      std__ostream__put((char)piVar9);
      std__ostream__flush();
      ceres_24ff84((undefined4 *)(auStack_2880));
      bVar23 = *(byte *)(param_1 + 8);
LAB_00162378:
      if (0x17 < iVar17) {
        bVar23 = bVar23 | 1;
      }
      while (bVar23 == 0) {
        iVar8 = FUN_000d3934((int)((int)piVar6),(undefined4)((byte *)((int)__s_00 + iVar17)),(undefined4)(0x18 - iVar17));
        bVar23 = *(byte *)(param_1 + 8);
        iVar17 = iVar17 + iVar8;
        if (0x17 < iVar17) {
          bVar23 = bVar23 | 1;
        }
      }
    }
    iVar8 = iVar17 + -1;
    if (iVar8 < 1) {
      uVar7 = 0;
      puVar10 = (uint *)(__s_00);
    }
    else {
      uVar7 = iVar17 - 5U >> 2;
      iVar12 = (uVar7 + 1) * 4;
      if (iVar17 - 2U < 7) {
        uVar7 = 0;
        iVar12 = 0;
LAB_0016254a:
        uVar7 = uVar7 + *(byte *)((int)__s_00 + iVar12) & 0xff;
        if (iVar12 + 1 < iVar8) {
          uVar7 = uVar7 + *(byte *)((int)__s_00 + iVar12 + 1) & 0xff;
          if (iVar12 + 2 < iVar8) {
            uVar7 = uVar7 + *(byte *)((int)__s_00 + iVar12 + 2) & 0xff;
            if (iVar12 + 3 < iVar8) {
              uVar7 = uVar7 + *(byte *)((int)__s_00 + iVar12 + 3) & 0xff;
              if (iVar12 + 4 < iVar8) {
                uVar7 = uVar7 + *(byte *)((int)__s_00 + iVar12 + 4) & 0xff;
                if (iVar12 + 5 < iVar8) {
                  uVar7 = uVar7 + *(byte *)((int)__s_00 + iVar12 + 5) & 0xff;
                  if (iVar12 + 6 < iVar8) {
                    uVar7 = uVar7 + *(byte *)((int)__s_00 + iVar12 + 6) & 0xff;
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (uVar7 - 8 < 0xfffffff6 || uVar7 == 0xfffffffe) {
          uVar13 = 0;
          puVar10 = (uint *)(local_27c8);
          uVar18 = 8;
          while( true ) {
            HintPreloadData(puVar10 + 0x1a);
            uVar13 = (puVar10[-8] & 0x7f7f7f7f) + (uVar13 & 0x7f7f7f7f) ^
                     (uVar13 ^ puVar10[-8]) & 0x80808080;
            uVar13 = (puVar10[-7] & 0x7f7f7f7f) + (uVar13 & 0x7f7f7f7f) ^
                     (puVar10[-7] ^ uVar13) & 0x80808080;
            uVar13 = (uVar13 & 0x7f7f7f7f) + (puVar10[-6] & 0x7f7f7f7f) ^
                     (uVar13 ^ puVar10[-6]) & 0x80808080;
            uVar13 = (puVar10[-5] & 0x7f7f7f7f) + (uVar13 & 0x7f7f7f7f) ^
                     (puVar10[-5] ^ uVar13) & 0x80808080;
            uVar13 = (puVar10[-4] & 0x7f7f7f7f) + (uVar13 & 0x7f7f7f7f) ^
                     (puVar10[-4] ^ uVar13) & 0x80808080;
            uVar13 = (puVar10[-3] & 0x7f7f7f7f) + (uVar13 & 0x7f7f7f7f) ^
                     (uVar13 ^ puVar10[-3]) & 0x80808080;
            uVar13 = (puVar10[-2] & 0x7f7f7f7f) + (uVar13 & 0x7f7f7f7f) ^
                     (uVar13 ^ puVar10[-2]) & 0x80808080;
            uVar13 = (puVar10[-1] & 0x7f7f7f7f) + (uVar13 & 0x7f7f7f7f) ^
                     (puVar10[-1] ^ uVar13) & 0x80808080;
            if ((uVar7 - 8 & 0xfffffff8) + 0x10 == uVar18 + 8) break;
            puVar10 = (uint *)(puVar10 + 8);
            uVar18 = uVar18 + 8;
          }
        }
        else {
          uVar18 = 0;
          uVar13 = 0;
          puVar10 = (uint *)(__s_00);
        }
        do {
          uVar18 = uVar18 + 1;
          uVar13 = (uVar13 ^ *puVar10) & 0x80808080 ^
                   (*puVar10 & 0x7f7f7f7f) + (uVar13 & 0x7f7f7f7f);
          puVar10 = (uint *)(puVar10 + 1);
        } while (uVar18 < uVar7 + 1);
        uVar7 = ((uVar13 & 0xffff) >> 8) + uVar13 + ((uVar13 & 0xffffff) >> 0x10) + (uVar13 >> 0x18)
                & 0xff;
        if (iVar8 != iVar12) goto LAB_0016254a;
      }
      puVar10 = (uint *)((uint *)(iVar8 + (int)__s_00));
    }
    if ((byte)*puVar10 == uVar7) {
      iVar17 = (uint)local_27e7[3] * 6;
      if (iVar17 != 0x2d0) break;
      puVar19 = (undefined4 *)(auStack_2870);
      ceres_24f8a8((undefined4 *)(puVar19),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0x99)
                  );
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar19)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"xdr unstable",0xc);
    }
    else {
      puVar19 = (undefined4 *)(auStack_2878);
      ceres_24f8a8((undefined4 *)(puVar19),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0x91)
                  );
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar19)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"checksum fail",0xd);
    }
    ceres_24ff84((undefined4 *)(puVar19));
    cVar2 = *(char *)(param_1 + 8);
  } while( true );
  if ((DAT_00470da0 + 6) % 0x168 != iVar17) {
    ceres_24f8a8((undefined4 *)(auStack_2868),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0x9e));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2868)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"xdr angle lost:",0xf);
    poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,DAT_00470da0));
    std____ostream_insert_char_std__char_traits_char(poVar5,", ",2);
    std__ostream___M_insert_unsigned_long((ulong)poVar5);
    ceres_24ff84((undefined4 *)(auStack_2868));
  }
  iVar12 = 0;
  iVar8 = iVar16;
  DAT_00470da0 = iVar17;
  do {
    fVar26 = BITCAST(float, VCVT_S32_TO_F32(iVar17 + iVar12,(byte)(in_fpscr >> 0x16) & 3));
    uVar7 = (uint)CONCAT11(*(byte *)((int)__s_00 + 5),*(byte *)((int)__s_00 + 6));
    if (uVar7 == 15000) {
      uVar18 = va0_00 & 1;
    }
    else {
      uVar18 = 0;
    }
    fVar26 = fVar26 + 270.0 + fVar24;
    iVar16 = (int)fVar26;
    if (uVar18 == 0) {
      fVar25 = BITCAST(float, VCVT_S32_TO_F32(uVar7 & 0x3fff,(byte)(in_fpscr >> 0x16) & 3));
      fVar25 = fVar25 / 1000.0;
    }
    else {
      local_28e4 = local_28e4 + 1;
      fVar25 = 0.0;
    }
    if (iVar16 < 0) {
      do {
        iVar16 = iVar16 + 0x168;
      } while (iVar16 < 0);
    }
    else {
      for (; 0x167 < iVar16; iVar16 = iVar16 + -0x168) {
      }
    }
    if (0x100 < local_28f0 && iVar16 < iVar8) {
      FUN_00161c78((int)(param_1),(undefined4 *)(afStack_1c68),(longlong *)(&lStack_28a0));
      ceres_24f8a8((undefined4 *)(auStack_2860),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0xb8)
                  );
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2860)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"a/pa/ac(",8);
      poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,iVar16));
      std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
      poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,iVar8));
      std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
      poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_28f0));
      std____ostream_insert_char_std__char_traits_char(poVar5,")",1);
      ceres_24ff84((undefined4 *)(auStack_2860));
      ceres_24f8a8((undefined4 *)(auStack_2858),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0xb9)
                  );
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2858)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"raw_angles/raw_dists(",0x15);
      poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_16a4));
      std____ostream_insert_char_std__char_traits_char(poVar5,"):",2);
      ceres_24ff84((undefined4 *)(auStack_2858));
      memset(afStack_1c44,0,0x5a0);
      local_16a4 = 0;
      ceres_24f8a8((undefined4 *)(auStack_2850),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_xdr0101.cc"),(undefined4)(0xc2)
                  );
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2850)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"filter s/g=",0xb);
      poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_28e4));
      std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
      std__ostream__operator(poVar5,0);
      local_28f0 = 0;
      local_28e4 = 0;
      ceres_24ff84((undefined4 *)(auStack_2850));
    }
    afStack_1c44[iVar16] = fVar25;
    if (iVar16 != iVar8) {
      local_28f0 = local_28f0 + 1;
    }
    if (local_16a4 < 0x168) {
      afStack_1c68[local_16a4 + 0x172] = fVar26;
      afStack_1c68[local_16a4 + 0x366] = fVar25;
      local_16a4 = local_16a4 + 1;
    }
    iVar8 = *(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar11 = *(int *)(param_1 + 0x1c) - iVar8;
      for (iVar14 = iVar8; iVar14 < 0; iVar14 = iVar14 + 0x168) {
      }
      if (iVar11 < 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar14 = iVar16 - iVar14;
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0x168;
      }
      bVar1 = iVar14 <= iVar11;
      if (bVar1) {
        bVar3 = false;
      }
      puVar15 = (undefined1 *)((undefined1 *)0x0);
      if (bVar3) {
        puStack_28b8 = (undefined1 *)(auStack_27a8);
        iStack_28b4 = *(int *)(param_1 + 0x1c);
        iStack_28b0 = iVar8;
        (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_28b0,&iStack_28b4,&puStack_28b8);
        memset(auStack_27a8,0,0x5a0);
        puVar15 = (undefined1 *)(extraout_r3_00);
      }
      uVar7 = in_fpscr & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f | (uint)(fVar25 == 0.0) << 0x1e;
      in_fpscr = uVar7 | (uint)NAN(fVar25) << 0x1c;
      bVar23 = (byte)(uVar7 >> 0x18);
      bVar21 = bVar23 >> 7;
      bVar22 = (bool)(bVar23 >> 6 & 1);
      bVar23 = (byte)(in_fpscr >> 0x1c) & 1;
      if (!bVar22 && bVar21 == bVar23) {
        puVar15 = (undefined1 *)(auStack_2780 + iVar16 * 4);
      }
      bVar3 = bVar1;
      if (!bVar22 && bVar21 == bVar23) {
        *(float *)(puVar15 + -0x28) = fVar25;
      }
    }
    iVar8 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar11 = *(int *)(param_1 + 0x34) - iVar8;
      for (iVar14 = iVar8; iVar14 < 0; iVar14 = iVar14 + 0x168) {
      }
      if (iVar11 < 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar14 = iVar16 - iVar14;
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0x168;
      }
      bVar1 = iVar14 <= iVar11;
      if (bVar1) {
        bVar4 = false;
      }
      puVar15 = (undefined1 *)((undefined1 *)0x0);
      if (bVar4) {
        puStack_28ac = (undefined1 *)(auStack_2208);
        iStack_28a8 = *(int *)(param_1 + 0x34);
        iStack_28a4 = iVar8;
        (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_28a4,&iStack_28a8,&puStack_28ac);
        memset(auStack_2208,0,0x5a0);
        puVar15 = (undefined1 *)(extraout_r3);
      }
      uVar7 = in_fpscr & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f | (uint)(fVar25 == 0.0) << 0x1e;
      in_fpscr = uVar7 | (uint)NAN(fVar25) << 0x1c;
      bVar23 = (byte)(uVar7 >> 0x18);
      bVar21 = bVar23 >> 7;
      bVar22 = (bool)(bVar23 >> 6 & 1);
      bVar23 = (byte)(in_fpscr >> 0x1c) & 1;
      if (!bVar22 && bVar21 == bVar23) {
        puVar15 = (undefined1 *)(auStack_2200 + iVar16 * 4);
      }
      bVar4 = bVar1;
      if (!bVar22 && bVar21 == bVar23) {
        *(float *)(puVar15 + -8) = fVar25;
      }
    }
    iVar12 = iVar12 + 1;
    __s_00 = (uint *)((uint *)((int)__s_00 + 3));
    iVar8 = iVar16;
  } while (iVar12 != 6);
  goto LAB_001622ac;
}

