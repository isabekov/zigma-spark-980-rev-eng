
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserCamsense_D2M_L_vf05(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  pthread_t __target_thread;
  ostream *poVar6;
  char *__s;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r1;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  undefined1 *puVar19;
  int iVar20;
  uint uVar21;
  byte bVar22;
  bool bVar23;
  byte bVar24;
  bool bVar25;
  uint in_fpscr;
  uint uVar26;
  float fVar27;
  float fVar28;
  int iVar29;
  float fVar30;
  double dVar31;
  float fVar32;
  float fVar33;
  longlong lVar34;
  longlong lVar35;
  uint local_28a8;
  int local_28a4;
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
  float fStack_1c78;
  undefined2 auStack_1c72 [15];
  float afStack_1c54 [360];
  int local_16b4;
  
  prctl(0xf,"camsense_d2m",0,0,0);
  asStack_2218[0].__sched_priority = 99;
  aiStack_27b8[0] = 0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2218);
  asStack_2218[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,aiStack_27b8,asStack_2218);
  ceres_24f8a8((undefined4 *)(&fStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc"),
               (undefined4)(0xaf));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&fStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"laser policy=",0xd);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,aiStack_27b8[0]));
  std____ostream_insert_char_std__char_traits_char(poVar6,",priority=",10);
  std__ostream__operator(poVar6,asStack_2218[0].__sched_priority);
  ceres_24ff84((undefined4 *)(&fStack_1c78));
  fVar27 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(&fStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc"),
               (undefined4)(0xb5));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&fStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"camsense_d2m angle=",0x13);
  dVar31 = (double)fVar27;
  std__ostream___M_insert_double(dVar31);
  ceres_24ff84((undefined4 *)(&fStack_1c78));
  printf("camsense_d2m angle=%f\n",&local_27d0,SUB84(dVar31,0),(int)(BITCAST(ulonglong, dVar31) >> 0x20));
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
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc"),
               (undefined4)(0xbe));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2818)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar6,local_27d0,(int)local_27cc);
  ceres_24ff84((undefined4 *)(auStack_2818));
  sprintf((char *)&fStack_1c78,"setserial %s low_latency\n",local_27d0);
  system((char *)&fStack_1c78);
  asStack_2218[0].__sched_priority = -1;
  piVar7 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar7),(undefined4)(&local_27d0),(undefined4)(0x38400),(undefined4)(asStack_2218[0].__sched_priority));
  ceres_24f8a8((undefined4 *)(auStack_2810),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc"),
               (undefined4)(0xcf));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2810)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"camsense_d2m serial open success",0x20)
  ;
  ceres_24ff84((undefined4 *)(auStack_2810));
  cVar5 = FUN_000d392c((int)((int)piVar7));
  if (cVar5 == '\0') {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"serial port open failed.",0x18);
    piVar7 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar7 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar7[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar7 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar7 + 0x18))(piVar7,10);
      }
    }
    std__ostream__put('0');
    std__ostream__flush();
    uVar16 = 0xffffffff;
LAB_00159b80:
    if (local_27d0 != local_27c8) {
      operator_delete(local_27d0);
    }
    return uVar16;
  }
  FUN_0004be44();
  iVar17 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  bVar4 = false;
  memset(afStack_1c54,0,0x5a0);
  local_16b4 = 0;
  uVar18 = 0;
  memset(aiStack_27b8,0,0x5a0);
  bVar3 = false;
  memset(asStack_2218,0,0x5a0);
  local_28a4 = 0;
  local_2838[0] = 'U';
  local_2838[1] = -0x56;
  local_2838[2] = '\a';
  local_2838[3] = '\f';
  local_2840 = 0;
  bVar25 = false;
