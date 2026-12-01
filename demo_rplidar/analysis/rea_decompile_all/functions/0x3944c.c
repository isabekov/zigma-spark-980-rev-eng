// rea decompile_all
// name: FUN_0003944c
// address: 0x3944c
// body: available
// range: 0x3944c-0x398f5 inclusive
// range: 0x3992c-0x3a3d1 inclusive
// range: 0x3a418-0x3a42f inclusive
// range: 0x3a432-0x3a483 inclusive
// range: 0x3a498-0x3a4bd inclusive
// range: 0x3a4da-0x3a4e5 inclusive
// range: 0x3a4ea-0x3a723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0003944c(float param_1,float param_2,int *param_3,int param_4,float *param_5,float *param_6,
                int *param_7,int *param_8,undefined4 param_9,undefined4 param_10,
                undefined4 *param_11,uint param_12)

{
  undefined8 uVar1;
  ostream *poVar2;
  size_t sVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  void *pvVar21;
  char *__s;
  byte bVar22;
  byte bVar23;
  undefined1 *puVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte bVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  byte **unaff_r11;
  bool bVar32;
  bool bVar33;
  uint in_fpscr;
  uint uVar34;
  void *pvVar35;
  undefined8 in_d0;
  undefined4 *extraout_s1;
  float extraout_s1_00;
  undefined4 *extraout_s1_01;
  float extraout_s1_02;
  undefined4 *extraout_s2;
  void *extraout_s2_00;
  undefined4 *extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float fVar36;
  undefined4 *puVar37;
  float fVar38;
  float fVar39;
  undefined4 *puVar40;
  float fVar41;
  float fVar42;
  int iVar43;
  float fVar44;
  float fVar45;
  int iVar46;
  float fVar47;
  float fVar48;
  longlong lVar49;
  longlong lVar50;
  longlong lVar51;
  longlong lVar52;
  uint local_160;
  int local_158;
  uint local_150;
  int local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 local_d8 [8];
  void *local_d0;
  byte *local_cc;
  byte *local_c8;
  byte *local_c4;
  byte *local_c0;
  byte *local_bc;
  byte *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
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
  
  local_6c = (byte *)CONCAT22(local_6c._2_2_,CONCAT11(local_6c._1_1_,(byte)local_6c));
  uVar34 = in_fpscr & 0xfffffff;
  if (((uint)(param_1 != 0.0) & param_12 >> 1) == 0) {
    if (((uint)(param_1 != 0.0) & param_12 >> 7) == 0) {
      if ((int)(param_12 << 0x1c) < 0) {
        local_160 = 4;
        __s = "LOCAL_ADJECENT_PP";
      }
      else if ((int)(param_12 << 0x14) < 0) {
        local_160 = 5;
        __s = "GLOBAL_TO_LOCAL_PP";
      }
      else {
        local_160 = 3;
        __s = "GLOBAL_NO_QUARTER_TURN_PP";
      }
      goto LAB_000394b4;
    }
    local_160 = 1;
    lVar49 = FUN_0004be44();
    __s = "AREA_NO_QUARTER_TURN_PP";
  }
  else {
    local_160 = 0;
    __s = "AREA_QUARTER_TURN_PP";
LAB_000394b4:
    lVar49 = FUN_0004be44();
  }
  if (param_4 == 0) {
LAB_00039d64:
    FUN_0024f8a8(&local_6c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0xadd);
    poVar2 = (ostream *)FUN_0024ffcc(&local_6c);
    std::operator<<(poVar2,"FindPath map fail");
LAB_00039d84:
    FUN_0024ff84(&local_6c);
    return -1;
  }
  local_158 = param_3[0xe];
  iVar13 = local_158 + -1;
  local_f8 = *param_6;
  fVar38 = (float)param_3[0xc];
  fVar45 = (float)VectorSignedToFloat(iVar13,(byte)(uVar34 >> 0x16) & 3);
  fVar42 = (float)param_3[0xb];
  local_100 = *param_5;
  iVar14 = *param_8;
  local_fc = -param_5[1];
  local_f4 = -param_6[1];
  iVar29 = param_3[0xd];
  fVar47 = (float)param_3[0xf];
  FUN_0024f8a8(&local_6c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x9db)
  ;
  iVar46 = (int)(fVar45 - fVar38);
  iVar43 = (int)fVar42;
  poVar2 = (ostream *)FUN_0024ffcc(&local_6c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"FindPath(",9);
  poVar2 = std::ostream::_M_insert<double>((double)local_100);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)local_fc);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")->(",4);
  poVar2 = std::ostream::_M_insert<double>((double)local_f8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)local_f4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"),n=",4);
  std::ostream::operator<<(poVar2,*param_8);
  FUN_0024ff84(&local_6c);
  fVar38 = (float)FUN_000a2ae0();
  local_a0 = fVar38 / 2000.0 + (float)in_d0;
  fVar38 = (float)FUN_000a2ae0();
  local_9c = fVar38 / 2000.0 + (float)((ulonglong)in_d0 >> 0x20);
  fVar38 = (float)FUN_000a2ae0();
  local_98 = fVar38 / 2000.0 + fVar38 / 2000.0 + param_1;
  fVar38 = (float)FUN_000a2ae0();
  local_94 = fVar38 / 2000.0 + fVar38 / 2000.0 + param_2;
  if (-1 < (int)(param_12 << 0x19)) {
    uVar1 = *(undefined8 *)param_6;
    uVar4 = FUN_0002a2a8();
    iVar20 = FUN_000a7540(uVar4,4,(int)((float)uVar1 / fVar47),
                          (int)((float)((ulonglong)uVar1 >> 0x20) / fVar47));
    if (iVar20 != 0) {
      FUN_0024f8a8(&local_6c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x9e6);
      poVar2 = (ostream *)FUN_0024ffcc(&local_6c);
      std::operator<<(poVar2,"FindPath target in virtual wall");
      goto LAB_00039d84;
    }
  }
  while( true ) {
    FUN_0024f8a8(&local_6c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x9ec);
    poVar2 = (ostream *)FUN_0024ffcc(&local_6c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"FindPath status :",0x11);
    sVar3 = strlen(__s);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,__s,sVar3);
    FUN_0024ff84(&local_6c);
    local_d0 = (void *)0x0;
    local_cc = (byte *)0x0;
    local_c8 = (byte *)0x0;
    local_c4 = (byte *)0x0;
    local_c0 = (byte *)0x0;
    local_bc = (byte *)0x0;
    if ((*param_3 == param_3[1]) || (param_3[3] == param_3[4])) goto LAB_00039d64;
    if (1 < local_160) break;
