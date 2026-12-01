
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserCamsense_X2C_vf05(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  char cVar4;
  pthread_t __target_thread;
  ostream *poVar5;
  char *__s;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r1;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  undefined4 uVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  uint *puVar20;
  uint *puVar19;
  int iVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  byte bVar25;
  bool bVar26;
  byte bVar27;
  bool bVar28;
  uint in_fpscr;
  uint uVar29;
  float fVar30;
  float fVar31;
  int iVar32;
  float fVar33;
  double dVar34;
  float fVar35;
  float fVar36;
  longlong lVar37;
  longlong lVar38;
  uint local_28c0;
  int iStack_28bc;
  int local_28b8;
  uint local_28a8;
  uint uStack_28a4;
  longlong local_2850;
  char local_2848 [4];
  undefined4 uStack_2844;
  int *piStack_2840;
  int iStack_283c;
  int iStack_2838;
  sched_param *psStack_2834;
  int iStack_2830;
  int iStack_282c;
  uint local_2828;
  uint uStack_2824;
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
  int aiStack_27b8 [10];
  undefined1 auStack_2790 [1400];
  sched_param asStack_2218 [2];
  undefined1 local_2210 [1432];
  float afStack_1c78 [9];
  float afStack_1c54 [360];
  int local_16b4;
  
  prctl(0xf,"camsense_x2a",0,0,0);
  asStack_2218[0].__sched_priority = 99;
  aiStack_27b8[0] = 0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2218);
  asStack_2218[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,aiStack_27b8,asStack_2218);
  ceres_24f8a8((undefined4 *)(afStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc"),
               (undefined4)(0xa8));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"laser policy=",0xd);
  poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,aiStack_27b8[0]));
  std____ostream_insert_char_std__char_traits_char(poVar5,",priority=",10);
  std__ostream__operator(poVar5,asStack_2218[0].__sched_priority);
  ceres_24ff84((undefined4 *)(afStack_1c78));
  fVar30 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(afStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc"),
               (undefined4)(0xae));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)afStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"camsense_x2a angle=",0x13);
  dVar34 = (double)fVar30;
  std__ostream___M_insert_double(dVar34);
  ceres_24ff84((undefined4 *)(afStack_1c78));
  printf("camsense_x2a angle=%f\n",&local_27d0,SUB84(dVar34,0),(int)(BITCAST(ulonglong, dVar34) >> 0x20));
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
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc"),
               (undefined4)(0xb7));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2820)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar5,local_27d0,(int)local_27cc);
  ceres_24ff84((undefined4 *)(auStack_2820));
  sprintf((char *)afStack_1c78,"setserial %s low_latency\n",local_27d0);
  system((char *)afStack_1c78);
  asStack_2218[0].__sched_priority = -1;
  piVar6 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar6),(undefined4)(&local_27d0),(undefined4)(0x1c200),(undefined4)(asStack_2218[0].__sched_priority));
  ceres_24f8a8((undefined4 *)(auStack_2818),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc"),(undefined4)(200)
              );
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2818)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"camsense_x2a serial open success",0x20)
  ;
  ceres_24ff84((undefined4 *)(auStack_2818));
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
    uVar14 = 0xffffffff;
LAB_0015eb84:
    if (local_27d0 != local_27c8) {
      operator_delete(local_27d0);
    }
    return uVar14;
  }
  FUN_0004be44();
  uVar15 = 0;
  local_2850 = 0;
  iVar21 = 0;
  bVar2 = false;
  *(int *)(param_1 + 4) = DAT_004c3230;
  bVar1 = false;
  bVar28 = false;
  memset(afStack_1c54,0,0x5a0);
  local_16b4 = 0;
  memset(aiStack_27b8,0,0x5a0);
  memset(asStack_2218,0,0x5a0);
  local_28b8 = 0;
  local_2848[0] = 'U';
  local_2848[1] = -0x56;
  local_2848[2] = '\x02';
  local_2848[3] = '\f';
