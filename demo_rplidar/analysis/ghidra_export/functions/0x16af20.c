
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserYDlidarS4_vf05(int param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  pthread_t __target_thread;
  ostream *poVar5;
  char *__s;
  int *piVar6;
  uint va0;
  uint va1;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_r1;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  int iVar16;
  uint uVar17;
  ushort *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  byte bVar22;
  byte bVar23;
  bool bVar24;
  bool bVar25;
  uint in_fpscr;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  float fVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_2bf8;
  int iStack_2bf4;
  ushort local_2bf0;
  uint local_2be4;
  int local_2be0;
  uint local_2bdc;
  uint local_2bb4;
  longlong local_2b70;
  char local_2b60 [4];
  undefined4 uStack_2b5c;
  int *piStack_2b58;
  int iStack_2b54;
  int iStack_2b50;
  sched_param *psStack_2b4c;
  int iStack_2b48;
  int iStack_2b44;
  undefined4 auStack_2b40 [2];
  undefined4 auStack_2b38 [2];
  undefined4 auStack_2b30 [2];
  undefined4 auStack_2b28 [2];
  undefined4 auStack_2b20 [2];
  undefined4 auStack_2b18 [2];
  undefined4 auStack_2b10 [2];
  undefined4 auStack_2b08 [2];
  undefined4 auStack_2b00 [2];
  undefined4 auStack_2af8 [2];
  char *pcStack_2af0;
  char *local_2aec;
  char local_2ae8 [8];
  undefined2 local_2ae0;
  undefined1 local_2ade;
  undefined4 local_2ad8;
  undefined4 local_2ad4;
  ushort local_2ad0;
  byte local_2ace;
  ushort local_2acd [122];
  char local_29d8 [4];
  ushort local_29d4;
  ushort local_29d2;
  ushort local_29cd [254];
  int aiStack_27d0 [10];
  undefined1 auStack_27a8 [1400];
  sched_param asStack_2230 [2];
  undefined1 local_2228 [1432];
  float fStack_1c90;
  ushort auStack_1c8a [15];
  float afStack_1c6c [360];
  int local_16cc;
  undefined2 local_728;
  
  prctl(0xf,"ydlidar_s4",0,0,0);
  asStack_2230[0].__sched_priority = 99;
  aiStack_27d0[0] = 0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2230);
  asStack_2230[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,aiStack_27d0,asStack_2230);
  ceres_24f8a8((undefined4 *)(&fStack_1c90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),(undefined4)(0x8b))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&fStack_1c90)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"laser policy=",0xd);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,aiStack_27d0[0]));
  std____ostream_insert_char_std__char_traits_char(poVar5,",priority=",10);
  std__ostream__operator(poVar5,asStack_2230[0].__sched_priority);
  ceres_24ff84((undefined4 *)(&fStack_1c90));
  fVar26 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(&fStack_1c90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),(undefined4)(0x8f))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&fStack_1c90)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"laser ydlidar_s4 angle=",0x17);
  std__ostream___M_insert_double((double)fVar26);
  ceres_24ff84((undefined4 *)(&fStack_1c90));
  local_2aec = (char *)(&SUB_0000000a);
  builtin_strncpy(local_2ae8,"/dev/tty",8);
  local_2ae0 = 0x3153;
  local_2ade = 0;
  pcStack_2af0 = (char *)(local_2ae8);
  __s = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (__s != (char *)0x0) {
    strlen(__s);
    std____cxx11__string___M_replace((uint)&pcStack_2af0,0,local_2aec,(uint)__s);
  }
  ceres_24f8a8((undefined4 *)(auStack_2b40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),(undefined4)(0x97))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b40)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar5,pcStack_2af0,(int)local_2aec);
  ceres_24ff84((undefined4 *)(auStack_2b40));
  sprintf((char *)&fStack_1c90,"setserial %s low_latency\n",pcStack_2af0);
  system((char *)&fStack_1c90);
  asStack_2230[0].__sched_priority = -1;
  piVar6 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar6),(undefined4)(&pcStack_2af0),(undefined4)(0x1c200),(undefined4)(asStack_2230[0].__sched_priority));
  ceres_24f8a8((undefined4 *)(auStack_2b38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),(undefined4)(0xa8))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b38)));
  std____ostream_insert_char_std__char_traits_char
            (poVar5,"LaserYDlidarS4 serial open success",0x22);
  ceres_24ff84((undefined4 *)(auStack_2b38));
  va0 = FUN_0004badc((char *)("YDLIDAR_FILTER_SUN_NOISE"),(uint)(0));
  va1 = FUN_0004badc((char *)("YDLIDAR_FILTER_GRASS_NOISE"),(uint)(0));
  FUN_0004badc((char *)("YDLIDAR_DEBUG_EVERY_ANGLE"),(uint)(0));
  FUN_0004badc((char *)("YDLIDAR_ANGLE_CALIBRATION"),(uint)(1));
  FUN_0004badc((char *)("YDLIDAR_SPEED_CONFIG"),(uint)(1));
  ceres_24f8a8((undefined4 *)(auStack_2b30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),(undefined4)(0xaf))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b30)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"ydlidar S4, filter, sun=",0x18);
  poVar5 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar5,0)));
  std____ostream_insert_char_std__char_traits_char(poVar5,", grass=",8);
  std__ostream___M_insert_bool(SUB41(poVar5,0));
  ceres_24ff84((undefined4 *)(auStack_2b30));
  ceres_24f8a8((undefined4 *)(auStack_2b28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),(undefined4)(0xb0))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b28)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"ydlidar_S4,every_angle=",0x17);
  poVar5 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar5,0)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
  poVar5 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar5,0)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
  std__ostream___M_insert_bool(SUB41(poVar5,0));
  ceres_24ff84((undefined4 *)(auStack_2b28));
  printf("ydlidar S4 filter, sun=%d, grass=%d\n",va0,va1);
  FUN_0004be44();
  iVar16 = 0;
  memset(afStack_1c6c,0,0x5a0);
  local_728 = 0x8000;
  bVar4 = false;
  local_16cc = 0;
  memset(local_29d8,0,0x208);
  uVar17 = 0;
  memset(aiStack_27d0,0,0x5a0);
  bVar3 = false;
  fVar33 = 0.0;
  memset(asStack_2230,0,0x5a0);
  local_2b60[1] = 0x55;
  local_2be0 = 0;
  local_2b70 = 0;
  local_2b60[0] = -0x56;
  bVar24 = false;
