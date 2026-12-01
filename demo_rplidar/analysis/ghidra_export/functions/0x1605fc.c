
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserLD08_vf05(int param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  pthread_t __target_thread;
  ostream *poVar5;
  char *__s;
  int *piVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 extraout_r1;
  bool bVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  byte bVar20;
  bool bVar21;
  byte bVar22;
  bool bVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int iVar29;
  double dVar30;
  float fVar31;
  longlong lVar32;
  longlong lVar33;
  int local_28c4;
  uint local_28c0;
  int local_28bc;
  uint local_2888;
  int iStack_2884;
  longlong local_2858;
  char local_2850 [4];
  undefined4 uStack_284c;
  int *piStack_2848;
  int iStack_2844;
  int iStack_2840;
  sched_param *psStack_283c;
  int iStack_2838;
  int iStack_2834;
  undefined4 auStack_2830 [2];
  undefined4 auStack_2828 [2];
  undefined4 auStack_2820 [2];
  undefined4 auStack_2818 [2];
  undefined4 auStack_2810 [2];
  undefined4 auStack_2808 [2];
  undefined4 auStack_2800 [2];
  undefined4 auStack_27f8 [2];
  undefined4 auStack_27f0 [2];
  undefined4 auStack_27e8 [2];
  uint local_27e0;
  int iStack_27dc;
  char *local_27d8;
  char *local_27d4;
  char local_27d0 [8];
  undefined2 local_27c8;
  undefined1 local_27c6;
  int aiStack_27c0 [10];
  undefined1 auStack_2798 [1400];
  sched_param asStack_2220 [2];
  undefined1 local_2218 [1432];
  float afStack_1c80 [9];
  float afStack_1c5c [360];
  int local_16bc;
  
  prctl(0xf,&DAT_003de108,0,0,0);
  asStack_2220[0].__sched_priority = 99;
  aiStack_27c0[0] = 0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2220);
  asStack_2220[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,aiStack_27c0,asStack_2220);
  ceres_24f8a8((undefined4 *)(afStack_1c80),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),(undefined4)(0xb8))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c80)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"laser policy=",0xd);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,aiStack_27c0[0]));
  std____ostream_insert_char_std__char_traits_char(poVar5,",priority=",10);
  std__ostream__operator(poVar5,asStack_2220[0].__sched_priority);
  ceres_24ff84((undefined4 *)(afStack_1c80));
  fVar24 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(afStack_1c80),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),(undefined4)(0xbe))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c80)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"LD08 angle=",0xb);
  dVar30 = (double)fVar24;
  std__ostream___M_insert_double(dVar30);
  ceres_24ff84((undefined4 *)(afStack_1c80));
  printf("LD08 angle=%f\n",&local_27d8,SUB84(dVar30,0),(int)(BITCAST(ulonglong, dVar30) >> 0x20));
  local_27d8 = (char *)(local_27d0);
  local_27d4 = (char *)(&SUB_0000000a);
  builtin_strncpy(local_27d0,"/dev/tty",8);
  local_27c8 = 0x3153;
  local_27c6 = 0;
  __s = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (__s != (char *)0x0) {
    strlen(__s);
    std____cxx11__string___M_replace((uint)&local_27d8,0,local_27d4,(uint)__s);
  }
  ceres_24f8a8((undefined4 *)(auStack_2830),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),(undefined4)(199));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2830)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar5,local_27d8,(int)local_27d4);
  ceres_24ff84((undefined4 *)(auStack_2830));
  sprintf((char *)afStack_1c80,"setserial %s low_latency\n",local_27d8);
  system((char *)afStack_1c80);
  asStack_2220[0].__sched_priority = -1;
  piVar6 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar6),(undefined4)(&local_27d8),(undefined4)(0x1c200),(undefined4)(asStack_2220[0].__sched_priority));
  ceres_24f8a8((undefined4 *)(auStack_2828),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),(undefined4)(0xd8))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2828)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"LD08 serial open success",0x18);
  ceres_24ff84((undefined4 *)(auStack_2828));
  cVar4 = FUN_000d392c((int)((int)piVar6));
  if (cVar4 == '\0') {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"serial port open failed.",0x18);
    piVar6 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar6[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar6 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar6 + 0x18))(piVar6,10);
      }
    }
    std__ostream__put('0');
    std__ostream__flush();
    uVar15 = 0xffffffff;