LAB_00159aa0:
  if (*(char *)(param_1 + 8) == '\0') {
LAB_00159aa6:
    if ((int)uVar18 < 0x3c) {
      do {
        iVar8 = FUN_000d3934((int)((int)piVar7),(undefined4)(&DAT_004c3114 + uVar18),(undefined4)(0x3c - uVar18));
        bVar24 = *(byte *)(param_1 + 8);
        uVar18 = uVar18 + iVar8;
        if (0x3b < (int)uVar18) {
          bVar24 = bVar24 | 1;
        }
      } while (bVar24 == 0);
    }
    lVar34 = FUN_0004be44();
    uVar21 = uVar18 & 0xffff;
    if (uVar21 != 0) {
      uVar9 = 1;
      uVar11 = 0;
      do {
        if ((&DAT_004c3114)[uVar9 - 1 & 0xffff] == local_2838[uVar11]) {
          uVar11 = uVar11 + 1 & 0xffff;
          if ((uVar21 <= uVar9) || (3 < uVar11)) goto LAB_00159b1a;
        }
        else {
          if (uVar21 <= uVar9) goto LAB_00159b20;
          uVar11 = 0;
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while( true );
    }
    uVar9 = 0;
    goto LAB_00159b20;
  }
LAB_00159b70:
  FUN_000d3924((int)((int)piVar7));
  uVar16 = 0;
  (**(code **)(*piVar7 + 4))(piVar7);
  goto LAB_00159b80;
LAB_00159b1a:
  uVar9 = uVar9 - uVar11 & 0xffff;
LAB_00159b20:
  uVar18 = uVar18 - uVar9;
  if (0x3b < (int)uVar18) goto LAB_00159b9e;
  if (0 < (int)uVar18) {
    memcpy(&DAT_004c3114,&DAT_004c3114 + uVar9,uVar18);
  }
  ceres_24f8a8((undefined4 *)(auStack_2808),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc"),
               (undefined4)(0xff));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2808)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"wasted ",7);
  std__ostream__operator(poVar6,uVar9);
  ceres_24ff84((undefined4 *)(auStack_2808));
  if (*(char *)(param_1 + 8) != '\0') goto LAB_00159b70;
  goto LAB_00159aa6;
