
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 LaserCamsenseD2AE_vf05(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  pthread_t __target_thread;
  ostream *poVar6;
  char *pcVar7;
  int *piVar8;
  size_t sVar9;
  int iVar10;
  uint uVar11;
  undefined4 extraout_r1;
  uint uVar12;
  ushort *puVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  byte bVar24;
  bool bVar25;
  byte bVar26;
  bool bVar27;
  uint in_fpscr;
  uint uVar28;
  float fVar29;
  float fVar30;
  int iVar31;
  float fVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  longlong lVar36;
  longlong lVar37;
  int local_28cc;
  uint local_28c8;
  int local_28c4;
  uint local_2890;
  int iStack_288c;
  longlong local_2860;
  char local_2858 [4];
  undefined4 uStack_2854;
  int *local_2850;
  int iStack_284c;
  int iStack_2848;
  sched_param *psStack_2844;
  int iStack_2840;
  int iStack_283c;
  undefined4 auStack_2838 [2];
  undefined4 auStack_2830 [2];
  undefined4 auStack_2828 [2];
  undefined4 auStack_2820 [2];
  undefined4 auStack_2818 [2];
  undefined4 auStack_2810 [2];
  undefined4 auStack_2808 [2];
  undefined4 auStack_2800 [2];
  undefined4 auStack_27f8 [2];
  uint local_27f0;
  int iStack_27ec;
  char *pcStack_27e8;
  char *local_27e4;
  char local_27e0 [8];
  undefined2 local_27d8;
  undefined1 local_27d6;
  char *local_27d0 [2];
  char acStack_27c8 [16];
  int aiStack_27b8 [10];
  undefined1 auStack_2790 [1400];
  sched_param asStack_2218 [2];
  undefined1 local_2210 [1432];
  float fStack_1c78;
  undefined2 auStack_1c72 [15];
  float afStack_1c54 [360];
  int local_16b4;
  
  prctl(0xf,"camsense",0,0,0);
  asStack_2218[0].__sched_priority = 99;
  aiStack_27b8[0] = 0;
  __target_thread = pthread_self();
  pthread_setschedparam(__target_thread,2,asStack_2218);
  asStack_2218[0].__sched_priority = 0;
  pthread_getschedparam(__target_thread,aiStack_27b8,asStack_2218);
  ceres_24f8a8((undefined4 *)(&fStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc"),
               (undefined4)(0xab));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&fStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"laser policy=",0xd);
  poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,aiStack_27b8[0]));
  std____ostream_insert_char_std__char_traits_char(poVar6,",priority=",10);
  std__ostream__operator(poVar6,asStack_2218[0].__sched_priority);
  ceres_24ff84((undefined4 *)(&fStack_1c78));
  fVar29 = BITCAST(float, FUN_0004bc94());
  ceres_24f8a8((undefined4 *)(&fStack_1c78),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc"),
               (undefined4)(0xb1));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&fStack_1c78)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"camsense angle=",0xf);
  dVar33 = (double)fVar29;
  std__ostream___M_insert_double(dVar33);
  ceres_24ff84((undefined4 *)(&fStack_1c78));
  printf("camsense angle=%f\n",local_27d0,SUB84(dVar33,0),(int)(BITCAST(ulonglong, dVar33) >> 0x20));
  pcStack_27e8 = (char *)(local_27e0);
  local_27e4 = (char *)(&SUB_0000000a);
  builtin_strncpy(local_27e0,"/dev/tty",8);
  local_27d8 = 0x3153;
  local_27d6 = 0;
  pcVar7 = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (pcVar7 != (char *)0x0) {
    strlen(pcVar7);
    std____cxx11__string___M_replace((uint)&pcStack_27e8,0,local_27e4,(uint)pcVar7);
  }
  ceres_24f8a8((undefined4 *)(auStack_2838),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc"),
               (undefined4)(0xba));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2838)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char(poVar6,pcStack_27e8,(int)local_27e4);
  ceres_24ff84((undefined4 *)(auStack_2838));
  sprintf((char *)&fStack_1c78,"setserial %s low_latency\n",pcStack_27e8);
  system((char *)&fStack_1c78);
  asStack_2218[0].__sched_priority = -1;
  piVar8 = (int *)(operator_new(8));
  FUN_000d38bc((undefined4 *)(piVar8),(undefined4)(&pcStack_27e8),(undefined4)(0x38400),(undefined4)(asStack_2218[0].__sched_priority));
  FUN_000d39a4((int)((int)piVar8));
  FUN_000d3994((undefined4)(local_27d0),(int)((int)piVar8));
  ceres_24f8a8((undefined4 *)(auStack_2830),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc"),
               (undefined4)(0xcb));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2830)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"ret_baudrate:",0xd);
  poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar6));
  std____ostream_insert_char_std__char_traits_char(poVar6,", ",2);
  pcVar7 = (char *)(local_27d0[0]);
  if (local_27d0[0] == (char *)0x0) {
    std__ios__clear(poVar6 + *(int *)(*(int *)poVar6 + -0xc),
                    *(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0x14) | 1);
  }
  else {
    sVar9 = strlen(local_27d0[0]);
    std____ostream_insert_char_std__char_traits_char(poVar6,pcVar7,sVar9);
  }
  ceres_24ff84((undefined4 *)(auStack_2830));
  ceres_24f8a8((undefined4 *)(auStack_2828),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc"),
               (undefined4)(0xcc));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2828)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"camsense serial open success",0x1c);
  ceres_24ff84((undefined4 *)(auStack_2828));
  cVar5 = FUN_000d392c((int)((int)piVar8));
  if (cVar5 == '\0') {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"serial port open failed.",0x18);
    piVar8 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar8[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar8 + 0x18))(piVar8,10);
      }
    }
    std__ostream__put('0');
    std__ostream__flush();
    uVar18 = 0xffffffff;
