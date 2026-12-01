
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserYDlidarS2PRO_vf05(int param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  pthread_t __target_thread;
  ostream *poVar4;
  char *__s;
  int *piVar5;
  uint va0;
  uint va1;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_r1;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ushort *puVar21;
  uint uVar22;
  byte bVar23;
  byte bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  double dVar29;
  float extraout_s14;
  float fVar30;
  float fVar31;
  float extraout_s15;
  float fVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  longlong lVar38;
  longlong lVar39;
  uint local_2c08;
  int iStack_2c04;
  int local_2bfc;
  longlong local_2bf8;
  ushort local_2bec;
  uint local_2be8;
  int local_2be4;
  ushort local_2bd4;
  uint local_2b98;
  float local_2b74;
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
  
  prctl(0xf,"ydlidar_s2pro",0,0,0);
  asStack_2230[0].__sched_priority = 99;
  aiStack_27d0[0] = 0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2230);
  asStack_2230[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,aiStack_27d0,asStack_2230);
  ceres_24f8a8((undefined4 *)(&fStack_1c90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
               (undefined4)(0xa2));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&fStack_1c90)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"laser policy=",0xd);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,aiStack_27d0[0]));
  std____ostream_insert_char_std__char_traits_char(poVar4,",priority=",10);
  std__ostream__operator(poVar4,asStack_2230[0].__sched_priority);
  ceres_24ff84((undefined4 *)(&fStack_1c90));
  fVar28 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(&fStack_1c90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
               (undefined4)(0xa6));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&fStack_1c90)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"laser ydlidar_S2PRO angle=",0x1a);
  std__ostream___M_insert_double((double)fVar28);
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
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
               (undefined4)(0xae));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b40)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar4,pcStack_2af0,(int)local_2aec);
  ceres_24ff84((undefined4 *)(auStack_2b40));
  sprintf((char *)&fStack_1c90,"setserial %s low_latency\n",pcStack_2af0);
  system((char *)&fStack_1c90);
  asStack_2230[0].__sched_priority = -1;
  piVar5 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar5),(undefined4)(&pcStack_2af0),(undefined4)(0x1c200),(undefined4)(asStack_2230[0].__sched_priority));
  ceres_24f8a8((undefined4 *)(auStack_2b38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
               (undefined4)(0xbf));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b38)));
  std____ostream_insert_char_std__char_traits_char
            (poVar4,"LaserYDlidarS2PRO serial open success",0x25);
  ceres_24ff84((undefined4 *)(auStack_2b38));
  FUN_0004be44();
  *(undefined4 *)(param_1 + 4) = 0;
  va0 = FUN_0004badc((char *)("YDLIDAR_FILTER_SUN_NOISE"),(uint)(0));
  va1 = FUN_0004badc((char *)("YDLIDAR_FILTER_GRASS_NOISE"),(uint)(0));
  FUN_0004badc((char *)("YDLIDAR_DEBUG_EVERY_ANGLE"),(uint)(0));
  uVar6 = FUN_0004badc((char *)("YDLIDAR_ANGLE_CALIBRATION"),(uint)(1));
  uVar7 = FUN_0004badc((char *)("YDLIDAR_SPEED_CONFIG"),(uint)(1));
  ceres_24f8a8((undefined4 *)(auStack_2b30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
               (undefined4)(0xc9));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b30)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"ydlidar s2pro, filter, sun=",0x1b);
  poVar4 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar4,0)));
  std____ostream_insert_char_std__char_traits_char(poVar4,", grass=",8);
  std__ostream___M_insert_bool(SUB41(poVar4,0));
  ceres_24ff84((undefined4 *)(auStack_2b30));
  printf("ydlidar s2pro filter, sun=%d, grass=%d\n",va0,va1);
  FUN_0004be44();
  memset(afStack_1c6c,0,0x5a0);
  local_728 = 0x8000;
  local_16cc = 0;
  memset(local_29d8,0,0x208);
  memset(aiStack_27d0,0,0x5a0);
  memset(asStack_2230,0,0x5a0);
  local_2b60[0] = -0x56;
  local_2b60[1] = 0x55;
  FUN_00166c9c((undefined4)(param_1),(int)(uVar7));
  local_2bf8 = FUN_0004be44();
  fVar36 = 0.0;
  uVar7 = 0;
  iVar18 = 0;
  bVar3 = false;
  bVar2 = false;
  local_2be4 = 0;
  local_2b70 = 0;
  local_2b74 = 0.0;
  fVar37 = fVar36;
  bVar25 = false;
