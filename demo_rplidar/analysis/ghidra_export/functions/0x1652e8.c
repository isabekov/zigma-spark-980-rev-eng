/* REVIEW(float-cast): pcode has 15 int->float and 3 float->int reinterpret casts; rewrote 17 and 3 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserYDlidarS2N_vf05(int param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  pthread_t __target_thread;
  ostream *poVar4;
  char *__s;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  undefined4 extraout_r1;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  int iVar20;
  uint uVar21;
  int iVar22;
  byte bVar23;
  byte bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  double dVar29;
  float extraout_s14;
  float extraout_s15;
  float fVar31;
  double dVar30;
  float fVar32;
  float fVar33;
  float fVar35;
  longlong lVar34;
  float fVar36;
  float fVar37;
  longlong lVar38;
  longlong lVar39;
  uint local_2ae8;
  int local_2ae4;
  uint local_2ae0;
  int iStack_2adc;
  ushort *local_2ad8;
  uint local_2acc;
  uint local_2a98;
  longlong local_2a70;
  float local_2a68;
  char local_2a60 [4];
  undefined4 uStack_2a5c;
  int *piStack_2a58;
  int iStack_2a54;
  int iStack_2a50;
  sched_param *psStack_2a4c;
  int iStack_2a48;
  int iStack_2a44;
  undefined4 auStack_2a40 [2];
  undefined4 auStack_2a38 [2];
  undefined4 auStack_2a30 [2];
  undefined4 auStack_2a28 [2];
  undefined4 auStack_2a20 [2];
  undefined4 auStack_2a18 [2];
  undefined4 auStack_2a10 [2];
  undefined4 auStack_2a08 [2];
  undefined4 auStack_2a00 [2];
  uint local_29f8;
  int iStack_29f4;
  char *pcStack_29f0;
  char *local_29ec;
  char local_29e8 [8];
  undefined2 local_29e0;
  undefined1 local_29de;
  ushort local_29d8;
  undefined2 local_29d6;
  ushort local_29d4;
  ushort local_29d2;
  ushort local_29d0;
  ushort local_29ce [255];
  int aiStack_27d0 [10];
  undefined1 auStack_27a8 [1400];
  sched_param asStack_2230 [2];
  undefined1 local_2228 [1432];
  float afStack_1c90 [9];
  float afStack_1c6c [360];
  int local_16cc;
  
  prctl(0xf,"ydlidar_S2N",0,0,0);
  asStack_2230[0].__sched_priority = 99;
  aiStack_27d0[0] = 0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2230);
  asStack_2230[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,aiStack_27d0,asStack_2230);
  ceres_24f8a8((undefined4 *)(afStack_1c90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),(undefined4)(0x90)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c90)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"laser policy=",0xd);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,aiStack_27d0[0]));
  std____ostream_insert_char_std__char_traits_char(poVar4,",priority=",10);
  std__ostream__operator(poVar4,asStack_2230[0].__sched_priority);
  ceres_24ff84((undefined4 *)(afStack_1c90));
  fVar28 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(afStack_1c90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),(undefined4)(0x93)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c90)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"laser ydlidar_S2N angle=",0x18);
  std__ostream___M_insert_double((double)fVar28);
  ceres_24ff84((undefined4 *)(afStack_1c90));
  local_29ec = (char *)(&SUB_0000000a);
  builtin_strncpy(local_29e8,"/dev/tty",8);
  local_29e0 = 0x3153;
  local_29de = 0;
  pcStack_29f0 = (char *)(local_29e8);
  __s = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (__s != (char *)0x0) {
    strlen(__s);
    std____cxx11__string___M_replace((uint)&pcStack_29f0,0,local_29ec,(uint)__s);
  }
  ceres_24f8a8((undefined4 *)(auStack_2a40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),(undefined4)(0x9b)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a40)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar4,pcStack_29f0,(int)local_29ec);
  ceres_24ff84((undefined4 *)(auStack_2a40));
  sprintf((char *)afStack_1c90,"setserial %s low_latency\n",pcStack_29f0);
  system((char *)afStack_1c90);
  asStack_2230[0].__sched_priority = -1;
  piVar5 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar5),(undefined4)(&pcStack_29f0),(undefined4)(0x1c200),(undefined4)(asStack_2230[0].__sched_priority));
  ceres_24f8a8((undefined4 *)(auStack_2a38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),(undefined4)(0xab)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a38)));
  std____ostream_insert_char_std__char_traits_char
            (poVar4,"LaserYDlidarS2N serial open success",0x23);
  ceres_24ff84((undefined4 *)(auStack_2a38));
  FUN_0004be44();
  *(undefined4 *)(param_1 + 4) = 0;
  uVar6 = FUN_0004badc((char *)("YDLIDAR_FILTER_SUN_NOISE"),(uint)(0));
  uVar7 = FUN_0004badc((char *)("YDLIDAR_FILTER_GRASS_NOISE"),(uint)(0));
  FUN_0004badc((char *)("YDLIDAR_DEBUG_EVERY_ANGLE"),(uint)(0));
  uVar8 = FUN_0004badc((char *)("YDLIDAR_ANGLE_CALIBRATION"),(uint)(1));
  uVar9 = FUN_0004badc((char *)("YDLIDAR_SPEED_CONFIG"),(uint)(1));
  ceres_24f8a8((undefined4 *)(auStack_2a30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),(undefined4)(0xb4)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a30)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"ydlidar s3k, filter, sun=",0x19);
  poVar4 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar4,0)));
  std____ostream_insert_char_std__char_traits_char(poVar4,", grass=",8);
  std__ostream___M_insert_bool(SUB41(poVar4,0));
  ceres_24ff84((undefined4 *)(auStack_2a30));
  printf("ydlidar s3k filter, sun=%d, grass=%d\n",uVar6,uVar7);
  FUN_0004be44();
  memset(afStack_1c6c,0,0x5a0);
  local_16cc = 0;
  memset(&local_29d8,0,0x208);
  memset(aiStack_27d0,0,0x5a0);
  memset(asStack_2230,0,0x5a0);
  local_2a60[0] = -0x56;
  local_2a60[1] = 0x55;
  FUN_00164d54((undefined4)(param_1),(int)(uVar9));
  fVar36 = 0.0;
  uVar6 = 0;
  iVar20 = 0;
  bVar3 = false;
  bVar2 = false;
  local_2ae4 = 0;
  local_2a70 = 0;
  local_2a68 = 0.0;
  fVar37 = fVar36;
  bVar26 = false;
LAB_0016562a:
  cVar1 = *(char *)(param_1 + 8);
joined_r0x00165632:
  if (cVar1 != '\0') {
    FUN_000d3924((int)((int)piVar5));
    (**(code **)(*piVar5 + 4))(piVar5);
    ceres_24f8a8((undefined4 *)(&local_29f8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),
                 (undefined4)(0x1b6));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_29f8)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"exit ydlidar_S2N sample",0x17);
    ceres_24ff84((undefined4 *)(&local_29f8));
    if (pcStack_29f0 != local_29e8) {
      operator_delete(pcStack_29f0);
    }
    return 0;
  }
  if ((int)uVar6 < 4) {
    do {
      iVar10 = FUN_000d3934((int)((int)piVar5),(undefined4)((int)&local_29d8 + uVar6),(undefined4)(4 - uVar6));
      bVar24 = *(byte *)(param_1 + 8);
      uVar6 = uVar6 + iVar10;
      bVar23 = bVar24;
      if (3 < (int)uVar6) {
        bVar23 = bVar24 | 1;
      }
    } while (bVar23 == 0);
    uVar7 = uVar6 & 0xffff;
    if (uVar7 != 0) goto LAB_00165666;
    uVar9 = 0;
    goto LAB_001656a8;
  }
  uVar7 = uVar6 & 0xffff;
  bVar24 = 0;
  if (uVar7 != 0) {
LAB_00165666:
    uVar9 = 1;
    uVar15 = 0;
    do {
      if (*(char *)((int)&local_29d8 + (uVar9 - 1 & 0xffff)) == local_2a60[uVar15]) {
        uVar15 = uVar15 + 1 & 0xffff;
        if ((uVar7 <= uVar9) || (1 < uVar15)) goto LAB_0016569e;
      }
      else {
        if (uVar7 <= uVar9) goto LAB_001656a8;
        uVar15 = 0;
      }
      uVar9 = uVar9 + 1 & 0xffff;
    } while( true );
  }
  local_29d6._1_1_ = (byte)(local_29d6 >> 8);
  local_2acc = (uint)local_29d6._1_1_;
  goto LAB_0016575e;
LAB_0016569e:
  uVar9 = uVar9 - uVar15 & 0xffff;
LAB_001656a8:
  uVar6 = uVar6 - uVar9;
  if (3 < (int)uVar6) goto LAB_00165754;
  if (0 < (int)uVar6) {
    memcpy(&local_29d8,(void *)(uVar9 + (int)&local_29d8),uVar6);
  }
  ceres_24f8a8((undefined4 *)(auStack_2a28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),(undefined4)(0xe6)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a28)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"wasted ",7);
  std__ostream__operator(poVar4,uVar9);
  ceres_24ff84((undefined4 *)(auStack_2a28));
  cVar1 = *(char *)(param_1 + 8);
  goto joined_r0x00165632;
LAB_00165754:
  local_2acc = (uint)local_29d6._1_1_;
  if (bVar24 == 0) {
LAB_0016575e:
    iVar10 = local_2acc * 2 + 9;
    if ((int)uVar6 <= iVar10) {
      do {
        iVar11 = FUN_000d3934((int)((int)piVar5),(undefined4)((int)&local_29d8 + uVar6),(undefined4)((local_2acc * 2 + 10) - uVar6));
        uVar6 = uVar6 + iVar11;
        if (*(char *)(param_1 + 8) != '\0') break;
      } while ((int)uVar6 <= iVar10);
    }
  }
  lVar38 = FUN_0004be44();
  uVar9 = (local_2acc + 5) * 2;
  uVar7 = ((uVar9 & 0xff) - 10 & 0x1ffff) >> 1;
  uVar14 = local_29d8 ^ local_29d6 ^ local_29d4 ^ local_29d2;
  if (uVar7 != 0) {
    uVar15 = 0;
    puVar12 = (ushort *)(local_29ce);
    do {
      uVar15 = uVar15 + 1 & 0xffff;
      uVar14 = *puVar12 ^ uVar14;
      puVar12 = (ushort *)(puVar12 + 1);
    } while (uVar15 < uVar7);
  }
  if (local_29d0 != uVar14) {
    ceres_24f8a8((undefined4 *)(auStack_2a20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),
                 (undefined4)(0xff));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a20)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"ydlidar S2N checksum fail",0x19);
    ceres_24ff84((undefined4 *)(auStack_2a20));
    uVar15 = 1;
    uVar9 = uVar9 - 2 & 0xffff;
    uVar7 = 0;
    do {
      if (*(char *)((int)local_29ce + ((uVar15 - 1 & 0xffff) - 8)) == local_2a60[uVar7]) {
        uVar7 = uVar7 + 1 & 0xffff;
        if ((uVar9 <= uVar15) || (1 < uVar7)) goto LAB_00165856;
      }
      else {
        if (uVar9 <= uVar15) goto LAB_00165860;
        uVar7 = 0;
      }
      uVar15 = uVar15 + 1 & 0xffff;
    } while( true );
  }
  uVar6 = (uint)(byte)local_29d6;
  bVar25 = (int)(uVar6 << 0x1f) < 0;
  fVar33 = extraout_s14;
  if (bVar25) {
    uVar6 = (uint)((byte)local_29d6 >> 1);
    fVar33 = 10.0;
  }
  uVar7 = (int)(uint)local_29d2 >> 1;
  fVar31 = extraout_s15;
  if (bVar25) {
    fVar31 = BITCAST(float, VCVT_S32_TO_F32(uVar6,(byte)(in_fpscr >> 0x16) & 3));
  }
  uVar6 = (int)(uint)local_29d4 >> 1;
  if (bVar25) {
    fVar37 = fVar31 / fVar33;
  }
  if (local_2acc == 1) {
    fVar33 = fVar36;
  }
  else if (uVar7 < uVar6) {
    if (uVar6 < 0x4381 || 0x167f < uVar7) {
      fVar33 = local_2a68;
    }
    else {
      dVar29 = BITCAST(double, VCVT_U32_TO_F64(local_2acc - 1,(byte)(in_fpscr >> 0x16) & 3));
      dVar30 = BITCAST(double, VCVT_S32_TO_F64((uVar7 + 0x5a00) - uVar6,(byte)(in_fpscr >> 0x16) & 3));
      fVar33 = (float)(dVar30 / dVar29);
      local_2a68 = (float)(dVar30 / dVar29);
    }
  }
  else {
    dVar29 = BITCAST(double, VCVT_S32_TO_F64(uVar7 - uVar6,(byte)(in_fpscr >> 0x16) & 3));
    dVar30 = BITCAST(double, VCVT_U32_TO_F64(local_2acc - 1,(byte)(in_fpscr >> 0x16) & 3));
    fVar33 = (float)(dVar29 / dVar30);
    local_2a68 = fVar33;
  }
  fVar31 = BITCAST(float, VCVT_S32_TO_F32(uVar7,(byte)(in_fpscr >> 0x16) & 3));
  fVar35 = BITCAST(float, VCVT_S32_TO_F32(uVar6,(byte)(in_fpscr >> 0x16) & 3));
  lVar34 = (ulonglong)BITCAST(uint, fVar35) << 0x20;
  in_fpscr = in_fpscr & 0xfffffff;
  bVar25 = bVar26;
  if (fVar31 * 0.015625 == fVar35 * 0.015625) goto LAB_00165efe;
  uVar6 = in_fpscr | (uint)(fVar37 < 4.0) << 0x1f | (uint)(fVar37 == 4.0) << 0x1e;
  uVar7 = uVar6 | (uint)NAN(fVar37) << 0x1c;
  bVar24 = (byte)(uVar6 >> 0x18);
  bVar25 = !(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(uVar7 >> 0x1c) & 1);
  if (bVar25) {
    bVar26 = false;
  }
  if (bVar26) {
    lVar39 = FUN_0004be44();
    iVar10 = (int)((ulonglong)(lVar39 - local_2a70) >> 0x20);
    bVar26 = iVar10 == 0;
    if (iVar10 == 0) {
      bVar26 = (uint)(lVar39 - local_2a70) < 0xf4241;
    }
    if (bVar26) goto LAB_00165a16;
    ceres_24f8a8((undefined4 *)(auStack_2a10),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),
                 (undefined4)(0x133));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a10)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"unstable speed ",0xf);
    std__ostream___M_insert_double((double)fVar37);
    ceres_24ff84((undefined4 *)(auStack_2a10));
    if (*(int *)(param_1 + 0xcb24) != 0) {
      uStack_2a5c = 1;
      (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_2a5c);
    }
    local_2a70 = FUN_0004be44();
    uVar6 = uVar7 & 0xfffffff | (uint)(fVar37 == 0.0) << 0x1e;
    in_fpscr = uVar6 | (uint)(0.0 <= fVar37) << 0x1d;
    if (!(!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar6 >> 0x1e,0))) goto LAB_00165a22;
LAB_00166112:
    fVar32 = 166666.0;
    dVar29 = 6.0;
    local_2a98 = 0x28b0a;
    fVar37 = 6.0;
  }
  else {
LAB_00165a16:
    uVar6 = uVar7 & 0xfffffff | (uint)(fVar37 == 0.0) << 0x1e;
    in_fpscr = uVar6 | (uint)(0.0 <= fVar37) << 0x1d;
    if (!((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar6 >> 0x1e,0))) goto LAB_00166112;
LAB_00165a22:
    dVar29 = (double)fVar37;
    local_2a98 = (uint)(0.0 < 1000000.0 / dVar29) * (int)(longlong)(1000000.0 / dVar29);
    fVar32 = BITCAST(float, VCVT_U32_TO_F32(local_2a98,(byte)(in_fpscr >> 0x16) & 3));
  }
  fVar31 = fVar31 * 0.015625 - fVar35 * 0.015625;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar31 < 0.0) {
    fVar31 = fVar31 + 360.0;
  }
  fVar35 = BITCAST(float, VCVT_U32_TO_F32(local_2acc - 1,(byte)(in_fpscr >> 0x16) & 3));
  fVar35 = ((fVar31 * fVar32) / 360.0) / fVar35;
  iVar10 = (uint)(0.0 < fVar35) * (int)fVar35;
  if (local_2acc == 0) {
    uVar6 = 0;
    bVar26 = bVar25;
    goto LAB_0016562a;
  }
  local_2ae8 = iVar10 * (local_2acc - 1);
  uVar21 = (uint)((ulonglong)((local_2acc + 5) * 2000000 >> 8) * 0x5b05b0b >> 0x20);
  uVar9 = local_2a98 / 0x168;
  uVar7 = -uVar21 - 5000;
  local_2ad8 = (ushort *)(&local_29d0);
  uVar15 = 0;
  local_2ae0 = (uint)lVar38;
  iStack_2adc = (int)((ulonglong)lVar38 >> 0x20);
  uVar6 = local_2ae0 + uVar7;
  iVar11 = iVar20;
  do {
    local_2ad8 = (ushort *)(local_2ad8 + 1);
    uVar16 = (uint)(*local_2ad8 >> 2);
    uVar17 = uVar8 & 1;
    if (uVar16 == 0) {
      uVar17 = 0;
    }
    fVar31 = fVar36;
    if (uVar17 != 0) {
      dVar30 = BITCAST(double, VCVT_S32_TO_F64(uVar16,(byte)(in_fpscr >> 0x16) & 3));
      dVar30 = atan((((155.3 - dVar30) * 21.8) / 155.3) / dVar30);
      fVar31 = BITCAST(float, VCVT_S32_TO_F32((int)(longlong)(((dVar30 * 180.0) / 3.1415) * 64.0),
                                          (byte)(in_fpscr >> 0x16) & 3));
    }
    iVar22 = local_16cc;
    fVar32 = BITCAST(float, ((ulonglong)lVar34 >> 0x20));
    fVar35 = BITCAST(float, VCVT_S32_TO_F32(uVar15,(byte)(in_fpscr >> 0x16) & 3));
    fVar31 = fVar32 + fVar35 * fVar33 + fVar31;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar31 < 0.0) {
      iVar20 = (uint)(0.0 < fVar31 + 23040.0) * (int)(fVar31 + 23040.0);
    }
    else {
      in_fpscr = in_fpscr | (uint)(fVar31 < 23040.0) << 0x1f | (uint)(fVar31 == 23040.0) << 0x1e;
      bVar24 = (byte)(in_fpscr >> 0x18);
      if (!(bool)(bVar24 >> 6 & 1) && (bool)(bVar24 >> 7) == NAN(fVar31)) {
        fVar31 = fVar31 - 23040.0;
      }
      iVar20 = (uint)(0.0 < fVar31) * (int)fVar31;
    }
    fVar31 = BITCAST(float, VCVT_U32_TO_F32(uVar16,(byte)(in_fpscr >> 0x16) & 3));
    dVar30 = BITCAST(double, VFP_VectorFloatToUnsignedFixed_64(CONCAT44(iVar20,iVar20) & 0xffffffff0000ffff,0x20,6))
    ;
    fVar31 = fVar31 / 1000.0;
    lVar34 = CONCAT44(fVar32,fVar31);
    fVar35 = (float)(dVar30 + 270.0 + (double)fVar28);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar31 <= 0.1) {
      lVar34 = (ulonglong)BITCAST(uint, fVar32) << 0x20;
    }
    else {
      in_fpscr = in_fpscr | (uint)(fVar31 < 8.0) << 0x1f;
      if (fVar31 != 8.0 && SUB41(in_fpscr >> 0x1f,0) == NAN(fVar31)) {
        lVar34 = (ulonglong)BITCAST(uint, fVar32) << 0x20;
      }
    }
    if (fVar35 < 0.0) {
      do {
        fVar35 = fVar35 + 360.0;
      } while (fVar35 < 0.0);
    }
    uVar16 = in_fpscr & 0xfffffff | (uint)(fVar35 < 360.0) << 0x1f;
    in_fpscr = uVar16 | (uint)NAN(fVar35) << 0x1c;
    if ((byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
      do {
        fVar35 = fVar35 - 360.0;
        uVar16 = in_fpscr & 0xfffffff | (uint)(fVar35 < 360.0) << 0x1f;
        in_fpscr = uVar16 | (uint)NAN(fVar35) << 0x1c;
      } while ((byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
    }
    iVar20 = (int)fVar35;
    uVar16 = iVar20 - iVar11 >> 0x1f;
    iVar18 = (iVar20 - iVar11 ^ uVar16) - uVar16;
    bVar27 = SBORROW4(iVar18,100);
    iVar13 = iVar18 + -100;
    bVar26 = iVar18 == 100;
    if (100 < iVar18) {
      bVar27 = SBORROW4(local_2ae4,0x138);
      iVar13 = local_2ae4 + -0x138;
      bVar26 = local_2ae4 == 0x138;
    }
    fVar31 = BITCAST(float, lVar34);
    if (bVar26 || iVar13 < 0 != bVar27) {
      local_2ae4 = local_2ae4 + 1;
      afStack_1c6c[iVar20] = fVar31;
      if (iVar22 < 0x168) goto LAB_00165d62;
    }
    else {
      uVar16 = uVar6 - local_2ae8;
      uVar17 = uVar16 - uVar9 * iVar20;
      iVar22 = ((iStack_2adc + (-1 - (uint)(0xffffec78 < uVar21)) + (uint)CARRY4(local_2ae0,uVar7))
               - (uint)(uVar6 < local_2ae8)) - (uint)(uVar16 < uVar9 * iVar20);
      local_29f8 = (uVar17 - uVar9) - DAT_004c3318;
      iStack_29f4 = ((iVar22 - (uint)(uVar17 < uVar9)) - DAT_004c331c) -
                    (uint)(uVar17 - uVar9 < DAT_004c3318);
      bVar26 = iStack_29f4 == 0;
      if (iStack_29f4 == 0) {
        bVar26 = local_29f8 <= local_2a98 * 3 >> 2;
      }
      if ((bVar26) || (iStack_29f4 != 0 || local_2a98 * 5 >> 2 <= local_29f8)) {
        ceres_24f8a8((undefined4 *)(auStack_2a00),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc")
                     ,(undefined4)(0x194));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a00)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"laser not good to push=",0x17);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_2ae4));
        std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
        poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar4)));
        std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
        poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
        std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
        poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
        std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
        std__ostream___M_insert_double(dVar29);
        ceres_24ff84((undefined4 *)(auStack_2a00));
      }
      else {
        FUN_00164f20((int)(param_1),(undefined4 *)(afStack_1c90),(undefined4 *)(&DAT_004c3318),(undefined4 *)(&local_29f8));
        ceres_24f8a8((undefined4 *)(auStack_2a08),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc")
                     ,(undefined4)(399));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a08)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"scanFreq/a/pa/ac(",0x11);
        poVar4 = (ostream *)(std__ostream___M_insert_double(dVar29));
        std____ostream_insert_char_std__char_traits_char(poVar4,"Hz,",3);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar20));
        std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar11));
        std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_2ae4));
        std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_2ae4));
        std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
        poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_16cc));
        std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
        ceres_24ff84((undefined4 *)(auStack_2a08));
      }
      local_2ae4 = 1;
      DAT_004c3318 = uVar17;
      DAT_004c331c = iVar22;
      memset(afStack_1c6c,0,0x5a0);
      iVar22 = 0;
      afStack_1c6c[iVar20] = fVar31;
LAB_00165d62:
      afStack_1c90[iVar22 + 0x172] = fVar35;
      afStack_1c90[iVar22 + 0x366] = fVar31;
      local_16cc = iVar22 + 1;
    }
    iVar11 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
    if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar11);
    }
    iVar11 = *(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar13 = *(int *)(param_1 + 0x1c) - iVar11;
      for (iVar22 = iVar11; iVar22 < 0; iVar22 = iVar22 + 0x168) {
      }
      if (iVar13 < 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar22 = iVar20 - iVar22;
      if (iVar22 < 0) {
        iVar22 = iVar22 + 0x168;
      }
      bVar26 = iVar22 <= iVar13;
      if (bVar26) {
        bVar2 = false;
      }
      puVar19 = (undefined1 *)((undefined1 *)0x0);
      if (bVar2) {
        piStack_2a58 = (int *)(aiStack_27d0);
        iStack_2a54 = *(int *)(param_1 + 0x1c);
        iStack_2a50 = iVar11;
        (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2a50,&iStack_2a54,&piStack_2a58);
        memset(aiStack_27d0,0,0x5a0);
        puVar19 = (undefined1 *)(extraout_r3_00);
      }
      uVar16 = in_fpscr & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f | (uint)(fVar31 == 0.0) << 0x1e;
      in_fpscr = uVar16 | (uint)NAN(fVar31) << 0x1c;
      bVar24 = (byte)(uVar16 >> 0x18);
      bVar23 = bVar24 >> 7;
      bVar27 = (bool)(bVar24 >> 6 & 1);
      bVar24 = (byte)(in_fpscr >> 0x1c) & 1;
      if (!bVar27 && bVar23 == bVar24) {
        puVar19 = (undefined1 *)(auStack_27a8 + iVar20 * 4);
      }
      bVar2 = bVar26;
      if (!bVar27 && bVar23 == bVar24) {
        *(float *)(puVar19 + -0x28) = fVar31;
      }
    }
    iVar11 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar13 = *(int *)(param_1 + 0x34) - iVar11;
      for (iVar22 = iVar11; iVar22 < 0; iVar22 = iVar22 + 0x168) {
      }
      if (iVar13 < 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar22 = iVar20 - iVar22;
      if (iVar22 < 0) {
        iVar22 = iVar22 + 0x168;
      }
      bVar26 = iVar22 <= iVar13;
      if (bVar26) {
        bVar3 = false;
      }
      puVar19 = (undefined1 *)((undefined1 *)0x0);
      if (bVar3) {
        psStack_2a4c = (sched_param *)(asStack_2230);
        iStack_2a48 = *(int *)(param_1 + 0x34);
        iStack_2a44 = iVar11;
        (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_2a44,&iStack_2a48,&psStack_2a4c);
        memset(asStack_2230,0,0x5a0);
        puVar19 = (undefined1 *)(extraout_r3);
      }
      uVar16 = in_fpscr & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f | (uint)(fVar31 == 0.0) << 0x1e;
      in_fpscr = uVar16 | (uint)NAN(fVar31) << 0x1c;
      bVar24 = (byte)(uVar16 >> 0x18);
      bVar23 = bVar24 >> 7;
      bVar27 = (bool)(bVar24 >> 6 & 1);
      bVar24 = (byte)(in_fpscr >> 0x1c) & 1;
      if (!bVar27 && bVar23 == bVar24) {
        puVar19 = (undefined1 *)(local_2228 + iVar20 * 4);
      }
      bVar3 = bVar26;
      if (!bVar27 && bVar23 == bVar24) {
        *(float *)(puVar19 + -8) = fVar31;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
    uVar15 = uVar15 + 1;
    local_2ae8 = local_2ae8 - iVar10;
    iVar11 = iVar20;
  } while (uVar15 != local_2acc);
LAB_00165efe:
  uVar6 = 0;
  bVar26 = bVar25;
  goto LAB_0016562a;
LAB_00165856:
  uVar15 = uVar15 - uVar7 & 0xffff;
LAB_00165860:
  uVar6 = uVar6 - (uVar15 + 2);
  if (0 < (int)uVar6) {
    memcpy(&local_29d8,(void *)((int)&local_29d8 + uVar15 + 2),uVar6);
  }
  ceres_24f8a8((undefined4 *)(auStack_2a18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_S2N.cc"),
               (undefined4)(0x105));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2a18)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"data may usefull:",0x11);
  std__ostream__operator(poVar4,uVar6);
  ceres_24ff84((undefined4 *)(auStack_2a18));
  goto LAB_0016562a;
}