LAB_0015812c:
    if (local_27d0[0] != acStack_27c8) {
      operator_delete(local_27d0[0]);
    }
    if (pcStack_27e8 != local_27e0) {
      operator_delete(pcStack_27e8);
    }
    return uVar18;
  }
  FUN_0004be44();
  iVar19 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  bVar4 = false;
  memset(afStack_1c54,0,0x5a0);
  local_16b4 = 0;
  memset(aiStack_27b8,0,0x5a0);
  memset(asStack_2218,0,0x5a0);
  local_2858[0] = 'U';
  local_2858[1] = -0x56;
  local_2858[2] = '\a';
  local_2858[3] = '\f';
  bVar3 = false;
  local_28c4 = 0;
  local_2860 = 0;
  bVar27 = false;
LAB_0015804c:
  uVar20 = 0;
  if (*(char *)(param_1 + 8) == '\0') {
LAB_00158052:
    if ((int)uVar20 < 0x3c) {
      do {
        iVar10 = FUN_000d3934((int)((int)piVar8),(undefined4)(&DAT_004c30bc + uVar20),(undefined4)(0x3c - uVar20));
        bVar26 = *(byte *)(param_1 + 8);
        uVar20 = uVar20 + iVar10;
        if (0x3b < (int)uVar20) {
          bVar26 = bVar26 | 1;
        }
      } while (bVar26 == 0);
    }
    lVar36 = FUN_0004be44();
    uVar23 = uVar20 & 0xffff;
    if (uVar23 != 0) {
      uVar11 = 1;
      uVar12 = 0;
      do {
        if ((&DAT_004c30bc)[uVar11 - 1 & 0xffff] == local_2858[uVar12]) {
          uVar12 = uVar12 + 1 & 0xffff;
          if ((uVar23 <= uVar11) || (3 < uVar12)) goto LAB_001580c6;
        }
        else {
          if (uVar23 <= uVar11) goto LAB_001580cc;
          uVar12 = 0;
        }
        uVar11 = uVar11 + 1 & 0xffff;
      } while( true );
    }
    uVar11 = 0;
    goto LAB_001580cc;
  }
LAB_0015811c:
  FUN_000d3924((int)((int)piVar8));
  uVar18 = 0;
  (**(code **)(*piVar8 + 4))(piVar8);
  goto LAB_0015812c;
LAB_001580c6:
  uVar11 = uVar11 - uVar12 & 0xffff;
