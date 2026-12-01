
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserCamsenseT3B_vf05(int param_1)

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
  int iVar9;
  undefined4 extraout_r1;
  uint uVar10;
  ushort *puVar11;
  ushort *puVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  byte bVar21;
  bool bVar22;
  byte bVar23;
  bool bVar24;
  uint in_fpscr;
  uint uVar25;
  float fVar26;
  float fVar27;
  int iVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  longlong lVar33;
  longlong lVar34;
  uint local_28ac;
  int local_28a8;
  uint local_2870;
  int iStack_286c;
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
  
  prctl(0xf,"camsense_T3B",0,0,0);
  asStack_2218[0].__sched_priority = 99;
  aiStack_27b8[0] = 0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2218);
  asStack_2218[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,aiStack_27b8,asStack_2218);
  ceres_24f8a8((undefined4 *)(afStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc"),
               (undefined4)(0xa9));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"laser policy=",0xd);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,aiStack_27b8[0]));
  std____ostream_insert_char_std__char_traits_char(poVar5,",priority=",10);
  std__ostream__operator(poVar5,asStack_2218[0].__sched_priority);
  ceres_24ff84((undefined4 *)(afStack_1c78));
  fVar26 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(afStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc"),
               (undefined4)(0xaf));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"camsense angle=",0xf);
  dVar30 = (double)fVar26;
  std__ostream___M_insert_double(dVar30);
  ceres_24ff84((undefined4 *)(afStack_1c78));
  printf("camsense angle=%f\n",&local_27d0,SUB84(dVar30,0),(int)(BITCAST(ulonglong, dVar30) >> 0x20));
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
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc"),
               (undefined4)(0xb8));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2818)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar5,local_27d0,(int)local_27cc);
  ceres_24ff84((undefined4 *)(auStack_2818));
  sprintf((char *)afStack_1c78,"setserial %s low_latency\n",local_27d0);
  system((char *)afStack_1c78);
  asStack_2218[0].__sched_priority = -1;
  piVar6 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar6),(undefined4)(&local_27d0),(undefined4)(0x38400),(undefined4)(asStack_2218[0].__sched_priority));
  ceres_24f8a8((undefined4 *)(auStack_2810),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc"),
               (undefined4)(0xc9));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2810)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"camsense serial open success",0x1c);
  ceres_24ff84((undefined4 *)(auStack_2810));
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
LAB_0015b5b8:
    if (local_27d0 != local_27c8) {
      operator_delete(local_27d0);
    }
    return uVar15;
  }
  FUN_0004be44();
  iVar16 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar17 = 0;
  bVar3 = false;
  memset(afStack_1c54,0,0x5a0);
  local_16b4 = 0;
  memset(aiStack_27b8,0,0x5a0);
  memset(asStack_2218,0,0x5a0);
  local_2838[0] = 'U';
  local_2838[1] = -0x56;
  local_2838[2] = '#';
  local_2838[3] = '\x10';
  bVar2 = false;
  local_28a8 = 0;
  local_2840 = 0;
  bVar24 = false;
LAB_0015b4d8:
  if (*(char *)(param_1 + 8) == '\0') {
LAB_0015b4de:
    if ((int)uVar17 < 0x3c) {
      do {
        iVar7 = FUN_000d3934((int)((int)piVar6),(undefined4)(&DAT_004c316c + uVar17),(undefined4)(0x3c - uVar17));
        bVar23 = *(byte *)(param_1 + 8);
        uVar17 = uVar17 + iVar7;
        if (0x3b < (int)uVar17) {
          bVar23 = bVar23 | 1;
        }
      } while (bVar23 == 0);
    }
    lVar33 = FUN_0004be44();
    uVar20 = uVar17 & 0xffff;
    if (uVar20 != 0) {
      uVar8 = 1;
      uVar10 = 0;
      do {
        if ((&DAT_004c316c)[uVar8 - 1 & 0xffff] == local_2838[uVar10]) {
          uVar10 = uVar10 + 1 & 0xffff;
          if ((uVar20 <= uVar8) || (3 < uVar10)) goto LAB_0015b552;
        }
        else {
          if (uVar20 <= uVar8) goto LAB_0015b558;
          uVar10 = 0;
        }
        uVar8 = uVar8 + 1 & 0xffff;
      } while( true );
    }
    uVar8 = 0;
    goto LAB_0015b558;
  }