LAB_00039d9a:
    uVar4 = FUN_0002a7a8();
    local_90 = (undefined4 *)FUN_00050868(0,uVar4,param_3,&local_a0);
    fVar45 = local_100 / fVar47;
    fVar39 = local_fc / fVar47;
    fVar38 = local_f8 / fVar47;
    fVar42 = local_f4 / fVar47;
    fVar48 = (float)VectorSignedToFloat(iVar43,(byte)(uVar34 >> 0x16) & 3);
    fVar44 = (float)VectorSignedToFloat(iVar46,(byte)(uVar34 >> 0x16) & 3);
    local_8c = extraout_s1_01;
    local_88 = extraout_s2_01;
    local_84 = extraout_s3_01;
    uVar4 = FUN_0002a7a8();
    local_6c = (byte *)FUN_00050b18(uVar4,&local_90,(int)(fVar45 + fVar48),(int)(fVar39 + fVar44));
    local_64 = (float)extraout_s2_02;
    local_60 = (float)extraout_s3_02;
    uVar4 = FUN_0002a7a8();
    local_6c = (byte *)FUN_00050b18(uVar4,&local_6c,(int)(fVar38 + fVar48),(int)(fVar42 + fVar44));
    local_68 = extraout_s1_02;
    local_64 = extraout_s2_03;
    local_60 = extraout_s3_03;
    uVar4 = FUN_0002a7a8();
    fVar42 = (float)FUN_00050bd0(uVar4,&local_6c,&local_90);
    fVar45 = (float)FUN_000a2ae0();
    fVar38 = local_68;
    pbVar16 = local_6c;
    fVar45 = (float)VectorSignedToFloat((int)((fVar45 / 1000.0) / fVar47),(byte)(uVar34 >> 0x16) & 3
                                       );
    uVar34 = uVar34 & 0xfffffff;
    if (fVar42 < fVar45) {
      FUN_0002d528(&local_ac,param_3 + 3);
      puVar37 = local_a4;
      puVar12 = local_a8;
      pbVar26 = local_ac;
      fVar42 = (float)param_3[0xf];
      iVar46 = 0;
      local_ac = (byte *)0x0;
      local_a8 = (undefined4 *)0x0;
      local_a4 = (undefined4 *)0x0;
      fVar45 = (fVar42 + fVar42) * (1.0 / fVar42);
      fVar42 = ceilf(fVar45);
      iVar43 = (int)fVar42;
      local_b8 = (byte *)0x0;
      local_b4 = (undefined4 *)0x0;
      local_b0 = (undefined4 *)0x0;
      pbVar25 = (byte *)&local_6c;
      if (0 < local_158) {
        pbVar25 = (byte *)&local_80;
        pbVar31 = pbVar26;
        do {
          if (0 < iVar29) {
            iVar20 = 0;
            pbVar6 = pbVar31;
            do {
              while( true ) {
                if ((*pbVar6 & 10) != 0) break;
LAB_00039f9c:
                iVar20 = iVar20 + 1;
                pbVar6 = pbVar6 + 1;
                if (iVar29 == iVar20) goto LAB_00039fd6;
              }
              local_80 = (void *)CONCAT22((short)iVar46,(short)iVar20);
              local_7c = (float)CONCAT31(local_7c._1_3_,*pbVar6);
              if (local_b4 == local_b0) {
                FUN_00035ec8(&local_b8,pbVar25);
                goto LAB_00039f9c;
              }
              if (local_b4 != (undefined4 *)0x0) {
                *local_b4 = local_80;
                *(undefined2 *)(local_b4 + 1) = local_7c._0_2_;
              }
              iVar20 = iVar20 + 1;
              local_b4 = (undefined4 *)((int)local_b4 + 6);
              pbVar6 = pbVar6 + 1;
            } while (iVar29 != iVar20);
          }
LAB_00039fd6:
          iVar46 = iVar46 + 1;
          pbVar31 = pbVar31 + iVar29;
        } while (local_158 != iVar46);
      }
      uVar9 = local_158 * iVar29;
      local_80 = (void *)0x0;
      local_7c = 0.0;
      local_78 = (void *)0x0;
      local_74 = 0.0;
      local_70 = (void *)0x0;
      uVar15 = (uVar9 + 0x1f >> 5) * 4;
      pvVar35 = operator_new(uVar15);
      uVar30 = uVar9 & ~((int)uVar9 >> 0x20);
      if ((int)uVar9 < 0) {
        uVar30 = uVar9 + 0x1f;
      }
      local_74 = (float)(uVar9 & 0x1f);
      if (-1 < (int)-uVar9) {
        local_74 = (float)-(-uVar9 & 0x1f);
      }
      local_70 = (void *)((int)pvVar35 + uVar15);
      local_78 = (void *)((int)pvVar35 + ((int)uVar30 >> 5) * 4);
      local_7c = 0.0;
      if ((int)local_74 < 0) {
        local_74 = (float)((int)local_74 + 0x20);
        local_78 = (void *)((int)local_78 + -4);
      }
      local_80 = pvVar35;
      if (pvVar35 != local_70) {
        memset(pvVar35,0,uVar15);
      }
      iVar46 = (int)local_b4 - (int)local_b8;
      if ((iVar46 >> 1) * -0x55555555 == 0) {
LAB_0003a148:
        operator_delete(pvVar35);
      }
      else {
        local_150 = 0;
        do {
          pbVar25 = local_b8 + local_150 * 6;
          iVar28 = (int)*(short *)(pbVar25 + 2);
          uVar30 = *(short *)(local_b8 + local_150 * 6) - iVar43;
          iVar20 = *(short *)(local_b8 + local_150 * 6) + iVar43;
          uVar30 = uVar30 & ~((int)uVar30 >> 0x1f);
          if (iVar29 + -1 <= iVar20) {
            iVar20 = iVar29 + -1;
          }
          uVar9 = iVar28 - iVar43 & ~(iVar28 - iVar43 >> 0x1f);
          iVar17 = iVar43 + iVar28;
          if (iVar13 <= iVar43 + iVar28) {
            iVar17 = iVar13;
          }
          if ((int)uVar9 <= iVar17) {
            iVar46 = iVar29 * uVar9;
            while( true ) {
              if ((int)uVar30 <= iVar20) {
                pbVar31 = pbVar26 + uVar30 + iVar46;
                uVar15 = uVar30;
                do {
                  if ((int)((uVar15 - (int)*(short *)pbVar25) * (uVar15 - (int)*(short *)pbVar25) +
                           (uVar9 - iVar28) * (uVar9 - iVar28)) <=
                      (int)(longlong)(fVar45 * fVar45 + 0.5)) {
                    uVar10 = uVar15 + iVar46 >> 5;
                    uVar18 = 1 << (uVar15 + iVar46 & 0x1f);
                    if ((uVar18 & *(uint *)((int)pvVar35 + uVar10 * 4)) == 0) {
                      *pbVar31 = *pbVar31 | 2;
                      *(uint *)((int)local_80 + uVar10 * 4) =
                           uVar18 | *(uint *)((int)local_80 + uVar10 * 4);
                      pvVar35 = local_80;
                    }
                  }
                  uVar15 = uVar15 + 1;
                  pbVar31 = pbVar31 + 1;
                } while (uVar15 != iVar20 + 1U);
              }
              uVar9 = uVar9 + 1;
              iVar46 = iVar46 + iVar29;
              if (uVar9 == iVar17 + 1U) break;
              iVar28 = (int)*(short *)(pbVar25 + 2);
            }
            iVar46 = (int)local_b4 - (int)local_b8;
          }
          local_150 = local_150 + 1;
        } while (local_150 < (uint)((iVar46 >> 1) * -0x55555555));
        if (pvVar35 != (void *)0x0) goto LAB_0003a148;
      }
      if (local_b8 != (byte *)0x0) {
        operator_delete(local_b8);
      }
      pbVar31 = local_ac;
      local_ac = pbVar26;
      local_a8 = puVar12;
      local_a4 = puVar37;
      FUN_0002daec(&local_d0,(uint)(0.0 < local_64 * local_60) * (int)(local_64 * local_60));
      FUN_0002daec(&local_c4,(uint)(0.0 < local_64 * local_60) * (int)(local_64 * local_60));
      local_150 = (uint)local_68;
      fVar39 = local_68 + local_60;
      fVar41 = (float)VectorSignedToFloat(local_150,(byte)(uVar34 >> 0x16) & 3);
      uVar34 = uVar34 & 0xfffffff | (uint)(fVar39 < fVar41) << 0x1f |
               (uint)(fVar39 == fVar41) << 0x1e;
      bVar22 = (byte)(uVar34 >> 0x18);
      fVar42 = local_60;
      fVar45 = local_64;
      if (!((bool)(bVar22 >> 6 & 1) || (bool)(bVar22 >> 7) != (NAN(fVar39) || NAN(fVar41)))) {
        fVar41 = (float)local_6c + local_64;
        iVar46 = iVar29 * local_150;
        pbVar26 = local_6c;
        do {
          iVar43 = (int)(float)pbVar26;
          fVar36 = (float)VectorSignedToFloat(iVar43,(byte)(uVar34 >> 0x16) & 3);
          uVar34 = uVar34 & 0xfffffff;
          if (fVar36 < fVar41) {
            bVar32 = -1 < (int)local_150;
            bVar33 = local_150 == 0;
            if (bVar32) {
              bVar33 = local_158 == local_150;
            }
            if (!bVar33 && (bVar32 && (int)local_150 <= local_158)) {
              pbVar25 = (byte *)0x1;
            }
            if (bVar33 || (!bVar32 || local_158 < (int)local_150)) {
              pbVar25 = (byte *)0x0;
            }
            do {
              if (pbVar25 == (byte *)0x0) {
LAB_0003a2fc:
                local_80._0_1_ = 0x80;
                if (local_cc == local_c8) {
                  FUN_00033be4(&local_d0,&local_80);
                }
                else {
                  if (local_cc != (byte *)0x0) {
                    *local_cc = 0x80;
                  }
                  local_cc = local_cc + 1;
                }
                local_80 = (void *)CONCAT31(local_80._1_3_,0x80);
                if (local_c0 != local_bc) {
                  if (local_c0 != (byte *)0x0) {
                    *local_c0 = 0x80;
                  }
                  goto LAB_0003a27e;
                }
LAB_0003a37a:
                FUN_00033be4(&local_c4,&local_80);
              }
              else {
                bVar33 = iVar43 == 0;
                if (iVar43 >= 0) {
                  bVar33 = iVar29 == iVar43;
                }
                if (bVar33 || (iVar43 < 0 || iVar29 < iVar43)) goto LAB_0003a2fc;
                iVar13 = iVar43 + iVar46;
                bVar22 = *(byte *)(*param_3 + iVar13);
                if (((local_ac[iVar13] & 10) == 0) || (0x7a < bVar22)) {
                  if (local_160 == 4) goto LAB_0003a384;
                  bVar33 = false;
LAB_0003a332:
                  bVar23 = *(byte *)(param_3[3] + iVar13);
                  if (bVar22 == 0) {
                    bVar33 = true;
                  }
                  if (!bVar33) {
                    bVar22 = 0x82;
                  }
                  bVar27 = bVar23 & 10;
                  local_80 = (void *)CONCAT31(local_80._1_3_,bVar22);
                  bVar23 = bVar23 & 0x10;
                  if (local_cc != local_c8) goto LAB_0003a250;
LAB_0003a35a:
                  FUN_00033be4(&local_d0,&local_80);
                  if (bVar27 != 0) goto LAB_0003a36a;
LAB_0003a262:
                  if (bVar23 == 0) {
                    bVar22 = 0x82;
                  }
                  else {
                    bVar22 = 0xff;
                  }
                  local_80 = (void *)CONCAT31(local_80._1_3_,bVar22);
                  if (local_c0 != local_bc) goto LAB_0003a278;
                  goto LAB_0003a37a;
                }
                if (local_160 == 4) {
LAB_0003a384:
                  bVar33 = bVar22 < 0x7b;
                  goto LAB_0003a332;
                }
                bVar23 = *(byte *)(param_3[3] + iVar13);
                bVar27 = bVar23 & 10;
                local_80 = (void *)CONCAT31(local_80._1_3_,bVar22);
                bVar23 = bVar23 & 0x10;
                if (local_cc == local_c8) goto LAB_0003a35a;
LAB_0003a250:
                if (local_cc != (byte *)0x0) {
                  *local_cc = bVar22;
                }
                local_cc = local_cc + 1;
                if (bVar27 == 0) goto LAB_0003a262;
LAB_0003a36a:
                bVar22 = 0x7a;
                local_80 = (void *)CONCAT31(local_80._1_3_,0x7a);
                if (local_c0 == local_bc) goto LAB_0003a37a;
LAB_0003a278:
                if (local_c0 != (byte *)0x0) {
                  *local_c0 = bVar22;
                }
LAB_0003a27e:
                local_c0 = local_c0 + 1;
              }
              iVar43 = iVar43 + 1;
              fVar42 = (float)VectorSignedToFloat(iVar43,(byte)(uVar34 >> 0x16) & 3);
              fVar41 = (float)local_6c + local_64;
              uVar34 = uVar34 & 0xfffffff;
            } while (fVar42 < fVar41);
            fVar39 = local_68 + local_60;
            fVar42 = local_60;
            pbVar26 = local_6c;
            fVar45 = local_64;
          }
          iVar46 = iVar46 + iVar29;
          local_150 = local_150 + 1;
          fVar36 = (float)VectorSignedToFloat(local_150,(byte)(uVar34 >> 0x16) & 3);
        } while (fVar36 < fVar39);
      }
      iVar29 = (int)fVar45;
      local_158 = (int)fVar42;
      if (pbVar31 != (byte *)0x0) {
        operator_delete(pbVar31);
      }
      if (local_ac != (byte *)0x0) {
        operator_delete(local_ac);
      }
      iVar43 = (int)(fVar48 - (float)pbVar16);
      iVar46 = (int)(fVar44 - fVar38);
      goto LAB_00039bf2;
    }
    if (local_c4 != (byte *)0x0) {
      operator_delete(local_c4);
    }
    if (local_d0 != (void *)0x0) {
      operator_delete(local_d0);
    }
    local_160 = 3;
    __s = "GLOBAL_NO_QUARTER_TURN_PP";
  }
  if (local_160 < 4) {
    FUN_0002d528(&local_6c,param_3);
    pvVar35 = local_d0;
    pvVar21 = (void *)*param_3;
    local_cc = (byte *)param_3[1];
    local_c8 = (byte *)param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    bVar33 = local_d0 != (void *)0x0;
    local_d0 = pvVar21;
    if (bVar33) {
      operator_delete(pvVar35);
    }
    pbVar25 = local_c4;
    pbVar16 = (byte *)param_3[3];
    local_c0 = (byte *)param_3[4];
    local_bc = (byte *)param_3[5];
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    bVar33 = local_c4 != (byte *)0x0;
    local_c4 = pbVar16;
    if (bVar33) {
      operator_delete(pbVar25);
      pbVar16 = local_c4;
    }
    for (; pbVar25 = local_6c, local_c0 != pbVar16; pbVar16 = pbVar16 + 1) {
      if ((*pbVar16 & 10) == 0) {
        bVar22 = 0x82;
      }
      else {
        bVar22 = 0x7a;
      }
      *pbVar16 = bVar22;
    }
  }
  else {
    if (local_160 != 5) goto LAB_00039d9a;
    fVar45 = (float)VectorSignedToFloat(iVar43,(byte)(uVar34 >> 0x16) & 3);
    fVar48 = (float)VectorSignedToFloat(iVar46,(byte)(uVar34 >> 0x16) & 3);
    fVar38 = local_f8 / fVar47;
    fVar42 = local_f4 / fVar47;
    local_88 = (undefined4 *)VectorSignedToFloat(iVar29,(byte)(uVar34 >> 0x16) & 3);
    local_90 = (undefined4 *)0x0;
    local_8c = (undefined4 *)0x0;
    local_84 = (float)VectorSignedToFloat(local_158,(byte)(uVar34 >> 0x16) & 3);
    uVar4 = FUN_0002a7a8();
    local_90 = (undefined4 *)
               FUN_00050b18(uVar4,&local_90,(int)(fVar38 + fVar45),(int)(fVar42 + fVar48));
    local_8c = extraout_s1;
    local_88 = extraout_s2;
    local_84 = extraout_s3;
    uVar4 = FUN_0002a7a8();
    pvVar35 = (void *)FUN_00050868(0,uVar4,param_3,&local_a0);
    local_80 = pvVar35;
    local_7c = extraout_s1_00;
    local_78 = extraout_s2_00;
    local_74 = extraout_s3_00;
    FUN_0002d528(&local_b8,param_3 + 3);
    puVar37 = local_b0;
    puVar12 = local_b4;
    pbVar16 = local_b8;
    fVar38 = (float)param_3[0xf];
    iVar46 = 0;
    local_b8 = (byte *)0x0;
    local_b4 = (undefined4 *)0x0;
    local_b0 = (undefined4 *)0x0;
    fVar42 = (fVar38 + fVar38) * (1.0 / fVar38);
    fVar38 = ceilf(fVar42);
    iVar43 = (int)fVar38;
    local_ac = (byte *)0x0;
    local_a8 = (undefined4 *)0x0;
    if (0 < local_158) {
      unaff_r11 = &local_ac;
    }
    local_a4 = (undefined4 *)0x0;
    pbVar25 = (byte *)&local_6c;
    if (0 < local_158) {
      pbVar25 = pbVar16;
    }
    if (0 < local_158) {
      do {
        if (0 < iVar29) {
          iVar20 = 0;
          pbVar26 = pbVar25;
          do {
            while( true ) {
              __s = (char *)(pbVar26 + 1);
              if ((*pbVar26 & 10) != 0) break;
LAB_000397a8:
              iVar20 = iVar20 + 1;
              pbVar26 = (byte *)__s;
              if (iVar29 == iVar20) goto LAB_000397e4;
            }
            local_6c._0_1_ = (byte)iVar20;
            local_6c._1_1_ = (undefined1)((uint)iVar20 >> 8);
            local_6c._2_2_ = (short)iVar46;
            local_6c = (byte *)CONCAT22((short)iVar46,(short)iVar20);
            local_68 = (float)CONCAT31(local_68._1_3_,*pbVar26);
            if (local_a8 == local_a4) {
              FUN_00035ec8(unaff_r11,&local_6c);
              goto LAB_000397a8;
            }
            if (local_a8 != (undefined4 *)0x0) {
              *local_a8 = local_6c;
              *(undefined2 *)(local_a8 + 1) = local_68._0_2_;
            }
            iVar20 = iVar20 + 1;
            local_a8 = (undefined4 *)((int)local_a8 + 6);
            pbVar26 = (byte *)__s;
          } while (iVar29 != iVar20);
        }
LAB_000397e4:
        iVar46 = iVar46 + 1;
        pbVar25 = pbVar25 + iVar29;
      } while (local_158 != iVar46);
    }
    local_d8[0] = 0;
    FUN_00035f94(&local_6c,local_158 * iVar29,local_d8);
    iVar46 = (int)local_a8 - (int)local_ac;
    if ((iVar46 >> 1) * -0x55555555 != 0) {
      local_150 = 0;
      do {
        pbVar26 = local_ac + local_150 * 6;
        iVar20 = (int)*(short *)(pbVar26 + 2);
        uVar30 = *(short *)(local_ac + local_150 * 6) - iVar43;
        pbVar25 = (byte *)(*(short *)(local_ac + local_150 * 6) + iVar43);
        pbVar31 = (byte *)(uVar30 & ~((int)uVar30 >> 0x1f));
        uVar30 = iVar20 - iVar43 & ~(iVar20 - iVar43 >> 0x1f);
        if (iVar29 + -1 <= (int)pbVar25) {
          pbVar25 = (byte *)(iVar29 + -1);
        }
        iVar28 = iVar43 + iVar20;
        if (iVar13 <= iVar43 + iVar20) {
          iVar28 = iVar13;
        }
        __s = (char *)pbVar25;
        if ((int)uVar30 <= iVar28) {
          iVar46 = iVar29 * uVar30;
          while( true ) {
            if ((int)pbVar31 <= (int)pbVar25) {
              pbVar5 = pbVar31 + iVar46 + (int)pbVar16;
              pbVar6 = pbVar31;
              do {
                if ((int)(((int)pbVar6 - (int)*(short *)pbVar26) *
                          ((int)pbVar6 - (int)*(short *)pbVar26) +
                         (uVar30 - iVar20) * (uVar30 - iVar20)) <=
                    (int)(longlong)(fVar42 * fVar42 + 0.5)) {
                  uVar9 = (uint)(pbVar6 + iVar46) >> 5;
                  uVar15 = 1 << ((uint)(pbVar6 + iVar46) & 0x1f);
                  __s = *(char **)(local_6c + uVar9 * 4);
                  if ((uVar15 & (uint)__s) == 0) {
                    *pbVar5 = *pbVar5 | 2;
                    __s = *(char **)(local_6c + uVar9 * 4);
                    *(uint *)(local_6c + uVar9 * 4) = uVar15 | (uint)__s;
                  }
                }
                pbVar6 = pbVar6 + 1;
                pbVar5 = pbVar5 + 1;
              } while (pbVar6 != pbVar25 + 1);
            }
            uVar30 = uVar30 + 1;
            iVar46 = iVar46 + iVar29;
            if (uVar30 == iVar28 + 1U) break;
            iVar20 = (int)*(short *)(pbVar26 + 2);
          }
          iVar46 = (int)local_a8 - (int)local_ac;
        }
        local_150 = local_150 + 1;
      } while (local_150 < (uint)((iVar46 >> 1) * -0x55555555));
    }
    if (local_6c != (byte *)0x0) {
      operator_delete(local_6c);
    }
    if (local_ac != (byte *)0x0) {
      operator_delete(local_ac);
    }
    pbVar26 = local_b8;
    local_b8 = pbVar16;
    local_b4 = puVar12;
    local_b0 = puVar37;
    FUN_0002daec(&local_d0,
                 (uint)(0.0 < (float)local_88 * local_84) * (int)((float)local_88 * local_84));
    FUN_0002daec(&local_c4,
                 (uint)(0.0 < (float)local_88 * local_84) * (int)((float)local_88 * local_84));
    iVar46 = (int)(float)local_8c;
    fVar42 = (float)local_8c + local_84;
    fVar44 = (float)VectorSignedToFloat(iVar46,(byte)(uVar34 >> 0x16) & 3);
    uVar34 = uVar34 & 0xfffffff | (uint)(fVar42 < fVar44) << 0x1f | (uint)(fVar42 == fVar44) << 0x1e
    ;
    bVar22 = (byte)(uVar34 >> 0x18);
    fVar38 = local_84;
    puVar12 = local_8c;
    puVar37 = local_88;
    puVar40 = local_90;
    if (!((bool)(bVar22 >> 6 & 1) || (bool)(bVar22 >> 7) != (NAN(fVar42) || NAN(fVar44)))) {
      iVar43 = iVar29 * iVar46;
      fVar39 = (float)local_90 + (float)local_88;
      do {
        iVar13 = (int)(float)puVar40;
        fVar41 = (float)VectorSignedToFloat(iVar13,(byte)(uVar34 >> 0x16) & 3);
        uVar34 = uVar34 & 0xfffffff | (uint)(fVar39 < fVar41) << 0x1f |
                 (uint)(fVar39 == fVar41) << 0x1e;
        bVar22 = (byte)(uVar34 >> 0x18);
        if (!(bool)(bVar22 >> 6 & 1) && (bool)(bVar22 >> 7) == (NAN(fVar39) || NAN(fVar41))) {
          bVar32 = -1 < iVar46;
          bVar33 = iVar46 == 0;
          if (bVar32) {
            bVar33 = local_158 == iVar46;
          }
          if (!bVar33 && (bVar32 && iVar46 <= local_158)) {
            __s = (char *)0x1;
          }
          if (bVar33 || (!bVar32 || local_158 < iVar46)) {
            __s = (char *)0x0;
          }
          do {
            uVar34 = uVar34 & 0xfffffff;
            uVar30 = uVar34 | (uint)(extraout_s1_00 == fVar44) << 0x1e;
            uVar9 = uVar30 | (uint)(fVar44 <= extraout_s1_00) << 0x1d;
            if (!(bool)((byte)(uVar9 >> 0x1d) & 1) || SUB41(uVar30 >> 0x1e,0)) {
              fVar38 = extraout_s1_00 + local_74;
              uVar30 = uVar34 | (uint)(fVar38 < fVar44) << 0x1f | (uint)(fVar38 == fVar44) << 0x1e;
              uVar9 = uVar30 | (uint)(NAN(fVar38) || NAN(fVar44)) << 0x1c;
              bVar22 = (byte)(uVar30 >> 0x18);
              if (((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) ||
                 (uVar30 = uVar34 | (uint)((float)pvVar35 == fVar41) << 0x1e,
                 uVar9 = uVar30 | (uint)(fVar41 <= (float)pvVar35) << 0x1d,
                 (bool)((byte)(uVar9 >> 0x1d) & 1) && !SUB41(uVar30 >> 0x1e,0))) goto LAB_00039a9a;
              fVar38 = (float)pvVar35 + (float)local_78;
              uVar34 = uVar34 | (uint)(fVar38 < fVar41) << 0x1f | (uint)(fVar38 == fVar41) << 0x1e;
              uVar9 = uVar34 | (uint)(NAN(fVar38) || NAN(fVar41)) << 0x1c;
              bVar22 = (byte)(uVar34 >> 0x18);
              if ((bool)(bVar22 >> 6 & 1) || bVar22 >> 7 != ((byte)(uVar9 >> 0x1c) & 1))
              goto LAB_00039a9a;
              if ((byte *)__s != (byte *)0x0) {
                bVar33 = iVar13 == 0;
                if (iVar13 >= 0) {
                  bVar33 = iVar29 == iVar13;
                }
                if (bVar33 || (iVar13 < 0 || iVar29 < iVar13)) goto LAB_00039a40;
                iVar20 = iVar13 + iVar43;
                bVar22 = *(byte *)(*param_3 + iVar20);
                if (((local_b8[iVar20] & 10) == 0) || (0x7a < bVar22)) {
                  uVar8 = 0;
                  if (bVar22 != 0) {
                    uVar8 = 0x82;
                  }
                  bVar23 = *(byte *)(param_3[3] + iVar20) & 10;
                  local_6c = (byte *)CONCAT31(local_6c._1_3_,uVar8);
                  if (local_cc == local_c8) goto LAB_0003a4b2;
LAB_00039b28:
                  if (local_cc != (byte *)0x0) {
                    *local_cc = (byte)local_6c;
                  }
                  local_cc = local_cc + 1;
                }
                else {
                  bVar23 = *(byte *)(param_3[3] + iVar20) & 10;
                  local_6c = (byte *)CONCAT31(local_6c._1_3_,bVar22);
                  if (local_cc != local_c8) goto LAB_00039b28;
LAB_0003a4b2:
                  FUN_00033be4(&local_d0,&local_6c);
                }
                if (bVar23 == 0) {
                  uVar8 = 0x82;
                }
                else {
                  uVar8 = 0x7a;
                }
                local_6c = (byte *)CONCAT31(local_6c._1_3_,uVar8);
                if (local_c0 == local_bc) goto LAB_00039b46;
                goto LAB_00039ae4;
              }
LAB_00039a40:
              bVar22 = 0x82;
              local_6c = (byte *)CONCAT31(local_6c._1_3_,0x82);
              if (local_cc != local_c8) goto LAB_00039a50;
LAB_00039b60:
              FUN_00033be4(&local_d0,&local_6c);
LAB_00039a5a:
              local_6c = (byte *)CONCAT31(local_6c._1_3_,bVar22);
              if (local_c0 != local_bc) {
                if (local_c0 != (byte *)0x0) {
                  *local_c0 = bVar22;
                }
                goto LAB_00039a6c;
              }
LAB_00039b46:
              FUN_00033be4(&local_c4,&local_6c);
            }
            else {
LAB_00039a9a:
              if ((byte *)__s == (byte *)0x0) {
LAB_00039b50:
                bVar22 = 0x80;
                local_6c = (byte *)CONCAT31(local_6c._1_3_,0x80);
                if (local_cc == local_c8) goto LAB_00039b60;
LAB_00039a50:
                if (local_cc != (byte *)0x0) {
                  *local_cc = bVar22;
                }
                local_cc = local_cc + 1;
                goto LAB_00039a5a;
              }
              bVar33 = iVar13 == 0;
              if (iVar13 >= 0) {
                bVar33 = iVar29 == iVar13;
              }
              if (bVar33 || (iVar13 < 0 || iVar29 < iVar13)) goto LAB_00039b50;
              iVar20 = iVar13 + iVar43;
              iVar28 = param_3[3];
              if (local_cc == local_c8) {
                FUN_00033be4(&local_d0,*param_3 + iVar20);
              }
              else {
                if (local_cc != (byte *)0x0) {
                  *local_cc = *(byte *)(*param_3 + iVar20);
                }
                local_cc = local_cc + 1;
              }
              if ((*(byte *)(iVar28 + iVar20) & 10) == 0) {
                uVar8 = 0x82;
              }
              else {
                uVar8 = 0x7a;
              }
              local_6c = (byte *)CONCAT31(local_6c._1_3_,uVar8);
              if (local_c0 == local_bc) goto LAB_00039b46;
LAB_00039ae4:
              if (local_c0 != (byte *)0x0) {
                *local_c0 = (byte)local_6c;
              }
LAB_00039a6c:
              local_c0 = local_c0 + 1;
            }
            iVar13 = iVar13 + 1;
            fVar41 = (float)VectorSignedToFloat(iVar13,(byte)(uVar9 >> 0x16) & 3);
            fVar39 = (float)local_90 + (float)local_88;
            uVar34 = uVar9 & 0xfffffff;
          } while (fVar41 < fVar39);
          fVar42 = (float)local_8c + local_84;
          fVar38 = local_84;
          puVar12 = local_8c;
          puVar37 = local_88;
          puVar40 = local_90;
        }
        iVar46 = iVar46 + 1;
        iVar43 = iVar43 + iVar29;
        fVar44 = (float)VectorSignedToFloat(iVar46,(byte)(uVar34 >> 0x16) & 3);
        uVar34 = uVar34 & 0xfffffff;
      } while (fVar44 < fVar42);
    }
    iVar29 = (int)(float)puVar37;
    pvVar35 = (void *)*param_3;
    local_158 = (int)fVar38;
    param_3[1] = 0;
    iVar43 = (int)(fVar45 - (float)puVar40);
    iVar46 = (int)(fVar48 - (float)puVar12);
    *param_3 = 0;
    param_3[2] = 0;
    if (pvVar35 != (void *)0x0) {
      operator_delete(pvVar35);
    }
    pvVar35 = (void *)param_3[3];
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    if (pvVar35 != (void *)0x0) {
      operator_delete(pvVar35);
    }
    pbVar25 = local_b8;
    if (pbVar26 != (byte *)0x0) {
      operator_delete(pbVar26);
      pbVar25 = local_b8;
    }
  }
  if (pbVar25 != (byte *)0x0) {
    operator_delete(pbVar25);
  }
LAB_00039bf2:
  lVar50 = FUN_0004be44();
  FUN_0001a360(fVar47,&local_104,iVar29,local_158,iVar43,iVar46,&local_d0,&local_c4,
               (param_12 & 0x3ff) >> 9,local_160 < 2);
  lVar51 = FUN_0004be44();
  *param_8 = iVar14;
  iVar29 = FUN_00038c54(local_104,&local_100,&local_f8,param_7,param_8,param_9,param_10,0,
                        local_160 < 2,1,1);
  if (iVar29 == 0) {
    iVar46 = param_7[1];
    if (iVar46 != *param_7) {
      iVar43 = *param_7 + 0x14;
      while( true ) {
        FUN_0024f8a8(auStack_f0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0xaba);
        poVar2 = (ostream *)FUN_0024ffcc(auStack_f0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"wp:[",4);
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"](",2);
        HintPreloadData(iVar43 + -4);
        poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar43 + -0x14));
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
        HintPreloadData(iVar43);
        poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar43 + -0x10));
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
        FUN_0024ff84(auStack_f0);
        *(float *)(iVar43 + -0x10) = -*(float *)(iVar43 + -0x10);
        if (iVar46 == iVar43 + -0xc) break;
        iVar43 = iVar43 + 8;
      }
    }
    puVar24 = auStack_e8;
    FUN_0024f8a8(puVar24,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0xabd);
    poVar2 = (ostream *)FUN_0024ffcc(puVar24);
    std::operator<<(poVar2,"FindPath ok");
  }
  else {
    puVar24 = auStack_e0;
    FUN_0024f8a8(puVar24,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0xac0);
    poVar2 = (ostream *)FUN_0024ffcc(puVar24);
    std::operator<<(poVar2,"FindPath fail");
  }
  FUN_0024ff84(puVar24);
  lVar52 = FUN_0004be44();
  FUN_0024f8a8(local_d8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xac4)
  ;
  poVar2 = (ostream *)FUN_0024ffcc(local_d8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"FindPath find, time=",0x14);
  __aeabi_uldivmod((int)(lVar52 - lVar49),(int)((ulonglong)(lVar52 - lVar49) >> 0x20),1000,0);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," (",2);
  __aeabi_uldivmod((int)(lVar50 - lVar49),(int)((ulonglong)(lVar50 - lVar49) >> 0x20),1000,0);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," / ",3);
  __aeabi_uldivmod((int)(lVar51 - lVar50),(int)((ulonglong)(lVar51 - lVar50) >> 0x20),1000,0);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," / ",3);
  __aeabi_uldivmod((int)(lVar52 - lVar51),(int)((ulonglong)(lVar52 - lVar51) >> 0x20),1000,0);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  std::endl<char,std::char_traits<char>>(poVar2);
  FUN_0024ff84(local_d8);
  uVar4 = *param_11;
  uVar11 = param_11[4];
  *param_11 = *(undefined4 *)(local_104 + 0x30);
  *(undefined4 *)(local_104 + 0x30) = uVar4;
  uVar4 = param_11[1];
  param_11[1] = *(undefined4 *)(local_104 + 0x34);
  *(undefined4 *)(local_104 + 0x34) = uVar4;
  uVar4 = param_11[2];
  uVar19 = param_11[3];
  param_11[2] = *(undefined4 *)(local_104 + 0x38);
  uVar7 = *(undefined4 *)(local_104 + 0x40);
  param_11[3] = *(undefined4 *)(local_104 + 0x3c);
  *(undefined4 *)(local_104 + 0x38) = uVar4;
  *(undefined4 *)(local_104 + 0x3c) = uVar19;
  uVar19 = param_11[6];
  param_11[4] = uVar7;
  *(undefined4 *)(local_104 + 0x40) = uVar11;
  uVar7 = *(undefined4 *)(local_104 + 0x48);
  uVar4 = param_11[5];
  param_11[5] = *(undefined4 *)(local_104 + 0x44);
  *(undefined4 *)(local_104 + 0x44) = uVar4;
  param_11[6] = uVar7;
  *(undefined4 *)(local_104 + 0x48) = uVar19;
  uVar4 = param_11[7];
  param_11[7] = *(undefined4 *)(local_104 + 0x4c);
  *(undefined4 *)(local_104 + 0x4c) = uVar4;
  uVar4 = param_11[8];
  param_11[8] = *(undefined4 *)(local_104 + 0x50);
  *(undefined4 *)(local_104 + 0x50) = uVar4;
  if (iVar29 != 0) goto LAB_0003a64a;
  if ((int)(param_12 << 0x15) < 0) {
    iVar46 = *param_8;
    local_90 = (undefined4 *)0x0;
    local_8c = local_90;
    local_88 = local_90;
    if (0 < iVar46) {
      iVar43 = 0;
      while( true ) {
        puVar12 = (undefined4 *)(*param_7 + iVar43 * 8);
        local_6c = (byte *)*puVar12;
        local_68 = (float)puVar12[1];
        if (local_8c != local_88) break;
        FUN_0002f2d0(&local_90,&local_6c);
        if (iVar46 == iVar43 + 1) goto LAB_0003a6d8;
LAB_0003a6aa:
        iVar43 = iVar43 + 1;
      }
      if (local_8c != (undefined4 *)0x0) {
        *local_8c = local_6c;
        local_8c[1] = local_68;
      }
      local_8c = local_8c + 2;
      if (iVar46 != iVar43 + 1) goto LAB_0003a6aa;
    }
LAB_0003a6d8:
    FUN_000294b0(&DAT_0048e66c);
    FUN_0002e164(&DAT_0048eb10,&local_90);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e66c);
    if (local_90 != (undefined4 *)0x0) {
      operator_delete(local_90);
    }
  }
  iVar46 = FUN_000ee444();
  if (iVar46 != 0) {
    uVar4 = FUN_000ee444();
    FUN_000ee5fc(uVar4,param_5,param_6,param_7,*param_8,param_11);
  }
LAB_0003a64a:
  FUN_0001a338(local_104);
  if (local_c4 != (byte *)0x0) {
    operator_delete(local_c4);
  }
  if (local_d0 == (void *)0x0) {
    return iVar29;
  }
  operator_delete(local_d0);
  return iVar29;
}