LAB_0016b2aa:
  cVar1 = *(char *)(param_1 + 8);
joined_r0x0016b2b2:
  if (cVar1 != '\0') {
    FUN_000d3924((int)((int)piVar6));
    (**(code **)(*piVar6 + 4))(piVar6);
    ceres_24f8a8((undefined4 *)(&local_2ad8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),
                 (undefined4)(0x1cc));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_2ad8)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"exit ydlidar_s4 sample",0x16);
    ceres_24ff84((undefined4 *)(&local_2ad8));
    if (pcStack_2af0 != local_2ae8) {
      operator_delete(pcStack_2af0);
    }
    return 0;
  }
  if ((int)uVar17 < 4) {
    do {
      iVar7 = FUN_000d3934((int)((int)piVar6),(undefined4)(local_29d8 + uVar17),(undefined4)(4 - uVar17));
      bVar23 = *(byte *)(param_1 + 8);
      uVar17 = uVar17 + iVar7;
      bVar22 = bVar23;
      if (3 < (int)uVar17) {
        bVar22 = bVar23 | 1;
      }
    } while (bVar22 == 0);
    uVar20 = uVar17 & 0xffff;
    if (uVar20 != 0) goto LAB_0016b2e6;
    uVar9 = 0;
    goto LAB_0016b31e;
  }
  uVar20 = uVar17 & 0xffff;
  bVar23 = 0;
  if (uVar20 != 0) {
LAB_0016b2e6:
    uVar9 = 1;
    uVar12 = 0;
    do {
      if (local_29d8[uVar9 - 1 & 0xffff] == local_2b60[uVar12]) {
        uVar12 = uVar12 + 1 & 0xffff;
        if ((uVar20 <= uVar9) || (1 < uVar12)) goto LAB_0016b318;
      }
      else {
        if (uVar20 <= uVar9) goto LAB_0016b31e;
        uVar12 = 0;
      }
      uVar9 = uVar9 + 1 & 0xffff;
    } while( true );
  }
  local_2bdc = (uint)(byte)local_29d8[3];
  goto LAB_0016b3d4;
LAB_0016b318:
  uVar9 = uVar9 - uVar12 & 0xffff;
