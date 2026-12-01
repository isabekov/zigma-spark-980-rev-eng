/* REVIEW(float-cast): pcode has 6 int->float and 3 float->int reinterpret casts; rewrote 6 and 2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserCamsense_X2A_vf05(int param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  pthread_t __target_thread;
  ostream *poVar4;
  char *__s;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r1;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  uint in_fpscr;
  uint uVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  longlong lVar28;
  longlong lVar29;
  longlong local_28c0;
  int local_28b4;
  uint local_28b0;
  int iStack_28ac;
  uint local_28a4;
  int local_28a0;
  longlong local_2848;
  undefined4 local_2840;
  undefined4 uStack_283c;
  float *pfStack_2838;
  int iStack_2834;
  int iStack_2830;
  sched_param *psStack_282c;
  int iStack_2828;
  int iStack_2824;
  undefined4 auStack_2820 [2];
  undefined4 auStack_2818 [2];
  undefined4 auStack_2810 [2];
  undefined4 auStack_2808 [2];
  undefined4 auStack_2800 [2];
  undefined4 auStack_27f8 [2];
  undefined4 auStack_27f0 [2];
  undefined4 auStack_27e8 [2];
  undefined4 auStack_27e0 [2];
  uint local_27d8;
  int iStack_27d4;
  char *local_27d0;
  char *local_27cc;
  char local_27c8 [8];
  undefined2 local_27c0;
  undefined1 local_27be;
  float afStack_27b8 [360];
  sched_param asStack_2218 [360];
  float afStack_1c78 [9];
  float afStack_1c54 [360];
  int local_16b4;
  
  prctl(0xf,"camsense_x2a",0,0,0);
  asStack_2218[0].__sched_priority = 99;
  afStack_27b8[0] = 0.0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2218);
  asStack_2218[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,(int *)afStack_27b8,asStack_2218);
  ceres_24f8a8((undefined4 *)(afStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc"),
               (undefined4)(0xae));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"laser policy=",0xd);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,(int)afStack_27b8[0]));
  std____ostream_insert_char_std__char_traits_char(poVar4,",priority=",10);
  std__ostream__operator(poVar4,asStack_2218[0].__sched_priority);
  ceres_24ff84((undefined4 *)(afStack_1c78));
  fVar20 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(afStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc"),
               (undefined4)(0xb4));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"camsense_x2a angle=",0x13);
  dVar25 = (double)fVar20;
  std__ostream___M_insert_double(dVar25);
  ceres_24ff84((undefined4 *)(afStack_1c78));
  printf("camsense_x2a angle=%f\n",&local_27d0,SUB84(dVar25,0),(int)(BITCAST(ulonglong, dVar25) >> 0x20));
  local_27d0 = (char *)(local_27c8);
  local_27cc = (char *)(&SUB_0000000a);
  builtin_strncpy(local_27c8,"/dev/tty",8);
  local_27c0 = 0x3153;
  local_27be = 0;
  __s = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (__s != (char *)0x0) {
    strlen(__s);
    std____cxx11__string___M_replace((uint)&local_27d0,0,local_27cc,(uint)__s);
  }
  ceres_24f8a8((undefined4 *)(auStack_2820),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc"),
               (undefined4)(0xbd));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2820)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar4,local_27d0,(int)local_27cc);
  ceres_24ff84((undefined4 *)(auStack_2820));
  sprintf((char *)afStack_1c78,"setserial %s low_latency\n",local_27d0);
  system((char *)afStack_1c78);
  asStack_2218[0].__sched_priority = -1;
  piVar5 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar5),(undefined4)(&local_27d0),(undefined4)(0x1c200),(undefined4)(asStack_2218[0].__sched_priority));
  ceres_24f8a8((undefined4 *)(auStack_2818),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc"),
               (undefined4)(0xce));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2818)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"camsense_x2a serial open success",0x20)
  ;
  ceres_24ff84((undefined4 *)(auStack_2818));
  cVar3 = FUN_000d392c((int)((int)piVar5));
  if (cVar3 == '\0') {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"serial port open failed.",0x18);
    piVar5 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar5[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar5 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar5 + 0x18))(piVar5,10);
      }
    }
    std__ostream__put('0');
    std__ostream__flush();
    uVar14 = 0xffffffff;
LAB_0015d0d8:
    if (local_27d0 != local_27c8) {
      operator_delete(local_27d0);
    }
    return uVar14;
  }
  FUN_0004be44();
  uVar15 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  memset(afStack_1c54,0,0x5a0);
  local_16b4 = 0;
  memset(afStack_27b8,0,0x5a0);
  memset(asStack_2218,0,0x5a0);
  local_2840 = 0x802aa55;
  local_28c0 = FUN_0004be44();
  bVar2 = false;
  local_2848 = 0;
  bVar1 = false;
  local_28b4 = 0;
  local_28a0 = 0;
  bVar18 = false;
LAB_0015ced6:
  if (*(char *)(param_1 + 8) == '\0') {
LAB_0015cede:
    bVar12 = 0;
    while( true ) {
      if (0x1b < (int)uVar15) {
        bVar12 = bVar12 | 1;
      }
      if (bVar12 != 0) break;
      iVar6 = FUN_000d3934((int)((int)piVar5),(undefined4)(&DAT_004c31c4 + uVar15),(undefined4)(0x1c - uVar15));
      uVar15 = uVar15 + iVar6;
      DataMemoryBarrier(0x1b);
      uVar16 = DAT_0048e548 & 1;
      if (((DAT_0048e548 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_0048e548), iVar6 != 0)) {
        (*(undefined1 *)&DAT_0048e54c) = 1;
        DAT_0048e550 = 1;
        DAT_0048e54d = (undefined1)uVar16;
        DAT_0048e558 = DAT_0048e54d;
        DAT_0048e55c = uVar16;
        DAT_0048e560 = uVar16;
        DAT_0048e564 = uVar16;
        DAT_0048e568 = uVar16;
        DAT_0048e56c = uVar16;
        DAT_0048e570 = uVar16;
        DAT_0048e57c = uVar16;
        DAT_0048e584 = uVar16;
        DAT_0048e588 = uVar16;
        DAT_0048e58d = DAT_0048e54d;
        __cxa_guard_release(&DAT_0048e548);
        __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
      }
      if (DAT_0048e58c == '\0') {
        local_28c0 = FUN_0004be44();
      }
      else {
        lVar28 = FUN_0004be44();
        iVar6 = (int)((ulonglong)(lVar28 - local_28c0) >> 0x20);
        bVar17 = iVar6 == 0;
        if (iVar6 == 0) {
          bVar17 = (uint)(lVar28 - local_28c0) < 0x4c4b41;
        }
        if (!bVar17) {
          ceres_24f8a8((undefined4 *)(auStack_2810),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc")
                       ,(undefined4)(0xf7));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2810)));
          std____ostream_insert_char_std__char_traits_char(poVar4,"Laser_serial is no_data!",0x18)
          ;
          ceres_24ff84((undefined4 *)(auStack_2810));
          *(undefined4 *)(param_1 + 4) = 4;
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
             (iVar6 = __cxa_guard_acquire(&DAT_0047e434), iVar6 != 0)) {
            FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
            __cxa_guard_release(&DAT_0047e434);
            __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
          }
          CommVSLAM_vf40((undefined4)(&DAT_0047e440),(undefined4)(5));
        }
      }
      bVar12 = *(byte *)(param_1 + 8);
    }
    local_28c0 = FUN_0004be44();
    lVar28 = FUN_0004be44();
    uVar16 = uVar15 & 0xffff;
    if (uVar16 != 0) {
      uVar8 = 1;
      uVar10 = 0;
      do {
        if ((&DAT_004c31c4)[uVar8 - 1 & 0xffff] == *(char *)((int)auStack_2820 + (uVar10 - 0x20))) {
          uVar10 = uVar10 + 1 & 0xffff;
          if ((uVar16 <= uVar8) || (3 < uVar10)) goto LAB_0015d06c;
        }
        else {
          if (uVar16 <= uVar8) goto LAB_0015d072;
          uVar10 = 0;
        }
        uVar8 = uVar8 + 1 & 0xffff;
      } while( true );
    }
    uVar8 = 0;
    goto LAB_0015d072;
  }
LAB_0015d0c6:
  FUN_000d3924((int)((int)piVar5));
  uVar14 = 0;
  (**(code **)(*piVar5 + 4))(piVar5);
  goto LAB_0015d0d8;
LAB_0015d06c:
  uVar8 = uVar8 - uVar10 & 0xffff;
LAB_0015d072:
  uVar15 = uVar15 - uVar8;
  if (0x1b < (int)uVar15) goto LAB_0015d190;
  if (0 < (int)uVar15) {
    memcpy(&DAT_004c31c4,&DAT_004c31c4 + uVar8,uVar15);
  }
  ceres_24f8a8((undefined4 *)(auStack_2808),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc"),
               (undefined4)(0x10a));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2808)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"wasted ",7);
  std__ostream__operator(poVar4,uVar8);
  ceres_24ff84((undefined4 *)(auStack_2808));
  if (*(char *)(param_1 + 8) != '\0') goto LAB_0015d0c6;
  goto LAB_0015cede;
LAB_0015d190:
  uVar16 = (uint)DAT_004c31dc +
           ((uint)CONCAT11(DAT_004c31db,DAT_004c31da) +
           ((uint)CONCAT11(DAT_004c31d9,DAT_004c31d8) +
           ((uint)CONCAT11(DAT_004c31d7,DAT_004c31d6) +
           ((uint)CONCAT11(DAT_004c31d5,DAT_004c31d4) +
           ((uint)CONCAT11(DAT_004c31d3,DAT_004c31d2) +
           ((uint)CONCAT11(DAT_004c31d1,DAT_004c31d0) +
           ((uint)CONCAT11(DAT_004c31cf,DAT_004c31ce) +
           ((uint)CONCAT11(DAT_004c31cd,DAT_004c31cc) +
           ((uint)DAT_004c31ca +
           ((uint)DAT_004c31c8 +
           ((uint)CONCAT11(DAT_004c31c7,DAT_004c31c6) +
           (uint)CONCAT11(DAT_004c31c5,(*(undefined1 *)&DAT_004c31c4)) * 2) * 2) * 2) * 2) * 2) * 2) * 2) * 2) * 2) *
           2) * 2) * 2;
  uVar16 = uVar16 + (uVar16 >> 0xf);
  uVar8 = uVar16 & 0xff;
  uVar16 = (uVar16 & 0x7fff) >> 8;
  if ((DAT_004c31de != uVar8) || (DAT_004c31df != uVar16)) {
    printf("check %x %x|%x %x\n",(uint)DAT_004c31de,(uint)DAT_004c31df,uVar8,uVar16);
    ceres_24f8a8((undefined4 *)(&local_27d8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc"),
                 (undefined4)(0x44));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_27d8)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(&local_27d8));
    ceres_24f8a8((undefined4 *)(auStack_2800),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc"),
                 (undefined4)(0x114));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2800)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(auStack_2800));
    uVar8 = 1;
    uVar16 = 0;
    do {
      if ((&DAT_004c31c8)[uVar8 - 1 & 0xffff] == *(char *)((int)auStack_2820 + (uVar16 - 0x20))) {
        uVar16 = uVar16 + 1 & 0xffff;
        if ((0x17 < uVar8) || (3 < uVar16)) goto LAB_0015d316;
      }
      else {
        uVar16 = 0;
        if (0x17 < uVar8) goto LAB_0015d316;
      }
      uVar8 = uVar8 + 1 & 0xffff;
    } while( true );
  }
  fVar27 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c31ca - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar24 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c31dc - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar27 = fVar27 * 0.015625;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar24 * 0.015625 == fVar27) {
    uVar15 = 0;
  }
  else {
    uVar16 = (uint)DAT_004c31c8;
    if (0x3c00 < uVar16) {
      bVar18 = false;
    }
    if (bVar18) {
      lVar29 = FUN_0004be44();
      iVar6 = (int)((ulonglong)(lVar29 - local_2848) >> 0x20);
      bVar18 = iVar6 == 0;
      if (iVar6 == 0) {
        bVar18 = (uint)(lVar29 - local_2848) < 0xf4241;
      }
      if (!bVar18) {
        ceres_24f8a8((undefined4 *)(auStack_27f0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc")
                     ,(undefined4)(0x12a));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f0)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"unstable speed ",0xf);
        std__ostream__operator(poVar4,uVar16);
        ceres_24ff84((undefined4 *)(auStack_27f0));
        if (*(int *)(param_1 + 0xcb24) != 0) {
          uStack_283c = 1;
          (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_283c);
        }
        local_2848 = FUN_0004be44();
      }
    }
    if (uVar16 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_27e8),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc")
                   ,(undefined4)(0x130));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e8)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"Invalid speed=",0xe);
      std__ostream__operator(poVar4,0);
      ceres_24ff84((undefined4 *)(auStack_27e8));
      bVar18 = false;
      uVar15 = 0;
    }
    else {
      fVar24 = fVar24 * 0.015625 - fVar27;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar24 < 0.0) {
        fVar24 = fVar24 + 360.0;
      }
      uVar15 = __aeabi_uidiv(3840000000,uVar16);
      fVar21 = BITCAST(float, VCVT_U32_TO_F32(uVar15,(byte)(in_fpscr >> 0x16) & 3));
      uVar8 = uVar15 / 0x168;
      local_28b0 = (uint)lVar28;
      iStack_28ac = (int)((ulonglong)lVar28 >> 0x20);
      iVar6 = 0;
      fVar21 = ((fVar21 * fVar24) / 360.0) / 7.0;
      iVar22 = (uint)(0.0 < fVar21) * (int)fVar21;
      local_28a4 = iVar22 * 7;
      do {
        fVar21 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
        fVar21 = fVar27 + fVar21 * (fVar24 / 7.0) + 290.0 + fVar20;
        uVar10 = in_fpscr & 0xfffffff | (uint)(fVar21 < 360.0) << 0x1f;
        uVar19 = uVar10 | (uint)NAN(fVar21) << 0x1c;
        if ((byte)(uVar10 >> 0x1f) != ((byte)(uVar19 >> 0x1c) & 1)) goto LAB_0015d4b4;
        do {
          fVar21 = fVar21 - 360.0;
          uVar10 = uVar19 & 0xfffffff;
          uVar11 = uVar10 | (uint)(fVar21 < 360.0) << 0x1f;
          uVar19 = uVar11 | (uint)NAN(fVar21) << 0x1c;
        } while ((byte)(uVar11 >> 0x1f) == ((byte)(uVar19 >> 0x1c) & 1));
        while (uVar19 = uVar10, fVar21 < 0.0) {
          fVar21 = fVar21 + 360.0;
LAB_0015d4b4:
          uVar10 = uVar19 & 0xfffffff;
        }
        iVar23 = (int)fVar21;
        if (iVar23 < local_28b4) {
          uVar10 = (local_28b0 - 0x1d06) - local_28a4;
          uVar11 = uVar10 - uVar8 * iVar23;
          iVar7 = ((iStack_28ac + -1 + (uint)(0x1d05 < local_28b0)) -
                  (uint)(local_28b0 - 0x1d06 < local_28a4)) - (uint)(uVar10 < uVar8 * iVar23);
          local_27d8 = (uVar11 - uVar8) - DAT_004c31e8;
          iStack_27d4 = ((iVar7 - (uint)(uVar11 < uVar8)) - DAT_004c31ec) -
                        (uint)(uVar11 - uVar8 < DAT_004c31e8);
          if (local_28a0 < 0xc9) {
LAB_0015d780:
            ceres_24f8a8((undefined4 *)(auStack_27e0),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc")
                         ,(undefined4)(0x155));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e0)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar4,"laser not good to push=",0x17);
            poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,local_28a0));
            std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
            poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar4)));
            std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
            std__ostream___M_insert_unsigned_long((ulong)poVar4);
            ceres_24ff84((undefined4 *)(auStack_27e0));
          }
          else {
            bVar18 = iStack_27d4 == 0;
            if (iStack_27d4 == 0) {
              bVar18 = local_27d8 <= uVar15 * 3 >> 2;
            }
            if ((bVar18) || (iStack_27d4 != 0 || uVar15 * 5 >> 2 <= local_27d8)) goto LAB_0015d780;
            FUN_0015c840((int)(param_1),(undefined4 *)(afStack_1c78),(undefined4 *)(&DAT_004c31e8),(undefined4 *)(&local_27d8));
          }
          local_28a0 = 1;
          DAT_004c31e8 = uVar11;
          DAT_004c31ec = iVar7;
          memset(afStack_1c54,0,0x5a0);
          local_16b4 = 0;
        }
        else {
          local_28a0 = local_28a0 + 1;
        }
        fVar26 = BITCAST(float, VCVT_S32_TO_F32(((byte)(&DAT_004c31cd)[iVar6 * 2] & 0x3f) << 8 |
                                            (uint)(byte)(&DAT_004c31cc)[iVar6 * 2],
                                            (byte)(uVar19 >> 0x16) & 3));
        fVar26 = fVar26 * 0.001;
        uVar10 = uVar19 & 0xfffffff | (uint)(fVar26 < 0.0) << 0x1f | (uint)(fVar26 == 0.0) << 0x1e;
        in_fpscr = uVar10 | (uint)NAN(fVar26) << 0x1c;
        bVar12 = (byte)(uVar10 >> 0x18);
        afStack_1c54[iVar23] = fVar26;
        if ((!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (local_16b4 < 0x168)) {
          afStack_1c78[local_16b4 + 0x172] = fVar21;
          afStack_1c78[local_16b4 + 0x366] = fVar26;
          local_16b4 = local_16b4 + 1;
        }
        iVar7 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
        if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar7);
        }
        iVar7 = *(int *)(param_1 + 0x18);
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar9 = *(int *)(param_1 + 0x1c) - iVar7;
          for (iVar13 = iVar7; iVar13 < 0; iVar13 = iVar13 + 0x168) {
          }
          if (iVar9 < 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar13 = iVar23 - iVar13;
          if (iVar13 < 0) {
            iVar13 = iVar13 + 0x168;
          }
          bVar18 = iVar13 <= iVar9;
          if (bVar18) {
            bVar1 = false;
          }
          if (bVar1) {
            pfStack_2838 = (float *)(afStack_27b8);
            iStack_2834 = *(int *)(param_1 + 0x1c);
            iStack_2830 = iVar7;
            (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2830,&iStack_2834,&pfStack_2838);
            memset(afStack_27b8,0,0x5a0);
          }
          uVar10 = in_fpscr & 0xfffffff | (uint)(fVar26 < 0.0) << 0x1f |
                   (uint)(fVar26 == 0.0) << 0x1e;
          in_fpscr = uVar10 | (uint)NAN(fVar26) << 0x1c;
          bVar12 = (byte)(uVar10 >> 0x18);
          bVar1 = bVar18;
          if (!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            afStack_27b8[iVar23] = fVar26;
          }
        }
        iVar7 = *(int *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x40) != 0) {
          iVar9 = *(int *)(param_1 + 0x34) - iVar7;
          for (iVar13 = iVar7; iVar13 < 0; iVar13 = iVar13 + 0x168) {
          }
          if (iVar9 < 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar13 = iVar23 - iVar13;
          if (iVar13 < 0) {
            iVar13 = iVar13 + 0x168;
          }
          bVar18 = iVar13 <= iVar9;
          if (bVar18) {
            bVar2 = false;
          }
          if (bVar2) {
            psStack_282c = (sched_param *)(asStack_2218);
            iStack_2828 = *(int *)(param_1 + 0x34);
            iStack_2824 = iVar7;
            (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_2824,&iStack_2828,&psStack_282c);
            memset(asStack_2218,0,0x5a0);
          }
          uVar10 = in_fpscr & 0xfffffff | (uint)(fVar26 < 0.0) << 0x1f |
                   (uint)(fVar26 == 0.0) << 0x1e;
          in_fpscr = uVar10 | (uint)NAN(fVar26) << 0x1c;
          bVar12 = (byte)(uVar10 >> 0x18);
          bVar2 = bVar18;
          if (!(bool)(bVar12 >> 6 & 1) && bVar12 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            asStack_2218[iVar23].__sched_priority = BITCAST(int, fVar26);
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
        iVar6 = iVar6 + 1;
        local_28a4 = local_28a4 - iVar22;
        local_28b4 = iVar23;
      } while (iVar6 != 8);
      uVar15 = 0;
      bVar18 = 0x3c00 < uVar16;
    }
  }
  goto LAB_0015ced6;
LAB_0015d316:
  uVar16 = uVar8 - uVar16 & 0xffff;
  uVar15 = uVar15 - (uVar16 + 4);
  if (0 < (int)uVar15) {
    memcpy(&DAT_004c31c4,&DAT_004c31c8 + uVar16,uVar15);
  }
  ceres_24f8a8((undefined4 *)(auStack_27f8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2A.cc"),
               (undefined4)(0x11a));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f8)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"data may usefull:",0x11);
  std__ostream__operator(poVar4,uVar15);
  ceres_24ff84((undefined4 *)(auStack_27f8));
  goto LAB_0015ced6;
}