LAB_001580cc:
  uVar20 = uVar20 - uVar11;
  if (0x3b < (int)uVar20) {
    uVar23 = 0;
    puVar21 = (undefined1 *)(&DAT_004c30bc);
    puVar13 = (ushort *)((ushort *)&DAT_004c30bc);
    do {
      puVar14 = (ushort *)(puVar13 + 1);
      uVar23 = (uint)*puVar13 + uVar23 * 2;
      puVar13 = (ushort *)(puVar14);
    } while (puVar14 != (ushort *)&DAT_004c30f6);
    uVar23 = uVar23 + (uVar23 >> 0xf);
    uVar11 = uVar23 & 0xff;
    uVar23 = (uVar23 & 0x7fff) >> 8;
    if (((*(byte *)&DAT_004c30f6) != uVar11) || (DAT_004c30f7 != uVar23)) {
      printf("check %x %x|%x %x\n",(uint)(*(byte *)&DAT_004c30f6),(uint)DAT_004c30f7,uVar11,uVar23);
      ceres_24f8a8((undefined4 *)(&local_27f0),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc")
                   ,(undefined4)(0x3f));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_27f0)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"checksum fail",0xd);
      ceres_24ff84((undefined4 *)(&local_27f0));
      ceres_24f8a8((undefined4 *)(auStack_2818),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc")
                   ,(undefined4)(0x106));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2818)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"checksum fail",0xd);
      ceres_24ff84((undefined4 *)(auStack_2818));
      uVar11 = 1;
      uVar23 = 0;
      do {
        if ((&DAT_004c30c0)[uVar11 - 1 & 0xffff] == local_2858[uVar23]) {
          uVar23 = uVar23 + 1 & 0xffff;
          if ((0x37 < uVar11) || (3 < uVar23)) goto LAB_00158234;
        }
        else {
          uVar23 = 0;
          if (0x37 < uVar11) goto LAB_00158234;
        }
        uVar11 = uVar11 + 1 & 0xffff;
      } while( true );
    }
    fVar35 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c30c2 - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
    fVar32 = BITCAST(float, VCVT_S32_TO_F32(DAT_004c30f4 - 0xa000,(byte)(in_fpscr >> 0x16) & 3));
    fVar35 = fVar35 * 0.015625;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar32 * 0.015625 != fVar35) {
      uVar20 = (uint)(*(ushort *)&DAT_004c30c0);
      if (0x3c00 < uVar20) {
        bVar27 = false;
      }
      if (bVar27) {
        lVar37 = FUN_0004be44();
        iVar10 = (int)((ulonglong)(lVar37 - local_2860) >> 0x20);
        bVar27 = iVar10 == 0;
        if (iVar10 == 0) {
          bVar27 = (uint)(lVar37 - local_2860) < 0xf4241;
        }
        if (!bVar27) {
          ceres_24f8a8((undefined4 *)(auStack_2808),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc")
                       ,(undefined4)(0x11c));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2808)));
          std____ostream_insert_char_std__char_traits_char(poVar6,"unstable speed ",0xf);
          std__ostream__operator(poVar6,uVar20);
          ceres_24ff84((undefined4 *)(auStack_2808));
          if (*(int *)(param_1 + 0xcb24) != 0) {
            uStack_2854 = 1;
            (**(code **)(param_1 + 0xcb28))(param_1 + 0xcb1c,&uStack_2854);
          }
          local_2860 = FUN_0004be44();
        }
      }
      if (uVar20 == 0) {
        ceres_24f8a8((undefined4 *)(auStack_2800),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc")
                     ,(undefined4)(0x122));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2800)));
        std____ostream_insert_char_std__char_traits_char(poVar6,"Invalid speed=",0xe);
        std__ostream__operator(poVar6,0);
        ceres_24ff84((undefined4 *)(auStack_2800));
        bVar27 = false;
      }
      else {
        fVar32 = fVar32 * 0.015625 - fVar35;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar32 < 0.0) {
          fVar32 = fVar32 + 360.0;
        }
        uVar23 = __aeabi_uidiv(3840000000,uVar20);
        fVar30 = BITCAST(float, VCVT_U32_TO_F32(uVar23,(byte)(in_fpscr >> 0x16) & 3));
        uVar11 = uVar23 / 0x168;
        local_28cc = 0;
        fVar30 = ((fVar30 * fVar32) / 360.0) / 11.0;
        iVar31 = (uint)(0.0 < fVar30) * (int)fVar30;
        local_28c8 = iVar31 * 0xb;
        iVar10 = iVar19;
        do {
          fVar30 = BITCAST(float, VCVT_S32_TO_F32(local_28cc,(byte)(in_fpscr >> 0x16) & 3));
          fVar30 = fVar35 + fVar30 * (fVar32 / 11.0) + 290.0 + fVar29;
          uVar12 = in_fpscr & 0xfffffff | (uint)(fVar30 < 360.0) << 0x1f;
          uVar28 = uVar12 | (uint)NAN(fVar30) << 0x1c;
          if ((byte)(uVar12 >> 0x1f) != ((byte)(uVar28 >> 0x1c) & 1)) goto LAB_00158468;
          do {
            fVar30 = fVar30 - 360.0;
            uVar12 = uVar28 & 0xfffffff;
            uVar1 = uVar12 | (uint)(fVar30 < 360.0) << 0x1f;
            uVar28 = uVar1 | (uint)NAN(fVar30) << 0x1c;
          } while ((byte)(uVar1 >> 0x1f) == ((byte)(uVar28 >> 0x1c) & 1));
          while (uVar28 = uVar12, fVar30 < 0.0) {
            fVar30 = fVar30 + 360.0;
LAB_00158468:
            uVar12 = uVar28 & 0xfffffff;
          }
          iVar19 = (int)fVar30;
          if (iVar19 < iVar10) {
            local_2890 = (uint)(lVar36 + -0x1db4);
            iStack_288c = (int)((ulonglong)(lVar36 + -0x1db4) >> 0x20);
            uVar12 = (local_2890 - local_28c8) - uVar11 * iVar19;
            iVar10 = (iStack_288c - (uint)(local_2890 < local_28c8)) -
                     (uint)(local_2890 - local_28c8 < uVar11 * iVar19);
            local_27f0 = (uVar12 - uVar11) - DAT_004c3100;
            iStack_27ec = ((iVar10 - (uint)(uVar12 < uVar11)) - DAT_004c3104) -
                          (uint)(uVar12 - uVar11 < DAT_004c3100);
            if (local_28c4 < 0xc9) {
LAB_00158746:
              ceres_24f8a8((undefined4 *)(auStack_27f8),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc")
                           ,(undefined4)(0x147));
              poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_27f8)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar6,"laser not good to push=",0x17);
              poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,local_28c4));
              std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
              poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar6)));
              std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
              std__ostream___M_insert_unsigned_long((ulong)poVar6);
              ceres_24ff84((undefined4 *)(auStack_27f8));
            }
            else {
              bVar27 = iStack_27ec == 0;
              if (iStack_27ec == 0) {
                bVar27 = local_27f0 <= uVar23 * 3 >> 2;
              }
              if ((bVar27) || (iStack_27ec != 0 || uVar23 * 5 >> 2 <= local_27f0))
              goto LAB_00158746;
              FUN_00157938((int)(param_1),(undefined4 *)(&fStack_1c78),(undefined4 *)(&DAT_004c3100),(undefined4 *)(&local_27f0));
            }
            local_28c4 = 1;
            DAT_004c3100 = uVar12;
            DAT_004c3104 = iVar10;
            memset(afStack_1c54,0,0x5a0);
            local_16b4 = 0;
          }
          else {
            local_28c4 = local_28c4 + 1;
          }
          uVar2 = *(undefined2 *)(puVar21 + 10);
          fVar34 = BITCAST(float, VCVT_S32_TO_F32(((byte)puVar21[9] & 0x3f) << 8 |
                                              (uint)(byte)puVar21[8],(byte)(uVar28 >> 0x16) & 3));
          fVar34 = fVar34 * 0.001;
          uVar12 = uVar28 & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f | (uint)(fVar34 == 0.0) << 0x1e
          ;
          in_fpscr = uVar12 | (uint)NAN(fVar34) << 0x1c;
          bVar26 = (byte)(uVar12 >> 0x18);
          afStack_1c54[iVar19] = fVar34;
          auStack_1c72[iVar19 + 0xab4] = uVar2;
          if ((!(bool)(bVar26 >> 6 & 1) && bVar26 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             (local_16b4 < 0x168)) {
            (&fStack_1c78)[local_16b4 + 0x172] = fVar30;
            (&fStack_1c78)[local_16b4 + 0x366] = fVar34;
            auStack_1c72[local_16b4 + 0xc1c] = uVar2;
            local_16b4 = local_16b4 + 1;
          }
          iVar10 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
          if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
            std____throw_system_error(iVar10);
          }
          iVar10 = *(int *)(param_1 + 0x18);
          if (*(int *)(param_1 + 0x28) != 0) {
            iVar15 = *(int *)(param_1 + 0x1c) - iVar10;
            for (iVar16 = iVar10; iVar16 < 0; iVar16 = iVar16 + 0x168) {
            }
            if (iVar15 < 0) {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            iVar16 = iVar19 - iVar16;
            if (iVar16 < 0) {
              iVar16 = iVar16 + 0x168;
            }
            bVar27 = iVar16 <= iVar15;
            if (bVar27) {
              bVar3 = false;
            }
            puVar17 = (undefined1 *)((undefined1 *)0x0);
            if (bVar3) {
              local_2850 = (int *)(aiStack_27b8);
              iStack_284c = *(int *)(param_1 + 0x1c);
              iStack_2848 = iVar10;
              (**(code **)(param_1 + 0x2c))(param_1 + 0x20,&iStack_2848,&iStack_284c,&local_2850);
              memset(aiStack_27b8,0,0x5a0);
              puVar17 = (undefined1 *)(extraout_r3_00);
            }
            uVar12 = in_fpscr & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f |
                     (uint)(fVar34 == 0.0) << 0x1e;
            in_fpscr = uVar12 | (uint)NAN(fVar34) << 0x1c;
            bVar26 = (byte)(uVar12 >> 0x18);
            bVar24 = bVar26 >> 7;
            bVar25 = (bool)(bVar26 >> 6 & 1);
            bVar26 = (byte)(in_fpscr >> 0x1c) & 1;
            if (!bVar25 && bVar24 == bVar26) {
              puVar17 = (undefined1 *)(auStack_2790 + iVar19 * 4);
            }
            bVar3 = bVar27;
            if (!bVar25 && bVar24 == bVar26) {
              *(float *)(puVar17 + -0x28) = fVar34;
            }
          }
          iVar10 = *(int *)(param_1 + 0x30);
          if (*(int *)(param_1 + 0x40) != 0) {
            iVar15 = *(int *)(param_1 + 0x34) - iVar10;
            for (iVar16 = iVar10; iVar16 < 0; iVar16 = iVar16 + 0x168) {
            }
            if (iVar15 < 0) {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            iVar16 = iVar19 - iVar16;
            if (iVar16 < 0) {
              iVar16 = iVar16 + 0x168;
            }
            bVar27 = iVar16 <= iVar15;
            if (bVar27) {
              bVar4 = false;
            }
            puVar17 = (undefined1 *)((undefined1 *)0x0);
            if (bVar4) {
              psStack_2844 = (sched_param *)(asStack_2218);
              iStack_2840 = *(int *)(param_1 + 0x34);
              iStack_283c = iVar10;
              (**(code **)(param_1 + 0x44))(param_1 + 0x38,&iStack_283c,&iStack_2840,&psStack_2844);
              memset(asStack_2218,0,0x5a0);
              puVar17 = (undefined1 *)(extraout_r3);
            }
            uVar12 = in_fpscr & 0xfffffff | (uint)(fVar34 < 0.0) << 0x1f |
                     (uint)(fVar34 == 0.0) << 0x1e;
            in_fpscr = uVar12 | (uint)NAN(fVar34) << 0x1c;
            bVar26 = (byte)(uVar12 >> 0x18);
            bVar24 = bVar26 >> 7;
            bVar25 = (bool)(bVar26 >> 6 & 1);
            bVar26 = (byte)(in_fpscr >> 0x1c) & 1;
            if (!bVar25 && bVar24 == bVar26) {
              puVar17 = (undefined1 *)(local_2210 + iVar19 * 4);
            }
            bVar4 = bVar27;
            if (!bVar25 && bVar24 == bVar26) {
              *(float *)(puVar17 + -8) = fVar34;
            }
          }
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
          puVar21 = (undefined1 *)(puVar21 + 4);
          local_28cc = local_28cc + 1;
          local_28c8 = local_28c8 - iVar31;
          iVar10 = iVar19;
        } while (local_28cc != 0xc);
        bVar27 = 0x3c00 < uVar20;
      }
    }
    goto LAB_0015804c;
  }
  if (0 < (int)uVar20) {
    memcpy(&DAT_004c30bc,&DAT_004c30bc + uVar11,uVar20);
  }
  ceres_24f8a8((undefined4 *)(auStack_2820),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc"),
               (undefined4)(0xfc));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2820)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"wasted ",7);
  std__ostream__operator(poVar6,uVar11);
  puVar22 = (undefined4 *)(auStack_2820);
LAB_00158110:
  ceres_24ff84((undefined4 *)(puVar22));
  if (*(char *)(param_1 + 8) != '\0') goto LAB_0015811c;
  goto LAB_00158052;
LAB_00158234:
  uVar23 = uVar11 - uVar23 & 0xffff;
  uVar20 = uVar20 - (uVar23 + 4);
  if (0 < (int)uVar20) {
    memcpy(&DAT_004c30bc,&DAT_004c30c0 + uVar23,uVar20);
  }
  ceres_24f8a8((undefined4 *)(auStack_2810),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_camsense_D2AE.cc"),
               (undefined4)(0x10c));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2810)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"data may usefull:",0x11);
  std__ostream__operator(poVar6,uVar20);
  puVar22 = (undefined4 *)(auStack_2810);
  goto LAB_00158110;
}