LAB_0016b31e:
  uVar17 = uVar17 - uVar9;
  if (3 < (int)uVar17) goto LAB_0016b3ca;
  if (0 < (int)uVar17) {
    memcpy(local_29d8,local_29d8 + uVar9,uVar17);
  }
  ceres_24f8a8((undefined4 *)(auStack_2b20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),(undefined4)(0xe7))
  ;
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b20)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"wasted ",7);
  std__ostream__operator(poVar5,uVar9);
  ceres_24ff84((undefined4 *)(auStack_2b20));
  cVar1 = *(char *)(param_1 + 8);
  goto joined_r0x0016b2b2;
LAB_0016b3ca:
  local_2bdc = (uint)(byte)local_29d8[3];
  if (bVar23 == 0) {
LAB_0016b3d4:
    iVar7 = local_2bdc * 3 + 9;
    if ((int)uVar17 <= iVar7) {
      do {
        iVar8 = FUN_000d3934((int)((int)piVar6),(undefined4)(local_29d8 + uVar17),(undefined4)((local_2bdc * 3 + 10) - uVar17));
        uVar17 = uVar17 + iVar8;
        if (*(char *)(param_1 + 8) != '\0') break;
      } while ((int)uVar17 <= iVar7);
    }
  }
  lVar34 = FUN_0004be44();
  uVar20 = local_2bdc * 3 + 10;
  memset(&local_2ad8,0,0x100);
  memcpy(&local_2ad8,local_29d8,uVar20 & 0xff);
  uVar13 = local_2ad0 ^ (ushort)local_2ad4 ^ (ushort)local_2ad8 ^ local_2ad8._2_2_ ^
           local_2ad4._2_2_;
  if (local_2ad8 >> 0x18 != 0) {
    uVar9 = 0;
    do {
      iVar7 = uVar9 * 3;
      uVar9 = uVar9 + 1 & 0xff;
      uVar13 = *(ushort *)((int)local_2acd + iVar7) ^
               uVar13 ^ *(byte *)((int)local_2acd + iVar7 + -1);
    } while (uVar9 < local_2ad8 >> 0x18);
  }
  if (uVar13 != 0) {
    ceres_24f8a8((undefined4 *)(auStack_2b18),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),
                 (undefined4)(0x100));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b18)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"ydlidar S4 checksum fail",0x18);
    ceres_24ff84((undefined4 *)(auStack_2b18));
    uVar12 = local_2bdc * 3 + 8;
    uVar9 = 1;
    uVar20 = 0;
    do {
      if (local_29d8[(uVar9 - 1 & 0xffff) + 2] == local_2b60[uVar20]) {
        uVar20 = uVar20 + 1 & 0xffff;
        if ((uVar12 <= uVar9) || (1 < uVar20)) goto LAB_0016bb44;
      }
      else {
        if (uVar12 <= uVar9) goto LAB_0016bb48;
        uVar20 = 0;
      }
      uVar9 = uVar9 + 1 & 0xffff;
    } while( true );
  }
  if ((int)((uint)(byte)local_29d8[2] << 0x1f) < 0) {
    fVar33 = BITCAST(float, VCVT_S32_TO_F32((uint)((byte)local_29d8[2] >> 1),
                                        (byte)(in_fpscr >> 0x16) & 3));
    fVar33 = fVar33 / 10.0;
  }
  bVar2 = bVar24;
  if (local_2bdc != 1) {
    fVar28 = BITCAST(float, VCVT_S32_TO_F32((int)(uint)local_29d2 >> 1,(byte)(in_fpscr >> 0x16) & 3));
    fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(uint)local_29d4 >> 1,(byte)(in_fpscr >> 0x16) & 3));
    fVar31 = fVar31 * 0.015625;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar28 * 0.015625 != fVar31) {
      uVar17 = in_fpscr | (uint)(fVar33 < 4.0) << 0x1f | (uint)(fVar33 == 4.0) << 0x1e;
      in_fpscr = uVar17 | (uint)NAN(fVar33) << 0x1c;
      bVar23 = (byte)(uVar17 >> 0x18);
      bVar2 = !(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
      if (bVar2) {
        bVar24 = false;
      }
      fVar28 = fVar28 * 0.015625 - fVar31;
      if (bVar24) {
        lVar35 = FUN_0004be44();
        iVar7 = (int)((ulonglong)(lVar35 - local_2b70) >> 0x20);
        bVar24 = iVar7 == 0;
        if (iVar7 == 0) {
          bVar24 = (uint)(lVar35 - local_2b70) < 0xf4241;
        }
        if (!bVar24) {
          ceres_24f8a8((undefined4 *)(auStack_2b08),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc")
                       ,(undefined4)(0x136));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b08)));
          std____ostream_insert_char_std__char_traits_char(poVar5,"unstable speed ",0xf);
          std__ostream___M_insert_double((double)fVar33);
          ceres_24ff84((undefined4 *)(auStack_2b08));
          if (*(int *)(param_1 + 0xcb24) != 0) {
            uStack_2b5c = 1;
            (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_2b5c);
          }
          local_2b70 = FUN_0004be44();
        }
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar28 < 0.0) {
        fVar28 = fVar28 + 360.0;
      }
      if (fVar33 != 0.0) {
        dVar32 = (double)fVar33;
        fVar27 = BITCAST(float, VCVT_U32_TO_F32(local_2bdc - 1,(byte)(in_fpscr >> 0x16) & 3));
        uVar17 = (uint)(0.0 < 1000000.0 / dVar32) * (int)(longlong)(1000000.0 / dVar32);
        fVar29 = BITCAST(float, VCVT_U32_TO_F32(uVar17,(byte)(in_fpscr >> 0x16) & 3));
        fVar29 = ((fVar29 * fVar28) / 360.0) / fVar27;
        iVar7 = (uint)(0.0 < fVar29) * (int)fVar29;
        if (local_2bdc == 0) {
          uVar17 = 0;
          bVar24 = bVar2;
          goto LAB_0016b2aa;
        }
        local_2be4 = iVar7 * (local_2bdc - 1);
        uVar12 = uVar17 / 0x168;
        local_2bb4 = (uint)((ulonglong)(uVar20 * 1000000 >> 8) * 0x5b05b0b >> 0x20);
        local_2bf8 = (uint)lVar34;
        iStack_2bf4 = (int)((ulonglong)lVar34 >> 0x20);
        uVar9 = local_2bf8 + (-local_2bb4 - 5000);
        puVar18 = (ushort *)(local_29cd);
        uVar20 = 0;
        iVar8 = iVar16;
        do {
          iVar21 = local_16cc;
          fVar29 = BITCAST(float, VCVT_S32_TO_F32(uVar20,(byte)(in_fpscr >> 0x16) & 3));
          uVar13 = *puVar18 & 3;
          if (uVar13 == 3) {
            uVar10 = va0 & 1;
          }
          else {
            uVar10 = 0;
          }
          fVar29 = fVar31 + fVar29 * (fVar28 / fVar27) + 270.0 + fVar26;
          if (uVar10 == 0) {
            if (uVar13 == 2) {
              uVar10 = va1 & 1;
            }
            else {
              uVar10 = 0;
            }
            if (uVar10 != 0) goto LAB_0016b702;
            fVar30 = BITCAST(float, VCVT_U32_TO_F32
                                      ((uint)(*puVar18 >> 2),(byte)(in_fpscr >> 0x16) & 3));
            fVar30 = fVar30 / 1000.0;
            uVar10 = in_fpscr & 0xfffffff;
            uVar19 = uVar10 | (uint)(fVar30 == 0.12) << 0x1e;
            in_fpscr = uVar19 | (uint)(0.12 <= fVar30) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar19 >> 0x1e,0)) goto LAB_0016b702;
            uVar10 = uVar10 | (uint)(fVar30 < 8.0) << 0x1f | (uint)(fVar30 == 8.0) << 0x1e;
            in_fpscr = uVar10 | (uint)NAN(fVar30) << 0x1c;
            bVar23 = (byte)(uVar10 >> 0x18);
            if (!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar30 = 0.0;
            }
          }
          else {
LAB_0016b702:
            fVar30 = 0.0;
          }
          if (fVar29 < 0.0) {
            do {
              fVar29 = fVar29 + 360.0;
            } while (fVar29 < 0.0);
          }
          uVar10 = in_fpscr & 0xfffffff | (uint)(fVar29 < 360.0) << 0x1f;
          in_fpscr = uVar10 | (uint)NAN(fVar29) << 0x1c;
          if ((byte)(uVar10 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
            do {
              fVar29 = fVar29 - 360.0;
              uVar10 = in_fpscr & 0xfffffff | (uint)(fVar29 < 360.0) << 0x1f;
              in_fpscr = uVar10 | (uint)NAN(fVar29) << 0x1c;
            } while ((byte)(uVar10 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
          }
          iVar16 = (int)fVar29;
          uVar10 = iVar16 - iVar8 >> 0x1f;
          iVar14 = (iVar16 - iVar8 ^ uVar10) - uVar10;
          bVar25 = SBORROW4(iVar14,100);
          iVar11 = iVar14 + -100;
          bVar24 = iVar14 == 100;
          if (100 < iVar14) {
            bVar25 = SBORROW4(local_2be0,0x138);
            iVar11 = local_2be0 + -0x138;
            bVar24 = local_2be0 == 0x138;
          }
          local_2bf0 = (ushort)*(byte *)((int)puVar18 + -1);
          if (bVar24 || iVar11 < 0 != bVar25) {
            local_2be0 = local_2be0 + 1;
            afStack_1c6c[iVar16] = fVar30;
            auStack_1c8a[iVar16 + 0xab4] = local_2bf0;
            if (iVar21 < 500) goto LAB_0016b888;
          }
          else {
            uVar10 = uVar9 - local_2be4;
            uVar19 = uVar10 - uVar12 * iVar16;
            iVar21 = ((iStack_2bf4 + (-1 - (uint)(0xffffec78 < local_2bb4)) +
                      (uint)CARRY4(local_2bf8,-local_2bb4 - 5000)) - (uint)(uVar9 < local_2be4)) -
                     (uint)(uVar10 < uVar12 * iVar16);
            local_2ad8 = (uVar19 - uVar12) - DAT_004c3340;
            local_2ad4 = ((iVar21 - (uint)(uVar19 < uVar12)) - DAT_004c3344) -
                         (uint)(uVar19 - uVar12 < DAT_004c3340);
            bVar24 = local_2ad4 == 0;
            if (local_2ad4 == 0) {
              bVar24 = local_2ad8 <= uVar17 * 3 >> 2;
            }
            if ((bVar24) || (local_2ad4 != 0 || uVar17 * 5 >> 2 <= local_2ad8)) {
              ceres_24f8a8((undefined4 *)(auStack_2af8),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc")
                           ,(undefined4)(0x1a8));
              poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2af8)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar5,"laser not good to push=",0x17);
              poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_2be0));
              std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
              poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar5)));
              std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
              poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
              std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
              poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
              std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
              std__ostream___M_insert_double(dVar32);
              ceres_24ff84((undefined4 *)(auStack_2af8));
            }
            else {
              FUN_0016ab58((int)(param_1),(undefined4 *)(&fStack_1c90),(undefined4 *)(&DAT_004c3340),(undefined4 *)(&local_2ad8));
              ceres_24f8a8((undefined4 *)(auStack_2b00),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc")
                           ,(undefined4)(0x1a3));
              poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b00)));
              std____ostream_insert_char_std__char_traits_char(poVar5,"scanFreq/a/pa/ac(",0x11);
              poVar5 = (ostream *)(std__ostream___M_insert_double(dVar32));
              std____ostream_insert_char_std__char_traits_char(poVar5,"Hz,",3);
              poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,iVar16));
              std____ostream_insert_char_std__char_traits_char(poVar5,"-",1);
              poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,iVar8));
              std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
              poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_2be0));
              std____ostream_insert_char_std__char_traits_char(poVar5,"-",1);
              poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_2be0));
              std____ostream_insert_char_std__char_traits_char(poVar5,"-",1);
              poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_16cc));
              std____ostream_insert_char_std__char_traits_char(poVar5,")",1);
              ceres_24ff84((undefined4 *)(auStack_2b00));
            }
            local_2be0 = 1;
            DAT_004c3340 = uVar19;
            DAT_004c3344 = iVar21;
            memset(afStack_1c6c,0,0x5a0);
            iVar21 = 0;
            afStack_1c6c[iVar16] = fVar30;
            auStack_1c8a[iVar16 + 0xab4] = local_2bf0;