LAB_001609a2:
    if (local_27d8 != local_27d0) {
      operator_delete(local_27d8);
    }
    return uVar15;
  }
  iVar16 = 0;
  uVar17 = 0;
  memset(afStack_1c5c,0,0x5a0);
  local_16bc = 0;
  memset(aiStack_27c0,0,0x5a0);
  bVar3 = false;
  memset(asStack_2220,0,0x5a0);
  bVar2 = false;
  local_2850[1] = 0x2c;
  bVar11 = false;
  local_28bc = 0;
  local_2858 = 0;
  local_2850[0] = 'T';
LAB_001608c2:
  if (*(char *)(param_1 + 8) == '\0') {
LAB_001608c8:
    if ((int)uVar17 < 0x2f) {
      do {
        iVar7 = FUN_000d3934((int)((int)piVar6),(undefined4)(&DAT_004c3234 + uVar17),(undefined4)(0x2f - uVar17));
        bVar22 = *(byte *)(param_1 + 8);
        uVar17 = uVar17 + iVar7;
        if (0x2e < (int)uVar17) {
          bVar22 = bVar22 | 1;
        }
      } while (bVar22 == 0);
    }
    lVar32 = FUN_0004be44();
    uVar19 = uVar17 & 0xffff;
    if (uVar19 != 0) {
      uVar8 = 1;
      uVar12 = 0;
      do {
        if ((&DAT_004c3234)[uVar8 - 1 & 0xffff] == local_2850[uVar12]) {
          uVar12 = uVar12 + 1 & 0xffff;
          if ((uVar19 <= uVar8) || (1 < uVar12)) goto LAB_0016093a;
        }
        else {
          if (uVar19 <= uVar8) goto LAB_00160940;
          uVar12 = 0;
        }
        uVar8 = uVar8 + 1 & 0xffff;
      } while( true );
    }
    uVar8 = 0;
    goto LAB_00160940;
  }
LAB_00160992:
  FUN_000d3924((int)((int)piVar6));
  uVar15 = 0;
  (**(code **)(*piVar6 + 4))(piVar6);
  goto LAB_001609a2;
LAB_0016093a:
  uVar8 = uVar8 - uVar12 & 0xffff;
LAB_00160940:
  uVar17 = uVar17 - uVar8;
  if (0x2e < (int)uVar17) goto LAB_001609c0;
  if (0 < (int)uVar17) {
    memcpy(&DAT_004c3234,&DAT_004c3234 + uVar8,uVar17);
  }
  ceres_24f8a8((undefined4 *)(auStack_2820),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),(undefined4)(0x107)
              );
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2820)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"wasted ",7);
  std__ostream__operator(poVar5,uVar8);
  ceres_24ff84((undefined4 *)(auStack_2820));
  if (*(char *)(param_1 + 8) != '\0') goto LAB_00160992;
  goto LAB_001608c8;
