
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserCamsense_vf05(int param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  pthread_t __target_thread;
  ostream *poVar4;
  char *__s;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r1;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  bool bVar20;
  byte bVar21;
  bool bVar22;
  uint in_fpscr;
  uint uVar23;
  float fVar24;
  float fVar25;
  int iVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  float fVar30;
  longlong lVar31;
  longlong lVar32;
  uint local_28b0;
  int iStack_28ac;
  uint local_28a4;
  int local_28a0;
  longlong local_2840;
  char local_2838 [4];
  undefined4 uStack_2834;
  int *piStack_2830;
  int iStack_282c;
  int iStack_2828;
  sched_param *psStack_2824;
  int iStack_2820;
  int iStack_281c;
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
  int aiStack_27b8 [10];
  undefined1 auStack_2790 [1400];
  sched_param asStack_2218 [2];
  undefined1 local_2210 [1432];
  float afStack_1c78 [9];
  float afStack_1c54 [360];
  int local_16b4;
  
  prctl(0xf,"camsense",0,0,0);
  asStack_2218[0].__sched_priority = 99;
  aiStack_27b8[0] = 0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2218);
  asStack_2218[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,aiStack_27b8,asStack_2218);
  ceres_24f8a8((undefined4 *)(afStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),(undefined4)(0xa9));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"laser policy=",0xd);
  poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,aiStack_27b8[0]));
  std____ostream_insert_char_std__char_traits_char(poVar4,",priority=",10);
  std__ostream__operator(poVar4,asStack_2218[0].__sched_priority);
  ceres_24ff84((undefined4 *)(afStack_1c78));
  fVar24 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(afStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),(undefined4)(0xaf));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"camsense angle=",0xf);
  dVar28 = (double)fVar24;
  std__ostream___M_insert_double(dVar28);
  ceres_24ff84((undefined4 *)(afStack_1c78));
  printf("camsense angle=%f\n",&local_27d0,SUB84(dVar28,0),(int)(BITCAST(ulonglong, dVar28) >> 0x20));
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
  ceres_24f8a8((undefined4 *)(auStack_2818),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),(undefined4)(0xb8));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2818)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar4,local_27d0,(int)local_27cc);
  ceres_24ff84((undefined4 *)(auStack_2818));
  sprintf((char *)afStack_1c78,"setserial %s low_latency\n",local_27d0);
  system((char *)afStack_1c78);
  asStack_2218[0].__sched_priority = -1;
  piVar5 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar5),(undefined4)(&local_27d0),(undefined4)(0x1c200),(undefined4)(asStack_2218[0].__sched_priority));
  ceres_24f8a8((undefined4 *)(auStack_2810),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),(undefined4)(200));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2810)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"camsense serial open success",0x1c);
  ceres_24ff84((undefined4 *)(auStack_2810));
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
    uVar12 = 0xffffffff;
LAB_0015659c:
    if (local_27d0 != local_27c8) {
      operator_delete(local_27d0);
    }
    return uVar12;
  }
  FUN_0004be44();
  iVar13 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  bVar2 = false;
  memset(afStack_1c54,0,0x5a0);
  local_16b4 = 0;
  uVar14 = 0;
  memset(aiStack_27b8,0,0x5a0);
  bVar1 = false;
  memset(asStack_2218,0,0x5a0);
  local_28a0 = 0;
  local_2838[0] = 'U';
  local_2838[1] = -0x56;
  local_2838[2] = '\x03';
  local_2838[3] = '\b';
  local_2840 = 0;
  bVar22 = false;
LAB_001564bc:
  if (*(char *)(param_1 + 8) == '\0') {
LAB_001564c2:
    if ((int)uVar14 < 0x24) {
      do {
        iVar6 = FUN_000d3934((int)((int)piVar5),(undefined4)(&DAT_004c307c + uVar14),(undefined4)(0x24 - uVar14));
        bVar21 = *(byte *)(param_1 + 8);
        uVar14 = uVar14 + iVar6;
        if (0x23 < (int)uVar14) {
          bVar21 = bVar21 | 1;
        }
      } while (bVar21 == 0);
    }
    lVar31 = FUN_0004be44();
    uVar18 = uVar14 & 0xffff;
    if (uVar18 != 0) {
      uVar7 = 1;
      uVar9 = 0;
      do {
        if ((&DAT_004c307c)[uVar7 - 1 & 0xffff] == local_2838[uVar9]) {
          uVar9 = uVar9 + 1 & 0xffff;
          if ((uVar18 <= uVar7) || (3 < uVar9)) goto LAB_00156536;
        }
        else {
          if (uVar18 <= uVar7) goto LAB_0015653c;
          uVar9 = 0;
        }
        uVar7 = uVar7 + 1 & 0xffff;
      } while( true );
    }
    uVar7 = 0;
    goto LAB_0015653c;
  }