LAB_001675a8:
  cVar1 = *(char *)(param_1 + 8);
joined_r0x001675ac:
  if (cVar1 != '\0') {
    FUN_000d3924((int)((int)piVar5));
    (**(code **)(*piVar5 + 4))(piVar5);
    ceres_24f8a8((undefined4 *)(&local_2ad8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
                 (undefined4)(0x1e3));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_2ad8)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"exit ydlidar_S2PRO sample",0x19);
    ceres_24ff84((undefined4 *)(&local_2ad8));
    if (pcStack_2af0 != local_2ae8) {
      operator_delete(pcStack_2af0);
    }
    return 0;
  }
  bVar24 = 0;
  while( true ) {
    if (3 < (int)uVar7) {
      bVar24 = bVar24 | 1;
    }
    if (bVar24 != 0) break;
    iVar8 = FUN_000d3934((int)((int)piVar5),(undefined4)(local_29d8 + uVar7),(undefined4)(4 - uVar7));
    uVar7 = uVar7 + iVar8;
    DataMemoryBarrier(0x1b);
    uVar22 = DAT_0048e548 & 1;
    if (((DAT_0048e548 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_0048e548), iVar8 != 0)) {
      (*(undefined1 *)&DAT_0048e54c) = 1;
      DAT_0048e550 = 1;
      DAT_0048e54d = (undefined1)uVar22;
      DAT_0048e558 = DAT_0048e54d;
      DAT_0048e55c = uVar22;
      DAT_0048e560 = uVar22;
      DAT_0048e564 = uVar22;
      DAT_0048e568 = uVar22;
      DAT_0048e56c = uVar22;
      DAT_0048e570 = uVar22;
      DAT_0048e57c = uVar22;
      DAT_0048e584 = uVar22;
      DAT_0048e588 = uVar22;
      DAT_0048e58d = DAT_0048e54d;
      __cxa_guard_release(&DAT_0048e548);
      __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
    }
    if (DAT_0048e58c == '\0') {
      local_2bf8 = FUN_0004be44();
    }
    else {
      lVar38 = FUN_0004be44();
      iVar8 = (int)((ulonglong)(lVar38 - local_2bf8) >> 0x20);
      bVar26 = iVar8 == 0;
      if (iVar8 == 0) {
        bVar26 = (uint)(lVar38 - local_2bf8) < 0x4c4b41;
      }
      if (!bVar26) {
        ceres_24f8a8((undefined4 *)(auStack_2b28),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc")
                     ,(undefined4)(0xfd));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b28)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"Laser_serial is no_data!",0x18);
        ceres_24ff84((undefined4 *)(auStack_2b28));
        *(undefined4 *)(param_1 + 4) = 4;
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
           (iVar8 = __cxa_guard_acquire(&DAT_0047e434), iVar8 != 0)) {
          FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
          __cxa_guard_release(&DAT_0047e434);
          __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
        }
        CommVSLAM_vf40((undefined4)(&DAT_0047e440),(undefined4)(5));
      }
    }
    bVar24 = *(byte *)(param_1 + 8);
  }
  local_2bf8 = FUN_0004be44();
  cVar1 = local_29d8[3];
  uVar22 = uVar7 & 0xffff;
  if (uVar22 != 0) {
    uVar10 = 1;
    uVar11 = 0;
    do {
      if (local_29d8[uVar10 - 1 & 0xffff] == local_2b60[uVar11]) {
        uVar11 = uVar11 + 1 & 0xffff;
        if ((uVar22 <= uVar10) || (1 < uVar11)) goto LAB_0016774a;
      }
      else {
        if (uVar22 <= uVar10) goto LAB_00167750;
        uVar11 = 0;
      }
      uVar10 = uVar10 + 1 & 0xffff;
    } while( true );
  }
  uVar10 = 0;
  goto LAB_00167750;
