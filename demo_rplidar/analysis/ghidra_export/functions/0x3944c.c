/* REVIEW(float-cast): pcode has 79 int->float and 70 float->int reinterpret casts; rewrote 85 and 76 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0003944c(float param_1,float param_2,int *param_3,int param_4,float *param_5,float *param_6,
                int *param_7,uint *param_8,undefined4 param_9,undefined4 *param_10,float *param_11,
                uint param_12)

{
  undefined8 uVar1;
  float *pfVar2;
  ostream *poVar3;
  size_t sVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  void *pvVar17;
  int iVar18;
  char *__s;
  float *pfVar19;
  byte *pbVar20;
  byte bVar21;
  byte bVar22;
  float *pfVar23;
  byte *pbVar24;
  float *pfVar25;
  uint uVar26;
  byte bVar27;
  uint uVar28;
  float fVar29;
  uint uVar30;
  byte **unaff_r11;
  bool bVar31;
  bool bVar32;
  uint in_fpscr;
  void *pvVar33;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined4 *extraout_s1;
  float extraout_s1_00;
  undefined4 *extraout_s1_01;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  float extraout_s1_02;
  undefined4 *extraout_s2;
  void *extraout_s2_00;
  undefined4 *extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 *puVar34;
  float fVar35;
  float fVar36;
  undefined4 *puVar37;
  float fVar38;
  float fVar39;
  float *pfVar40;
  float fVar41;
  int iVar42;
  float fVar43;
  float fVar44;
  int iVar45;
  int **ppiVar46;
  float fVar47;
  float fVar48;
  longlong lVar49;
  longlong lVar50;
  longlong lVar51;
  longlong lVar52;
  ulonglong uVar53;
  uint local_168;
  int iStack_164;
  uint local_160;
  float local_158;
  float local_150;
  uint local_138;
  int iStack_134;
  float *local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 auStack_f0 [2];
  undefined4 auStack_e8 [2];
  undefined4 auStack_e0 [2];
  byte local_d8 [8];
  void *local_d0;
  byte *local_cc;
  byte *local_c8;
  byte *local_c4;
  byte *local_c0;
  byte *local_bc;
  float *local_b8;
  float *local_b4;
  float *local_b0;
  byte *local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  void *local_78;
  float local_74;
  void *local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  
  local_6c = (float *)((float *)CONCAT22(local_6c._2_2_,CONCAT11(local_6c._1_1_,(byte)local_6c)));
  uVar26 = in_fpscr & 0xfffffff;
  if (((uint)(param_1 != 0.0) & param_12 >> 1) == 0) {
    if (((uint)(param_1 != 0.0) & param_12 >> 7) == 0) {
      if ((int)(param_12 << 0x1c) < 0) {
        local_160 = 4;
        __s = (char *)("LOCAL_ADJECENT_PP");
      }
      else if ((int)(param_12 << 0x14) < 0) {
        local_160 = 5;
        __s = (char *)("GLOBAL_TO_LOCAL_PP");
      }
      else {
        local_160 = 3;
        __s = (char *)("GLOBAL_NO_QUARTER_TURN_PP");
      }
      goto LAB_000394b4;
    }
    local_160 = 1;
    lVar49 = FUN_0004be44();
    __s = (char *)("AREA_NO_QUARTER_TURN_PP");
  }
  else {
    local_160 = 0;
    __s = (char *)("AREA_QUARTER_TURN_PP");
LAB_000394b4:
    lVar49 = FUN_0004be44();
  }
  if (param_4 == 0) {
LAB_00039d64:
    ceres_24f8a8((undefined4 *)(&local_6c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0xadd));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
    std__operator(poVar3,"FindPath map fail");
LAB_00039d84:
    ceres_24ff84((undefined4 *)(&local_6c));
    return -1;
  }
  local_158 = BITCAST(float, param_3[0xe]);
  iVar12 = BITCAST(int, local_158) + -1;
  local_f8 = *param_6;
  fVar35 = BITCAST(float, param_3[0xc]);
  fVar44 = BITCAST(float, VCVT_S32_TO_F32(iVar12,(byte)(uVar26 >> 0x16) & 3));
  fVar41 = BITCAST(float, param_3[0xb]);
  local_100 = *param_5;
  uVar13 = *param_8;
  local_fc = -param_5[1];
  local_f4 = -param_6[1];
  fVar29 = BITCAST(float, param_3[0xd]);
  ppiVar46 = (int **)((int **)param_3[0xf]);
  ceres_24f8a8((undefined4 *)(&local_6c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x9db))
  ;
  iVar45 = (int)(fVar44 - fVar35);
  iVar42 = (int)fVar41;
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"FindPath(",9);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_100));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_fc));
  std____ostream_insert_char_std__char_traits_char(poVar3,")->(",4);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_f8));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_f4));
  std____ostream_insert_char_std__char_traits_char(poVar3,"),n=",4);
  std__ostream__operator(poVar3,*param_8);
  ceres_24ff84((undefined4 *)(&local_6c));
  fVar35 = FUN_000a2ae0();
  local_a0 = fVar35 / 2000.0 + BITCAST(float, in_d0);
  fVar35 = FUN_000a2ae0();
  local_9c = fVar35 / 2000.0 + BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  fVar35 = FUN_000a2ae0();
  local_98 = fVar35 / 2000.0 + fVar35 / 2000.0 + param_1;
  fVar35 = FUN_000a2ae0();
  local_94 = fVar35 / 2000.0 + fVar35 / 2000.0 + param_2;
  if (-1 < (int)(param_12 << 0x19)) {
    uVar1 = *(undefined8 *)param_6;
    piVar7 = (int *)(FUN_0002a2a8());
    iVar16 = FUN_000a7540((int *)(piVar7),(int)(4),(int)((int)(BITCAST(float, uVar1) / BITCAST(float, ppiVar46))),
                          (int)((int)(BITCAST(float, ((ulonglong)uVar1 >> 0x20)) / BITCAST(float, ppiVar46))));
    if (iVar16 != 0) {
      ceres_24f8a8((undefined4 *)(&local_6c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x9e6));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
      std__operator(poVar3,"FindPath target in virtual wall");
      goto LAB_00039d84;
    }
  }
  while( true ) {
    ceres_24f8a8((undefined4 *)(&local_6c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x9ec));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"FindPath status :",0x11);
    sVar4 = strlen(__s);
    std____ostream_insert_char_std__char_traits_char(poVar3,__s,sVar4);
    ceres_24ff84((undefined4 *)(&local_6c));
    local_d0 = (void *)((void *)0x0);
    local_cc = (byte *)((byte *)0x0);
    local_c8 = (byte *)((byte *)0x0);
    local_c4 = (byte *)((byte *)0x0);
    local_c0 = (byte *)((byte *)0x0);
    local_bc = (byte *)((byte *)0x0);
    if ((*param_3 == param_3[1]) || (param_3[3] == param_3[4])) goto LAB_00039d64;
    if (1 < local_160) break;
LAB_00039d9a:
    puVar5 = (undefined4 *)(FUN_0002a7a8());
    local_90 = (undefined4 *)((undefined4 *)FUN_00050868(0.0,(undefined4)(puVar5),(int)((int)param_3),(float *)(&local_a0)));
    fVar44 = local_100 / BITCAST(float, ppiVar46);
    fVar43 = local_fc / BITCAST(float, ppiVar46);
    fVar35 = local_f8 / BITCAST(float, ppiVar46);
    fVar41 = local_f4 / BITCAST(float, ppiVar46);
    fVar47 = BITCAST(float, VCVT_S32_TO_F32(iVar42,(byte)(uVar26 >> 0x16) & 3));
    fVar48 = BITCAST(float, VCVT_S32_TO_F32(iVar45,(byte)(uVar26 >> 0x16) & 3));
    local_8c = (undefined4 *)(extraout_s1_01);
    local_88 = (undefined4 *)(extraout_s2_01);
    puVar5 = (undefined4 *)(FUN_0002a7a8());
    local_6c = (float *)((float *)FUN_00050b18((int)((int)extraout_d0_00),(int)((int)((ulonglong)extraout_d0_00 >> 0x20)),
                                     (undefined4)(puVar5),(float *)((float *)&local_90),(int)((int)(fVar44 + fVar47)),
                                     (int)((int)(fVar43 + fVar48))));
    puVar5 = (undefined4 *)(FUN_0002a7a8());
    local_6c = (float *)((float *)FUN_00050b18((int)((int)extraout_d0_01),(int)((int)((ulonglong)extraout_d0_01 >> 0x20)),
                                     (undefined4)(puVar5),(float *)((float *)&local_6c),(int)((int)(fVar35 + fVar47)),
                                     (int)((int)(fVar41 + fVar48))));
    local_68 = extraout_s1_02;
    local_64 = extraout_s2_02;
    local_60 = extraout_s3_01;
    puVar5 = (undefined4 *)(FUN_0002a7a8());
    fVar41 = FUN_00050bd0((undefined4)(puVar5),(float *)((float *)&local_6c),(float *)((float *)&local_90));
    fVar44 = FUN_000a2ae0();
    fVar35 = local_68;
    pfVar2 = (float *)(local_6c);
    fVar44 = BITCAST(float, VCVT_S32_TO_F32((int)((fVar44 / 1000.0) / BITCAST(float, ppiVar46)),
                                        (byte)(uVar26 >> 0x16) & 3));
    uVar26 = uVar26 & 0xfffffff;
    if (fVar41 < fVar44) {
      FUN_0002d528((undefined4 *)(&local_ac),(int *)(param_3 + 3));
      puVar34 = (undefined4 *)(local_a4);
      puVar5 = (undefined4 *)(local_a8);
      pbVar24 = (byte *)(local_ac);
      fVar44 = BITCAST(float, param_3[0xf]);
      fVar41 = 0.0;
      local_ac = (byte *)((byte *)0x0);
      local_a8 = (undefined4 *)((undefined4 *)0x0);
      local_a4 = (undefined4 *)((undefined4 *)0x0);
      fVar43 = (fVar44 + fVar44) * (1.0 / fVar44);
      fVar44 = ceilf(fVar43);
      iVar45 = (int)fVar44;
      local_b8 = (float *)((float *)0x0);
      local_b4 = (float *)((float *)0x0);
      local_b0 = (float *)((float *)0x0);
      pfVar25 = (float *)((float *)&local_6c);
      if (0 < BITCAST(int, local_158)) {
        pfVar25 = (float *)((float *)&local_80);
        pbVar6 = (byte *)(pbVar24);
        do {
          if (0 < BITCAST(int, fVar29)) {
            fVar44 = 0.0;
            pbVar20 = (byte *)(pbVar6);
            do {
              while( true ) {
                if ((*pbVar20 & 10) != 0) break;
LAB_00039f9c:
                fVar44 = BITCAST(float, (BITCAST(int, fVar44) + 1));
                pbVar20 = (byte *)(pbVar20 + 1);
                if (fVar29 == fVar44) goto LAB_00039fd6;
              }
              local_80 = (void *)((void *)CONCAT22(SUB42(fVar41,0),SUB42(fVar44,0)));
              local_7c = BITCAST(float, CONCAT31(local_7c._1_3_,*pbVar20));
              if (local_b4 == local_b0) {
                FUN_00035ec8((int *)((int *)&local_b8),(undefined4 *)(pfVar25));
                goto LAB_00039f9c;
              }
              if (local_b4 != (float *)0x0) {
                *local_b4 = BITCAST(float, local_80);
                *(undefined2 *)(local_b4 + 1) = local_7c._0_2_;
              }
              fVar44 = BITCAST(float, (BITCAST(int, fVar44) + 1));
              local_b4 = (float *)((float *)((int)local_b4 + 6));
              pbVar20 = (byte *)(pbVar20 + 1);
            } while (fVar29 != fVar44);
          }
LAB_00039fd6:
          fVar41 = BITCAST(float, (BITCAST(int, fVar41) + 1));
          pbVar6 = (byte *)(pbVar6 + BITCAST(int, fVar29));
        } while (local_158 != fVar41);
      }
      uVar30 = BITCAST(int, local_158) * BITCAST(int, fVar29);
      local_80 = (void *)((void *)0x0);
      local_7c = 0.0;
      local_78 = (void *)((void *)0x0);
      local_74 = 0.0;
      local_70 = (void *)((void *)0x0);
      uVar9 = (uVar30 + 0x1f >> 5) * 4;
      pvVar33 = (void *)(operator_new(uVar9));
      uVar28 = uVar30 & ~((int)uVar30 >> 0x20);
      if ((int)uVar30 < 0) {
        uVar28 = uVar30 + 0x1f;
      }
      local_74 = BITCAST(float, (uVar30 & 0x1f));
      if (-1 < (int)-uVar30) {
        local_74 = BITCAST(float, -(-uVar30 & 0x1f));
      }
      local_70 = (void *)((void *)((int)pvVar33 + uVar9));
      local_78 = (void *)((void *)((int)pvVar33 + ((int)uVar28 >> 5) * 4));
      local_7c = 0.0;
      if (BITCAST(int, local_74) < 0) {
        local_74 = BITCAST(float, (BITCAST(int, local_74) + 0x20));
        local_78 = (void *)((void *)((int)local_78 + -4));
      }
      local_80 = (void *)(pvVar33);
      if (pvVar33 != local_70) {
        memset(pvVar33,0,uVar9);
      }
      iVar42 = (int)local_b4 - (int)local_b8;
      if ((iVar42 >> 1) * -0x55555555 == 0) {
LAB_0003a148:
        operator_delete(pvVar33);
      }
      else {
        local_150 = 0.0;
        do {
          pfVar25 = (float *)((float *)((int)local_b8 + BITCAST(int, local_150) * 6));
          iVar16 = (int)*(short *)((int)local_b8 + BITCAST(int, local_150) * 6);
          iVar18 = (int)*(short *)((int)pfVar25 + 2);
          uVar28 = iVar16 - iVar45;
          iVar16 = iVar16 + iVar45;
          uVar28 = uVar28 & ~((int)uVar28 >> 0x1f);
          if (BITCAST(int, fVar29) + -1 <= iVar16) {
            iVar16 = BITCAST(int, fVar29) + -1;
          }
          uVar30 = iVar18 - iVar45 & ~(iVar18 - iVar45 >> 0x1f);
          iVar15 = iVar45 + iVar18;
          if (iVar12 <= iVar45 + iVar18) {
            iVar15 = iVar12;
          }
          if ((int)uVar30 <= iVar15) {
            iVar42 = BITCAST(int, fVar29) * uVar30;
            while( true ) {
              if ((int)uVar28 <= iVar16) {
                pbVar6 = (byte *)(pbVar24 + uVar28 + iVar42);
                uVar9 = uVar28;
                do {
                  if ((int)((uVar9 - (int)*(short *)pfVar25) * (uVar9 - (int)*(short *)pfVar25) +
                           (uVar30 - iVar18) * (uVar30 - iVar18)) <=
                      (int)(longlong)(fVar43 * fVar43 + 0.5)) {
                    uVar11 = uVar9 + iVar42 >> 5;
                    uVar14 = 1 << (uVar9 + iVar42 & 0x1f);
                    if ((uVar14 & *(uint *)((int)pvVar33 + uVar11 * 4)) == 0) {
                      *pbVar6 = *pbVar6 | 2;
                      *(uint *)((int)local_80 + uVar11 * 4) =
                           uVar14 | *(uint *)((int)local_80 + uVar11 * 4);
                      pvVar33 = (void *)(local_80);
                    }
                  }
                  uVar9 = uVar9 + 1;
                  pbVar6 = (byte *)(pbVar6 + 1);
                } while (uVar9 != iVar16 + 1U);
              }
              uVar30 = uVar30 + 1;
              iVar42 = iVar42 + BITCAST(int, fVar29);
              if (uVar30 == iVar15 + 1U) break;
              iVar18 = (int)*(short *)((int)pfVar25 + 2);
            }
            iVar42 = (int)local_b4 - (int)local_b8;
          }
          local_150 = BITCAST(float, (BITCAST(int, local_150) + 1));
        } while (BITCAST(uint, local_150) < (uint)((iVar42 >> 1) * -0x55555555));
        if (pvVar33 != (void *)0x0) goto LAB_0003a148;
      }
      if (local_b8 != (float *)0x0) {
        operator_delete(local_b8);
      }
      pbVar6 = (byte *)(local_ac);
      local_ac = (byte *)(pbVar24);
      local_a8 = (undefined4 *)(puVar5);
      local_a4 = (undefined4 *)(puVar34);
      FUN_0002daec((undefined4 *)(&local_d0),(uint)((uint)(0.0 < local_64 * local_60) * (int)(local_64 * local_60)));
      FUN_0002daec((undefined4 *)(&local_c4),(uint)((uint)(0.0 < local_64 * local_60) * (int)(local_64 * local_60)));
      local_150 = BITCAST(float, (int)local_68);
      fVar43 = local_68 + local_60;
      fVar36 = BITCAST(float, VCVT_S32_TO_F32(local_150,(byte)(uVar26 >> 0x16) & 3));
      uVar26 = uVar26 & 0xfffffff | (uint)(fVar43 < fVar36) << 0x1f |
               (uint)(fVar43 == fVar36) << 0x1e;
      bVar21 = (byte)(uVar26 >> 0x18);
      fVar41 = local_60;
      fVar44 = local_64;
      if (!((bool)(bVar21 >> 6 & 1) || (bool)(bVar21 >> 7) != (NAN(fVar43) || NAN(fVar36)))) {
        fVar36 = BITCAST(float, local_6c) + local_64;
        iVar45 = BITCAST(int, fVar29) * BITCAST(int, local_150);
        pfVar40 = (float *)(local_6c);
        do {
          fVar38 = BITCAST(float, (int)BITCAST(float, pfVar40));
          fVar39 = BITCAST(float, VCVT_S32_TO_F32(fVar38,(byte)(uVar26 >> 0x16) & 3));
          uVar26 = uVar26 & 0xfffffff;
          if (fVar39 < fVar36) {
            bVar31 = -1 < BITCAST(int, local_150);
            bVar32 = local_150 == 0.0;
            if (bVar31) {
              bVar32 = local_158 == local_150;
            }
            if (!bVar32 && (bVar31 && BITCAST(int, local_150) <= BITCAST(int, local_158))) {
              pfVar25 = (float *)((float *)0x1);
            }
            if (bVar32 || (!bVar31 || BITCAST(int, local_158) < BITCAST(int, local_150))) {
              pfVar25 = (float *)((float *)0x0);
            }
            do {
              if (pfVar25 == (float *)0x0) {
LAB_0003a2fc:
                local_80._0_1_ = 0x80;
                if (local_cc == local_c8) {
                  FUN_00033be4((int *)((int *)&local_d0),(undefined1 *)((undefined1 *)&local_80));
                }
                else {
                  if (local_cc != (byte *)0x0) {
                    *local_cc = 0x80;
                  }
                  local_cc = (byte *)(local_cc + 1);
                }
                local_80 = (void *)((void *)CONCAT31(local_80._1_3_,0x80));
                if (local_c0 != local_bc) {
                  if (local_c0 != (byte *)0x0) {
                    *local_c0 = 0x80;
                  }
                  goto LAB_0003a27e;
                }
LAB_0003a37a:
                FUN_00033be4((int *)((int *)&local_c4),(undefined1 *)((undefined1 *)&local_80));
              }
              else {
                bVar32 = fVar38 == 0.0;
                if (BITCAST(int, fVar38) >= 0) {
                  bVar32 = fVar29 == fVar38;
                }
                if (bVar32 || (BITCAST(int, fVar38) < 0 || BITCAST(int, fVar29) < BITCAST(int, fVar38))) goto LAB_0003a2fc;
                iVar42 = BITCAST(int, fVar38) + iVar45;
                bVar21 = *(byte *)(*param_3 + iVar42);
                if (((local_ac[iVar42] & 10) == 0) || (0x7a < bVar21)) {
                  if (local_160 == 4) goto LAB_0003a384;
                  bVar32 = false;
LAB_0003a332:
                  bVar22 = *(byte *)(param_3[3] + iVar42);
                  if (bVar21 == 0) {
                    bVar32 = true;
                  }
                  if (!bVar32) {
                    bVar21 = 0x82;
                  }
                  bVar27 = bVar22 & 10;
                  local_80 = (void *)((void *)CONCAT31(local_80._1_3_,bVar21));
                  bVar22 = bVar22 & 0x10;
                  if (local_cc != local_c8) goto LAB_0003a250;
LAB_0003a35a:
                  FUN_00033be4((int *)((int *)&local_d0),(undefined1 *)((undefined1 *)&local_80));
                  if (bVar27 != 0) goto LAB_0003a36a;
LAB_0003a262:
                  if (bVar22 == 0) {
                    bVar21 = 0x82;
                  }
                  else {
                    bVar21 = 0xff;
                  }
                  local_80 = (void *)((void *)CONCAT31(local_80._1_3_,bVar21));
                  if (local_c0 != local_bc) goto LAB_0003a278;
                  goto LAB_0003a37a;
                }
                if (local_160 == 4) {
LAB_0003a384:
                  bVar32 = bVar21 < 0x7b;
                  goto LAB_0003a332;
                }
                bVar22 = *(byte *)(param_3[3] + iVar42);
                bVar27 = bVar22 & 10;
                local_80 = (void *)((void *)CONCAT31(local_80._1_3_,bVar21));
                bVar22 = bVar22 & 0x10;
                if (local_cc == local_c8) goto LAB_0003a35a;
LAB_0003a250:
                if (local_cc != (byte *)0x0) {
                  *local_cc = bVar21;
                }
                local_cc = (byte *)(local_cc + 1);
                if (bVar27 == 0) goto LAB_0003a262;
LAB_0003a36a:
                bVar21 = 0x7a;
                local_80 = (void *)((void *)CONCAT31(local_80._1_3_,0x7a));
                if (local_c0 == local_bc) goto LAB_0003a37a;
LAB_0003a278:
                if (local_c0 != (byte *)0x0) {
                  *local_c0 = bVar21;
                }
LAB_0003a27e:
                local_c0 = (byte *)(local_c0 + 1);
              }
              fVar38 = BITCAST(float, (BITCAST(int, fVar38) + 1));
              fVar41 = BITCAST(float, VCVT_S32_TO_F32(fVar38,(byte)(uVar26 >> 0x16) & 3));
              fVar36 = BITCAST(float, local_6c) + local_64;
              uVar26 = uVar26 & 0xfffffff;
            } while (fVar41 < fVar36);
            fVar43 = local_68 + local_60;
            fVar41 = local_60;
            pfVar40 = (float *)(local_6c);
            fVar44 = local_64;
          }
          iVar45 = iVar45 + BITCAST(int, fVar29);
          local_150 = BITCAST(float, (BITCAST(int, local_150) + 1));
          fVar38 = BITCAST(float, VCVT_S32_TO_F32(local_150,(byte)(uVar26 >> 0x16) & 3));
        } while (fVar38 < fVar43);
      }
      fVar29 = BITCAST(float, (int)fVar44);
      local_158 = BITCAST(float, (int)fVar41);
      if (pbVar6 != (byte *)0x0) {
        operator_delete(pbVar6);
      }
      if (local_ac != (byte *)0x0) {
        operator_delete(local_ac);
      }
      iVar42 = (int)(fVar47 - BITCAST(float, pfVar2));
      iVar45 = (int)(fVar48 - fVar35);
      goto LAB_00039bf2;
    }
    if (local_c4 != (byte *)0x0) {
      operator_delete(local_c4);
    }
    if (local_d0 != (void *)0x0) {
      operator_delete(local_d0);
    }
    local_160 = 3;
    __s = (char *)("GLOBAL_NO_QUARTER_TURN_PP");
  }
  if (local_160 < 4) {
    FUN_0002d528((undefined4 *)(&local_6c),(int *)(param_3));
    pvVar33 = (void *)(local_d0);
    pvVar17 = (void *)((void *)*param_3);
    local_cc = (byte *)((byte *)param_3[1]);
    local_c8 = (byte *)((byte *)param_3[2]);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    bVar32 = local_d0 != (void *)0x0;
    local_d0 = (void *)(pvVar17);
    if (bVar32) {
      operator_delete(pvVar33);
    }
    pbVar6 = (byte *)(local_c4);
    pbVar24 = (byte *)((byte *)param_3[3]);
    local_c0 = (byte *)((byte *)param_3[4]);
    local_bc = (byte *)((byte *)param_3[5]);
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    bVar32 = local_c4 != (byte *)0x0;
    local_c4 = (byte *)(pbVar24);
    if (bVar32) {
      operator_delete(pbVar6);
      pbVar24 = (byte *)(local_c4);
    }
    for (; pfVar2 = (float *)(local_6c), local_c0 != pbVar24; pbVar24 = (byte *)(pbVar24 + 1)) {
      if ((*pbVar24 & 10) == 0) {
        bVar21 = 0x82;
      }
      else {
        bVar21 = 0x7a;
      }
      *pbVar24 = bVar21;
    }
  }
  else {
    if (local_160 != 5) goto LAB_00039d9a;
    fVar47 = BITCAST(float, VCVT_S32_TO_F32(iVar42,(byte)(uVar26 >> 0x16) & 3));
    fVar48 = BITCAST(float, VCVT_S32_TO_F32(iVar45,(byte)(uVar26 >> 0x16) & 3));
    fVar35 = local_f8 / BITCAST(float, ppiVar46);
    fVar41 = local_f4 / BITCAST(float, ppiVar46);
    local_88 = (undefined4 *)((undefined4 *)VCVT_S32_TO_F32(fVar29,(byte)(uVar26 >> 0x16) & 3));
    local_90 = (undefined4 *)((undefined4 *)0x0);
    local_8c = (undefined4 *)((undefined4 *)0x0);
    local_84 = BITCAST(float, VCVT_S32_TO_F32(local_158,(byte)(uVar26 >> 0x16) & 3));
    puVar5 = (undefined4 *)(FUN_0002a7a8());
    local_90 = (undefined4 *)((undefined4 *)
               FUN_00050b18((int)((int)extraout_d0),(int)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4)(puVar5),
                            (float *)((float *)&local_90),(int)((int)(fVar35 + fVar47)),(int)((int)(fVar41 + fVar48))));
    local_8c = (undefined4 *)(extraout_s1);
    local_88 = (undefined4 *)(extraout_s2);
    local_84 = extraout_s3;
    puVar5 = (undefined4 *)(FUN_0002a7a8());
    pvVar33 = (void *)((void *)FUN_00050868(0.0,(undefined4)(puVar5),(int)((int)param_3),(float *)(&local_a0)));
    local_80 = (void *)(pvVar33);
    local_7c = extraout_s1_00;
    local_78 = (void *)(extraout_s2_00);
    local_74 = extraout_s3_00;
    FUN_0002d528((undefined4 *)(&local_b8),(int *)(param_3 + 3));
    pfVar40 = (float *)(local_b0);
    pfVar25 = (float *)(local_b4);
    pfVar2 = (float *)(local_b8);
    fVar41 = BITCAST(float, param_3[0xf]);
    fVar35 = 0.0;
    local_b8 = (float *)((float *)0x0);
    local_b4 = (float *)((float *)0x0);
    local_b0 = (float *)((float *)0x0);
    fVar44 = (fVar41 + fVar41) * (1.0 / fVar41);
    fVar41 = ceilf(fVar44);
    iVar45 = (int)fVar41;
    local_ac = (byte *)((byte *)0x0);
    local_a8 = (undefined4 *)((undefined4 *)0x0);
    if (0 < BITCAST(int, local_158)) {
      unaff_r11 = (byte **)(&local_ac);
    }
    local_a4 = (undefined4 *)((undefined4 *)0x0);
    pfVar23 = (float *)((float *)&local_6c);
    if (0 < BITCAST(int, local_158)) {
      pfVar23 = (float *)(pfVar2);
    }
    if (0 < BITCAST(int, local_158)) {
      do {
        if (0 < BITCAST(int, fVar29)) {
          fVar41 = 0.0;
          pfVar19 = (float *)(pfVar23);
          do {
            while( true ) {
              __s = (char *)((char *)((int)pfVar19 + 1));
              if ((*(byte *)pfVar19 & 10) != 0) break;
LAB_000397a8:
              fVar41 = BITCAST(float, (BITCAST(int, fVar41) + 1));
              pfVar19 = (float *)((float *)__s);
              if (fVar29 == fVar41) goto LAB_000397e4;
            }
            local_6c._0_1_ = SUB41(fVar41,0);
            local_6c._1_1_ = (undefined1)(BITCAST(uint, fVar41) >> 8);
            local_6c._2_2_ = SUB42(fVar35,0);
            local_6c = (float *)((float *)CONCAT22(SUB42(fVar35,0),SUB42(fVar41,0)));
            local_68 = BITCAST(float, CONCAT31(local_68._1_3_,*(byte *)pfVar19));
            if (local_a8 == local_a4) {
              FUN_00035ec8((int *)((int *)unaff_r11),(undefined4 *)(&local_6c));
              goto LAB_000397a8;
            }
            if (local_a8 != (undefined4 *)0x0) {
              *local_a8 = local_6c;
              *(undefined2 *)(local_a8 + 1) = local_68._0_2_;
            }
            fVar41 = BITCAST(float, (BITCAST(int, fVar41) + 1));
            local_a8 = (undefined4 *)((undefined4 *)((int)local_a8 + 6));
            pfVar19 = (float *)((float *)__s);
          } while (fVar29 != fVar41);
        }
LAB_000397e4:
        fVar35 = BITCAST(float, (BITCAST(int, fVar35) + 1));
        pfVar23 = (float *)((float *)((int)pfVar23 + BITCAST(int, fVar29)));
      } while (local_158 != fVar35);
    }
    local_d8[0] = 0;
    FUN_00035f94((undefined4 *)(&local_6c),(uint)(BITCAST(int, local_158) * BITCAST(int, fVar29)),(byte *)(local_d8));
    iVar42 = (int)local_a8 - (int)local_ac;
    if ((iVar42 >> 1) * -0x55555555 != 0) {
      local_150 = 0.0;
      do {
        pbVar24 = (byte *)(local_ac + BITCAST(int, local_150) * 6);
        iVar16 = (int)*(short *)(pbVar24 + 2);
        uVar30 = *(short *)(local_ac + BITCAST(int, local_150) * 6) - iVar45;
        pfVar23 = (float *)((float *)(*(short *)(local_ac + BITCAST(int, local_150) * 6) + iVar45));
        uVar30 = uVar30 & ~((int)uVar30 >> 0x1f);
        uVar28 = iVar16 - iVar45 & ~(iVar16 - iVar45 >> 0x1f);
        if (BITCAST(int, fVar29) + -1 <= (int)pfVar23) {
          pfVar23 = (float *)((float *)(BITCAST(int, fVar29) + -1));
        }
        iVar18 = iVar45 + iVar16;
        if (iVar12 <= iVar45 + iVar16) {
          iVar18 = iVar12;
        }
        __s = (char *)((char *)pfVar23);
        if ((int)uVar28 <= iVar18) {
          iVar42 = BITCAST(int, fVar29) * uVar28;
          while( true ) {
            if ((int)uVar30 <= (int)pfVar23) {
              pbVar6 = (byte *)((byte *)(uVar30 + iVar42 + (int)pfVar2));
              uVar9 = uVar30;
              do {
                if ((int)((uVar9 - (int)*(short *)pbVar24) * (uVar9 - (int)*(short *)pbVar24) +
                         (uVar28 - iVar16) * (uVar28 - iVar16)) <=
                    (int)(longlong)(fVar44 * fVar44 + 0.5)) {
                  uVar11 = uVar9 + iVar42 >> 5;
                  uVar14 = 1 << (uVar9 + iVar42 & 0x1f);
                  __s = (char *)(BITCAST(char *, local_6c[uVar11]));
                  if ((uVar14 & (uint)__s) == 0) {
                    *pbVar6 = *pbVar6 | 2;
                    __s = (char *)(BITCAST(char *, local_6c[uVar11]));
                    local_6c[uVar11] = BITCAST(float, (uVar14 | (uint)__s));
                  }
                }
                uVar9 = uVar9 + 1;
                pbVar6 = (byte *)(pbVar6 + 1);
              } while (uVar9 != (int)pfVar23 + 1U);
            }
            uVar28 = uVar28 + 1;
            iVar42 = iVar42 + BITCAST(int, fVar29);
            if (uVar28 == iVar18 + 1U) break;
            iVar16 = (int)*(short *)(pbVar24 + 2);
          }
          iVar42 = (int)local_a8 - (int)local_ac;
        }
        local_150 = BITCAST(float, (BITCAST(int, local_150) + 1));
      } while (BITCAST(uint, local_150) < (uint)((iVar42 >> 1) * -0x55555555));
    }
    if (local_6c != (float *)0x0) {
      operator_delete(local_6c);
    }
    if (local_ac != (byte *)0x0) {
      operator_delete(local_ac);
    }
    pfVar23 = (float *)(local_b8);
    local_b8 = (float *)(pfVar2);
    local_b4 = (float *)(pfVar25);
    local_b0 = (float *)(pfVar40);
    FUN_0002daec((undefined4 *)(&local_d0),
                 (uint)((uint)(0.0 < BITCAST(float, local_88) * local_84) * (int)(BITCAST(float, local_88) * local_84)));
    FUN_0002daec((undefined4 *)(&local_c4),
                 (uint)((uint)(0.0 < BITCAST(float, local_88) * local_84) * (int)(BITCAST(float, local_88) * local_84)));
    fVar41 = BITCAST(float, (int)BITCAST(float, local_8c));
    fVar44 = BITCAST(float, local_8c) + local_84;
    fVar43 = BITCAST(float, VCVT_S32_TO_F32(fVar41,(byte)(uVar26 >> 0x16) & 3));
    uVar26 = uVar26 & 0xfffffff | (uint)(fVar44 < fVar43) << 0x1f | (uint)(fVar44 == fVar43) << 0x1e
    ;
    bVar21 = (byte)(uVar26 >> 0x18);
    fVar35 = local_84;
    puVar5 = (undefined4 *)(local_8c);
    puVar34 = (undefined4 *)(local_88);
    puVar37 = (undefined4 *)(local_90);
    if (!((bool)(bVar21 >> 6 & 1) || (bool)(bVar21 >> 7) != (NAN(fVar44) || NAN(fVar43)))) {
      iVar45 = BITCAST(int, fVar29) * BITCAST(int, fVar41);
      fVar36 = BITCAST(float, local_90) + BITCAST(float, local_88);
      do {
        fVar38 = BITCAST(float, (int)BITCAST(float, puVar37));
        fVar39 = BITCAST(float, VCVT_S32_TO_F32(fVar38,(byte)(uVar26 >> 0x16) & 3));
        uVar26 = uVar26 & 0xfffffff | (uint)(fVar36 < fVar39) << 0x1f |
                 (uint)(fVar36 == fVar39) << 0x1e;
        bVar21 = (byte)(uVar26 >> 0x18);
        if (!(bool)(bVar21 >> 6 & 1) && (bool)(bVar21 >> 7) == (NAN(fVar36) || NAN(fVar39))) {
          bVar31 = -1 < BITCAST(int, fVar41);
          bVar32 = fVar41 == 0.0;
          if (bVar31) {
            bVar32 = local_158 == fVar41;
          }
          if (!bVar32 && (bVar31 && BITCAST(int, fVar41) <= BITCAST(int, local_158))) {
            __s = (char *)((char *)0x1);
          }
          if (bVar32 || (!bVar31 || BITCAST(int, local_158) < BITCAST(int, fVar41))) {
            __s = (char *)((char *)0x0);
          }
          do {
            uVar26 = uVar26 & 0xfffffff;
            uVar28 = uVar26 | (uint)(extraout_s1_00 == fVar43) << 0x1e;
            uVar30 = uVar28 | (uint)(fVar43 <= extraout_s1_00) << 0x1d;
            if (!(bool)((byte)(uVar30 >> 0x1d) & 1) || SUB41(uVar28 >> 0x1e,0)) {
              fVar35 = extraout_s1_00 + local_74;
              uVar28 = uVar26 | (uint)(fVar35 < fVar43) << 0x1f | (uint)(fVar35 == fVar43) << 0x1e;
              uVar30 = uVar28 | (uint)(NAN(fVar35) || NAN(fVar43)) << 0x1c;
              bVar21 = (byte)(uVar28 >> 0x18);
              if (((bool)(bVar21 >> 6 & 1) || bVar21 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) ||
                 (uVar28 = uVar26 | (uint)(BITCAST(float, pvVar33) == fVar39) << 0x1e,
                 uVar30 = uVar28 | (uint)(fVar39 <= BITCAST(float, pvVar33)) << 0x1d,
                 (bool)((byte)(uVar30 >> 0x1d) & 1) && !SUB41(uVar28 >> 0x1e,0))) goto LAB_00039a9a;
              fVar35 = BITCAST(float, pvVar33) + BITCAST(float, local_78);
              uVar26 = uVar26 | (uint)(fVar35 < fVar39) << 0x1f | (uint)(fVar35 == fVar39) << 0x1e;
              uVar30 = uVar26 | (uint)(NAN(fVar35) || NAN(fVar39)) << 0x1c;
              bVar21 = (byte)(uVar26 >> 0x18);
              if ((bool)(bVar21 >> 6 & 1) || bVar21 >> 7 != ((byte)(uVar30 >> 0x1c) & 1))
              goto LAB_00039a9a;
              if ((float *)__s != (float *)0x0) {
                bVar32 = fVar38 == 0.0;
                if (BITCAST(int, fVar38) >= 0) {
                  bVar32 = fVar29 == fVar38;
                }
                if (bVar32 || (BITCAST(int, fVar38) < 0 || BITCAST(int, fVar29) < BITCAST(int, fVar38))) goto LAB_00039a40;
                iVar42 = BITCAST(int, fVar38) + iVar45;
                bVar21 = *(byte *)(*param_3 + iVar42);
                if (((*(byte *)((int)local_b8 + iVar42) & 10) == 0) || (0x7a < bVar21)) {
                  uVar10 = 0;
                  if (bVar21 != 0) {
                    uVar10 = 0x82;
                  }
                  bVar22 = *(byte *)(param_3[3] + iVar42) & 10;
                  local_6c = (float *)((float *)CONCAT31(local_6c._1_3_,uVar10));
                  if (local_cc == local_c8) goto LAB_0003a4b2;
LAB_00039b28:
                  if (local_cc != (byte *)0x0) {
                    *local_cc = (byte)local_6c;
                  }
                  local_cc = (byte *)(local_cc + 1);
                }
                else {
                  bVar22 = *(byte *)(param_3[3] + iVar42) & 10;
                  local_6c = (float *)((float *)CONCAT31(local_6c._1_3_,bVar21));
                  if (local_cc != local_c8) goto LAB_00039b28;
LAB_0003a4b2:
                  FUN_00033be4((int *)((int *)&local_d0),(undefined1 *)((undefined1 *)&local_6c));
                }
                if (bVar22 == 0) {
                  uVar10 = 0x82;
                }
                else {
                  uVar10 = 0x7a;
                }
                local_6c = (float *)((float *)CONCAT31(local_6c._1_3_,uVar10));
                if (local_c0 == local_bc) goto LAB_00039b46;
                goto LAB_00039ae4;
              }
LAB_00039a40:
              bVar21 = 0x82;
              local_6c = (float *)((float *)CONCAT31(local_6c._1_3_,0x82));
              if (local_cc != local_c8) goto LAB_00039a50;
LAB_00039b60:
              FUN_00033be4((int *)((int *)&local_d0),(undefined1 *)((undefined1 *)&local_6c));
LAB_00039a5a:
              local_6c = (float *)((float *)CONCAT31(local_6c._1_3_,bVar21));
              if (local_c0 != local_bc) {
                if (local_c0 != (byte *)0x0) {
                  *local_c0 = bVar21;
                }
                goto LAB_00039a6c;
              }
LAB_00039b46:
              FUN_00033be4((int *)((int *)&local_c4),(undefined1 *)((undefined1 *)&local_6c));
            }
            else {
LAB_00039a9a:
              if ((float *)__s == (float *)0x0) {
LAB_00039b50:
                bVar21 = 0x80;
                local_6c = (float *)((float *)CONCAT31(local_6c._1_3_,0x80));
                if (local_cc == local_c8) goto LAB_00039b60;
LAB_00039a50:
                if (local_cc != (byte *)0x0) {
                  *local_cc = bVar21;
                }
                local_cc = (byte *)(local_cc + 1);
                goto LAB_00039a5a;
              }
              bVar32 = fVar38 == 0.0;
              if (BITCAST(int, fVar38) >= 0) {
                bVar32 = fVar29 == fVar38;
              }
              if (bVar32 || (BITCAST(int, fVar38) < 0 || BITCAST(int, fVar29) < BITCAST(int, fVar38))) goto LAB_00039b50;
              iVar42 = BITCAST(int, fVar38) + iVar45;
              iVar12 = param_3[3];
              if (local_cc == local_c8) {
                FUN_00033be4((int *)((int *)&local_d0),(undefined1 *)((undefined1 *)(*param_3 + iVar42)));
              }
              else {
                if (local_cc != (byte *)0x0) {
                  *local_cc = *(byte *)(*param_3 + iVar42);
                }
                local_cc = (byte *)(local_cc + 1);
              }
              if ((*(byte *)(iVar12 + iVar42) & 10) == 0) {
                uVar10 = 0x82;
              }
              else {
                uVar10 = 0x7a;
              }
              local_6c = (float *)((float *)CONCAT31(local_6c._1_3_,uVar10));
              if (local_c0 == local_bc) goto LAB_00039b46;
LAB_00039ae4:
              if (local_c0 != (byte *)0x0) {
                *local_c0 = (byte)local_6c;
              }
LAB_00039a6c:
              local_c0 = (byte *)(local_c0 + 1);
            }
            fVar38 = BITCAST(float, (BITCAST(int, fVar38) + 1));
            fVar39 = BITCAST(float, VCVT_S32_TO_F32(fVar38,(byte)(uVar30 >> 0x16) & 3));
            fVar36 = BITCAST(float, local_90) + BITCAST(float, local_88);
            uVar26 = uVar30 & 0xfffffff;
          } while (fVar39 < fVar36);
          fVar44 = BITCAST(float, local_8c) + local_84;
          fVar35 = local_84;
          puVar5 = (undefined4 *)(local_8c);
          puVar34 = (undefined4 *)(local_88);
          puVar37 = (undefined4 *)(local_90);
        }
        fVar41 = BITCAST(float, (BITCAST(int, fVar41) + 1));
        iVar45 = iVar45 + BITCAST(int, fVar29);
        fVar43 = BITCAST(float, VCVT_S32_TO_F32(fVar41,(byte)(uVar26 >> 0x16) & 3));
        uVar26 = uVar26 & 0xfffffff;
      } while (fVar43 < fVar44);
    }
    fVar29 = BITCAST(float, (int)BITCAST(float, puVar34));
    pvVar33 = (void *)((void *)*param_3);
    local_158 = BITCAST(float, (int)fVar35);
    param_3[1] = 0;
    iVar42 = (int)(fVar47 - BITCAST(float, puVar37));
    iVar45 = (int)(fVar48 - BITCAST(float, puVar5));
    *param_3 = 0;
    param_3[2] = 0;
    if (pvVar33 != (void *)0x0) {
      operator_delete(pvVar33);
    }
    pvVar33 = (void *)((void *)param_3[3]);
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    if (pvVar33 != (void *)0x0) {
      operator_delete(pvVar33);
    }
    pfVar2 = (float *)(local_b8);
    if (pfVar23 != (float *)0x0) {
      operator_delete(pfVar23);
      pfVar2 = (float *)(local_b8);
    }
  }
  if (pfVar2 != (float *)0x0) {
    operator_delete(pfVar2);
  }
LAB_00039bf2:
  lVar50 = FUN_0004be44();
  FUN_0001a360((int **)(ppiVar46),(undefined4 *)(&local_104),fVar29,local_158,(undefined4)(iVar42),(undefined4)(iVar45),(float *)((float *)&local_d0),
               (float *)((float *)&local_c4),(char)((char)((param_12 & 0x3ff) >> 9)),(char)(local_160 < 2));
  lVar51 = FUN_0004be44();
  *param_8 = uVar13;
  iVar45 = FUN_00038c54((float *)(local_104),(float *)(&local_100),(float *)(&local_f8),(int *)(param_7),(uint *)(param_8),(undefined4)(param_9),(undefined4 *)(param_10),(char)('\0'),
                        (byte)(local_160 < 2),(char)('\x01'),(char)('\x01'));
  if (iVar45 == 0) {
    iVar42 = param_7[1];
    if (iVar42 != *param_7) {
      iVar12 = *param_7 + 0x14;
      while( true ) {
        ceres_24f8a8((undefined4 *)(auStack_f0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0xaba));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_f0)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"wp:[",4);
        poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
        std____ostream_insert_char_std__char_traits_char(poVar3,"](",2);
        HintPreloadData(iVar12 + -4);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar12 + -0x14)));
        std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
        HintPreloadData(iVar12);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar12 + -0x10)));
        std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
        ceres_24ff84((undefined4 *)(auStack_f0));
        *(float *)(iVar12 + -0x10) = -*(float *)(iVar12 + -0x10);
        if (iVar42 == iVar12 + -0xc) break;
        iVar12 = iVar12 + 8;
      }
    }
    puVar5 = (undefined4 *)(auStack_e8);
    ceres_24f8a8((undefined4 *)(puVar5),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0xabd));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar5)));
    std__operator(poVar3,"FindPath ok");
  }
  else {
    puVar5 = (undefined4 *)(auStack_e0);
    ceres_24f8a8((undefined4 *)(puVar5),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0xac0));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar5)));
    std__operator(poVar3,"FindPath fail");
  }
  ceres_24ff84((undefined4 *)(puVar5));
  lVar52 = FUN_0004be44();
  ceres_24f8a8((undefined4 *)((undefined4 *)local_d8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xac4))
  ;
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_d8)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"FindPath find, time=",0x14);
  uVar53 = __aeabi_uldivmod(lVar52 - lVar49,1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar53 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3," (",2);
  local_138 = (uint)lVar49;
  iStack_134 = (int)((ulonglong)lVar49 >> 0x20);
  local_168 = (uint)lVar50;
  iStack_164 = (int)((ulonglong)lVar50 >> 0x20);
  uVar53 = __aeabi_uldivmod(CONCAT44((iStack_164 - iStack_134) - (uint)(local_168 < local_138),
                                     local_168 - local_138),1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar53 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3," / ",3);
  uVar53 = __aeabi_uldivmod(lVar51 - lVar50,1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar53 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3," / ",3);
  uVar53 = __aeabi_uldivmod(lVar52 - lVar51,1000);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar53 >> 0x20),poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  std__endl_char_std__char_traits_char(poVar3);
  ceres_24ff84((undefined4 *)((undefined4 *)local_d8));
  fVar29 = *param_11;
  fVar41 = param_11[4];
  *param_11 = local_104[0xc];
  local_104[0xc] = fVar29;
  fVar29 = param_11[1];
  param_11[1] = local_104[0xd];
  local_104[0xd] = fVar29;
  fVar29 = param_11[2];
  fVar44 = param_11[3];
  param_11[2] = local_104[0xe];
  fVar35 = local_104[0x10];
  param_11[3] = local_104[0xf];
  local_104[0xe] = fVar29;
  local_104[0xf] = fVar44;
  fVar44 = param_11[6];
  param_11[4] = fVar35;
  local_104[0x10] = fVar41;
  fVar35 = local_104[0x12];
  fVar29 = param_11[5];
  param_11[5] = local_104[0x11];
  local_104[0x11] = fVar29;
  param_11[6] = fVar35;
  local_104[0x12] = fVar44;
  fVar29 = param_11[7];
  param_11[7] = local_104[0x13];
  local_104[0x13] = fVar29;
  fVar29 = param_11[8];
  param_11[8] = local_104[0x14];
  local_104[0x14] = fVar29;
  if (iVar45 != 0) goto LAB_0003a64a;
  if ((int)(param_12 << 0x15) < 0) {
    uVar26 = *param_8;
    local_90 = (undefined4 *)((undefined4 *)0x0);
    local_8c = (undefined4 *)(local_90);
    local_88 = (undefined4 *)(local_90);
    if (0 < (int)uVar26) {
      iVar42 = 0;
      while( true ) {
        puVar5 = (undefined4 *)((undefined4 *)(*param_7 + iVar42 * 8));
        local_6c = (float *)((float *)*puVar5);
        local_68 = BITCAST(float, puVar5[1]);
        if (local_8c != local_88) break;
        FUN_0002f2d0((undefined4 *)(&local_90),(undefined4 *)(&local_6c));
        if (uVar26 == iVar42 + 1U) goto LAB_0003a6d8;
LAB_0003a6aa:
        iVar42 = iVar42 + 1;
      }
      if (local_8c != (undefined4 *)0x0) {
        *local_8c = local_6c;
        local_8c[1] = local_68;
      }
      local_8c = (undefined4 *)(local_8c + 2);
      if (uVar26 != iVar42 + 1U) goto LAB_0003a6aa;
    }
LAB_0003a6d8:
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e66c));
    FUN_0002e164((undefined4 *)(&DAT_0048eb10),(undefined4 *)(&local_90));
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e66c);
    if (local_90 != (undefined4 *)0x0) {
      operator_delete(local_90);
    }
  }
  puVar8 = (undefined1 *)(FUN_000ee444());
  if (puVar8 != (undefined1 *)0x0) {
    puVar8 = (undefined1 *)(FUN_000ee444());
    FUN_000ee5fc((undefined4)(puVar8),(undefined4)(param_5),(undefined4 *)(param_6),(int *)(param_7),(int)(*param_8),(float *)(param_11));
  }
LAB_0003a64a:
  FUN_0001a338((void *)(local_104));
  if (local_c4 != (byte *)0x0) {
    operator_delete(local_c4);
  }
  if (local_d0 == (void *)0x0) {
    return iVar45;
  }
  operator_delete(local_d0);
  return iVar45;
}