LAB_0015658c:
  FUN_000d3924((int)((int)piVar5));
  uVar12 = 0;
  (**(code **)(*piVar5 + 4))(piVar5);
  goto LAB_0015659c;
LAB_00156536:
  uVar7 = uVar7 - uVar9 & 0xffff;
LAB_0015653c:
  uVar14 = uVar14 - uVar7;
  if (0x23 < (int)uVar14) goto LAB_001565ba;
  if (0 < (int)uVar14) {
    memcpy(&DAT_004c307c,&DAT_004c307c + uVar7,uVar14);
  }
  ceres_24f8a8((undefined4 *)(auStack_2808),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),(undefined4)(0xf8));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2808)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"wasted ",7);
  std__ostream__operator(poVar4,uVar7);
  ceres_24ff84((undefined4 *)(auStack_2808));
  if (*(char *)(param_1 + 8) != '\0') goto LAB_0015658c;
  goto LAB_001564c2;
LAB_001565ba:
  uVar18 = (uint)DAT_004c309c +
           ((uint)CONCAT11(DAT_004c309b,DAT_004c309a) +
           ((uint)CONCAT11(DAT_004c3099,DAT_004c3098) +
           ((uint)CONCAT11(DAT_004c3097,DAT_004c3096) +
           ((uint)CONCAT11(DAT_004c3095,DAT_004c3094) +
           ((uint)CONCAT11(DAT_004c3093,DAT_004c3092) +
           ((uint)CONCAT11(DAT_004c3091,DAT_004c3090) +
           ((uint)CONCAT11(DAT_004c308f,DAT_004c308e) +
           ((uint)CONCAT11(DAT_004c308d,DAT_004c308c) +
           ((uint)CONCAT11(DAT_004c308b,DAT_004c308a) +
           ((uint)CONCAT11(DAT_004c3089,DAT_004c3088) +
           ((uint)CONCAT11(DAT_004c3087,DAT_004c3086) +
           ((uint)CONCAT11(DAT_004c3085,DAT_004c3084) +
           ((uint)DAT_004c3082 +
           ((uint)DAT_004c3080 +
           ((uint)CONCAT11(DAT_004c307f,DAT_004c307e) +
           (uint)CONCAT11(DAT_004c307d,(*(undefined1 *)&DAT_004c307c)) * 2) * 2) * 2) * 2) * 2) * 2) * 2) * 2) * 2) *
           2) * 2) * 2) * 2) * 2) * 2) * 2;
  uVar18 = uVar18 + (uVar18 >> 0xf);
  uVar7 = uVar18 & 0xff;
  uVar18 = (uVar18 & 0x7fff) >> 8;
  if ((DAT_004c309e != uVar7) || (DAT_004c309f != uVar18)) {
    printf("check %x %x|%x %x\n",(uint)DAT_004c309e,(uint)DAT_004c309f,uVar7,uVar18);
    ceres_24f8a8((undefined4 *)(&local_27d8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),(undefined4)(0x3f))
    ;
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_27d8)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(&local_27d8));
    ceres_24f8a8((undefined4 *)(auStack_2800),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),(undefined4)(0x102)
                );
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2800)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(auStack_2800));
    uVar7 = 1;
    uVar18 = 0;
    do {
      if ((&DAT_004c3080)[uVar7 - 1 & 0xffff] == local_2838[uVar18]) {
        uVar18 = uVar18 + 1 & 0xffff;
        if ((0x1f < uVar7) || (3 < uVar18)) goto LAB_0015681e;
      }
      else {
        uVar18 = 0;
        if (0x1f < uVar7) goto LAB_0015681e;
      }
      uVar7 = uVar7 + 1 & 0xffff;
    } while( true );
  }
  fVar30 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c3082 - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar27 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c309c - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar30 = fVar30 * 0.015625;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar27 * 0.015625 == fVar30) {
    uVar14 = 0;
  }
  else {
    uVar18 = (uint)DAT_004c3080;
    if (0x3c00 < uVar18) {
      bVar22 = false;
    }
    if (bVar22) {
      lVar32 = FUN_0004be44();
      iVar6 = (int)((ulonglong)(lVar32 - local_2840) >> 0x20);
      bVar22 = iVar6 == 0;
      if (iVar6 == 0) {
        bVar22 = (uint)(lVar32 - local_2840) < 0xf4241;
      }
      if (!bVar22) {
        ceres_24f8a8((undefined4 *)(auStack_27f0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),
                     (undefined4)(0x118));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f0)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"unstable speed ",0xf);
        std__ostream__operator(poVar4,uVar18);
        ceres_24ff84((undefined4 *)(auStack_27f0));
        if (*(int *)(param_1 + 0xcb24) != 0) {
          uStack_2834 = 1;
          (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_2834);
        }
        local_2840 = FUN_0004be44();
      }
    }
    if (uVar18 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_27e8),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),
                   (undefined4)(0x11e));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e8)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"Invalid speed=",0xe);
      std__ostream__operator(poVar4,0);
      bVar22 = false;
      ceres_24ff84((undefined4 *)(auStack_27e8));
      uVar14 = 0;
    }
    else {
      fVar27 = fVar27 * 0.015625 - fVar30;
      in_fpscr = in_fpscr & 0xfffffff;
      puVar16 = (undefined1 *)(&DAT_004c307c);
      if (fVar27 < 0.0) {
        fVar27 = fVar27 + 360.0;
      }
      uVar14 = __aeabi_uidiv(3840000000,uVar18);
      fVar25 = BITCAST(float, VCVT_U32_TO_F32(uVar14,(byte)(in_fpscr >> 0x16) & 3));
      uVar7 = uVar14 / 0x168;
      local_28b0 = (uint)lVar31;
      iStack_28ac = (int)((ulonglong)lVar31 >> 0x20);
      iVar15 = 0;
      fVar25 = ((fVar25 * fVar27) / 360.0) / 7.0;
      iVar26 = (uint)(0.0 < fVar25) * (int)fVar25;
      local_28a4 = iVar26 * 7;
      iVar6 = iVar13;
      do {
        fVar25 = BITCAST(float, VCVT_S32_TO_F32(iVar15,(byte)(in_fpscr >> 0x16) & 3));
        fVar25 = fVar30 + fVar25 * (fVar27 / 7.0) + 290.0 + fVar24;
        uVar9 = in_fpscr & 0xfffffff | (uint)(fVar25 < 360.0) << 0x1f;
        uVar23 = uVar9 | (uint)NAN(fVar25) << 0x1c;
        if ((byte)(uVar9 >> 0x1f) != ((byte)(uVar23 >> 0x1c) & 1)) goto LAB_001569c4;
        do {
          fVar25 = fVar25 - 360.0;
          uVar9 = uVar23 & 0xfffffff;
          uVar17 = uVar9 | (uint)(fVar25 < 360.0) << 0x1f;
          uVar23 = uVar17 | (uint)NAN(fVar25) << 0x1c;
        } while ((byte)(uVar17 >> 0x1f) == ((byte)(uVar23 >> 0x1c) & 1));
        while (uVar23 = uVar9, fVar25 < 0.0) {
          fVar25 = fVar25 + 360.0;
LAB_001569c4:
          uVar9 = uVar23 & 0xfffffff;
        }
        iVar13 = (int)fVar25;
        if (iVar13 < iVar6) {
          uVar9 = (local_28b0 - 0x1fbd) - local_28a4;
          uVar17 = uVar9 - uVar7 * iVar13;
          iVar6 = ((iStack_28ac + -1 + (uint)(0x1fbc < local_28b0)) -
                  (uint)(local_28b0 - 0x1fbd < local_28a4)) - (uint)(uVar9 < uVar7 * iVar13);
          local_27d8 = (uVar17 - uVar7) - DAT_004c30a8;
          iStack_27d4 = ((iVar6 - (uint)(uVar17 < uVar7)) - DAT_004c30ac) -
                        (uint)(uVar17 - uVar7 < DAT_004c30a8);
          if (local_28a0 < 0xc9) {
LAB_00156c84:
            ceres_24f8a8((undefined4 *)(auStack_27e0),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc")
                         ,(undefined4)(0x143));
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
            bVar22 = iStack_27d4 == 0;
            if (iStack_27d4 == 0) {
              bVar22 = local_27d8 <= uVar14 * 3 >> 2;
            }
            if ((bVar22) || (iStack_27d4 != 0 || uVar14 * 5 >> 2 <= local_27d8)) goto LAB_00156c84;
            FUN_00155e28((int)(param_1),(undefined4 *)(afStack_1c78),(undefined4 *)(&DAT_004c30a8),(undefined4 *)(&local_27d8));
          }
          local_28a0 = 1;
          DAT_004c30a8 = uVar17;
          DAT_004c30ac = iVar6;
          memset(afStack_1c54,0,0x5a0);
          local_16b4 = 0;
        }
        else {
          local_28a0 = local_28a0 + 1;
        }
        fVar29 = BITCAST(float, VCVT_S32_TO_F32(((byte)puVar16[9] & 0x3f) << 8 | (uint)(byte)puVar16[8],
                                            (byte)(uVar23 >> 0x16) & 3));
        fVar29 = fVar29 * 0.001;
        uVar9 = uVar23 & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f | (uint)(fVar29 == 0.0) << 0x1e;
        in_fpscr = uVar9 | (uint)NAN(fVar29) << 0x1c;
        bVar21 = (byte)(uVar9 >> 0x18);
        afStack_1c54[iVar13] = fVar29;
        if ((!(bool)(bVar21 >> 6 & 1) && bVar21 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (local_16b4 < 0x168)) {
          afStack_1c78[local_16b4 + 0x172] = fVar25;
          afStack_1c78[local_16b4 + 0x366] = fVar29;
          local_16b4 = local_16b4 + 1;
        }
        iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar6);
        }
        iVar6 = *(int *)(param_1 + 0x18);
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar8 = *(int *)(param_1 + 0x1c) - iVar6;
          for (iVar10 = iVar6; iVar10 < 0; iVar10 = iVar10 + 0x168) {
          }
          if (iVar8 < 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar10 = iVar13 - iVar10;
          if (iVar10 < 0) {
            iVar10 = iVar10 + 0x168;
          }
          bVar22 = iVar10 <= iVar8;
          if (bVar22) {
            bVar1 = false;
          }
          puVar11 = (undefined1 *)((undefined1 *)0x0);
          if (bVar1) {
            piStack_2830 = (int *)(aiStack_27b8);
            iStack_282c = *(int *)(param_1 + 0x1c);
            iStack_2828 = iVar6;
            (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2828,&iStack_282c,&piStack_2830);
            memset(aiStack_27b8,0,0x5a0);
            puVar11 = (undefined1 *)(extraout_r3_00);
          }
          uVar9 = in_fpscr & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f |
                  (uint)(fVar29 == 0.0) << 0x1e;
          in_fpscr = uVar9 | (uint)NAN(fVar29) << 0x1c;
          bVar21 = (byte)(uVar9 >> 0x18);
          bVar19 = bVar21 >> 7;
          bVar20 = (bool)(bVar21 >> 6 & 1);
          bVar21 = (byte)(in_fpscr >> 0x1c) & 1;
          if (!bVar20 && bVar19 == bVar21) {
            puVar11 = (undefined1 *)(auStack_2790 + iVar13 * 4);
          }
          bVar1 = bVar22;
          if (!bVar20 && bVar19 == bVar21) {
            *(float *)(puVar11 + -0x28) = fVar29;
          }
        }
        iVar6 = *(int *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x40) != 0) {
          iVar8 = *(int *)(param_1 + 0x34) - iVar6;
          for (iVar10 = iVar6; iVar10 < 0; iVar10 = iVar10 + 0x168) {
          }
          if (iVar8 < 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar10 = iVar13 - iVar10;
          if (iVar10 < 0) {
            iVar10 = iVar10 + 0x168;
          }
          bVar22 = iVar10 <= iVar8;
          if (bVar22) {
            bVar2 = false;
          }
          puVar11 = (undefined1 *)((undefined1 *)0x0);
          if (bVar2) {
            psStack_2824 = (sched_param *)(asStack_2218);
            iStack_2820 = *(int *)(param_1 + 0x34);
            iStack_281c = iVar6;
            (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_281c,&iStack_2820,&psStack_2824);
            memset(asStack_2218,0,0x5a0);
            puVar11 = (undefined1 *)(extraout_r3);
          }
          uVar9 = in_fpscr & 0xfffffff | (uint)(fVar29 < 0.0) << 0x1f |
                  (uint)(fVar29 == 0.0) << 0x1e;
          in_fpscr = uVar9 | (uint)NAN(fVar29) << 0x1c;
          bVar21 = (byte)(uVar9 >> 0x18);
          bVar19 = bVar21 >> 7;
          bVar20 = (bool)(bVar21 >> 6 & 1);
          bVar21 = (byte)(in_fpscr >> 0x1c) & 1;
          if (!bVar20 && bVar19 == bVar21) {
            puVar11 = (undefined1 *)(local_2210 + iVar13 * 4);
          }
          bVar2 = bVar22;
          if (!bVar20 && bVar19 == bVar21) {
            *(float *)(puVar11 + -8) = fVar29;
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
        iVar15 = iVar15 + 1;
        puVar16 = (undefined1 *)(puVar16 + 3);
        local_28a4 = local_28a4 - iVar26;
        iVar6 = iVar13;
      } while (iVar15 != 8);
      uVar14 = 0;
      bVar22 = 0x3c00 < uVar18;
    }
  }
  goto LAB_001564bc;
LAB_0015681e:
  uVar18 = uVar7 - uVar18 & 0xffff;
  uVar14 = uVar14 - (uVar18 + 4);
  if (0 < (int)uVar14) {
    memcpy(&DAT_004c307c,&DAT_004c3080 + uVar18,uVar14);
  }
  ceres_24f8a8((undefined4 *)(auStack_27f8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense.cc"),(undefined4)(0x108));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f8)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"data may usefull:",0x11);
  std__ostream__operator(poVar4,uVar14);
  ceres_24ff84((undefined4 *)(auStack_27f8));
  goto LAB_001564bc;
}