LAB_0016774a:
  uVar10 = uVar10 - uVar11 & 0xffff;
LAB_00167750:
  uVar7 = uVar7 - uVar10;
  if (3 < (int)uVar7) goto LAB_001677fc;
  if (0 < (int)uVar7) {
    memcpy(local_29d8,local_29d8 + uVar10,uVar7);
  }
  ceres_24f8a8((undefined4 *)(auStack_2b20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
               (undefined4)(0x10e));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b20)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"wasted ",7);
  std__ostream__operator(poVar4,uVar10);
  ceres_24ff84((undefined4 *)(auStack_2b20));
  cVar1 = *(char *)(param_1 + 8);
  goto joined_r0x001675ac;
LAB_001677fc:
  uVar22 = (uint)(byte)local_29d8[3];
  if (*(char *)(param_1 + 8) == '\0') {
    uVar12 = (ushort)(byte)local_29d8[3];
    iVar8 = (short)uVar12 * 3 + 9;
    if ((int)uVar7 <= iVar8) {
      do {
        iVar9 = FUN_000d3934((int)((int)piVar5),(undefined4)(local_29d8 + uVar7),(undefined4)(((short)uVar12 * 3 + 10) - uVar7));
        uVar7 = uVar7 + iVar9;
        if (*(char *)(param_1 + 8) != '\0') break;
      } while ((int)uVar7 <= iVar8);
    }
  }
  lVar38 = FUN_0004be44();
  local_2bd4 = (ushort)(byte)cVar1;
  uVar10 = (short)local_2bd4 * 3 + 10;
  memset(&local_2ad8,0,0x100);
  memcpy(&local_2ad8,local_29d8,uVar10 & 0xff);
  uVar12 = local_2ad0 ^ (ushort)local_2ad4 ^ (ushort)local_2ad8 ^ local_2ad8._2_2_ ^
           local_2ad4._2_2_;
  if (local_2ad8 >> 0x18 != 0) {
    uVar11 = 0;
    do {
      iVar8 = uVar11 * 3;
      uVar11 = uVar11 + 1 & 0xff;
      uVar12 = *(ushort *)((int)local_2acd + iVar8) ^
               uVar12 ^ *(byte *)((int)local_2acd + iVar8 + -1);
    } while (uVar11 < local_2ad8 >> 0x18);
  }
  if (uVar12 != 0) {
    ceres_24f8a8((undefined4 *)(auStack_2b18),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
                 (undefined4)(0x127));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b18)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"ydlidar S2PRO checksum fail",0x1b);
    ceres_24ff84((undefined4 *)(auStack_2b18));
    uVar11 = (short)local_2bd4 * 3 + 8;
    uVar10 = 1;
    uVar22 = 0;
    do {
      if (local_29d8[(uVar10 - 1 & 0xffff) + 2] == local_2b60[uVar22]) {
        uVar22 = uVar22 + 1 & 0xffff;
        if ((uVar11 <= uVar10) || (1 < uVar22)) goto LAB_00168178;
      }
      else {
        if (uVar11 <= uVar10) goto LAB_0016817c;
        uVar22 = 0;
      }
      uVar10 = uVar10 + 1 & 0xffff;
    } while( true );
  }
  uVar7 = (uint)(byte)local_29d8[2];
  bVar26 = (int)(uVar7 << 0x1f) < 0;
  fVar31 = extraout_s14;
  if (bVar26) {
    uVar7 = (uint)((byte)local_29d8[2] >> 1);
    fVar31 = 10.0;
  }
  uVar11 = (int)(uint)local_29d2 >> 1;
  fVar32 = extraout_s15;
  if (bVar26) {
    fVar32 = BITCAST(float, VCVT_S32_TO_F32(uVar7,(byte)(in_fpscr >> 0x16) & 3));
  }
  uVar7 = (int)(uint)local_29d4 >> 1;
  if (bVar26) {
    fVar37 = fVar32 / fVar31;
  }
  if (uVar22 == 1) {
    fVar31 = fVar36;
  }
  else if (uVar11 < uVar7) {
    if (uVar11 < 0x1680 && 0x4380 < uVar7) {
      fVar32 = BITCAST(float, VCVT_U32_TO_F32(uVar22 - 1,(byte)(in_fpscr >> 0x16) & 3));
      fVar33 = BITCAST(float, VCVT_S32_TO_F32((uVar11 + 0x5a00) - uVar7,(byte)(in_fpscr >> 0x16) & 3));
      fVar31 = fVar33 / fVar32;
      local_2b74 = fVar33 / fVar32;
    }
    else {
      fVar31 = local_2b74;
    }
  }
  else {
    fVar31 = BITCAST(float, VCVT_S32_TO_F32(uVar11 - uVar7,(byte)(in_fpscr >> 0x16) & 3));
    fVar32 = BITCAST(float, VCVT_U32_TO_F32(uVar22 - 1,(byte)(in_fpscr >> 0x16) & 3));
    fVar31 = fVar31 / fVar32;
    local_2b74 = fVar31;
  }
  fVar32 = BITCAST(float, VCVT_S32_TO_F32(uVar11,(byte)(in_fpscr >> 0x16) & 3));
  fVar33 = BITCAST(float, VCVT_S32_TO_F32(uVar7,(byte)(in_fpscr >> 0x16) & 3));
  in_fpscr = in_fpscr & 0xfffffff;
  bVar26 = bVar25;
  if (fVar32 * 0.015625 != fVar33 * 0.015625) {
    uVar7 = in_fpscr | (uint)(fVar37 < 4.0) << 0x1f | (uint)(fVar37 == 4.0) << 0x1e;
    in_fpscr = uVar7 | (uint)NAN(fVar37) << 0x1c;
    bVar24 = (byte)(uVar7 >> 0x18);
    bVar26 = !(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
    if (bVar26) {
      bVar25 = false;
    }
    if (bVar25) {
      lVar39 = FUN_0004be44();
      iVar8 = (int)((ulonglong)(lVar39 - local_2b70) >> 0x20);
      bVar25 = iVar8 == 0;
      if (iVar8 == 0) {
        bVar25 = (uint)(lVar39 - local_2b70) < 0xf4241;
      }
      if (!bVar25) {
        ceres_24f8a8((undefined4 *)(auStack_2b08),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc")
                     ,(undefined4)(0x15b));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b08)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"unstable speed ",0xf);
        std__ostream___M_insert_double((double)fVar37);
        ceres_24ff84((undefined4 *)(auStack_2b08));
        if (*(int *)(param_1 + 0xcb24) != 0) {
          uStack_2b5c = 1;
          (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_2b5c);
        }
        local_2b70 = FUN_0004be44();
      }
    }
    in_fpscr = in_fpscr & 0xfffffff;
    uVar7 = in_fpscr | (uint)(fVar37 == 0.0) << 0x1e;
    uVar11 = uVar7 | (uint)(0.0 <= fVar37) << 0x1d;
    if (!(bool)((byte)(uVar11 >> 0x1d) & 1) || SUB41(uVar7 >> 0x1e,0)) {
      fVar34 = 166666.0;
      dVar35 = 6.0;
      local_2b98 = 0x28b0a;
      fVar37 = 6.0;
    }
    else {
      dVar35 = (double)fVar37;
      local_2b98 = (uint)(0.0 < 1000000.0 / dVar35) * (int)(longlong)(1000000.0 / dVar35);
      fVar34 = BITCAST(float, VCVT_U32_TO_F32(local_2b98,(byte)(uVar11 >> 0x16) & 3));
    }
    fVar32 = fVar32 * 0.015625 - fVar33 * 0.015625;
    if (fVar32 < 0.0) {
      fVar32 = fVar32 + 360.0;
    }
    fVar30 = BITCAST(float, VCVT_U32_TO_F32(uVar22 - 1,(byte)(in_fpscr >> 0x16) & 3));
    fVar30 = ((fVar32 * fVar34) / 360.0) / fVar30;
    iVar8 = (uint)(0.0 < fVar30) * (int)fVar30;
    if (uVar22 == 0) {
      uVar7 = 0;
      bVar25 = bVar26;
      goto LAB_001675a8;
    }
    local_2be8 = iVar8 * (uVar22 - 1);
    uVar20 = (uint)((ulonglong)(uVar10 * 1000000 >> 8) * 0x5b05b0b >> 0x20);
    uVar13 = local_2b98 / 0x168;
    uVar11 = -uVar20 - 5000;
    puVar21 = (ushort *)(local_29cd);
    local_2c08 = (uint)lVar38;
    iStack_2c04 = (int)((ulonglong)lVar38 >> 0x20);
    uVar10 = local_2c08 + uVar11;
    uVar7 = 0;
    local_2bfc = iVar18;
    do {
      bVar24 = *(byte *)((int)puVar21 + -1);
      uVar12 = *puVar21 & 3;
      uVar19 = (uint)(*puVar21 >> 2);
      uVar14 = uVar6 & 1;
      if (uVar19 == 0) {
        uVar14 = 0;
      }
      fVar32 = fVar36;
      if (uVar14 != 0) {
        dVar29 = BITCAST(double, VCVT_S32_TO_F64(uVar19,(byte)(in_fpscr >> 0x16) & 3));
        dVar29 = atan((((155.3 - dVar29) * 21.8) / 155.3) / dVar29);
        fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)(longlong)(((dVar29 * 180.0) / 3.1415) * 64.0),
                                            (byte)(in_fpscr >> 0x16) & 3));
      }
      iVar9 = local_16cc;
      fVar34 = BITCAST(float, VCVT_S32_TO_F32(uVar7,(byte)(in_fpscr >> 0x16) & 3));
      fVar32 = fVar33 + fVar34 * fVar31 + fVar32;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar32 < 0.0) {
        iVar18 = (uint)(0.0 < fVar32 + 23040.0) * (int)(fVar32 + 23040.0);
      }
      else {
        in_fpscr = in_fpscr | (uint)(fVar32 < 23040.0) << 0x1f;
        if (fVar32 != 23040.0 && SUB41(in_fpscr >> 0x1f,0) == NAN(fVar32)) {
          fVar32 = fVar32 - 23040.0;
        }
        iVar18 = (uint)(0.0 < fVar32) * (int)fVar32;
      }
      dVar29 = BITCAST(double, VFP_VectorFloatToUnsignedFixed_64
                                 (CONCAT44(iVar18,iVar18) & 0xffffffff0000ffff,0x20,6));
      if (uVar12 == 3) {
        uVar14 = va0 & 1;
      }
      else {
        uVar14 = 0;
      }
      fVar32 = (float)(dVar29 + 270.0 + (double)fVar28);
      if (uVar14 == 0) {
        if (uVar12 == 2) {
          uVar14 = va1 & 1;
        }
        else {
          uVar14 = 0;
        }
        if (uVar14 != 0) goto LAB_00167c32;
        fVar34 = BITCAST(float, VCVT_U32_TO_F32(uVar19,(byte)(in_fpscr >> 0x16) & 3));
        fVar34 = fVar34 / 1000.0;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar34 <= 0.12) goto LAB_00167c32;
        in_fpscr = in_fpscr | (uint)(fVar34 < 8.0) << 0x1f;
        if (fVar34 != 8.0 && SUB41(in_fpscr >> 0x1f,0) == NAN(fVar34)) {
          fVar34 = fVar36;
        }
      }
      else {
LAB_00167c32:
        fVar34 = 0.0;
      }
      for (; fVar32 < 0.0; fVar32 = fVar32 + 360.0) {
      }
      uVar14 = in_fpscr & 0xfffffff | (uint)(fVar32 < 360.0) << 0x1f;
      in_fpscr = uVar14 | (uint)NAN(fVar32) << 0x1c;
      if ((byte)(uVar14 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        do {
          fVar32 = fVar32 - 360.0;
          uVar14 = in_fpscr & 0xfffffff | (uint)(fVar32 < 360.0) << 0x1f;
          in_fpscr = uVar14 | (uint)NAN(fVar32) << 0x1c;
        } while ((byte)(uVar14 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
      }
      iVar18 = (int)fVar32;
      uVar14 = iVar18 - local_2bfc >> 0x1f;
      iVar15 = (iVar18 - local_2bfc ^ uVar14) - uVar14;
      bVar27 = SBORROW4(iVar15,100);
      iVar16 = iVar15 + -100;
      bVar25 = iVar15 == 100;
      if (100 < iVar15) {
        bVar27 = SBORROW4(local_2be4,0x138);
        iVar16 = local_2be4 + -0x138;
        bVar25 = local_2be4 == 0x138;
      }
      if (bVar25 || iVar16 < 0 != bVar27) {
        local_2be4 = local_2be4 + 1;
        afStack_1c6c[iVar18] = fVar34;
        local_2bec = (ushort)bVar24;
        auStack_1c8a[iVar18 + 0xab4] = local_2bec;
        if (iVar9 < 500) goto LAB_00167e20;
      }
      else {
        uVar14 = uVar10 - local_2be8;
        uVar19 = uVar14 - uVar13 * iVar18;
        iVar9 = ((iStack_2c04 + (-1 - (uint)(0xffffec78 < uVar20)) + (uint)CARRY4(local_2c08,uVar11)
                 ) - (uint)(uVar10 < local_2be8)) - (uint)(uVar14 < uVar13 * iVar18);
        local_2ad8 = (uVar19 - uVar13) - DAT_004c3330;
        local_2ad4 = ((iVar9 - (uint)(uVar19 < uVar13)) - DAT_004c3334) -
                     (uint)(uVar19 - uVar13 < DAT_004c3330);
        bVar25 = local_2ad4 == 0;
        if (local_2ad4 == 0) {
          bVar25 = local_2ad8 <= local_2b98 * 3 >> 2;
        }
        if ((bVar25) || (local_2ad4 != 0 || local_2b98 * 5 >> 2 <= local_2ad8)) {
          ceres_24f8a8((undefined4 *)(auStack_2af8),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc")
                       ,(undefined4)(0x1bf));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2af8)));
          std____ostream_insert_char_std__char_traits_char(poVar4,"laser not good to push=",0x17);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_2be4));
          std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
          poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar4)));
          std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
          poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
          std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
          poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
          std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
          std__ostream___M_insert_double(dVar35);
          ceres_24ff84((undefined4 *)(auStack_2af8));
        }
        else {
          FUN_00166e68((int)(param_1),(undefined4 *)(&fStack_1c90),(undefined4 *)(&DAT_004c3330),(undefined4 *)(&local_2ad8));
          ceres_24f8a8((undefined4 *)(auStack_2b00),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc")
                       ,(undefined4)(0x1ba));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b00)));
          std____ostream_insert_char_std__char_traits_char(poVar4,"scanFreq/a/pa/ac(",0x11);
          poVar4 = (ostream *)(std__ostream___M_insert_double(dVar35));
          std____ostream_insert_char_std__char_traits_char(poVar4,"Hz,",3);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar18));
          std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_2bfc));
          std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_2be4));
          std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_2be4));
          std____ostream_insert_char_std__char_traits_char(poVar4,"-",1);
          poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_16cc));
          std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
          ceres_24ff84((undefined4 *)(auStack_2b00));
        }
        local_2be4 = 1;
        DAT_004c3330 = uVar19;
        DAT_004c3334 = iVar9;
        memset(afStack_1c6c,0,0x5a0);
        iVar9 = 0;
        afStack_1c6c[iVar18] = fVar34;
        local_2bec = (ushort)bVar24;
        auStack_1c8a[iVar18 + 0xab4] = local_2bec;