LAB_0015b5a8:
  FUN_000d3924((int)((int)piVar6));
  uVar15 = 0;
  (**(code **)(*piVar6 + 4))(piVar6);
  goto LAB_0015b5b8;
LAB_0015b552:
  uVar8 = uVar8 - uVar10 & 0xffff;
LAB_0015b558:
  uVar17 = uVar17 - uVar8;
  if (0x3b < (int)uVar17) goto LAB_0015b5d6;
  if (0 < (int)uVar17) {
    memcpy(&DAT_004c316c,&DAT_004c316c + uVar8,uVar17);
  }
  ceres_24f8a8((undefined4 *)(auStack_2808),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc"),
               (undefined4)(0xf9));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2808)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"wasted ",7);
  std__ostream__operator(poVar5,uVar8);
  ceres_24ff84((undefined4 *)(auStack_2808));
  if (*(char *)(param_1 + 8) != '\0') goto LAB_0015b5a8;
  goto LAB_0015b4de;
LAB_0015b5d6:
  uVar20 = 0;
  puVar18 = (undefined1 *)(&DAT_004c316c);
  puVar11 = (ushort *)((ushort *)&DAT_004c316c);
  do {
    puVar12 = (ushort *)(puVar11 + 1);
    uVar20 = (uint)*puVar11 + uVar20 * 2;
    puVar11 = (ushort *)(puVar12);
  } while (puVar12 != (ushort *)&DAT_004c31a6);
  uVar20 = uVar20 + (uVar20 >> 0xf);
  uVar8 = uVar20 & 0xff;
  uVar20 = (uVar20 & 0x7fff) >> 8;
  if (((*(byte *)&DAT_004c31a6) != uVar8) || (DAT_004c31a7 != uVar20)) {
    printf("check %x %x|%x %x\n",(uint)(*(byte *)&DAT_004c31a6),(uint)DAT_004c31a7,uVar8,uVar20);
    ceres_24f8a8((undefined4 *)(&local_27d8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc"),
                 (undefined4)(0x3f));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_27d8)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(&local_27d8));
    ceres_24f8a8((undefined4 *)(auStack_2800),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc"),
                 (undefined4)(0x103));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2800)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(auStack_2800));
    uVar8 = 1;
    uVar20 = 0;
    do {
      if ((&DAT_004c3170)[uVar8 - 1 & 0xffff] == local_2838[uVar20]) {
        uVar20 = uVar20 + 1 & 0xffff;
        if ((0x37 < uVar8) || (3 < uVar20)) goto LAB_0015b6ae;
      }
      else {
        uVar20 = 0;
        if (0x37 < uVar8) goto LAB_0015b6ae;
      }
      uVar8 = uVar8 + 1 & 0xffff;
    } while( true );
  }
  fVar32 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c3172 - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar29 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c31a4 - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar32 = fVar32 * 0.015625;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar29 * 0.015625 == fVar32) {
    uVar17 = 0;
  }
  else {
    uVar20 = (uint)(*(ushort *)&DAT_004c3170);
    if (0x3c00 < uVar20) {
      bVar24 = false;
    }
    if (bVar24) {
      lVar34 = FUN_0004be44();
      iVar7 = (int)((ulonglong)(lVar34 - local_2840) >> 0x20);
      bVar24 = iVar7 == 0;
      if (iVar7 == 0) {
        bVar24 = (uint)(lVar34 - local_2840) < 0xf4241;
      }
      if (!bVar24) {
        ceres_24f8a8((undefined4 *)(auStack_27f0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc")
                     ,(undefined4)(0x119));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f0)));
        std____ostream_insert_char_std__char_traits_char(poVar5,"unstable speed ",0xf);
        std__ostream__operator(poVar5,uVar20);
        ceres_24ff84((undefined4 *)(auStack_27f0));
        if (*(int *)(param_1 + 0xcb24) != 0) {
          uStack_2834 = 1;
          (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_2834);
        }
        local_2840 = FUN_0004be44();
      }
    }
    if (uVar20 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_27e8),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc")
                   ,(undefined4)(0x11f));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e8)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"Invalid speed=",0xe);
      std__ostream__operator(poVar5,0);
      bVar24 = false;
      ceres_24ff84((undefined4 *)(auStack_27e8));
      uVar17 = 0;
    }
    else {
      fVar29 = fVar29 * 0.015625 - fVar32;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar29 < 0.0) {
        fVar29 = fVar29 + 360.0;
      }
      uVar17 = __aeabi_uidiv(3840000000,uVar20);
      fVar27 = BITCAST(float, VCVT_U32_TO_F32(uVar17,(byte)(in_fpscr >> 0x16) & 3));
      uVar8 = uVar17 / 0x168;
      iVar19 = 0;
      fVar27 = ((fVar27 * fVar29) / 360.0) / 15.0;
      iVar28 = (uint)(0.0 < fVar27) * (int)fVar27;
      local_28ac = iVar28 * 0xf;
      iVar7 = iVar16;
      do {
        fVar27 = BITCAST(float, VCVT_S32_TO_F32(iVar19,(byte)(in_fpscr >> 0x16) & 3));
        fVar31 = BITCAST(float, VCVT_S32_TO_F32(((byte)puVar18[9] & 0x3f) << 8 | (uint)(byte)puVar18[8],
                                            (byte)(in_fpscr >> 0x16) & 3));
        fVar27 = fVar32 + fVar27 * (fVar29 / 15.0) + 0.0 + fVar26;
        fVar31 = fVar31 * 0.001;
        uVar10 = in_fpscr & 0xfffffff | (uint)(fVar27 < 360.0) << 0x1f;
        uVar25 = uVar10 | (uint)NAN(fVar27) << 0x1c;
        if ((byte)(uVar10 >> 0x1f) != ((byte)(uVar25 >> 0x1c) & 1)) goto LAB_0015b8f6;
        do {
          fVar27 = fVar27 - 360.0;
          uVar10 = uVar25 & 0xfffffff;
          uVar1 = uVar10 | (uint)(fVar27 < 360.0) << 0x1f;
          uVar25 = uVar1 | (uint)NAN(fVar27) << 0x1c;
        } while ((byte)(uVar1 >> 0x1f) == ((byte)(uVar25 >> 0x1c) & 1));
        while (uVar25 = uVar10, fVar27 < 0.0) {
          fVar27 = fVar27 + 360.0;
LAB_0015b8f6:
          uVar10 = uVar25 & 0xfffffff;
        }
        iVar16 = (int)fVar27;
        if (iVar16 < iVar7) {
          local_2870 = (uint)(lVar33 + -0x1db4);
          iStack_286c = (int)((ulonglong)(lVar33 + -0x1db4) >> 0x20);
          uVar10 = (local_2870 - local_28ac) - uVar8 * iVar16;
          iVar7 = (iStack_286c - (uint)(local_2870 < local_28ac)) -
                  (uint)(local_2870 - local_28ac < uVar8 * iVar16);
          local_27d8 = (uVar10 - uVar8) - DAT_004c31b0;
          iStack_27d4 = ((iVar7 - (uint)(uVar10 < uVar8)) - DAT_004c31b4) -
                        (uint)(uVar10 - uVar8 < DAT_004c31b0);
          if (local_28a8 < 0xc9) {
LAB_0015bb9a:
            ceres_24f8a8((undefined4 *)(auStack_27e0),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc")
                         ,(undefined4)(0x14e));
            poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e0)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar5,"laser not good to push=",0x17);
            poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_28a8));
            std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
            poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar5)));
            std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
            std__ostream___M_insert_unsigned_long((ulong)poVar5);
            ceres_24ff84((undefined4 *)(auStack_27e0));
          }
          else {
            bVar24 = iStack_27d4 == 0;
            if (iStack_27d4 == 0) {
              bVar24 = local_27d8 <= uVar17 * 3 >> 2;
            }
            if ((bVar24) || (iStack_27d4 != 0 || uVar17 * 5 >> 2 <= local_27d8)) goto LAB_0015bb9a;
            FUN_0015ae30((int)(param_1),(undefined4 *)(afStack_1c78),(undefined4 *)(&DAT_004c31b0),(undefined4 *)(&local_27d8));
          }
          local_28a8 = 1;
          DAT_004c31b0 = uVar10;
          DAT_004c31b4 = iVar7;
          memset(afStack_1c54,0,0x5a0);
          local_16b4 = 0;
        }
        else {
          local_28a8 = local_28a8 + 1;
        }
        uVar10 = uVar25 & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f | (uint)(fVar31 == 0.0) << 0x1e;
        in_fpscr = uVar10 | (uint)NAN(fVar31) << 0x1c;
        bVar23 = (byte)(uVar10 >> 0x18);
        afStack_1c54[iVar16] = fVar31;
        if ((!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (local_16b4 < 0x168)) {
          afStack_1c78[local_16b4 + 0x172] = fVar27;
          afStack_1c78[local_16b4 + 0x366] = fVar31;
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
          iVar13 = iVar16 - iVar13;
          if (iVar13 < 0) {
            iVar13 = iVar13 + 0x168;
          }
          bVar24 = iVar13 <= iVar9;
          if (bVar24) {
            bVar2 = false;
          }
          puVar14 = (undefined1 *)((undefined1 *)0x0);
          if (bVar2) {
            piStack_2830 = (int *)(aiStack_27b8);
            iStack_282c = *(int *)(param_1 + 0x1c);
            iStack_2828 = iVar7;
            (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2828,&iStack_282c,&piStack_2830);
            memset(aiStack_27b8,0,0x5a0);
            puVar14 = (undefined1 *)(extraout_r3_00);
          }
          uVar10 = in_fpscr & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f |
                   (uint)(fVar31 == 0.0) << 0x1e;
          in_fpscr = uVar10 | (uint)NAN(fVar31) << 0x1c;
          bVar23 = (byte)(uVar10 >> 0x18);
          bVar21 = bVar23 >> 7;
          bVar22 = (bool)(bVar23 >> 6 & 1);
          bVar23 = (byte)(in_fpscr >> 0x1c) & 1;
          if (!bVar22 && bVar21 == bVar23) {
            puVar14 = (undefined1 *)(auStack_2790 + iVar16 * 4);
          }
          bVar2 = bVar24;
          if (!bVar22 && bVar21 == bVar23) {
            *(float *)(puVar14 + -0x28) = fVar31;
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
          iVar13 = iVar16 - iVar13;
          if (iVar13 < 0) {
            iVar13 = iVar13 + 0x168;
          }
          bVar24 = iVar13 <= iVar9;
          if (bVar24) {
            bVar3 = false;
          }
          puVar14 = (undefined1 *)((undefined1 *)0x0);
          if (bVar3) {
            psStack_2824 = (sched_param *)(asStack_2218);
            iStack_2820 = *(int *)(param_1 + 0x34);
            iStack_281c = iVar7;
            (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_281c,&iStack_2820,&psStack_2824);
            memset(asStack_2218,0,0x5a0);
            puVar14 = (undefined1 *)(extraout_r3);
          }
          uVar10 = in_fpscr & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f |
                   (uint)(fVar31 == 0.0) << 0x1e;
          in_fpscr = uVar10 | (uint)NAN(fVar31) << 0x1c;
          bVar23 = (byte)(uVar10 >> 0x18);
          bVar21 = bVar23 >> 7;
          bVar22 = (bool)(bVar23 >> 6 & 1);
          bVar23 = (byte)(in_fpscr >> 0x1c) & 1;
          if (!bVar22 && bVar21 == bVar23) {
            puVar14 = (undefined1 *)(local_2210 + iVar16 * 4);
          }
          bVar3 = bVar24;
          if (!bVar22 && bVar21 == bVar23) {
            *(float *)(puVar14 + -8) = fVar31;
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
        iVar19 = iVar19 + 1;
        puVar18 = (undefined1 *)(puVar18 + 3);
        local_28ac = local_28ac - iVar28;
        iVar7 = iVar16;
      } while (iVar19 != 0x10);
      uVar17 = 0;
      bVar24 = 0x3c00 < uVar20;
    }
  }
  goto LAB_0015b4d8;
LAB_0015b6ae:
  uVar20 = uVar8 - uVar20 & 0xffff;
  uVar17 = uVar17 - (uVar20 + 4);
  if (0 < (int)uVar17) {
    memcpy(&DAT_004c316c,&DAT_004c3170 + uVar20,uVar17);
  }
  ceres_24f8a8((undefined4 *)(auStack_27f8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_T3B.cc"),
               (undefined4)(0x109));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f8)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"data may usefull:",0x11);
  std__ostream__operator(poVar5,uVar17);
  ceres_24ff84((undefined4 *)(auStack_27f8));
  goto LAB_0015b4d8;
}