LAB_0015eaae:
  if (*(char *)(param_1 + 8) == '\0') {
LAB_0015eab4:
    if ((int)uVar15 < 0x24) {
      do {
        iVar7 = FUN_000d3934((int)((int)piVar6),(undefined4)(&DAT_004c31fc + uVar15),(undefined4)(0x24 - uVar15));
        bVar27 = *(byte *)(param_1 + 8);
        uVar15 = uVar15 + iVar7;
        if (0x23 < (int)uVar15) {
          bVar27 = bVar27 | 1;
        }
      } while (bVar27 == 0);
    }
    lVar37 = FUN_0004be44();
    uVar24 = uVar15 & 0xffff;
    if (uVar24 != 0) {
      uVar9 = 1;
      uVar11 = 0;
      do {
        if ((&DAT_004c31fc)[uVar9 - 1 & 0xffff] == local_2848[uVar11]) {
          uVar11 = uVar11 + 1 & 0xffff;
          if ((uVar24 <= uVar9) || (3 < uVar11)) goto LAB_0015eb22;
        }
        else {
          if (uVar24 <= uVar9) goto LAB_0015eb28;
          uVar11 = 0;
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while( true );
    }
    uVar9 = 0;
    goto LAB_0015eb28;
  }
LAB_0015eb74:
  FUN_000d3924((int)((int)piVar6));
  uVar14 = 0;
  (**(code **)(*piVar6 + 4))(piVar6);
  goto LAB_0015eb84;
LAB_0015eb22:
  uVar9 = uVar9 - uVar11 & 0xffff;
LAB_0015eb28:
  uVar15 = uVar15 - uVar9;
  if (0x23 < (int)uVar15) goto LAB_0015eba2;
  if (0 < (int)uVar15) {
    memcpy(&DAT_004c31fc,&DAT_004c31fc + uVar9,uVar15);
  }
  ceres_24f8a8((undefined4 *)(auStack_2810),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc"),
               (undefined4)(0xf9));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2810)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"wasted ",7);
  std__ostream__operator(poVar5,uVar9);
  ceres_24ff84((undefined4 *)(auStack_2810));
  if (*(char *)(param_1 + 8) != '\0') goto LAB_0015eb74;
  goto LAB_0015eab4;