LAB_001609c0:
  uVar19 = 0;
  pbVar9 = (byte *)((byte *)((int)&DAT_004c3230 + 3));
  do {
    pbVar9 = (byte *)(pbVar9 + 1);
    uVar19 = (uint)(byte)(&DAT_003de1ac)[*pbVar9 ^ uVar19];
  } while (pbVar9 != &DAT_004c3261);
  if (uVar19 != DAT_004c3262) {
    ceres_24f8a8((undefined4 *)(&local_27e0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),
                 (undefined4)(0x61));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_27e0)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"checksum failed.",0x10);
    ceres_24ff84((undefined4 *)(&local_27e0));
    ceres_24f8a8((undefined4 *)(auStack_2818),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),
                 (undefined4)(0x111));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2818)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(auStack_2818));
    uVar8 = 1;
    uVar19 = 0;
    do {
      if ((&DAT_004c3236)[uVar8 - 1 & 0xffff] == local_2850[uVar19]) {
        uVar19 = uVar19 + 1 & 0xffff;
        if ((0x2c < uVar8) || (1 < uVar19)) goto LAB_00160a78;
      }
      else {
        uVar19 = 0;
        if (0x2c < uVar8) goto LAB_00160a78;
      }
      uVar8 = uVar8 + 1 & 0xffff;
    } while( true );
  }
  fVar25 = BITCAST(float, VCVT_S32_TO_F32((uint)DAT_004c3238,(byte)(in_fpscr >> 0x16) & 3));
  fVar25 = fVar25 / 100.0;
  fVar27 = BITCAST(float, VCVT_S32_TO_F32((uint)DAT_004c325e,(byte)(in_fpscr >> 0x16) & 3));
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar27 / 100.0 == fVar25) {
    ceres_24f8a8((undefined4 *)(auStack_2808),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),
                 (undefined4)(0x125));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2808)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"First_last_equaled..",0x14);
    uVar17 = 0;
    ceres_24ff84((undefined4 *)(auStack_2808));
  }
  else {
    uVar17 = (uint)(*(ushort *)&DAT_004c3236);
    bVar23 = bVar11;
    if (0x5a0 < uVar17) {
      bVar23 = false;
    }
    fVar28 = BITCAST(float, VCVT_S32_TO_F32(uVar17,(byte)(in_fpscr >> 0x16) & 3));
    bVar11 = 0x5a0 < uVar17;
    if (bVar23) {
      lVar33 = FUN_0004be44();
      iVar7 = (int)((ulonglong)(lVar33 - local_2858) >> 0x20);
      bVar23 = iVar7 == 0;
      if (iVar7 == 0) {
        bVar23 = (uint)(lVar33 - local_2858) < 0xf4241;
      }
      if (!bVar23) {
        ceres_24f8a8((undefined4 *)(auStack_2800),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc")
                     ,(undefined4)(0x132));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2800)));
        std____ostream_insert_char_std__char_traits_char(poVar5,"unstable speed ",0xf);
        std__ostream__operator(poVar5,uVar17);
        ceres_24ff84((undefined4 *)(auStack_2800));
        if (*(int *)(param_1 + 0xcb24) != 0) {
          uStack_284c = 1;
          (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_284c);
        }
        local_2858 = FUN_0004be44();
      }
    }
    if (uVar17 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_27f8),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),
                   (undefined4)(0x138));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f8)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"invalid speed=",0xe);
      std__ostream__operator(poVar5,0);
      ceres_24ff84((undefined4 *)(auStack_27f8));
      bVar11 = false;
      uVar17 = 0;
    }
    else {
      fVar26 = 1e+06 / (fVar28 / 360.0);
      fVar27 = fVar27 / 100.0 - fVar25;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar27 < 0.0) {
        fVar27 = fVar27 + 360.0;
      }
      local_28c4 = 0;
      uVar19 = (uint)(0.0 < fVar26) * (int)fVar26;
      puVar18 = (undefined1 *)(&DAT_004c3234);
      fVar26 = BITCAST(float, VCVT_U32_TO_F32(uVar19,(byte)(in_fpscr >> 0x16) & 3));
      uVar17 = uVar19 / 0x168;
      fVar26 = ((fVar26 * fVar27) / 360.0) / 11.0;
      iVar29 = (uint)(0.0 < fVar26) * (int)fVar26;
      local_28c0 = iVar29 * 0xb;
      iVar7 = iVar16;
      do {
        fVar26 = BITCAST(float, VCVT_S32_TO_F32(local_28c4,(byte)(in_fpscr >> 0x16) & 3));
        fVar26 = fVar25 + fVar26 * (fVar27 / 11.0) + 270.0 + fVar24;
        uVar8 = in_fpscr & 0xfffffff | (uint)(fVar26 < 360.0) << 0x1f;
        uVar12 = uVar8 | (uint)NAN(fVar26) << 0x1c;
        if ((byte)(uVar8 >> 0x1f) != ((byte)(uVar12 >> 0x1c) & 1)) goto LAB_00160ca8;
        do {
          fVar26 = fVar26 - 360.0;
          uVar8 = uVar12 & 0xfffffff;
          uVar1 = uVar8 | (uint)(fVar26 < 360.0) << 0x1f;
          uVar12 = uVar1 | (uint)NAN(fVar26) << 0x1c;
        } while ((byte)(uVar1 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1));
        while (uVar12 = uVar8, fVar26 < 0.0) {
          fVar26 = fVar26 + 360.0;
LAB_00160ca8:
          uVar8 = uVar12 & 0xfffffff;
        }
        iVar16 = (int)fVar26;
        if (iVar16 < iVar7) {
          local_2888 = (uint)(lVar32 + -0x2377);
          iStack_2884 = (int)((ulonglong)(lVar32 + -0x2377) >> 0x20);
          uVar8 = (local_2888 - local_28c0) - uVar17 * iVar16;
          iVar7 = (iStack_2884 - (uint)(local_2888 < local_28c0)) -
                  (uint)(local_2888 - local_28c0 < uVar17 * iVar16);
          local_27e0 = (uVar8 - uVar17) - DAT_004c3268;
          iStack_27dc = ((iVar7 - (uint)(uVar8 < uVar17)) - DAT_004c326c) -
                        (uint)(uVar8 - uVar17 < DAT_004c3268);
          if (local_28bc < 0xc9) {
LAB_00160f84:
            ceres_24f8a8((undefined4 *)(auStack_27e8),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc")
                         ,(undefined4)(0x163));
            poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e8)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar5,"laser not good to push=",0x17);
            poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_28bc));
            std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
            poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar5)));
            std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
            std__ostream___M_insert_unsigned_long((ulong)poVar5);
            ceres_24ff84((undefined4 *)(auStack_27e8));
          }
          else {
            bVar23 = iStack_27dc == 0;
            if (iStack_27dc == 0) {
              bVar23 = local_27e0 <= uVar19 * 3 >> 2;
            }
            if ((bVar23) || (iStack_27dc != 0 || uVar19 * 5 >> 2 <= local_27e0)) goto LAB_00160f84;
            ceres_24f8a8((undefined4 *)(auStack_27f0),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc")
                         ,(undefined4)(0x15b));
            poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f0)));
            std____ostream_insert_char_std__char_traits_char(poVar5,"angle_count:",0xc);
            poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_28bc));
            std____ostream_insert_char_std__char_traits_char(poVar5,", ",2);
            std__ostream___M_insert_double((double)(fVar28 / 360.0));
            ceres_24ff84((undefined4 *)(auStack_27f0));
            FUN_00160230((int)(param_1),(undefined4 *)(afStack_1c80),(undefined4 *)(&DAT_004c3268),(undefined4 *)(&local_27e0));
          }
          local_28bc = 1;
          DAT_004c3268 = uVar8;
          DAT_004c326c = iVar7;
          memset(afStack_1c5c,0,0x5a0);
          local_16bc = 0;
        }
        else {
          local_28bc = local_28bc + 1;
        }
        fVar31 = BITCAST(float, VCVT_S32_TO_F32((uint)*(ushort *)(puVar18 + 6),
                                            (byte)(uVar12 >> 0x16) & 3));
        fVar31 = fVar31 * 0.001;
        uVar8 = uVar12 & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f | (uint)(fVar31 == 0.0) << 0x1e;
        in_fpscr = uVar8 | (uint)NAN(fVar31) << 0x1c;
        bVar22 = (byte)(uVar8 >> 0x18);
        afStack_1c5c[iVar16] = fVar31;
        if ((!(bool)(bVar22 >> 6 & 1) && bVar22 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (local_16bc < 0x168)) {
          afStack_1c80[local_16bc + 0x172] = fVar26;
          afStack_1c80[local_16bc + 0x366] = fVar31;
          local_16bc = local_16bc + 1;
        }
        iVar7 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
        if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar7);
        }
        iVar7 = *(int *)(param_1 + 0x18);
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar10 = *(int *)(param_1 + 0x1c) - iVar7;
          for (iVar13 = iVar7; iVar13 < 0; iVar13 = iVar13 + 0x168) {
          }
          if (iVar10 < 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar13 = iVar16 - iVar13;
          if (iVar13 < 0) {
            iVar13 = iVar13 + 0x168;
          }
          bVar23 = iVar13 <= iVar10;
          if (bVar23) {
            bVar2 = false;
          }
          puVar14 = (undefined1 *)((undefined1 *)0x0);
          if (bVar2) {
            piStack_2848 = (int *)(aiStack_27c0);
            iStack_2844 = *(int *)(param_1 + 0x1c);
            iStack_2840 = iVar7;
            (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2840,&iStack_2844,&piStack_2848);
            memset(aiStack_27c0,0,0x5a0);
            puVar14 = (undefined1 *)(extraout_r3);
          }
          uVar8 = in_fpscr & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f |
                  (uint)(fVar31 == 0.0) << 0x1e;
          in_fpscr = uVar8 | (uint)NAN(fVar31) << 0x1c;
          bVar22 = (byte)(uVar8 >> 0x18);
          bVar20 = bVar22 >> 7;
          bVar21 = (bool)(bVar22 >> 6 & 1);
          bVar22 = (byte)(in_fpscr >> 0x1c) & 1;
          if (!bVar21 && bVar20 == bVar22) {
            puVar14 = (undefined1 *)(auStack_2798 + iVar16 * 4);
          }
          bVar2 = bVar23;
          if (!bVar21 && bVar20 == bVar22) {
            *(float *)(puVar14 + -0x28) = fVar31;
          }
        }
        iVar7 = *(int *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x40) != 0) {
          iVar10 = *(int *)(param_1 + 0x34) - iVar7;
          for (iVar13 = iVar7; iVar13 < 0; iVar13 = iVar13 + 0x168) {
          }
          if (iVar10 < 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar13 = iVar16 - iVar13;
          if (iVar13 < 0) {
            iVar13 = iVar13 + 0x168;
          }
          bVar23 = iVar13 <= iVar10;
          if (bVar23) {
            bVar3 = false;
          }
          puVar14 = (undefined1 *)((undefined1 *)0x0);
          if (bVar3) {
            psStack_283c = (sched_param *)(asStack_2220);
            iStack_2838 = *(int *)(param_1 + 0x34);
            iStack_2834 = iVar7;
            (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_2834,&iStack_2838,&psStack_283c);
            memset(asStack_2220,0,0x5a0);
            puVar14 = (undefined1 *)(extraout_r3_00);
          }
          uVar8 = in_fpscr & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f |
                  (uint)(fVar31 == 0.0) << 0x1e;
          in_fpscr = uVar8 | (uint)NAN(fVar31) << 0x1c;
          bVar22 = (byte)(uVar8 >> 0x18);
          bVar20 = bVar22 >> 7;
          bVar21 = (bool)(bVar22 >> 6 & 1);
          bVar22 = (byte)(in_fpscr >> 0x1c) & 1;
          if (!bVar21 && bVar20 == bVar22) {
            puVar14 = (undefined1 *)(local_2218 + iVar16 * 4);
          }
          bVar3 = bVar23;
          if (!bVar21 && bVar20 == bVar22) {
            *(float *)(puVar14 + -8) = fVar31;
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
        puVar18 = (undefined1 *)(puVar18 + 3);
        local_28c4 = local_28c4 + 1;
        local_28c0 = local_28c0 - iVar29;
        iVar7 = iVar16;
      } while (local_28c4 != 0xb);
      uVar17 = 0;
    }
  }
  goto LAB_001608c2;
LAB_00160a78:
  uVar19 = uVar8 - uVar19 & 0xffff;
  uVar17 = uVar17 - (uVar19 + 2);
  if (0 < (int)uVar17) {
    memcpy(&DAT_004c3234,&DAT_004c3236 + uVar19,uVar17);
  }
  ceres_24f8a8((undefined4 *)(auStack_2810),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_lidar_LD08.cc"),(undefined4)(0x117)
              );
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2810)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"data may usefull:",0x11);
  std__ostream__operator(poVar5,uVar17);
  ceres_24ff84((undefined4 *)(auStack_2810));
  goto LAB_001608c2;
}