LAB_0016b888:
            (&fStack_1c90)[iVar21 + 0x172] = fVar29;
            (&fStack_1c90)[iVar21 + 0x366] = fVar30;
            auStack_1c8a[iVar21 + 0xc1c] = local_2bf0;
            local_16cc = iVar21 + 1;
          }
          iVar8 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
          if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
            std____throw_system_error(iVar8);
          }
          iVar8 = *(int *)(param_1 + 0x18);
          if (*(int *)(param_1 + 0x28) != 0) {
            iVar11 = *(int *)(param_1 + 0x1c) - iVar8;
            for (iVar21 = iVar8; iVar21 < 0; iVar21 = iVar21 + 0x168) {
            }
            if (iVar11 < 0) {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            iVar21 = iVar16 - iVar21;
            if (iVar21 < 0) {
              iVar21 = iVar21 + 0x168;
            }
            bVar24 = iVar21 <= iVar11;
            if (bVar24) {
              bVar3 = false;
            }
            puVar15 = (undefined1 *)((undefined1 *)0x0);
            if (bVar3) {
              piStack_2b58 = (int *)(aiStack_27d0);
              iStack_2b54 = *(int *)(param_1 + 0x1c);
              iStack_2b50 = iVar8;
              (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2b50,&iStack_2b54,&piStack_2b58);
              memset(aiStack_27d0,0,0x5a0);
              puVar15 = (undefined1 *)(extraout_r3_00);
            }
            uVar10 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f |
                     (uint)(fVar30 == 0.0) << 0x1e;
            in_fpscr = uVar10 | (uint)NAN(fVar30) << 0x1c;
            bVar23 = (byte)(uVar10 >> 0x18);
            bVar22 = bVar23 >> 7;
            bVar25 = (bool)(bVar23 >> 6 & 1);
            bVar23 = (byte)(in_fpscr >> 0x1c) & 1;
            if (!bVar25 && bVar22 == bVar23) {
              puVar15 = (undefined1 *)(auStack_27a8 + iVar16 * 4);
            }
            bVar3 = bVar24;
            if (!bVar25 && bVar22 == bVar23) {
              *(float *)(puVar15 + -0x28) = fVar30;
            }
          }
          iVar8 = *(int *)(param_1 + 0x30);
          if (*(int *)(param_1 + 0x40) != 0) {
            iVar11 = *(int *)(param_1 + 0x34) - iVar8;
            for (iVar21 = iVar8; iVar21 < 0; iVar21 = iVar21 + 0x168) {
            }
            if (iVar11 < 0) {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            iVar21 = iVar16 - iVar21;
            if (iVar21 < 0) {
              iVar21 = iVar21 + 0x168;
            }
            bVar24 = iVar21 <= iVar11;
            if (bVar24) {
              bVar4 = false;
            }
            puVar15 = (undefined1 *)((undefined1 *)0x0);
            if (bVar4) {
              psStack_2b4c = (sched_param *)(asStack_2230);
              iStack_2b48 = *(int *)(param_1 + 0x34);
              iStack_2b44 = iVar8;
              (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_2b44,&iStack_2b48,&psStack_2b4c);
              memset(asStack_2230,0,0x5a0);
              puVar15 = (undefined1 *)(extraout_r3);
            }
            uVar10 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f |
                     (uint)(fVar30 == 0.0) << 0x1e;
            in_fpscr = uVar10 | (uint)NAN(fVar30) << 0x1c;
            bVar23 = (byte)(uVar10 >> 0x18);
            bVar22 = bVar23 >> 7;
            bVar25 = (bool)(bVar23 >> 6 & 1);
            bVar23 = (byte)(in_fpscr >> 0x1c) & 1;
            if (!bVar25 && bVar22 == bVar23) {
              puVar15 = (undefined1 *)(local_2228 + iVar16 * 4);
            }
            bVar4 = bVar24;
            if (!bVar25 && bVar22 == bVar23) {
              *(float *)(puVar15 + -8) = fVar30;
            }
          }
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
          puVar18 = (ushort *)((ushort *)((int)puVar18 + 3));
          uVar20 = uVar20 + 1;
          local_2be4 = local_2be4 - iVar7;
          iVar8 = iVar16;
        } while (uVar20 != local_2bdc);
      }
    }
  }
  uVar17 = 0;
  bVar24 = bVar2;
  goto LAB_0016b2aa;
LAB_0016bb44:
  uVar9 = uVar9 - uVar20 & 0xffff;
LAB_0016bb48:
  uVar17 = uVar17 - (uVar9 + 2);
  if (0 < (int)uVar17) {
    memcpy(local_29d8,local_29d8 + uVar9 + 2,uVar17);
  }
  ceres_24f8a8((undefined4 *)(auStack_2b10),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s4.cc"),(undefined4)(0x106)
              );
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b10)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"data may usefull:",0x11);
  std__ostream__operator(poVar5,uVar17);
  ceres_24ff84((undefined4 *)(auStack_2b10));
  goto LAB_0016b2aa;
}