LAB_0015eba2:
  uVar24 = (uint)DAT_004c321c +
           ((uint)CONCAT11(DAT_004c321b,DAT_004c321a) +
           ((uint)CONCAT11(DAT_004c3219,DAT_004c3218) +
           ((uint)CONCAT11(DAT_004c3217,DAT_004c3216) +
           ((uint)CONCAT11(DAT_004c3215,DAT_004c3214) +
           ((uint)CONCAT11(DAT_004c3213,DAT_004c3212) +
           ((uint)CONCAT11(DAT_004c3211,DAT_004c3210) +
           ((uint)CONCAT11(DAT_004c320f,DAT_004c320e) +
           ((uint)CONCAT11(DAT_004c320d,DAT_004c320c) +
           ((uint)CONCAT11(DAT_004c320b,DAT_004c320a) +
           ((uint)CONCAT11(DAT_004c3209,DAT_004c3208) +
           ((uint)CONCAT11(DAT_004c3207,DAT_004c3206) +
           ((uint)CONCAT11(DAT_004c3205,DAT_004c3204) +
           ((uint)DAT_004c3202 +
           ((uint)DAT_004c3200 +
           ((uint)CONCAT11(DAT_004c31ff,DAT_004c31fe) +
           (uint)CONCAT11(DAT_004c31fd,(*(undefined1 *)&DAT_004c31fc)) * 2) * 2) * 2) * 2) * 2) * 2) * 2) * 2) * 2) *
           2) * 2) * 2) * 2) * 2) * 2) * 2;
  uVar24 = uVar24 + (uVar24 >> 0xf);
  uVar9 = uVar24 & 0xff;
  uVar24 = (uVar24 & 0x7fff) >> 8;
  if ((DAT_004c321e != uVar9) || (DAT_004c321f != uVar24)) {
    printf("check %x %x|%x %x\n",(uint)DAT_004c321e,(uint)DAT_004c321f,uVar9,uVar24);
    ceres_24f8a8((undefined4 *)(&local_27d8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc"),
                 (undefined4)(0x43));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_27d8)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(&local_27d8));
    ceres_24f8a8((undefined4 *)(auStack_2808),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc"),
                 (undefined4)(0x103));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2808)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"checksum fail",0xd);
    ceres_24ff84((undefined4 *)(auStack_2808));
    uVar9 = 1;
    uVar24 = 0;
    do {
      if ((&DAT_004c3200)[uVar9 - 1 & 0xffff] == local_2848[uVar24]) {
        uVar24 = uVar24 + 1 & 0xffff;
        if ((0x1f < uVar9) || (3 < uVar24)) goto LAB_0015edf0;
      }
      else {
        uVar24 = 0;
        if (0x1f < uVar9) goto LAB_0015edf0;
      }
      uVar9 = uVar9 + 1 & 0xffff;
    } while( true );
  }
  fVar36 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c3202 - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar33 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c321c - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
  fVar36 = fVar36 * 0.015625;
  in_fpscr = in_fpscr & 0xfffffff;
  iStack_28bc = (int)((ulonglong)lVar37 >> 0x20);
  if (fVar33 * 0.015625 != fVar36) {
    uVar15 = (uint)DAT_004c3200;
    if (0x3c00 < uVar15) {
      bVar28 = false;
    }
    if (bVar28) {
      lVar38 = FUN_0004be44();
      iVar7 = (int)((ulonglong)(lVar38 - local_2850) >> 0x20);
      bVar28 = iVar7 == 0;
      if (iVar7 == 0) {
        bVar28 = (uint)(lVar38 - local_2850) < 0xf4241;
      }
      if (!bVar28) {
        ceres_24f8a8((undefined4 *)(auStack_27f0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc")
                     ,(undefined4)(0x121));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f0)));
        std____ostream_insert_char_std__char_traits_char(poVar5,"unstable speed ",0xf);
        std__ostream__operator(poVar5,uVar15);
        ceres_24ff84((undefined4 *)(auStack_27f0));
        if (*(int *)(param_1 + 0xcb24) != 0) {
          uStack_2844 = 1;
          (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_2844);
        }
        local_2850 = FUN_0004be44();
      }
    }
    if (uVar15 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_27e8),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc")
                   ,(undefined4)(0x127));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e8)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"Invalid speed=",0xe);
      std__ostream__operator(poVar5,0);
      ceres_24ff84((undefined4 *)(auStack_27e8));
      bVar28 = false;
      uVar15 = 0;
      goto LAB_0015eaae;
    }
    fVar33 = fVar33 * 0.015625 - fVar36;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar33 < 0.0) {
      fVar33 = fVar33 + 360.0;
    }
    uVar9 = __aeabi_uidiv(3840000000,uVar15);
    fVar31 = BITCAST(float, VCVT_U32_TO_F32(uVar9,(byte)(in_fpscr >> 0x16) & 3));
    uVar11 = uVar9 / 0x168;
    local_28c0 = (uint)lVar37;
    iVar18 = 0;
    fVar31 = ((fVar31 * fVar33) / 360.0) / 7.0;
    iVar32 = (uint)(0.0 < fVar31) * (int)fVar31;
    uVar24 = iVar32 * 7;
    iVar7 = iVar21;
    do {
      fVar31 = BITCAST(float, VCVT_S32_TO_F32(iVar18,(byte)(in_fpscr >> 0x16) & 3));
      fVar31 = fVar36 + fVar31 * (fVar33 / 7.0) + 290.0 + fVar30;
      uVar8 = in_fpscr & 0xfffffff | (uint)(fVar31 < 360.0) << 0x1f;
      uVar29 = uVar8 | (uint)NAN(fVar31) << 0x1c;
      if ((byte)(uVar8 >> 0x1f) != ((byte)(uVar29 >> 0x1c) & 1)) goto LAB_0015ef8a;
      do {
        fVar31 = fVar31 - 360.0;
        uVar8 = uVar29 & 0xfffffff;
        uVar22 = uVar8 | (uint)(fVar31 < 360.0) << 0x1f;
        uVar29 = uVar22 | (uint)NAN(fVar31) << 0x1c;
      } while ((byte)(uVar22 >> 0x1f) == ((byte)(uVar29 >> 0x1c) & 1));
      while (uVar29 = uVar8, fVar31 < 0.0) {
        fVar31 = fVar31 + 360.0;
LAB_0015ef8a:
        uVar8 = uVar29 & 0xfffffff;
      }
      iVar21 = (int)fVar31;
      if (iVar21 < iVar7) {
        uVar8 = (local_28c0 - 0x1fbd) - uVar24;
        uVar22 = uVar8 - uVar11 * iVar21;
        iVar7 = ((iStack_28bc + -1 + (uint)(0x1fbc < local_28c0)) -
                (uint)(local_28c0 - 0x1fbd < uVar24)) - (uint)(uVar8 < uVar11 * iVar21);
        local_27d8 = (uVar22 - uVar11) - DAT_004c3228;
        iStack_27d4 = ((iVar7 - (uint)(uVar22 < uVar11)) - DAT_004c322c) -
                      (uint)(uVar22 - uVar11 < DAT_004c3228);
        if (local_28b8 < 0xc9) {
LAB_0015f252:
          ceres_24f8a8((undefined4 *)(auStack_27e0),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc")
                       ,(undefined4)(0x14e));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27e0)));
          std____ostream_insert_char_std__char_traits_char(poVar5,"laser not good to push=",0x17);
          poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_28b8));
          std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
          poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar5)));
          std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
          std__ostream___M_insert_unsigned_long((ulong)poVar5);
          ceres_24ff84((undefined4 *)(auStack_27e0));
        }
        else {
          bVar28 = iStack_27d4 == 0;
          if (iStack_27d4 == 0) {
            bVar28 = local_27d8 <= uVar9 * 3 >> 2;
          }
          if ((bVar28) || (iStack_27d4 != 0 || uVar9 * 5 >> 2 <= local_27d8)) goto LAB_0015f252;
          *(undefined4 *)(param_1 + 4) = 2;
          DAT_004c3230 = 2;
          FUN_0015e410((int)(param_1),(undefined4 *)(afStack_1c78),(undefined4 *)(&DAT_004c3228),(undefined4 *)(&local_27d8));
        }
        local_28b8 = 1;
        DAT_004c3228 = uVar22;
        DAT_004c322c = iVar7;
        memset(afStack_1c54,0,0x5a0);
        local_16b4 = 0;
      }
      else {
        local_28b8 = local_28b8 + 1;
      }
      fVar35 = BITCAST(float, VCVT_S32_TO_F32(((byte)(&DAT_004c3205)[iVar18 * 2] & 0x3f) << 8 |
                                          (uint)(byte)(&DAT_004c3204)[iVar18 * 2],
                                          (byte)(uVar29 >> 0x16) & 3));
      fVar35 = fVar35 * 0.001;
      uVar8 = uVar29 & 0xfffffff | (uint)(fVar35 < 0.0) << 0x1f | (uint)(fVar35 == 0.0) << 0x1e;
      in_fpscr = uVar8 | (uint)NAN(fVar35) << 0x1c;
      bVar27 = (byte)(uVar8 >> 0x18);
      afStack_1c54[iVar21] = fVar35;
      if ((!(bool)(bVar27 >> 6 & 1) && bVar27 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         (local_16b4 < 0x168)) {
        afStack_1c78[local_16b4 + 0x172] = fVar31;
        afStack_1c78[local_16b4 + 0x366] = fVar35;
        local_16b4 = local_16b4 + 1;
      }
      iVar7 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar7);
      }
      iVar7 = *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar10 = *(int *)(param_1 + 0x1c) - iVar7;
        for (iVar12 = iVar7; iVar12 < 0; iVar12 = iVar12 + 0x168) {
        }
        if (iVar10 < 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar12 = iVar21 - iVar12;
        if (iVar12 < 0) {
          iVar12 = iVar12 + 0x168;
        }
        bVar28 = iVar12 <= iVar10;
        if (bVar28) {
          bVar1 = false;
        }
        puVar13 = (undefined1 *)((undefined1 *)0x0);
        if (bVar1) {
          piStack_2840 = (int *)(aiStack_27b8);
          iStack_283c = *(int *)(param_1 + 0x1c);
          iStack_2838 = iVar7;
          (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2838,&iStack_283c,&piStack_2840);
          memset(aiStack_27b8,0,0x5a0);
          puVar13 = (undefined1 *)(extraout_r3);
        }
        uVar8 = in_fpscr & 0xfffffff | (uint)(fVar35 < 0.0) << 0x1f | (uint)(fVar35 == 0.0) << 0x1e;
        in_fpscr = uVar8 | (uint)NAN(fVar35) << 0x1c;
        bVar27 = (byte)(uVar8 >> 0x18);
        bVar25 = bVar27 >> 7;
        bVar26 = (bool)(bVar27 >> 6 & 1);
        bVar27 = (byte)(in_fpscr >> 0x1c) & 1;
        if (!bVar26 && bVar25 == bVar27) {
          puVar13 = (undefined1 *)(auStack_2790 + iVar21 * 4);
        }
        bVar1 = bVar28;
        if (!bVar26 && bVar25 == bVar27) {
          *(float *)(puVar13 + -0x28) = fVar35;
        }
      }
      iVar7 = *(int *)(param_1 + 0x30);
      if (*(int *)(param_1 + 0x40) != 0) {
        iVar10 = *(int *)(param_1 + 0x34) - iVar7;
        for (iVar12 = iVar7; iVar12 < 0; iVar12 = iVar12 + 0x168) {
        }
        if (iVar10 < 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar12 = iVar21 - iVar12;
        if (iVar12 < 0) {
          iVar12 = iVar12 + 0x168;
        }
        bVar28 = iVar12 <= iVar10;
        if (bVar28) {
          bVar2 = false;
        }
        puVar13 = (undefined1 *)((undefined1 *)0x0);
        if (bVar2) {
          psStack_2834 = (sched_param *)(asStack_2218);
          iStack_2830 = *(int *)(param_1 + 0x34);
          iStack_282c = iVar7;
          (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_282c,&iStack_2830,&psStack_2834);
          memset(asStack_2218,0,0x5a0);
          puVar13 = (undefined1 *)(extraout_r3_00);
        }
        uVar8 = in_fpscr & 0xfffffff | (uint)(fVar35 < 0.0) << 0x1f | (uint)(fVar35 == 0.0) << 0x1e;
        in_fpscr = uVar8 | (uint)NAN(fVar35) << 0x1c;
        bVar27 = (byte)(uVar8 >> 0x18);
        bVar25 = bVar27 >> 7;
        bVar26 = (bool)(bVar27 >> 6 & 1);
        bVar27 = (byte)(in_fpscr >> 0x1c) & 1;
        if (!bVar26 && bVar25 == bVar27) {
          puVar13 = (undefined1 *)(local_2210 + iVar21 * 4);
        }
        bVar2 = bVar28;
        if (!bVar26 && bVar25 == bVar27) {
          *(float *)(puVar13 + -8) = fVar35;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
      iVar18 = iVar18 + 1;
      uVar24 = uVar24 - iVar32;
      iVar7 = iVar21;
    } while (iVar18 != 8);
    bVar28 = 0x3c00 < uVar15;
    goto LAB_0015f1e4;
  }
  DAT_004c3230 = *(int *)(param_1 + 4);
  lVar37 = FUN_0004be44();
  puVar3 = (uint *)((*(uint **)&DAT_004c31f4));
  puVar23 = (uint *)((*(uint **)&DAT_004c31f0));
  local_28a8 = (uint)lVar37;
  uStack_28a4 = (uint)((ulonglong)lVar37 >> 0x20);
  iVar7 = (int)(*(uint **)&DAT_004c31f4) - (int)(*(uint **)&DAT_004c31f0);
  local_2828 = local_28a8;
  uStack_2824 = uStack_28a4;
  puVar16 = (uint *)((*(uint **)&DAT_004c31f0));
  if (iVar7 >> 5 < 1) {
LAB_0015f5ae:
    iVar7 = iVar7 >> 3;
    if (iVar7 == 2) {
LAB_0015f62e:
      uVar15 = puVar16[1] + (uint)(0xffd2393f < *puVar16);
      bVar26 = uStack_28a4 <= uVar15;
      if (uVar15 == uStack_28a4) {
        bVar26 = local_28a8 <= *puVar16 + 3000000;
      }
      if (bVar26) {
        puVar16 = (uint *)(puVar16 + 2);
LAB_0015f654:
        uVar15 = puVar16[1] + (uint)(0xffd2393f < *puVar16);
        bVar26 = uStack_28a4 <= uVar15;
        if (uVar15 == uStack_28a4) {
          bVar26 = local_28a8 <= *puVar16 + 3000000;
        }
        if (bVar26) {
          puVar16 = (uint *)((*(uint **)&DAT_004c31f4));
          goto LAB_0015f4b2;
        }
      }
      goto LAB_0015f476;
    }
    if (iVar7 == 3) {
      uVar15 = puVar16[1] + (uint)(0xffd2393f < *puVar16);
      bVar26 = uStack_28a4 <= uVar15;
      if (uVar15 == uStack_28a4) {
        bVar26 = local_28a8 <= *puVar16 + 3000000;
      }
      if (!bVar26) goto LAB_0015f476;
      puVar16 = (uint *)(puVar16 + 2);
      goto LAB_0015f62e;
    }
    if (iVar7 == 1) goto LAB_0015f654;
    puVar16 = (uint *)((*(uint **)&DAT_004c31f4));
  }
  else {
    uVar15 = (*(uint **)&DAT_004c31f0)[1] + (uint)(0xffd2393f < *(*(uint **)&DAT_004c31f0));
    bVar26 = uStack_28a4 <= uVar15;
    if (uVar15 == uStack_28a4) {
      bVar26 = local_28a8 <= *(*(uint **)&DAT_004c31f0) + 3000000;
    }
    if (bVar26) {
      uVar15 = (*(uint **)&DAT_004c31f0)[3] + (uint)(0xffd2393f < (*(uint **)&DAT_004c31f0)[2]);
      bVar26 = uStack_28a4 <= uVar15;
      if (uVar15 == uStack_28a4) {
        bVar26 = local_28a8 <= (*(uint **)&DAT_004c31f0)[2] + 3000000;
      }
      if (bVar26) {
        uVar15 = (*(uint **)&DAT_004c31f0)[5] + (uint)(0xffd2393f < (*(uint **)&DAT_004c31f0)[4]);
        bVar26 = uStack_28a4 <= uVar15;
        if (uVar15 == uStack_28a4) {
          bVar26 = local_28a8 <= (*(uint **)&DAT_004c31f0)[4] + 3000000;
        }
        if (bVar26) {
          do {
            puVar17 = (uint *)(puVar16);
            uVar15 = puVar17[7] + (uint)(0xffd2393f < puVar17[6]);
            bVar26 = uStack_28a4 <= uVar15;
            if (uVar15 == uStack_28a4) {
              bVar26 = local_28a8 <= puVar17[6] + 3000000;
            }
            if (!bVar26) {
              puVar16 = (uint *)(puVar17 + 6);
              goto LAB_0015f476;
            }
            puVar16 = (uint *)(puVar17 + 8);
            if ((*(uint **)&DAT_004c31f0) + ((iVar7 >> 5) + 0x7ffffff) * 8 == puVar17) {
              iVar7 = (int)(*(uint **)&DAT_004c31f4) - (int)puVar16;
              goto LAB_0015f5ae;
            }
            uVar15 = puVar17[9] + (uint)(0xffd2393f < puVar17[8]);
            bVar26 = uStack_28a4 <= uVar15;
            if (uVar15 == uStack_28a4) {
              bVar26 = local_28a8 <= puVar17[8] + 3000000;
            }
            if (!bVar26) {
              goto LAB_0015f476;
            }
            uVar15 = puVar17[0xb] + (uint)(0xffd2393f < puVar17[10]);
            bVar26 = uStack_28a4 <= uVar15;
            if (uVar15 == uStack_28a4) {
              bVar26 = local_28a8 <= puVar17[10] + 3000000;
            }
            if (!bVar26) {
              puVar16 = (uint *)(puVar17 + 10);
              goto LAB_0015f476;
            }
            uVar15 = puVar17[0xd] + (uint)(0xffd2393f < puVar17[0xc]);
            bVar26 = uStack_28a4 <= uVar15;
            if (uVar15 == uStack_28a4) {
              bVar26 = local_28a8 <= puVar17[0xc] + 3000000;
            }
          } while (bVar26);
          puVar16 = (uint *)(puVar17 + 0xc);
        }
        else {
          puVar16 = (uint *)((*(uint **)&DAT_004c31f0) + 4);
        }
      }
      else {
        puVar16 = (uint *)((*(uint **)&DAT_004c31f0) + 2);
      }
    }
LAB_0015f476:
    if ((*(uint **)&DAT_004c31f4) != puVar16) {
      puVar19 = (uint *)(puVar16 + 2);
      puVar17 = (uint *)(puVar16);
      if ((*(uint **)&DAT_004c31f4) != puVar19) {
        do {
          puVar20 = (uint *)(puVar19 + 2);
          uVar24 = *puVar19;
          uVar9 = puVar19[1];
          uVar15 = uVar9 + (0xffd2393f < uVar24);
          bVar26 = uStack_28a4 <= uVar15;
          if (uVar15 == uStack_28a4) {
            bVar26 = local_28a8 <= uVar24 + 3000000;
          }
          puVar17 = (uint *)(puVar16);
          if (bVar26) {
            puVar17 = (uint *)(puVar16 + 2);
            *puVar16 = uVar24;
            puVar16[1] = uVar9;
          }
          puVar16 = (uint *)(puVar17);
          puVar19 = (uint *)(puVar20);
        } while (puVar3 != puVar20);
        if (puVar3 == puVar17) goto LAB_0015f4b2;
      }
      puVar16 = (uint *)(puVar17);
      (*(uint **)&DAT_004c31f4) = (uint *)(puVar17);
    }
  }
LAB_0015f4b2:
  if ((*(uint **)&DAT_004c31f8) == puVar16) {
    FUN_0003286c((int *)((int *)&DAT_004c31f0),(undefined4 *)(&local_2828));
    puVar23 = (uint *)((*(uint **)&DAT_004c31f0));
  }
  else {
    if (puVar16 != (uint *)0x0) {
      *puVar16 = local_28a8;
      puVar16[1] = uStack_28a4;
    }
    (*(uint **)&DAT_004c31f4) = (uint *)(puVar16 + 2);
  }
  if ((0x2a2 < (uint)((int)(*(uint **)&DAT_004c31f4) - (int)puVar23 >> 3)) &&
     ((*(uint **)&DAT_004c31f4) = (uint *)(puVar23), DAT_004c3230 != 2)) {
    DAT_004c3230 = 1;
    *(undefined4 *)(param_1 + 4) = 1;
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
       (iVar7 = __cxa_guard_acquire(&DAT_0047e434), iVar7 != 0)) {
      FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
      __cxa_guard_release(&DAT_0047e434);
      __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
    }
    CommVSLAM_vf40((undefined4)(&DAT_0047e440),(undefined4)(1));
    ceres_24f8a8((undefined4 *)(auStack_27f8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc"),
                 (undefined4)(0x117));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f8)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"Trigger no_data error-> ",0x18);
    std__ostream__operator(poVar5,1);
    uVar15 = 0;
    ceres_24ff84((undefined4 *)(auStack_27f8));
    goto LAB_0015eaae;
  }
LAB_0015f1e4:
  uVar15 = 0;
  goto LAB_0015eaae;
LAB_0015edf0:
  uVar24 = uVar9 - uVar24 & 0xffff;
  uVar15 = uVar15 - (uVar24 + 4);
  if (0 < (int)uVar15) {
    memcpy(&DAT_004c31fc,&DAT_004c3200 + uVar24,uVar15);
  }
  ceres_24f8a8((undefined4 *)(auStack_2800),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_X2C.cc"),
               (undefined4)(0x109));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2800)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"data may usefull:",0x11);
  std__ostream__operator(poVar5,uVar15);
  ceres_24ff84((undefined4 *)(auStack_2800));
  goto LAB_0015eaae;
}