LAB_00167e20:
        (&fStack_1c90)[iVar9 + 0x172] = fVar32;
        (&fStack_1c90)[iVar9 + 0x366] = fVar34;
        local_2bec = (ushort)bVar24;
        auStack_1c8a[iVar9 + 0xc1c] = local_2bec;
        local_16cc = iVar9 + 1;
      }
      iVar9 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
      if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar9);
      }
      iVar9 = *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar15 = *(int *)(param_1 + 0x1c) - iVar9;
        for (iVar16 = iVar9; iVar16 < 0; iVar16 = iVar16 + 0x168) {
        }
        if (iVar15 < 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar16 = iVar18 - iVar16;
        if (iVar16 < 0) {
          iVar16 = iVar16 + 0x168;
        }
        bVar25 = iVar16 <= iVar15;
        if (bVar25) {
          bVar2 = false;
        }
        puVar17 = (undefined1 *)((undefined1 *)0x0);
        if (bVar2) {
          piStack_2b58 = (int *)(aiStack_27d0);
          iStack_2b54 = *(int *)(param_1 + 0x1c);
          iStack_2b50 = iVar9;
          (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2b50,&iStack_2b54,&piStack_2b58);
          memset(aiStack_27d0,0,0x5a0);
          puVar17 = (undefined1 *)(extraout_r3);
        }
        uVar14 = in_fpscr & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e
        ;
        in_fpscr = uVar14 | (uint)NAN(fVar34) << 0x1c;
        bVar24 = (byte)(uVar14 >> 0x18);
        bVar23 = bVar24 >> 7;
        bVar27 = (bool)(bVar24 >> 6 & 1);
        bVar24 = (byte)(in_fpscr >> 0x1c) & 1;
        if (!bVar27 && bVar23 == bVar24) {
          puVar17 = (undefined1 *)(auStack_27a8 + iVar18 * 4);
        }
        bVar2 = bVar25;
        if (!bVar27 && bVar23 == bVar24) {
          *(float *)(puVar17 + -0x28) = fVar34;
        }
      }
      iVar9 = *(int *)(param_1 + 0x30);
      if (*(int *)(param_1 + 0x40) != 0) {
        iVar15 = *(int *)(param_1 + 0x34) - iVar9;
        for (iVar16 = iVar9; iVar16 < 0; iVar16 = iVar16 + 0x168) {
        }
        if (iVar15 < 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar16 = iVar18 - iVar16;
        if (iVar16 < 0) {
          iVar16 = iVar16 + 0x168;
        }
        bVar25 = iVar16 <= iVar15;
        if (bVar25) {
          bVar3 = false;
        }
        puVar17 = (undefined1 *)((undefined1 *)0x0);
        if (bVar3) {
          psStack_2b4c = (sched_param *)(asStack_2230);
          iStack_2b48 = *(int *)(param_1 + 0x34);
          iStack_2b44 = iVar9;
          (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_2b44,&iStack_2b48,&psStack_2b4c);
          memset(asStack_2230,0,0x5a0);
          puVar17 = (undefined1 *)(extraout_r3_00);
        }
        uVar14 = in_fpscr & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e
        ;
        in_fpscr = uVar14 | (uint)NAN(fVar34) << 0x1c;
        bVar24 = (byte)(uVar14 >> 0x18);
        bVar23 = bVar24 >> 7;
        bVar27 = (bool)(bVar24 >> 6 & 1);
        bVar24 = (byte)(in_fpscr >> 0x1c) & 1;
        if (!bVar27 && bVar23 == bVar24) {
          puVar17 = (undefined1 *)(local_2228 + iVar18 * 4);
        }
        bVar3 = bVar25;
        if (!bVar27 && bVar23 == bVar24) {
          *(float *)(puVar17 + -8) = fVar34;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
      puVar21 = (ushort *)((ushort *)((int)puVar21 + 3));
      uVar7 = uVar7 + 1;
      local_2be8 = local_2be8 - iVar8;
      local_2bfc = iVar18;
    } while (uVar22 != uVar7);
  }
  uVar7 = 0;
  bVar25 = bVar26;
  goto LAB_001675a8;
LAB_00168178:
  uVar10 = uVar10 - uVar22 & 0xffff;
LAB_0016817c:
  uVar7 = uVar7 - (uVar10 + 2);
  if (0 < (int)uVar7) {
    memcpy(local_29d8,local_29d8 + uVar10 + 2,uVar7);
  }
  ceres_24f8a8((undefined4 *)(auStack_2b10),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_s2pro.cc"),
               (undefined4)(0x12d));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b10)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"data may usefull:",0x11);
  std__ostream__operator(poVar4,uVar7);
  ceres_24ff84((undefined4 *)(auStack_2b10));
  goto LAB_001675a8;
}