LAB_00159b9e:
  uVar21 = 0;
  puVar19 = (undefined1 *)(&DAT_004c3114);
  puVar12 = (ushort *)((ushort *)&DAT_004c3114);
  do {
    puVar13 = (ushort *)(puVar12 + 1);
    uVar21 = (uint)*puVar12 + uVar21 * 2;
    puVar12 = (ushort *)(puVar13);
  } while (puVar13 != (ushort *)&DAT_004c314e);
  uVar21 = uVar21 + (uVar21 >> 0xf);
  uVar9 = uVar21 & 0xff;
  uVar21 = (uVar21 & 0x7fff) >> 8;
  if (((*(byte *)&DAT_004c314e) != uVar9) || (DAT_004c314f != uVar21)) {
    printf("check %x %x|%x %x\n",(uint)(*(byte *)&DAT_004c314e),(uint)DAT_004c314f,uVar9,uVar21);
    ceres_24f8a8((undefined4 *)(&local_27d8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc")
                 ,(undefined4)(0x43));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_27d8)));
    std____ostream_insert_char_std__char_traits_char(poVar6,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(&local_27d8));
    ceres_24f8a8((undefined4 *)(auStack_2800),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc")
                 ,(undefined4)(0x109));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2800)));
    std____ostream_insert_char_std__char_traits_char(poVar6,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(auStack_2800));
    uVar9 = 1;
    uVar21 = 0;
    do {
      if ((&DAT_004c3118)[uVar9 - 1 & 0xffff] == local_2838[uVar21]) {
        uVar21 = uVar21 + 1 & 0xffff;
        if ((0x37 < uVar9) || (3 < uVar21)) goto LAB_00159c76;
      }
      else {
        uVar21 = 0;
        if (0x37 < uVar9) goto LAB_00159c76;
      }
      uVar9 = uVar9 + 1 & 0xffff;
    } while( true );
  }
  fVar33 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c311a - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar30 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c314c - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar33 = fVar33 * 0.015625;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar30 * 0.015625 == fVar33) {
    uVar18 = 0;
  }
  else {
    uVar21 = (uint)(*(ushort *)&DAT_004c3118);
    if (0x3c00 < uVar21) {
      bVar25 = false;
    }
    if (bVar25) {
      lVar35 = FUN_0004be44();
      iVar8 = (int)((ulonglong)(lVar35 - local_2840) >> 0x20);
      bVar25 = iVar8 == 0;
      if (iVar8 == 0) {
        bVar25 = (uint)(lVar35 - local_2840) < 0xf4241;
      }
      if (!bVar25) {
        ceres_24f8a8((undefined4 *)(auStack_27f0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc")
                     ,(undefined4)(0x11f));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f0)));
        std____ostream_insert_char_std__char_traits_char(poVar6,"unstable speed ",0xf);
        std__ostream__operator(poVar6,uVar21);
        ceres_24ff84((undefined4 *)(auStack_27f0));
        if (*(int *)(param_1 + 0xcb24) != 0) {
          uStack_2834 = 1;
          (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_2834);
        }
        local_2840 = FUN_0004be44();
      }
    }
    if (uVar21 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_27e8),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc")
                   ,(undefined4)(0x125));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e8)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"Invalid speed=",0xe);
      std__ostream__operator(poVar6,0);
      bVar25 = false;
      ceres_24ff84((undefined4 *)(auStack_27e8));
      uVar18 = 0;
    }
    else {
      fVar30 = fVar30 * 0.015625 - fVar33;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar30 < 0.0) {
        fVar30 = fVar30 + 360.0;
      }
      uVar18 = __aeabi_uidiv(3840000000,uVar21);
      fVar28 = BITCAST(float, VCVT_U32_TO_F32(uVar18,(byte)(in_fpscr >> 0x16) & 3));
      uVar9 = uVar18 / 0x168;
      iVar20 = 0;
      fVar28 = ((fVar28 * fVar30) / 360.0) / 11.0;
      iVar29 = (uint)(0.0 < fVar28) * (int)fVar28;
      local_28a8 = iVar29 * 0xb;
      iVar8 = iVar17;
      do {
        fVar28 = BITCAST(float, VCVT_S32_TO_F32(iVar20,(byte)(in_fpscr >> 0x16) & 3));
        fVar28 = fVar33 + fVar28 * (fVar30 / 11.0) + 290.0 + fVar27;
        uVar11 = in_fpscr & 0xfffffff | (uint)(fVar28 < 360.0) << 0x1f;
        uVar26 = uVar11 | (uint)NAN(fVar28) << 0x1c;
        if ((byte)(uVar11 >> 0x1f) != ((byte)(uVar26 >> 0x1c) & 1)) goto LAB_00159eac;
        do {
          fVar28 = fVar28 - 360.0;
          uVar11 = uVar26 & 0xfffffff;
          uVar1 = uVar11 | (uint)(fVar28 < 360.0) << 0x1f;
          uVar26 = uVar1 | (uint)NAN(fVar28) << 0x1c;
        } while ((byte)(uVar1 >> 0x1f) == ((byte)(uVar26 >> 0x1c) & 1));
        while (uVar26 = uVar11, fVar28 < 0.0) {
          fVar28 = fVar28 + 360.0;
LAB_00159eac:
          uVar11 = uVar26 & 0xfffffff;
        }
        iVar17 = (int)fVar28;
        if (iVar17 < iVar8) {
          local_2870 = (uint)(lVar34 + -0x1db4);
          iStack_286c = (int)((ulonglong)(lVar34 + -0x1db4) >> 0x20);
          uVar11 = (local_2870 - local_28a8) - uVar9 * iVar17;
          iVar8 = (iStack_286c - (uint)(local_2870 < local_28a8)) -
                  (uint)(local_2870 - local_28a8 < uVar9 * iVar17);
          local_27d8 = (uVar11 - uVar9) - DAT_004c3158;
          iStack_27d4 = ((iVar8 - (uint)(uVar11 < uVar9)) - DAT_004c315c) -
                        (uint)(uVar11 - uVar9 < DAT_004c3158);
          if (local_28a4 < 0xc9) {
LAB_0015a186:
            ceres_24f8a8((undefined4 *)(auStack_27e0),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc")
                         ,(undefined4)(0x14a));
            poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e0)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar6,"laser not good to push=",0x17);
            poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,local_28a4));
            std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
            poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar6)));
            std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
            std__ostream___M_insert_unsigned_long((ulong)poVar6);
            ceres_24ff84((undefined4 *)(auStack_27e0));
          }
          else {
            bVar25 = iStack_27d4 == 0;
            if (iStack_27d4 == 0) {
              bVar25 = local_27d8 <= uVar18 * 3 >> 2;
            }
            if ((bVar25) || (iStack_27d4 != 0 || uVar18 * 5 >> 2 <= local_27d8)) goto LAB_0015a186;
            FUN_00159410((int)(param_1),(undefined4 *)(&fStack_1c78),(undefined4 *)(&DAT_004c3158),(undefined4 *)(&local_27d8));
          }
          local_28a4 = 1;
          DAT_004c3158 = uVar11;
          DAT_004c315c = iVar8;
          memset(afStack_1c54,0,0x5a0);
          local_16b4 = 0;
        }
        else {
          local_28a4 = local_28a4 + 1;
        }
        uVar2 = *(undefined2 *)(puVar19 + 10);
        fVar32 = BITCAST(float, VCVT_S32_TO_F32(((byte)puVar19[9] & 0x3f) << 8 | (uint)(byte)puVar19[8],
                                            (byte)(uVar26 >> 0x16) & 3));
        fVar32 = fVar32 * 0.001;
        uVar11 = uVar26 & 0xfffffff | (uint)(fVar32 < 0.0) << 0x1f | (uint)(fVar32 == 0.0) << 0x1e;
        in_fpscr = uVar11 | (uint)NAN(fVar32) << 0x1c;
        bVar24 = (byte)(uVar11 >> 0x18);
        afStack_1c54[iVar17] = fVar32;
        if ((!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (local_16b4 < 0x168)) {
          (&fStack_1c78)[local_16b4 + 0x172] = fVar28;
          (&fStack_1c78)[local_16b4 + 0x366] = fVar32;
          auStack_1c72[local_16b4 + 0xc1c] = uVar2;
          local_16b4 = local_16b4 + 1;
        }
        iVar8 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
        if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_system_error(iVar8);
        }
        iVar8 = *(int *)(param_1 + 0x18);
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar10 = *(int *)(param_1 + 0x1c) - iVar8;
          for (iVar14 = iVar8; iVar14 < 0; iVar14 = iVar14 + 0x168) {
          }
          if (iVar10 < 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar14 = iVar17 - iVar14;
          if (iVar14 < 0) {
            iVar14 = iVar14 + 0x168;
          }
          bVar25 = iVar14 <= iVar10;
          if (bVar25) {
            bVar3 = false;
          }
          puVar15 = (undefined1 *)((undefined1 *)0x0);
          if (bVar3) {
            piStack_2830 = (int *)(aiStack_27b8);
            iStack_282c = *(int *)(param_1 + 0x1c);
            iStack_2828 = iVar8;
            (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2828,&iStack_282c,&piStack_2830);
            memset(aiStack_27b8,0,0x5a0);
            puVar15 = (undefined1 *)(extraout_r3_00);
          }
          uVar11 = in_fpscr & 0xfffffff | (uint)(fVar32 < 0.0) << 0x1f |
                   (uint)(fVar32 == 0.0) << 0x1e;
          in_fpscr = uVar11 | (uint)NAN(fVar32) << 0x1c;
          bVar24 = (byte)(uVar11 >> 0x18);
          bVar22 = bVar24 >> 7;
          bVar23 = (bool)(bVar24 >> 6 & 1);
          bVar24 = (byte)(in_fpscr >> 0x1c) & 1;
          if (!bVar23 && bVar22 == bVar24) {
            puVar15 = (undefined1 *)(auStack_2790 + iVar17 * 4);
          }
          bVar3 = bVar25;
          if (!bVar23 && bVar22 == bVar24) {
            *(float *)(puVar15 + -0x28) = fVar32;
          }
        }
        iVar8 = *(int *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x40) != 0) {
          iVar10 = *(int *)(param_1 + 0x34) - iVar8;
          for (iVar14 = iVar8; iVar14 < 0; iVar14 = iVar14 + 0x168) {
          }
          if (iVar10 < 0) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar14 = iVar17 - iVar14;
          if (iVar14 < 0) {
            iVar14 = iVar14 + 0x168;
          }
          bVar25 = iVar14 <= iVar10;
          if (bVar25) {
            bVar4 = false;
          }
          puVar15 = (undefined1 *)((undefined1 *)0x0);
          if (bVar4) {
            psStack_2824 = (sched_param *)(asStack_2218);
            iStack_2820 = *(int *)(param_1 + 0x34);
            iStack_281c = iVar8;
            (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_281c,&iStack_2820,&psStack_2824);
            memset(asStack_2218,0,0x5a0);
            puVar15 = (undefined1 *)(extraout_r3);
          }
          uVar11 = in_fpscr & 0xfffffff | (uint)(fVar32 < 0.0) << 0x1f |
                   (uint)(fVar32 == 0.0) << 0x1e;
          in_fpscr = uVar11 | (uint)NAN(fVar32) << 0x1c;
          bVar24 = (byte)(uVar11 >> 0x18);
          bVar22 = bVar24 >> 7;
          bVar23 = (bool)(bVar24 >> 6 & 1);
          bVar24 = (byte)(in_fpscr >> 0x1c) & 1;
          if (!bVar23 && bVar22 == bVar24) {
            puVar15 = (undefined1 *)(local_2210 + iVar17 * 4);
          }
          bVar4 = bVar25;
          if (!bVar23 && bVar22 == bVar24) {
            *(float *)(puVar15 + -8) = fVar32;
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
        iVar20 = iVar20 + 1;
        puVar19 = (undefined1 *)(puVar19 + 4);
        local_28a8 = local_28a8 - iVar29;
        iVar8 = iVar17;
      } while (iVar20 != 0xc);
      uVar18 = 0;
      bVar25 = 0x3c00 < uVar21;
    }
  }
  goto LAB_00159aa0;
LAB_00159c76:
  uVar21 = uVar9 - uVar21 & 0xffff;
  uVar18 = uVar18 - (uVar21 + 4);
  if (0 < (int)uVar18) {
    memcpy(&DAT_004c3114,&DAT_004c3118 + uVar21,uVar18);
  }
  ceres_24f8a8((undefined4 *)(auStack_27f8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2M_L.cc"),
               (undefined4)(0x10f));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f8)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"data may usefull:",0x11);
  std__ostream__operator(poVar6,uVar18);
  ceres_24ff84((undefined4 *)(auStack_27f8));
  goto LAB_00159aa0;
}

