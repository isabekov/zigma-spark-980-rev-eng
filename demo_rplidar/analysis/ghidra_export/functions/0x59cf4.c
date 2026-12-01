/* REVIEW(float-cast): pcode has 120 int->float and 41 float->int reinterpret casts; rewrote 124 and 41 */

/* WARNING: Removing unreachable block (ram,0x0005b238) */
/* WARNING: Removing unreachable block (ram,0x0005b250) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00059cf4(int param_1,int *param_2,int *param_3,undefined4 *param_4,float *param_5,
                 float *param_6,undefined4 *param_7,float *param_8,char param_9,char param_10)

{
  float *pfVar1;
  bool bVar2;
  float *pfVar3;
  char cVar4;
  byte bVar5;
  ostream *poVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  float *pfVar10;
  float *pfVar11;
  float *extraout_r1;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  float **ppfVar15;
  size_t sVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  void *pvVar20;
  int *piVar21;
  int iVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  byte *pbVar27;
  uint uVar28;
  void *pvVar29;
  float *pfVar30;
  int iVar31;
  int *piVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  uint uVar36;
  int *piVar37;
  float *pfVar38;
  bool bVar39;
  bool bVar40;
  uint in_fpscr;
  uint uVar41;
  uint uVar42;
  float fVar43;
  float extraout_s1;
  float extraout_s1_00;
  undefined8 extraout_d0;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined8 uVar54;
  longlong lVar55;
  longlong lVar56;
  longlong lVar57;
  longlong lVar58;
  longlong lVar59;
  longlong lVar60;
  longlong lVar61;
  ulonglong uVar62;
  void *local_3f8;
  void **local_3f4;
  void **local_3f0;
  int local_3ec;
  void *local_3e4;
  float *local_3e0;
  int *local_3dc;
  void **local_3d8;
  int local_3d4;
  float *local_3cc;
  int local_3c8;
  int local_39c;
  uint local_390;
  int iStack_38c;
  uint local_388;
  int iStack_384;
  uint local_380;
  int iStack_37c;
  uint local_378;
  int iStack_374;
  uint local_370;
  int iStack_36c;
  uint local_368;
  int iStack_364;
  void *local_348;
  float local_344;
  float local_340;
  float local_33c;
  undefined4 auStack_338 [2];
  undefined4 auStack_330 [2];
  undefined4 auStack_328 [2];
  undefined4 auStack_320 [2];
  float local_318;
  float local_314;
  undefined4 auStack_310 [2];
  int local_308;
  int local_304;
  int local_300 [2];
  int local_2f8;
  int local_2f4;
  int aiStack_2f0 [2];
  void *local_2e8;
  undefined1 *local_2e4;
  undefined1 *local_2e0;
  void *local_2dc;
  undefined1 *local_2d8;
  undefined1 *local_2d4;
  void *local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  void *local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  void *local_2b8;
  void *local_2b4;
  int local_2b0;
  float *local_2ac;
  float *local_2a8;
  undefined4 local_2a4;
  int *local_2a0;
  int *local_29c;
  undefined4 local_298;
  void *local_294;
  float *local_290;
  float *local_28c;
  float *local_288;
  float *local_284;
  float *local_280;
  float *local_27c;
  float *local_278;
  float *local_274;
  int local_270;
  int local_26c;
  undefined4 local_268;
  int local_264;
  int local_260;
  undefined4 local_25c;
  float *local_258;
  float *local_254;
  float *local_250;
  undefined4 *local_24c;
  undefined4 *local_248;
  undefined4 *local_244;
  float *local_240;
  float *local_23c;
  float *local_238;
  undefined4 *local_234;
  undefined4 *local_230;
  undefined4 *local_22c;
  float *local_228;
  float *local_224;
  float *local_220;
  float *local_21c;
  float *local_218;
  float *local_214;
  undefined4 *local_210;
  undefined4 *local_20c;
  undefined4 local_208;
  int local_204;
  undefined4 *local_200;
  undefined4 local_1fc;
  void *local_1f8;
  int iStack_1f4;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 *local_1e0 [3];
  undefined4 *local_1d4;
  undefined4 *local_1d0;
  void *local_1c8 [3];
  void *local_1bc;
  int local_1b8;
  undefined4 *local_1b0;
  undefined4 *local_1ac;
  undefined4 *local_1a8;
  void *local_1a4;
  float *local_1a0;
  float *local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_178;
  void *local_168;
  undefined4 *local_164;
  undefined4 *local_160;
  undefined4 local_15c;
  void *local_158;
  undefined4 *local_154;
  undefined4 *local_150;
  float local_14c;
  int *local_148;
  int *local_144;
  int *local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_118;
  int local_114;
  void *local_110;
  int local_10c;
  int local_108;
  void *local_104;
  void **local_100;
  float local_fc;
  void *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_d8;
  float local_d4;
  int local_d0;
  int local_cc;
  float local_c8;
  void *local_c0;
  float local_bc;
  float local_b8;
  void *local_a4;
  undefined1 auStack_90 [24];
  void *local_78;
  
  fVar46 = *param_8;
  *param_8 = 0.0;
  cVar4 = param_10;
  if (param_10 == '\0') {
    local_198 = BITCAST(float, FUN_00050868(0.0,(undefined4)(param_1),(int)((int)param_2),(float *)(param_5)));
    local_194 = extraout_s1;
    local_190 = extraout_s2;
    local_18c = extraout_s3;
    local_188 = BITCAST(float, FUN_00050868(0.0,(undefined4)(param_1),(int)((int)param_2),(float *)(param_5)));
    local_104 = (void *)(BITCAST(void *, *param_6));
    local_100 = (void **)(BITCAST(void **, param_6[1]));
    local_184 = extraout_s1_00;
    FUN_0004fc54((long *)((long *)&local_c0),(int)((int)param_2),(float *)((float *)&local_104));
    iVar18 = *(int *)(param_1 + 8);
    local_348 = (void *)((void *)0x0);
    fVar50 = BITCAST(float, VCVT_S32_TO_F32(local_c0,(byte)(in_fpscr >> 0x16) & 3));
    local_344 = 0.0;
    fVar48 = BITCAST(float, VCVT_S32_TO_F32(local_bc,(byte)(in_fpscr >> 0x16) & 3));
    if (iVar18 != *(int *)(param_1 + 4)) {
      local_344 = -((*(float *)(iVar18 + -0xc) + *(float *)(iVar18 + -0x14)) * 0.5);
      local_348 = (void *)(BITCAST(void *, ((*(float *)(iVar18 + -8) + *(float *)(iVar18 + -0x10)) * 0.5)));
      cVar4 = '\x01';
    }
  }
  else {
    local_fc = 0.0;
    local_104 = (void *)(BITCAST(void *, (*param_5 - param_5[3])));
    local_100 = (void **)(BITCAST(void **, param_5[1]));
    FUN_00050104((float *)((float *)&local_c0),(float *)((float *)&local_104));
    *param_5 = BITCAST(float, local_c0);
    FUN_00050104((float *)((float *)&local_c0),(float *)(extraout_r1));
    param_5[1] = local_bc;
    FUN_000519e8((undefined4)(param_1),(undefined4 *)(param_7));
    FUN_000512e4((undefined4)(param_1),(int *)(param_2));
    fVar48 = param_5[2];
    param_5[2] = param_5[3];
    param_5[3] = fVar48;
    local_198 = BITCAST(float, FUN_00050868(0.0,(undefined4)(param_1),(int)((int)param_2),(float *)(param_5)));
    local_194 = extraout_s1_02;
    local_190 = extraout_s2_01;
    local_18c = extraout_s3_01;
    local_188 = BITCAST(float, FUN_00050868(0.0,(undefined4)(param_1),(int)((int)param_2),(float *)(param_5)));
    local_128 = *param_6;
    local_124 = param_6[1];
    local_120 = 0;
    local_184 = extraout_s1_03;
    FUN_00050104((float *)((float *)&local_104),(float *)(&local_128));
    pvVar20 = (void *)(local_104);
    FUN_00050104((float *)((float *)&local_c0),(float *)(&local_128));
    local_158 = (void *)(pvVar20);
    local_154 = (undefined4 *)(BITCAST(undefined4 *, local_bc));
    FUN_0004fc54((long *)((long *)&local_148),(int)((int)param_2),(float *)((float *)&local_158));
    fVar50 = BITCAST(float, VCVT_S32_TO_F32(local_148,(byte)(in_fpscr >> 0x16) & 3));
    fVar48 = BITCAST(float, VCVT_S32_TO_F32(local_144,(byte)(in_fpscr >> 0x16) & 3));
    FUN_00050104((float *)((float *)&local_c0),(float *)(&local_128));
    iVar19 = *(int *)(param_1 + 8);
    *param_6 = BITCAST(float, local_c0);
    iVar18 = *(int *)(param_1 + 4);
    param_6[1] = local_bc;
    local_348 = (void *)((void *)0x0);
    param_6[2] = local_b8;
    local_344 = 0.0;
    if (iVar19 == iVar18) {
      cVar4 = '\0';
    }
    else {
      local_344 = -((*(float *)(iVar19 + -0xc) + *(float *)(iVar19 + -0x14)) * 0.5);
      local_348 = (void *)(BITCAST(void *, ((*(float *)(iVar19 + -8) + *(float *)(iVar19 + -0x10)) * 0.5)));
    }
    local_fc = 0.0;
    local_104 = (void *)(local_348);
    local_100 = (void **)(BITCAST(void **, local_344));
    FUN_00050104((float *)((float *)&local_c0),(float *)((float *)&local_104));
    local_348 = (void *)(local_c0);
    FUN_00050104((float *)((float *)&local_c0),(float *)((float *)&local_104));
    local_344 = local_bc;
  }
  local_3cc = (float *)(&local_188);
  local_3d8 = (void **)(&local_c0);
  local_3e0 = (float *)(&local_198);
  local_3f4 = (void **)(&local_104);
  FUN_0004fc54((long *)((long *)local_3d8),(int)((int)param_2),(float *)((float *)&local_348));
  iVar18 = param_2[0xe];
  fVar44 = BITCAST(float, param_2[0xc]);
  fVar47 = BITCAST(float, param_2[0xb]);
  pvVar9 = (void *)((void *)param_2[3]);
  fVar49 = BITCAST(float, VCVT_S32_TO_F32(iVar18 + -1,(byte)(in_fpscr >> 0x16) & 3));
  iVar19 = param_2[0xd];
  uVar24 = param_2[4] - (int)pvVar9;
  fVar52 = BITCAST(float, VCVT_S32_TO_F32(local_c0,(byte)(in_fpscr >> 0x16) & 3));
  fVar51 = BITCAST(float, VCVT_S32_TO_F32(local_bc,(byte)(in_fpscr >> 0x16) & 3));
  pvVar20 = (void *)((void *)0x0);
  sVar16 = 0;
  if (uVar24 != 0) {
    pvVar20 = (void *)(operator_new(uVar24));
    pvVar9 = (void *)((void *)param_2[3]);
    sVar16 = param_2[4] - (int)pvVar9;
  }
  iVar31 = uVar24 + (int)pvVar20;
  if (sVar16 != 0) {
    pvVar20 = (void *)(memmove(pvVar20,pvVar9,sVar16));
  }
  local_10c = sVar16 + (int)pvVar20;
  local_128 = BITCAST(float, param_2[0xf]);
  local_124 = 1.0 / local_128;
  local_104 = (void *)((void *)CONCAT31(local_104._1_3_,10));
  local_120 = 0;
  local_11c = 0;
  local_c0 = (void *)((void *)CONCAT31(local_c0._1_3_,2));
  local_118 = iVar19;
  local_114 = iVar18;
  local_110 = (void *)(pvVar20);
  local_108 = iVar31;
  FUN_00057060(local_128 + local_128,(int)((int)&local_128),(byte *)((byte *)local_3f4),(byte *)((byte *)local_3d8));
  pvVar9 = (void *)(local_110);
  local_2e8 = (void *)((void *)0x0);
  local_2e4 = (undefined1 *)((undefined1 *)0x0);
  local_2e0 = (undefined1 *)((undefined1 *)0x0);
  local_2dc = (void *)((void *)0x0);
  local_2d8 = (undefined1 *)((undefined1 *)0x0);
  local_2d4 = (undefined1 *)((undefined1 *)0x0);
  local_10c = 0;
  local_108 = 0;
  local_110 = (void *)((void *)0x0);
  fVar43 = BITCAST(float, FUN_00050b18((int)((int)extraout_d0),(int)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4)(param_1),
                               (float *)(local_3e0),(int)((int)fVar50),(int)((int)fVar48)));
  pvVar20 = (void *)(local_2e8);
  fVar47 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar47 - 1.0),(byte)(in_fpscr >> 0x16) & 3));
  fVar44 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar49 - fVar44),(byte)(in_fpscr >> 0x16) & 3));
  uVar24 = (uint)(0.0 < extraout_s2_00 * extraout_s3_00) * (int)(extraout_s2_00 * extraout_s3_00);
  local_178 = fVar43;
  if ((uint)((int)local_2e0 - (int)local_2e8) < uVar24) {
    sVar16 = (int)local_2e4 - (int)local_2e8;
    pvVar29 = (void *)(operator_new(uVar24));
    if (sVar16 != 0) {
      memmove(pvVar29,pvVar20,sVar16);
    }
    if (local_2e8 != (void *)0x0) {
      operator_delete(local_2e8);
    }
    local_2e4 = (undefined1 *)((undefined1 *)(sVar16 + (int)pvVar29));
    local_2e0 = (undefined1 *)((undefined1 *)(uVar24 + (int)pvVar29));
    local_2e8 = (void *)(pvVar29);
  }
  local_3e4 = (void *)((void *)(int)extraout_s1_01);
  fVar53 = extraout_s1_01 + extraout_s3_00;
  fVar49 = BITCAST(float, VCVT_S32_TO_F32(local_3e4,(byte)(in_fpscr >> 0x16) & 3));
  uVar28 = in_fpscr & 0xfffffff | (uint)(fVar53 < fVar49) << 0x1f | (uint)(fVar53 == fVar49) << 0x1e
  ;
  uVar24 = uVar28 | (uint)(NAN(fVar53) || NAN(fVar49)) << 0x1c;
  bVar5 = (byte)(uVar28 >> 0x18);
  if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
    iVar31 = (int)fVar43;
    fVar49 = BITCAST(float, VCVT_S32_TO_F32(iVar31,(byte)(uVar24 >> 0x16) & 3));
    local_3ec = iVar19 * (int)local_3e4;
    do {
      uVar24 = uVar24 & 0xfffffff;
      if (fVar49 < extraout_s2_00 + fVar43) {
        bVar39 = -1 < (int)local_3e4;
        bVar40 = local_3e4 == (void *)0x0;
        if (bVar39) {
          bVar40 = (void *)iVar18 == local_3e4;
        }
        pvVar20 = (void *)(local_3e4);
        if (!bVar40 && (bVar39 && (int)local_3e4 <= iVar18)) {
          pvVar20 = (void *)((void *)0x1);
        }
        if (bVar40 || (!bVar39 || iVar18 < (int)local_3e4)) {
          pvVar20 = (void *)((void *)0x0);
        }
        pbVar27 = (byte *)((byte *)(iVar31 + local_3ec + (int)pvVar9));
        iVar25 = iVar31;
        do {
          if (pvVar20 == (void *)0x0) {
LAB_0005a044:
            local_c0._0_1_ = 0x82;
            if (local_2e4 == local_2e0) {
              FUN_00033be4((int *)((int *)&local_2e8),(undefined1 *)((undefined1 *)local_3d8));
            }
            else {
              if (local_2e4 != (undefined1 *)0x0) {
                *local_2e4 = 0x82;
              }
              local_2e4 = (undefined1 *)(local_2e4 + 1);
            }
            local_c0 = (void *)((void *)((uint)local_c0._1_3_ << 8));
            if (local_2d8 == local_2d4) {
              FUN_00033be4((int *)((int *)&local_2dc),(undefined1 *)((undefined1 *)local_3d8));
            }
            else {
              if (local_2d8 != (undefined1 *)0x0) {
                uVar12 = 0;
LAB_0005a014:
                *local_2d8 = uVar12;
              }
LAB_0005a01a:
              local_2d8 = (undefined1 *)(local_2d8 + 1);
            }
          }
          else {
            bVar40 = iVar25 == 0;
            if (-1 < iVar25) {
              bVar40 = iVar19 == iVar25;
            }
            if (bVar40 || (-1 >= iVar25 || iVar19 < iVar25)) goto LAB_0005a044;
            iVar13 = iVar25 + local_3ec;
            iVar14 = param_2[3];
            iVar26 = *param_2;
            if ((*pbVar27 & 10) == 0) {
LAB_00059fda:
              if ((*(byte *)(iVar14 + iVar13) & 10) != 0) goto LAB_0005a086;
LAB_00059fe4:
              uVar12 = 0x82;
              local_c0 = (void *)((void *)CONCAT31(local_c0._1_3_,0x82));
              if (local_2e4 == local_2e0) goto LAB_0005a098;
LAB_00059ff6:
              if (local_2e4 != (undefined1 *)0x0) {
                *local_2e4 = uVar12;
              }
              local_2e4 = (undefined1 *)(local_2e4 + 1);
              if (local_2d8 == local_2d4) goto LAB_0005a0ac;
LAB_0005a010:
              uVar12 = *(undefined1 *)(iVar14 + iVar13);
              if (local_2d8 != (undefined1 *)0x0) goto LAB_0005a014;
              goto LAB_0005a01a;
            }
            bVar5 = *(byte *)(iVar14 + iVar13);
            if (bVar5 == 1) {
              bVar5 = 0x21;
              *(undefined1 *)(iVar14 + iVar13) = 0x21;
              if ((*pbVar27 & 10) != 0) goto LAB_00059fc6;
              goto LAB_00059fe4;
            }
LAB_00059fc6:
            if (((0x7a < *(byte *)(iVar26 + iVar13)) ||
                (*(byte *)(iVar14 + iVar13) = bVar5 | 2, (*pbVar27 & 10) == 0)) ||
               (0x7a < *(byte *)(iVar26 + iVar13))) goto LAB_00059fda;
LAB_0005a086:
            uVar12 = 0x7a;
            local_c0 = (void *)((void *)CONCAT31(local_c0._1_3_,0x7a));
            if (local_2e4 != local_2e0) goto LAB_00059ff6;
LAB_0005a098:
            FUN_00033be4((int *)((int *)&local_2e8),(undefined1 *)((undefined1 *)local_3d8));
            if (local_2d8 != local_2d4) goto LAB_0005a010;
LAB_0005a0ac:
            FUN_00033be4((int *)((int *)&local_2dc),(undefined1 *)((undefined1 *)(iVar14 + iVar13)));
          }
          iVar25 = iVar25 + 1;
          pbVar27 = (byte *)(pbVar27 + 1);
          fVar45 = BITCAST(float, VCVT_S32_TO_F32(iVar25,(byte)(uVar24 >> 0x16) & 3));
          uVar24 = uVar24 & 0xfffffff;
        } while (fVar45 < extraout_s2_00 + fVar43);
      }
      local_3e4 = (void *)((void *)((int)local_3e4 + 1));
      local_3ec = local_3ec + iVar19;
      fVar45 = BITCAST(float, VCVT_S32_TO_F32(local_3e4,(byte)(uVar24 >> 0x16) & 3));
    } while (fVar45 < fVar53);
  }
  fVar49 = BITCAST(float, (int)extraout_s2_00);
  pvVar20 = (void *)((void *)(int)extraout_s3_00);
  FUN_00056448(BITCAST(float, param_2[0xf]),(float *)((float *)local_3d8),fVar49,BITCAST(float, pvVar20),(undefined4)((int)(fVar47 - fVar43)),
               (undefined4)((int)(fVar44 - extraout_s1_01)),(float *)((float *)&local_2e8));
  local_148 = (int *)((int *)((uint)local_148 & 0xffffff00));
  local_104._0_2_ = 0x2aff;
  local_100 = (void **)(&local_2dc);
  local_fc = fVar49;
  local_f8 = (void *)(pvVar20);
  FUN_00057958((int)((int)auStack_90),(byte *)((byte *)local_3f4),(undefined1 *)((undefined1 *)&local_148));
  local_104 = (void *)((void *)CONCAT22(local_104._2_2_,0xa10));
  local_148 = (int *)((int *)((uint)local_148 & 0xffffff00));
  local_100 = (void **)(&local_2dc);
  local_fc = fVar49;
  local_f8 = (void *)(pvVar20);
  FUN_00057958((int)((int)auStack_90),(byte *)((byte *)local_3f4),(undefined1 *)((undefined1 *)&local_148));
  fVar47 = fVar47 - local_198;
  fVar44 = fVar44 - local_194;
  iVar18 = (int)local_190;
  iVar19 = (int)local_18c;
  local_104 = (void *)((void *)0x0);
  local_100 = (void **)((void **)0x0);
  local_fc = 0.0;
  local_f8 = (void *)((void *)0x0);
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  fVar49 = BITCAST(float, param_2[0xf]);
  FUN_00050c54((undefined4 *)(&local_2d0),(undefined4)(param_1),(int *)(param_2 + 3),(int)(param_2[0xd]),(int)(param_2[0xe]),(float *)(local_3e0),(undefined1)(0));
  pvVar20 = (void *)(local_f8);
  local_f8 = (void *)(local_2d0);
  local_2d0 = (void *)((void *)0x0);
  local_f4 = local_2cc;
  local_f0 = local_2c8;
  local_2cc = 0;
  local_2c8 = 0;
  if ((pvVar20 != (void *)0x0) && (operator_delete(pvVar20), local_2d0 != (void *)0x0)) {
    operator_delete(local_2d0);
  }
  FUN_00050c54((undefined4 *)(&local_2c4),(undefined4)(param_1),(int *)(param_2),(int)(param_2[0xd]),(int)(param_2[0xe]),(float *)(local_3e0),(undefined1)(0x80));
  pvVar20 = (void *)(local_104);
  local_104 = (void *)(local_2c4);
  local_2c4 = (void *)((void *)0x0);
  local_100 = (void **)((void **)local_2c0);
  local_fc = BITCAST(float, local_2bc);
  local_2c0 = 0;
  local_2bc = 0;
  if ((pvVar20 != (void *)0x0) && (operator_delete(pvVar20), local_2c4 != (void *)0x0)) {
    operator_delete(local_2c4);
  }
  piVar32 = (int *)(*(int **)(param_1 + 0x1c));
  piVar37 = (int *)(*(int **)(param_1 + 0x20));
  local_d8 = BITCAST(float, VCVT_S32_TO_F32((int)fVar47 + 1,(byte)(uVar24 >> 0x16) & 3));
  uVar28 = (int)piVar37 - (int)piVar32;
  local_d4 = BITCAST(float, VCVT_S32_TO_F32((iVar19 + -1) - (int)fVar44,(byte)(uVar24 >> 0x16) & 3));
  local_2b8 = (void *)((void *)0x0);
  local_2b4 = (void *)((void *)0x0);
  local_2b0 = 0;
  pvVar20 = (void *)((void *)0x0);
  local_d0 = iVar18;
  local_cc = iVar19;
  local_c8 = fVar49;
  if ((int)uVar28 >> 4 != 0) {
    if (0xfffffff < (uint)((int)uVar28 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar20 = (void *)(operator_new(uVar28));
    piVar32 = (int *)(*(int **)(param_1 + 0x1c));
    piVar37 = (int *)(*(int **)(param_1 + 0x20));
  }
  local_2b0 = uVar28 + (int)pvVar20;
  pvVar29 = (void *)(pvVar20);
  if (piVar32 != piVar37) {
    piVar32 = (int *)(piVar32 + 1);
    puVar35 = (undefined4 *)((undefined4 *)((int)pvVar20 + 4));
    local_2b8 = (void *)(pvVar20);
    local_2b4 = (void *)(pvVar20);
    do {
      if (pvVar20 != (void *)0x0) {
        *(char *)(puVar35 + -1) = (char)piVar32[-1];
        FUN_00051570((undefined4 *)(puVar35),(int *)(piVar32));
      }
      piVar21 = (int *)(piVar32 + 3);
      pvVar20 = (void *)((void *)((int)pvVar20 + 0x10));
      puVar35 = (undefined4 *)(puVar35 + 4);
      piVar32 = (int *)(piVar32 + 4);
      pvVar29 = (void *)(local_2b8);
    } while (piVar37 != piVar21);
  }
  local_2b4 = (void *)(pvVar20);
  local_2b8 = (void *)(pvVar29);
  if ((param_10 != '\0') && (iVar31 = (int)local_2b4 - (int)pvVar29, 0xf < iVar31)) {
    local_3ec = 0;
    do {
      iVar26 = local_3ec * 0x10;
      iVar25 = *(int *)((int)pvVar29 + iVar26 + 4);
      if (0xf < *(int *)((int)pvVar29 + iVar26 + 8) - iVar25) {
        iVar31 = 0;
        do {
          iVar22 = iVar31 * 0x10;
          iVar31 = iVar31 + 1;
          pfVar38 = (float *)((float *)(iVar25 + iVar22));
          local_168 = (void *)(BITCAST(void *, *pfVar38));
          local_164 = (undefined4 *)(BITCAST(undefined4 *, pfVar38[1]));
          local_160 = (undefined4 *)((undefined4 *)0x0);
          FUN_00050104((float *)((float *)&local_148),(float *)((float *)&local_168));
          iVar25 = *(int *)((int)local_2b8 + iVar26 + 4);
          *pfVar38 = BITCAST(float, local_148);
          FUN_00050104((float *)((float *)&local_148),(float *)((float *)&local_168));
          iVar13 = *(int *)((int)local_2b8 + iVar26 + 4);
          *(int **)(iVar25 + iVar22 + 4) = (int *)(local_144);
          iVar13 = iVar13 + iVar22;
          local_158 = (void *)(*(void **)(iVar13 + 8));
          local_154 = (undefined4 *)(*(undefined4 **)(iVar13 + 0xc));
          local_150 = (undefined4 *)((undefined4 *)0x0);
          FUN_00050104((float *)((float *)&local_148),(float *)((float *)&local_158));
          iVar14 = *(int *)((int)local_2b8 + iVar26 + 4);
          *(int **)(iVar13 + 8) = (int *)(local_148);
          FUN_00050104((float *)((float *)&local_148),(float *)((float *)&local_158));
          iVar25 = *(int *)((int)local_2b8 + iVar26 + 4);
          iVar13 = *(int *)((int)local_2b8 + iVar26 + 8);
          *(int **)(iVar22 + iVar14 + 0xc) = (int *)(local_144);
        } while (iVar31 < iVar13 - iVar25 >> 4);
        iVar31 = (int)local_2b4 - (int)local_2b8;
        pvVar29 = (void *)(local_2b8);
      }
      local_3ec = local_3ec + 1;
    } while (local_3ec < iVar31 >> 4);
  }
  FUN_00053484((undefined4)(param_1),(int)((int)local_3f4),(int *)((int *)&local_2b8));
  local_188 = local_188 - local_198;
  fVar50 = fVar50 - local_198;
  local_184 = local_184 - local_194;
  fVar48 = fVar48 - local_194;
  if (cVar4 != '\0') {
    fVar52 = fVar52 - local_198;
    fVar51 = fVar51 - local_194;
  }
  local_198 = local_198 - local_198;
  local_194 = local_194 - local_194;
  lVar55 = FUN_0004be44();
  FUN_00051024((undefined4)(param_1),(int)((int)local_3f4),(undefined4 *)(&local_2b8));
  local_340 = -1.0;
  local_33c = -1.0;
  uVar24 = uVar24 & 0xfffffff;
  uVar28 = uVar24 | (uint)(fVar50 < local_198) << 0x1f;
  uVar41 = uVar28 | (uint)(NAN(fVar50) || NAN(local_198)) << 0x1c;
  if (((((byte)(uVar28 >> 0x1f) != ((byte)(uVar41 >> 0x1c) & 1)) ||
       (uVar41 = uVar24, local_198 + local_190 <= fVar50)) ||
      (uVar28 = uVar24 | (uint)(fVar48 < local_194) << 0x1f,
      uVar41 = uVar28 | (uint)(NAN(fVar48) || NAN(local_194)) << 0x1c,
      (byte)(uVar28 >> 0x1f) != ((byte)(uVar41 >> 0x1c) & 1))) ||
     (uVar41 = uVar24, local_194 + local_18c <= fVar48)) {
    uVar24 = uVar41;
    if (cVar4 == '\0') {
      puVar35 = (undefined4 *)(auStack_330);
      ceres_24f8a8((undefined4 *)(puVar35),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
                   ,(undefined4)(0x73d));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar35)));
      std__operator(poVar6,"glcaecp no edge!!");
    }
    else {
      uVar28 = uVar24 & 0xfffffff;
      uVar41 = uVar28 | (uint)(local_198 == fVar52) << 0x1e;
      uVar24 = uVar41 | (uint)(fVar52 <= local_198) << 0x1d;
      if (!(bool)((byte)(uVar24 >> 0x1d) & 1) || SUB41(uVar41 >> 0x1e,0)) {
        local_190 = local_198 + local_190;
        uVar41 = uVar28 | (uint)(local_190 < fVar52) << 0x1f | (uint)(local_190 == fVar52) << 0x1e;
        uVar24 = uVar41 | (uint)(NAN(local_190) || NAN(fVar52)) << 0x1c;
        bVar5 = (byte)(uVar41 >> 0x18);
        if ((!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) &&
           (uVar41 = uVar28 | (uint)(local_194 == fVar51) << 0x1e,
           uVar24 = uVar41 | (uint)(fVar51 <= local_194) << 0x1d,
           !(bool)((byte)(uVar24 >> 0x1d) & 1) || SUB41(uVar41 >> 0x1e,0))) {
          local_18c = local_194 + local_18c;
          uVar28 = uVar28 | (uint)(local_18c < fVar51) << 0x1f | (uint)(local_18c == fVar51) << 0x1e
          ;
          uVar24 = uVar28 | (uint)(NAN(local_18c) || NAN(fVar51)) << 0x1c;
          bVar5 = (byte)(uVar28 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
            local_340 = fVar52;
            local_33c = fVar51;
            goto LAB_0005a4e0;
          }
        }
      }
      puVar35 = (undefined4 *)(auStack_338);
      ceres_24f8a8((undefined4 *)(puVar35),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
                   ,(undefined4)(0x73a));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar35)));
      std__operator(poVar6,"glcaecp edge out area!!");
    }
    ceres_24ff84((undefined4 *)(puVar35));
  }
  else {
    local_340 = fVar50;
    local_33c = fVar48;
  }
LAB_0005a4e0:
  ceres_24f8a8((undefined4 *)(auStack_328),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
               ,(undefined4)(0x73f));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_328)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"glcaecp floodfill_pose =",0x18);
  poVar6 = (ostream *)(std__ostream___M_insert_double((double)local_340));
  std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
  std__ostream___M_insert_double((double)local_33c);
  ceres_24ff84((undefined4 *)(auStack_328));
  fVar50 = FUN_000a2ae0();
  FUN_00054a18((undefined4)(param_1),(int *)((int *)&local_f8),(int)(iVar18),(undefined4)(iVar19),(float *)(&local_340),(undefined4)((int)((fVar50 / 2000.0) / fVar49)));
  FUN_000524ac((int)(param_1),(int)((int)local_3f4),(int)((int)param_2),(float *)(local_3e0),(float *)(param_5),(undefined1)(param_10));
  FUN_000527c0((undefined4)(param_1),(int)((int)&local_f8),(undefined4)(iVar18),(undefined4)(iVar19),(float *)(local_3cc),(undefined1)(0x40));
  FUN_00050e60((undefined4)(param_1),(int)((int)local_3f4),(int)((int)param_7));
  lVar56 = FUN_0004be44();
  local_2ac = (float *)((float *)0x0);
  local_2a8 = (float *)((float *)0x0);
  local_2a4 = 0;
  fVar50 = BITCAST(float, FUN_000a2ac0());
  lVar7 = lroundf((fVar50 / 1000.0) / fVar49);
  fVar50 = FUN_000a2ae0();
  lVar8 = lroundf((fVar50 / 1000.0 + fVar50 / 1000.0) / fVar49);
  FUN_00053848((int)(param_1),(int)((int)local_3f4),(float *)(local_3e0),(undefined4 *)(&local_2b8),(undefined4 *)(&local_2ac));
  ceres_24f8a8((undefined4 *)(auStack_320),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
               ,(undefined4)(0x77d));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_320)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"scan line size =",0x10);
  std__ostream___M_insert_unsigned_long((ulong)poVar6);
  ceres_24ff84((undefined4 *)(auStack_320));
  pfVar30 = (float *)(local_2a8);
  pfVar38 = (float *)(local_2ac);
  if (local_2ac == local_2a8) {
  }
  else {
    iVar18 = (int)local_2a8 - (int)local_2ac;
    FUN_0004fda8((undefined4 *)(local_2ac),(undefined4 *)(local_2a8),(int)((0x1f - LZCOUNT(iVar18 >> 4)) * 2),(undefined4)(0));
    if (iVar18 < 0x110) {
      FUN_0004fce8((undefined4 *)(pfVar38),(undefined4 *)(pfVar30));
    }
    else {
      pfVar11 = (float *)(pfVar38 + 0x40);
      FUN_0004fce8((undefined4 *)(pfVar38),(undefined4 *)(pfVar11));
      if (pfVar30 != pfVar11) {
        pfVar10 = (float *)(pfVar38 + 0x58);
        do {
          HintPreloadData(pfVar10);
          local_148 = (int *)(BITCAST(int *, pfVar10[-0x18]));
          local_144 = (int *)(BITCAST(int *, pfVar10[-0x17]));
          local_140 = (int *)(BITCAST(int *, pfVar10[-0x16]));
          local_13c = pfVar10[-0x15];
          fVar50 = pfVar10[-0x17];
          uVar24 = uVar24 & 0xfffffff;
          pfVar3 = (float *)(pfVar11);
          if (pfVar10[-0x1b] <= fVar50) {
            pfVar38 = (float *)(pfVar11);
          }
          else {
            do {
              pfVar38 = (float *)(pfVar3 + -4);
              *pfVar3 = *pfVar38;
              pfVar3[1] = pfVar3[-3];
              pfVar3[2] = pfVar3[-2];
              pfVar3[3] = pfVar3[-1];
              pfVar1 = (float *)(pfVar3 + -7);
              pfVar3 = (float *)(pfVar38);
            } while (fVar50 < *pfVar1);
          }
          pfVar11 = (float *)(pfVar11 + 4);
          pfVar10 = (float *)(pfVar10 + 4);
          *pfVar38 = BITCAST(float, local_148);
          pfVar38[1] = BITCAST(float, local_144);
          pfVar38[2] = BITCAST(float, local_140);
          pfVar38[3] = local_13c;
        } while (pfVar30 != pfVar11);
      }
    }
    pfVar30 = (float *)(local_2ac);
  }
  if ((uint)((int)local_2a8 - (int)pfVar30) >> 4 == 0) {
LAB_0005a6d0:
    if (pfVar30 != (float *)0x0) {
      operator_delete(pfVar30);
    }
    pvVar20 = (void *)(local_2b4);
    pvVar29 = (void *)(local_2b8);
    if (local_2b8 != local_2b4) {
      do {
        if (*(void **)((int)pvVar29 + 4) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar29 + 4));
        }
        pvVar29 = (void *)((void *)((int)pvVar29 + 0x10));
      } while (pvVar20 != pvVar29);
      pvVar20 = (void *)(local_2b8);
    }
    if (pvVar20 != (void *)0x0) {
      operator_delete(pvVar20);
    }
    FUN_0002aa44((undefined4 *)(local_3f4));
    if (local_78 != (void *)0x0) {
      operator_delete(local_78);
    }
    if (local_a4 != (void *)0x0) {
      operator_delete(local_a4);
    }
  }
  else {
    lVar57 = FUN_0004be44();
    pfVar30 = (float *)((float *)0x0);
    local_2a0 = (int *)((int *)0x0);
    local_29c = (int *)((int *)0x0);
    local_298 = 0;
    local_294 = (void *)((void *)0x0);
    local_290 = (float *)((float *)0x0);
    if (0xf < (int)local_2a8 - (int)local_2ac) {
      pfVar38 = (float *)((float *)0x0);
    }
    local_28c = (float *)((float *)0x0);
    pfVar11 = (float *)(local_2ac);
    if (0xf < (int)local_2a8 - (int)local_2ac) {
      do {
        pfVar10 = (float *)(pfVar11 + (int)pfVar38 * 4);
        uVar24 = uVar24 & 0xfffffff;
        if (pfVar11[(int)pfVar30 * 4 + 1] != pfVar10[1]) {
          FUN_000544b0((int *)((int *)&local_2a0),(undefined4 *)(&local_294));
          pfVar10 = (float *)(local_2ac + (int)pfVar38 * 4);
          pfVar30 = (float *)(pfVar38);
          pfVar11 = (float *)(local_2ac);
        }
        if (local_290 == local_28c) {
          FUN_00055298((undefined4 *)(&local_294),(undefined4 *)(pfVar10));
          pfVar11 = (float *)(local_2ac);
        }
        else {
          if (local_290 != (float *)0x0) {
            fVar50 = pfVar10[1];
            fVar44 = pfVar10[2];
            fVar47 = pfVar10[3];
            *local_290 = *pfVar10;
            local_290[1] = fVar50;
            local_290[2] = fVar44;
            local_290[3] = fVar47;
          }
          local_290 = (float *)(local_290 + 4);
        }
        pfVar38 = (float *)((float *)((int)pfVar38 + 1));
      } while ((int)pfVar38 < (int)local_2a8 - (int)pfVar11 >> 4);
    }
    FUN_000544b0((int *)((int *)&local_2a0),(undefined4 *)(&local_294));
    local_3f0 = (void **)((void **)local_29c);
    iVar18 = (int)local_29c - (int)local_2a0;
    local_288 = (float *)((float *)0x0);
    local_284 = (float *)((float *)0x0);
    local_280 = (float *)((float *)0x0);
    local_27c = (float *)((float *)0x0);
    local_278 = (float *)((float *)0x0);
    local_274 = (float *)((float *)0x0);
    local_270 = 0;
    local_26c = 0;
    local_268 = 0;
    local_264 = 0;
    local_260 = 0;
    local_25c = 0;
    piVar32 = (int *)(local_2a0);
    if (0x17 < iVar18) {
      local_3c8 = 0;
      local_3cc = (float *)((float *)0x0);
      local_3d4 = 0;
      local_3dc = (int *)((int *)0x1);
      do {
        iVar31 = (int)piVar32 + local_3c8;
        iVar19 = (int)local_3dc + -1;
        if ((uint)(*(int *)(iVar31 + 4) - *(int *)((int)piVar32 + local_3c8)) < 0x20) {
          iVar31 = (iVar18 >> 2) * -0x55555555;
        }
        else {
          if (local_3dc == (int *)0x1) {
            local_3f8 = (void *)((void *)0x0);
          }
          else {
            local_3f8 = (void *)((void *)0x0);
            iVar25 = (int)local_3dc + -2;
            do {
              while( true ) {
                iVar26 = iVar25;
                iVar25 = (int)ABS(*(float *)(*(int *)((int)piVar32 + local_3c8) + 4) -
                                  *(float *)(*(int *)(iVar31 + -0xc) + 4));
                if (lVar7 == iVar25) break;
                if (lVar7 < iVar25) goto LAB_0005a8bc;
                iVar31 = iVar31 + -0xc;
                iVar25 = iVar26 + -1;
                if (iVar26 == 0) goto LAB_0005a8bc;
              }
              iVar31 = iVar31 + -0xc;
              local_3f8 = (void *)((void *)0x1);
              iVar25 = iVar26 + -1;
              local_3d4 = iVar19;
              local_3cc = (float *)((float *)iVar26);
            } while (iVar26 != 0);
LAB_0005a8bc:
            if (local_3f8 != (void *)0x0) {
              piVar37 = (int *)(piVar32 + local_3d4 * 3);
              piVar21 = (int *)(piVar32 + (int)local_3cc * 3);
              local_3f8 = (void *)((void *)0x0);
              if (0xf < piVar37[1] - piVar32[local_3d4 * 3]) {
                local_3e4 = (void *)((void *)0x0);
                do {
                  while( true ) {
                    local_164 = (undefined4 *)((undefined4 *)CONCAT31(local_164._1_3_,1));
                    local_168 = (void *)(local_3e4);
                    iVar18 = FUN_00050650((undefined4)(param_1),(int)((int)local_3f4),(int *)(piVar37),(int *)(piVar21),(int *)((int *)&local_168),
                                          (int *)((int *)&local_158));
                    if (iVar18 == 0) break;
                    local_164 = (undefined4 *)((undefined4 *)(CONCAT31(local_164._1_3_,local_154._0_1_) ^ 1));
                    local_168 = (void *)(local_158);
                    uVar28 = FUN_000508f4((undefined4)(param_1),(int)((int)local_3f4),(int *)(piVar21),(int *)(piVar37),(int *)((int *)&local_168),
                                          (int *)((int *)&local_158),(int)((int)local_3e4 + 1));
                    pvVar20 = (void *)((void *)((int)local_3e4 + 1));
                    if (uVar28 != 0) {
                      puVar35 = (undefined4 *)((undefined4 *)((int)local_3e4 * 0x10 + *piVar37));
                      local_148 = (int *)((int *)*puVar35);
                      local_144 = (int *)((int *)puVar35[1]);
                      local_140 = (int *)((int *)puVar35[2]);
                      local_13c = BITCAST(float, puVar35[3]);
                      pfVar38 = (float *)((float *)(*piVar37 + (int)local_158 * 0x10));
                      local_138 = *pfVar38;
                      local_134 = pfVar38[1];
                      local_130 = pfVar38[2];
                      local_12c = pfVar38[3];
                      local_258 = (float *)((float *)0x0);
                      local_254 = (float *)((float *)0x0);
                      local_250 = (float *)((float *)0x0);
                      local_258 = (float *)(operator_new(0x20));
                      local_254 = (float *)(local_258 + 8);
                      *local_258 = BITCAST(float, local_148);
                      local_258[1] = BITCAST(float, local_144);
                      local_258[2] = BITCAST(float, local_140);
                      local_258[3] = local_13c;
                      if (local_258 + 4 != (float *)0x0) {
                        local_258[4] = local_138;
                        local_258[5] = local_134;
                        local_258[6] = local_130;
                        local_258[7] = local_12c;
                      }
                      local_250 = (float *)(local_254);
                      FUN_000544b0((int *)(&local_264),(undefined4 *)(&local_258));
                      if (local_258 != (float *)0x0) {
                        operator_delete(local_258);
                      }
                      fVar50 = BITCAST(float, VCVT_S32_TO_F32(local_cc + -1,(byte)(uVar24 >> 0x16) & 3));
                      pfVar38 = (float *)((float *)((int)local_3e4 * 0x10 + *piVar37));
                      iVar18 = (int)(fVar50 - local_d4);
                      iVar31 = (int)(local_d8 - 1.0);
                      fVar50 = BITCAST(float, VCVT_S32_TO_F32(iVar18 - (int)pfVar38[1],
                                                          (byte)(uVar24 >> 0x16) & 3));
                      fVar44 = BITCAST(float, VCVT_S32_TO_F32(iVar31 - (int)*pfVar38,
                                                          (byte)(uVar24 >> 0x16) & 3));
                      local_13c = BITCAST(float, VCVT_S32_TO_F32(iVar31 - (int)pfVar38[2],
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_148 = (int *)(BITCAST(int *, (fVar50 * local_c8)));
                      fVar50 = BITCAST(float, VCVT_S32_TO_F32(iVar18 - (int)pfVar38[3],
                                                          (byte)(uVar24 >> 0x16) & 3));
                      local_13c = local_13c * local_c8;
                      pfVar38 = (float *)((float *)(*piVar37 + (int)local_158 * 0x10));
                      local_144 = (int *)(BITCAST(int *, (fVar44 * local_c8)));
                      local_140 = (int *)(BITCAST(int *, (fVar50 * local_c8)));
                      local_24c = (undefined4 *)((undefined4 *)0x0);
                      local_248 = (undefined4 *)((undefined4 *)0x0);
                      local_134 = BITCAST(float, VCVT_S32_TO_F32(iVar31 - (int)*pfVar38,
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_244 = (undefined4 *)((undefined4 *)0x0);
                      local_12c = BITCAST(float, VCVT_S32_TO_F32(iVar31 - (int)pfVar38[2],
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_134 = local_134 * local_c8;
                      local_138 = BITCAST(float, VCVT_S32_TO_F32(iVar18 - (int)pfVar38[1],
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_12c = local_12c * local_c8;
                      local_130 = BITCAST(float, VCVT_S32_TO_F32(iVar18 - (int)pfVar38[3],
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_138 = local_138 * local_c8;
                      local_130 = local_130 * local_c8;
                      local_24c = (undefined4 *)(operator_new(0x20));
                      local_248 = (undefined4 *)(local_24c + 8);
                      *local_24c = local_148;
                      local_24c[1] = local_144;
                      local_24c[2] = local_140;
                      local_24c[3] = local_13c;
                      if ((float *)(local_24c + 4) != (float *)0x0) {
                        local_24c[4] = local_138;
                        local_24c[5] = local_134;
                        local_24c[6] = local_130;
                        local_24c[7] = local_12c;
                      }
                      local_244 = (undefined4 *)(local_248);
                      FUN_000544b0((int *)(&local_270),(undefined4 *)(&local_24c));
                      if (local_24c != (undefined4 *)0x0) {
                        operator_delete(local_24c);
                      }
                      pfVar38 = (float *)((float *)(*piVar21 + (int)local_168 * 0x10));
                      if (local_284 == local_280) {
                        FUN_00055298((undefined4 *)(&local_288),(undefined4 *)(pfVar38));
                      }
                      else {
                        if (local_284 != (float *)0x0) {
                          fVar50 = pfVar38[1];
                          fVar44 = pfVar38[2];
                          fVar47 = pfVar38[3];
                          *local_284 = *pfVar38;
                          local_284[1] = fVar50;
                          local_284[2] = fVar44;
                          local_284[3] = fVar47;
                        }
                        local_284 = (float *)(local_284 + 4);
                      }
                      local_3f8 = (void *)((void *)uVar28);
                      pvVar20 = (void *)((void *)((int)local_158 + 1));
                    }
                    local_3e4 = (void *)(pvVar20);
                    if (piVar37[1] - *piVar37 >> 4 <= (int)local_3e4) goto LAB_0005a95e;
                  }
                  local_3e4 = (void *)((void *)((int)local_3e4 + 1));
                } while ((int)local_3e4 < piVar37[1] - *piVar37 >> 4);
LAB_0005a95e:
                local_3f0 = (void **)((void **)local_29c);
                iVar18 = (int)local_29c - (int)local_2a0;
                piVar32 = (int *)(local_2a0);
              }
            }
          }
          iVar31 = (iVar18 >> 2) * -0x55555555;
          if ((int)local_3dc < iVar31) {
            uVar28 = 0;
            iVar25 = (int)piVar32 + local_3c8;
            piVar37 = (int *)(local_3dc);
            do {
              while( true ) {
                iVar26 = (int)piVar37;
                iVar13 = (int)ABS(*(float *)(*(int *)((int)piVar32 + local_3c8) + 4) -
                                  *(float *)(*(int *)(iVar25 + 0xc) + 4));
                if (lVar7 == iVar13) break;
                if (lVar7 < iVar13) goto LAB_0005a9c0;
                iVar25 = iVar25 + 0xc;
                piVar37 = (int *)((int *)(iVar26 + 1));
                if (iVar26 + 1 == iVar31) goto LAB_0005a9c0;
              }
              uVar28 = 1;
              iVar25 = iVar25 + 0xc;
              piVar37 = (int *)((int *)(iVar26 + 1));
              local_3d4 = iVar19;
              local_3cc = (float *)((float *)iVar26);
            } while (iVar26 + 1 != iVar31);
LAB_0005a9c0:
            if ((uVar28 & ((uint)local_3f8 ^ 1)) != 0) {
              piVar37 = (int *)(piVar32 + local_3d4 * 3);
              piVar21 = (int *)(piVar32 + (int)local_3cc * 3);
              if (0xf < piVar37[1] - piVar32[local_3d4 * 3]) {
                local_3f8 = (void *)((void *)0x0);
                do {
                  while( true ) {
                    local_164 = (undefined4 *)((undefined4 *)CONCAT31(local_164._1_3_,1));
                    local_168 = (void *)(local_3f8);
                    iVar18 = FUN_00050650((undefined4)(param_1),(int)((int)local_3f4),(int *)(piVar37),(int *)(piVar21),(int *)((int *)&local_168),
                                          (int *)((int *)&local_158));
                    if (iVar18 == 0) break;
                    local_164 = (undefined4 *)((undefined4 *)(CONCAT31(local_164._1_3_,local_154._0_1_) ^ 1));
                    local_168 = (void *)(local_158);
                    iVar18 = FUN_000508f4((undefined4)(param_1),(int)((int)local_3f4),(int *)(piVar21),(int *)(piVar37),(int *)((int *)&local_168),
                                          (int *)((int *)&local_158),(int)((int)local_3f8 + 1));
                    pvVar20 = (void *)((void *)((int)local_3f8 + 1));
                    if (iVar18 != 0) {
                      puVar35 = (undefined4 *)((undefined4 *)((int)local_3f8 * 0x10 + *piVar37));
                      local_148 = (int *)((int *)*puVar35);
                      local_144 = (int *)((int *)puVar35[1]);
                      local_140 = (int *)((int *)puVar35[2]);
                      local_13c = BITCAST(float, puVar35[3]);
                      pfVar38 = (float *)((float *)(*piVar37 + (int)local_158 * 0x10));
                      local_138 = *pfVar38;
                      local_134 = pfVar38[1];
                      local_130 = pfVar38[2];
                      local_12c = pfVar38[3];
                      local_240 = (float *)((float *)0x0);
                      local_23c = (float *)((float *)0x0);
                      local_238 = (float *)((float *)0x0);
                      local_240 = (float *)(operator_new(0x20));
                      local_23c = (float *)(local_240 + 8);
                      *local_240 = BITCAST(float, local_148);
                      local_240[1] = BITCAST(float, local_144);
                      local_240[2] = BITCAST(float, local_140);
                      local_240[3] = local_13c;
                      if (local_240 + 4 != (float *)0x0) {
                        local_240[4] = local_138;
                        local_240[5] = local_134;
                        local_240[6] = local_130;
                        local_240[7] = local_12c;
                      }
                      local_238 = (float *)(local_23c);
                      FUN_000544b0((int *)(&local_264),(undefined4 *)(&local_240));
                      if (local_240 != (float *)0x0) {
                        operator_delete(local_240);
                      }
                      fVar50 = BITCAST(float, VCVT_S32_TO_F32(local_cc + -1,(byte)(uVar24 >> 0x16) & 3));
                      pfVar38 = (float *)((float *)((int)local_3f8 * 0x10 + *piVar37));
                      iVar18 = (int)(fVar50 - local_d4);
                      iVar19 = (int)(local_d8 - 1.0);
                      fVar50 = BITCAST(float, VCVT_S32_TO_F32(iVar18 - (int)pfVar38[1],
                                                          (byte)(uVar24 >> 0x16) & 3));
                      fVar44 = BITCAST(float, VCVT_S32_TO_F32(iVar19 - (int)*pfVar38,
                                                          (byte)(uVar24 >> 0x16) & 3));
                      local_13c = BITCAST(float, VCVT_S32_TO_F32(iVar19 - (int)pfVar38[2],
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_148 = (int *)(BITCAST(int *, (fVar50 * local_c8)));
                      fVar50 = BITCAST(float, VCVT_S32_TO_F32(iVar18 - (int)pfVar38[3],
                                                          (byte)(uVar24 >> 0x16) & 3));
                      local_13c = local_13c * local_c8;
                      pfVar38 = (float *)((float *)(*piVar37 + (int)local_158 * 0x10));
                      local_144 = (int *)(BITCAST(int *, (fVar44 * local_c8)));
                      local_140 = (int *)(BITCAST(int *, (fVar50 * local_c8)));
                      local_234 = (undefined4 *)((undefined4 *)0x0);
                      local_230 = (undefined4 *)((undefined4 *)0x0);
                      local_134 = BITCAST(float, VCVT_S32_TO_F32(iVar19 - (int)*pfVar38,
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_22c = (undefined4 *)((undefined4 *)0x0);
                      local_12c = BITCAST(float, VCVT_S32_TO_F32(iVar19 - (int)pfVar38[2],
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_134 = local_134 * local_c8;
                      local_138 = BITCAST(float, VCVT_S32_TO_F32(iVar18 - (int)pfVar38[1],
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_12c = local_12c * local_c8;
                      local_130 = BITCAST(float, VCVT_S32_TO_F32(iVar18 - (int)pfVar38[3],
                                                             (byte)(uVar24 >> 0x16) & 3));
                      local_138 = local_138 * local_c8;
                      local_130 = local_130 * local_c8;
                      local_234 = (undefined4 *)(operator_new(0x20));
                      local_230 = (undefined4 *)(local_234 + 8);
                      *local_234 = local_148;
                      local_234[1] = local_144;
                      local_234[2] = local_140;
                      local_234[3] = local_13c;
                      if ((float *)(local_234 + 4) != (float *)0x0) {
                        local_234[4] = local_138;
                        local_234[5] = local_134;
                        local_234[6] = local_130;
                        local_234[7] = local_12c;
                      }
                      local_22c = (undefined4 *)(local_230);
                      FUN_000544b0((int *)(&local_270),(undefined4 *)(&local_234));
                      if (local_234 != (undefined4 *)0x0) {
                        operator_delete(local_234);
                      }
                      pfVar38 = (float *)((float *)(*piVar21 + (int)local_168 * 0x10));
                      if (local_278 == local_274) {
                        FUN_00055298((undefined4 *)(&local_27c),(undefined4 *)(pfVar38));
                      }
                      else {
                        if (local_278 != (float *)0x0) {
                          fVar50 = pfVar38[1];
                          fVar44 = pfVar38[2];
                          fVar47 = pfVar38[3];
                          *local_278 = *pfVar38;
                          local_278[1] = fVar50;
                          local_278[2] = fVar44;
                          local_278[3] = fVar47;
                        }
                        local_278 = (float *)(local_278 + 4);
                      }
                      pvVar20 = (void *)((void *)((int)local_158 + 1));
                    }
                    local_3f8 = (void *)(pvVar20);
                    if (piVar37[1] - *piVar37 >> 4 <= (int)local_3f8) goto LAB_0005aa5e;
                  }
                  local_3f8 = (void *)((void *)((int)local_3f8 + 1));
                } while ((int)local_3f8 < piVar37[1] - *piVar37 >> 4);
LAB_0005aa5e:
                local_3f0 = (void **)((void **)local_29c);
                iVar18 = (int)local_29c - (int)local_2a0;
                iVar31 = (iVar18 >> 2) * -0x55555555;
                piVar32 = (int *)(local_2a0);
              }
            }
          }
        }
        local_3c8 = local_3c8 + 0xc;
        bVar40 = (int)local_3dc < iVar31 + -1;
        local_3dc = (int *)((int *)((int)local_3dc + 1));
      } while (bVar40);
    }
    local_228 = (float *)((float *)0x0);
    local_224 = (float *)((float *)0x0);
    local_220 = (float *)((float *)0x0);
    local_21c = (float *)((float *)0x0);
    local_218 = (float *)((float *)0x0);
    local_214 = (float *)((float *)0x0);
    while ((void **)piVar32 != local_3f0) {
      piVar37 = (int *)(piVar32 + 3);
      puVar35 = (undefined4 *)((undefined4 *)*piVar32);
      puVar33 = (undefined4 *)((undefined4 *)piVar32[1]);
      HintPreloadData(piVar37);
      HintPreloadData(piVar32 + 4);
      piVar32 = (int *)(piVar37);
      if (puVar33 != puVar35) {
        puVar34 = (undefined4 *)(puVar35 + 8);
        do {
          if (local_288 != local_284) {
            pfVar38 = (float *)(local_288);
            do {
              uVar24 = uVar24 & 0xfffffff;
              if (*pfVar38 == BITCAST(float, puVar34[-8])) {
                fVar50 = pfVar38[2];
                if (((pfVar38[1] == BITCAST(float, puVar34[-7])) && (fVar50 == BITCAST(float, puVar34[-6]))) &&
                   (pfVar38[3] == BITCAST(float, puVar34[-5]))) goto joined_r0x0005ab70;
              }
              else {
                fVar50 = pfVar38[2];
              }
              if ((((BITCAST(float, puVar34[-8]) == fVar50) && (pfVar38[3] == BITCAST(float, puVar34[-7]))) &&
                  (*pfVar38 == BITCAST(float, puVar34[-6]))) && (pfVar38[1] == BITCAST(float, puVar34[-5])))
              goto joined_r0x0005ab70;
              pfVar38 = (float *)(pfVar38 + 4);
            } while (local_284 != pfVar38);
          }
          if (local_27c != local_278) {
            fVar50 = BITCAST(float, puVar34[-8]);
            pfVar38 = (float *)(local_27c);
            do {
              uVar24 = uVar24 & 0xfffffff;
              if (*pfVar38 == fVar50) {
                fVar44 = BITCAST(float, puVar34[-7]);
                fVar47 = pfVar38[2];
                if ((pfVar38[1] != fVar44) || (fVar47 != BITCAST(float, puVar34[-6]))) goto LAB_0005b0a2;
                fVar51 = pfVar38[3];
                if (fVar51 == BITCAST(float, puVar34[-5])) goto joined_r0x0005ab70;
                if (fVar47 == fVar50) goto LAB_0005b05e;
              }
              else {
                fVar47 = pfVar38[2];
LAB_0005b0a2:
                if (fVar50 == fVar47) {
                  fVar44 = BITCAST(float, puVar34[-7]);
                  fVar51 = pfVar38[3];
LAB_0005b05e:
                  if (((fVar44 == fVar51) && (*pfVar38 == BITCAST(float, puVar34[-6]))) &&
                     (pfVar38[1] == BITCAST(float, puVar34[-5]))) goto joined_r0x0005ab70;
                }
              }
              pfVar38 = (float *)(pfVar38 + 4);
            } while (local_278 != pfVar38);
          }
          pfVar38 = (float *)(*(float **)(param_1 + 0x28));
          if (pfVar38 != *(float **)(param_1 + 0x2c)) {
            do {
              uVar28 = uVar24 & 0xfffffff;
              uVar24 = uVar28;
              if (((pfVar38[1] == BITCAST(float, puVar34[-7])) &&
                  (uVar41 = uVar28 | (uint)(BITCAST(float, puVar34[-8]) < *pfVar38) << 0x1f,
                  uVar24 = uVar41 | (uint)(NAN(BITCAST(float, puVar34[-8])) || NAN(*pfVar38)) << 0x1c,
                  (byte)(uVar41 >> 0x1f) == ((byte)(uVar24 >> 0x1c) & 1))) &&
                 (uVar28 = uVar28 | (uint)(BITCAST(float, puVar34[-6]) == pfVar38[2]) << 0x1e,
                 uVar24 = uVar28 | (uint)(pfVar38[2] <= BITCAST(float, puVar34[-6])) << 0x1d,
                 !(bool)((byte)(uVar24 >> 0x1d) & 1) || SUB41(uVar28 >> 0x1e,0))) {
                ppfVar15 = (float **)(&local_228);
                if (local_224 == local_220) goto LAB_0005b19a;
                pfVar38 = (float *)(local_224);
                if (local_224 != (float *)0x0) {
                  fVar50 = BITCAST(float, puVar34[-7]);
                  fVar44 = BITCAST(float, puVar34[-6]);
                  fVar47 = BITCAST(float, puVar34[-5]);
                  *local_224 = BITCAST(float, puVar34[-8]);
                  local_224[1] = fVar50;
                  local_224[2] = fVar44;
                  local_224[3] = fVar47;
                }
                goto LAB_0005b172;
              }
              pfVar38 = (float *)(pfVar38 + 4);
            } while (*(float **)(param_1 + 0x2c) != pfVar38);
          }
          pfVar38 = (float *)(*(float **)(param_1 + 0x34));
          if (pfVar38 != *(float **)(param_1 + 0x38)) {
            HintPreloadData(puVar35 + 9);
LAB_0005b11e:
            uVar28 = uVar24 & 0xfffffff;
            uVar24 = uVar28;
            if (((pfVar38[1] != BITCAST(float, puVar34[-7])) ||
                (uVar41 = uVar28 | (uint)(BITCAST(float, puVar34[-8]) < *pfVar38) << 0x1f,
                uVar24 = uVar41 | (uint)(NAN(BITCAST(float, puVar34[-8])) || NAN(*pfVar38)) << 0x1c,
                (byte)(uVar41 >> 0x1f) != ((byte)(uVar24 >> 0x1c) & 1))) ||
               (uVar28 = uVar28 | (uint)(BITCAST(float, puVar34[-6]) == pfVar38[2]) << 0x1e,
               uVar24 = uVar28 | (uint)(pfVar38[2] <= BITCAST(float, puVar34[-6])) << 0x1d,
               (bool)((byte)(uVar24 >> 0x1d) & 1) && !SUB41(uVar28 >> 0x1e,0))) goto LAB_0005b116;
            ppfVar15 = (float **)(&local_21c);
            if (local_218 == local_214) {
LAB_0005b19a:
              FUN_00055298((undefined4 *)(ppfVar15),(undefined4 *)(puVar35));
            }
            else {
              pfVar38 = (float *)(local_218);
              if (local_218 != (float *)0x0) {
                HintPreloadData(puVar34);
                fVar50 = BITCAST(float, puVar34[-7]);
                fVar44 = BITCAST(float, puVar34[-6]);
                fVar47 = BITCAST(float, puVar34[-5]);
                *local_218 = BITCAST(float, puVar34[-8]);
                local_218[1] = fVar50;
                local_218[2] = fVar44;
                local_218[3] = fVar47;
              }
LAB_0005b172:
              ppfVar15[1] = (float *)(pfVar38 + 4);
            }
          }
joined_r0x0005ab70:
          puVar34 = (undefined4 *)(puVar34 + 4);
          puVar35 = (undefined4 *)(puVar35 + 4);
        } while (puVar33 != puVar35);
      }
    }
    lVar58 = FUN_0004be44();
    puVar34 = (undefined4 *)((undefined4 *)param_3[1]);
    puVar33 = (undefined4 *)((undefined4 *)*param_3);
    for (puVar35 = (undefined4 *)(puVar33); puVar35 != puVar34; puVar35 = (undefined4 *)(puVar35 + 3)) {
      if ((void *)*puVar35 != (void *)0x0) {
        operator_delete((void *)*puVar35);
      }
    }
    param_3[1] = (int)puVar33;
    local_210 = (undefined4 *)((undefined4 *)0x0);
    local_20c = (undefined4 *)((undefined4 *)0x0);
    local_208 = 0;
    local_204 = 0;
    local_200 = (undefined4 *)((undefined4 *)0x0);
    local_1fc = 0;
    FUN_00051570((undefined4 *)(&local_1f8),(int *)((int *)&local_2ac));
    uVar28 = (int)local_2a8 - (int)local_2ac;
    if (uVar28 >> 4 != 0) {
      do {
        local_168 = (void *)((void *)0x0);
        local_164 = (undefined4 *)((undefined4 *)0x0);
        local_160 = (undefined4 *)((undefined4 *)0x0);
        local_158 = (void *)((void *)0x0);
        local_154 = (undefined4 *)((undefined4 *)0x0);
        local_150 = (undefined4 *)((undefined4 *)0x0);
        if (0xf < (int)uVar28) {
          local_148 = (int *)(BITCAST(int *, *local_2ac));
          fVar51 = local_2ac[2];
          fVar47 = local_2ac[3];
          iVar18 = 0;
          local_144 = (int *)(BITCAST(int *, local_2ac[1]));
          local_140 = (int *)(BITCAST(int *, fVar51));
          local_13c = fVar47;
          FUN_00055298((undefined4 *)(&local_158),(undefined4 *)(&local_148));
          fVar44 = BITCAST(float, VCVT_S32_TO_F32(local_cc + -1,(byte)(uVar24 >> 0x16) & 3));
          fVar50 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar44 - local_d4) - (int)local_2ac[1],
                                              (byte)(uVar24 >> 0x16) & 3));
          fVar44 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar44 - local_d4) - (int)local_2ac[3],
                                              (byte)(uVar24 >> 0x16) & 3));
          local_148 = (int *)(BITCAST(int *, (fVar50 * local_c8)));
          fVar50 = BITCAST(float, VCVT_S32_TO_F32((int)(local_d8 - 1.0) - (int)*local_2ac,
                                              (byte)(uVar24 >> 0x16) & 3));
          local_140 = (int *)(BITCAST(int *, (fVar44 * local_c8)));
          local_13c = BITCAST(float, VCVT_S32_TO_F32((int)(local_d8 - 1.0) - (int)local_2ac[2],
                                                 (byte)(uVar24 >> 0x16) & 3));
          local_144 = (int *)(BITCAST(int *, (fVar50 * local_c8)));
          local_13c = local_13c * local_c8;
          if (local_164 == local_160) {
            FUN_00055298((undefined4 *)(&local_168),(undefined4 *)(&local_148));
          }
          else {
            if (local_164 != (undefined4 *)0x0) {
              *local_164 = local_148;
              local_164[1] = local_144;
              local_164[2] = local_140;
              local_164[3] = local_13c;
            }
            local_164 = (undefined4 *)(local_164 + 4);
          }
          pfVar30 = (float *)(local_2a8);
          pfVar38 = (float *)(local_2ac);
          pfVar11 = (float *)(local_2ac + 4);
          if ((pfVar11 != local_2a8) && (0xf < (int)local_2a8 - (int)pfVar11)) {
            memmove(local_2ac,pfVar11,(int)local_2a8 - (int)pfVar11);
          }
          local_2a8 = (float *)(pfVar30 + -4);
          iVar19 = -1;
          bVar40 = true;
          fVar50 = -1.0;
LAB_0005b34c:
          iVar19 = iVar19 + 1;
          iVar31 = iVar18;
          uVar28 = uVar24;
          if (iVar19 < (int)local_2a8 - (int)pfVar38 >> 4) {
            do {
              bVar39 = false;
              uVar24 = uVar28;
              if (local_288 != local_284) {
                fVar44 = *(float *)((int)local_154 + -0x10);
                pfVar30 = (float *)(local_288);
                do {
                  uVar24 = uVar24 & 0xfffffff;
                  if (*pfVar30 == fVar44) {
                    fVar52 = *(float *)((int)local_154 + -0xc);
                    fVar43 = pfVar30[2];
                    if ((pfVar30[1] != fVar52) || (fVar43 != *(float *)((int)local_154 + -8)))
                    goto LAB_0005b3f8;
                    fVar53 = pfVar30[3];
                    if (fVar53 == *(float *)((int)local_154 + -4)) goto LAB_0005b64c;
                    if (fVar43 == fVar44) goto LAB_0005b3b2;
                  }
                  else {
                    fVar43 = pfVar30[2];
LAB_0005b3f8:
                    if (fVar44 == fVar43) {
                      fVar52 = *(float *)((int)local_154 + -0xc);
                      fVar53 = pfVar30[3];
LAB_0005b3b2:
                      if (((fVar52 == fVar53) && (*pfVar30 == *(float *)((int)local_154 + -8))) &&
                         (pfVar30[1] == *(float *)((int)local_154 + -4))) goto LAB_0005b64c;
                    }
                  }
                  pfVar30 = (float *)(pfVar30 + 4);
                } while (local_284 != pfVar30);
              }
              if (local_27c != local_278) {
                fVar44 = *(float *)((int)local_154 + -0x10);
                pfVar30 = (float *)(local_27c);
                do {
                  uVar24 = uVar24 & 0xfffffff;
                  if (*pfVar30 == fVar44) {
                    fVar52 = *(float *)((int)local_154 + -0xc);
                    fVar43 = pfVar30[2];
                    if ((pfVar30[1] != fVar52) || (fVar43 != *(float *)((int)local_154 + -8)))
                    goto LAB_0005b82e;
                    fVar53 = pfVar30[3];
                    if (fVar53 == *(float *)((int)local_154 + -4)) goto LAB_0005b64c;
                    if (fVar43 == fVar44) goto LAB_0005b7ea;
                  }
                  else {
                    fVar43 = pfVar30[2];
LAB_0005b82e:
                    if (fVar44 == fVar43) {
                      fVar52 = *(float *)((int)local_154 + -0xc);
                      fVar53 = pfVar30[3];
LAB_0005b7ea:
                      if (((fVar52 == fVar53) && (*pfVar30 == *(float *)((int)local_154 + -8))) &&
                         (pfVar30[1] == *(float *)((int)local_154 + -4))) goto LAB_0005b64c;
                    }
                  }
                  pfVar30 = (float *)(pfVar30 + 4);
                } while (local_278 != pfVar30);
              }
              pfVar38 = (float *)(pfVar38 + iVar19 * 4);
              fVar44 = pfVar38[1];
              if (lVar7 < (int)ABS(fVar47 - fVar44)) break;
              iVar18 = iVar31;
              fVar52 = fVar50;
              if (lVar7 != (int)ABS(fVar47 - fVar44)) {
LAB_0005b864:
                pfVar38 = (float *)(local_2ac);
                fVar50 = fVar52;
                goto LAB_0005b34c;
              }
              if (bVar40) {
                fVar44 = pfVar38[3];
                pfVar38 = (float *)(pfVar38 + 2);
              }
              fVar53 = fVar51 - *pfVar38;
              uVar28 = FUN_00050588((undefined4)(param_1),(int)((int)local_3f4),(int)((int)fVar51),(int)((int)fVar47),(int)((int)*pfVar38),
                                    (int)((int)fVar44));
              fVar44 = (fVar47 - fVar44) * (fVar47 - fVar44) + fVar53 * fVar53;
              uVar24 = uVar24 & 0xfffffff;
              fVar43 = SQRT(fVar44);
              if (fVar44 < 0.0) {
                sqrtf(fVar44);
              }
              if (((uint)((int)ABS(fVar53) <= lVar8) & (uVar28 ^ 1) & 0xff) != 0) {
                uVar24 = uVar24 & 0xfffffff;
                iVar18 = iVar19;
                fVar52 = fVar43;
                if (fVar50 <= fVar43) {
                  iVar18 = iVar31;
                  fVar52 = fVar50;
                  if (fVar50 < 0.0) {
                    iVar18 = iVar19;
                    fVar52 = fVar43;
                  }
                }
              }
              uVar28 = uVar24 & 0xfffffff;
              uVar41 = uVar28 | (uint)(fVar52 < 0.0) << 0x1f | (uint)(fVar52 == 0.0) << 0x1e;
              uVar24 = uVar41 | (uint)NAN(fVar52) << 0x1c;
              bVar5 = (byte)(uVar41 >> 0x18);
              if ((bool)(bVar5 >> 6 & 1) || bVar5 >> 7 != ((byte)(uVar24 >> 0x1c) & 1))
              goto LAB_0005b864;
              pfVar38 = (float *)(local_2ac);
              if ((int)local_2a8 - (int)local_2ac >> 4 <= iVar19 + 1) goto LAB_0005b956;
              fVar50 = BITCAST(float, VCVT_S32_TO_F32(lVar7,(byte)(uVar24 >> 0x16) & 3));
              uVar24 = uVar28;
              if (fVar50 < ABS(fVar47 - local_2ac[iVar19 * 4 + 5])) goto LAB_0005b956;
              iVar19 = iVar19 + 1;
              iVar31 = iVar18;
              fVar50 = fVar52;
            } while( true );
          }
        }
LAB_0005b64c:
        FUN_000544b0((int *)((int *)&local_210),(undefined4 *)(&local_168));
        FUN_000544b0((int *)(&local_204),(undefined4 *)(&local_158));
        if (local_158 != (void *)0x0) {
          operator_delete(local_158);
        }
        if (local_168 != (void *)0x0) {
          operator_delete(local_168);
        }
        uVar28 = (int)local_2a8 - (int)local_2ac;
      } while (uVar28 >> 4 != 0);
    }
    local_3f0 = (void **)(&local_158);
    iVar18 = 0;
    local_158 = (void *)((void *)0x0);
    local_154 = (undefined4 *)((undefined4 *)0x0);
    local_150 = (undefined4 *)((undefined4 *)0x0);
    local_148 = (int *)((int *)0x0);
    local_144 = (int *)((int *)0x0);
    local_140 = (int *)((int *)0x0);
    if (0xb < (int)local_200 - local_204) {
      local_3c8 = 0;
      iVar19 = local_204;
      do {
        local_3dc = (int *)((int *)(iVar19 + iVar18));
        pfVar30 = (float *)(*(float **)(iVar19 + iVar18));
        pfVar38 = (float *)((float *)local_3dc[1]);
        uVar28 = (int)pfVar38 - (int)pfVar30 >> 4;
        if (uVar28 < 3) {
          if (local_154 == local_150) {
            FUN_00054620((undefined4 *)(local_3f0),(int *)((int *)((int)local_210 + iVar18)));
            local_3dc = (int *)((int *)(local_204 + iVar18));
            iVar19 = local_204;
            if (local_144 == local_140) goto LAB_0005c09e;
          }
          else {
            if (local_154 != (undefined4 *)0x0) {
              FUN_00051570((undefined4 *)(local_154),(int *)((int *)((int)local_210 + iVar18)));
              local_3dc = (int *)((int *)(local_204 + iVar18));
              iVar19 = local_204;
            }
            local_154 = (undefined4 *)(local_154 + 3);
            if (local_144 == local_140) {
LAB_0005c09e:
              FUN_00054620((undefined4 *)(&local_148),(int *)(local_3dc));
              goto LAB_0005c0ae;
            }
          }
          if (local_144 != (int *)0x0) {
            FUN_00051570((undefined4 *)(local_144),(int *)(local_3dc));
            iVar19 = local_204;
          }
LAB_0005bd6c:
          local_144 = (int *)(local_144 + 3);
        }
        else {
          if (local_260 != local_264) {
            iVar19 = local_264 + 0x30;
            do {
              HintPreloadData(iVar19);
              if (*(int *)(iVar19 + -0x2c) != *(int *)(iVar19 + -0x30)) {
                iVar31 = *(int *)(iVar19 + -0x30) + 0x50;
                do {
                  if (pfVar38 != pfVar30) {
                    HintPreloadData(iVar31);
                    fVar48 = *(float *)(iVar31 + -0x50);
                    pfVar11 = (float *)(pfVar30);
                    do {
                      uVar24 = uVar24 & 0xfffffff;
                      if (*pfVar11 == fVar48) {
                        fVar50 = *(float *)(iVar31 + -0x4c);
                        fVar44 = pfVar11[2];
                        if ((pfVar11[1] != fVar50) || (fVar44 != *(float *)(iVar31 + -0x48)))
                        goto LAB_0005b784;
                        fVar47 = pfVar11[3];
                        if (fVar47 == *(float *)(iVar31 + -0x44)) goto LAB_0005bd34;
                        if (fVar44 == fVar48) goto LAB_0005b73e;
                      }
                      else {
                        fVar44 = pfVar11[2];
LAB_0005b784:
                        if (fVar48 == fVar44) {
                          fVar50 = *(float *)(iVar31 + -0x4c);
                          fVar47 = pfVar11[3];
LAB_0005b73e:
                          if (((fVar50 == fVar47) && (*pfVar11 == *(float *)(iVar31 + -0x48))) &&
                             (pfVar11[1] == *(float *)(iVar31 + -0x44))) goto LAB_0005bd34;
                        }
                      }
                      pfVar11 = (float *)(pfVar11 + 4);
                    } while (pfVar38 != pfVar11);
                  }
                  iVar25 = iVar31 + -0x40;
                  iVar31 = iVar31 + 0x10;
                } while (*(int *)(iVar19 + -0x2c) != iVar25);
              }
              iVar31 = iVar19 + -0x24;
              iVar19 = iVar19 + 0xc;
            } while (local_260 != iVar31);
          }
          if (0 < (int)uVar28) {
            pfVar38 = (float *)(pfVar30 + 0xc);
            uVar41 = 0;
            do {
              pfVar11 = (float *)(pfVar38 + -0xc);
              if (local_228 != local_224) {
                HintPreloadData(pfVar38);
                fVar48 = pfVar38[-0xc];
                pfVar10 = (float *)(local_228);
                do {
                  uVar24 = uVar24 & 0xfffffff;
                  if (*pfVar10 == fVar48) {
                    fVar50 = pfVar38[-0xb];
                    fVar44 = pfVar10[2];
                    if ((pfVar10[1] != fVar50) || (fVar44 != pfVar38[-10])) goto LAB_0005bc70;
                    fVar47 = pfVar10[3];
                    if (fVar47 == pfVar38[-9]) goto LAB_0005bf40;
                    if (fVar44 == fVar48) goto LAB_0005bc2c;
                  }
                  else {
                    fVar44 = pfVar10[2];
LAB_0005bc70:
                    if (fVar48 == fVar44) {
                      fVar47 = pfVar10[3];
                      fVar50 = pfVar38[-0xb];
LAB_0005bc2c:
                      if (((fVar47 == fVar50) && (*pfVar10 == pfVar38[-10])) &&
                         (pfVar10[1] == pfVar38[-9])) {
LAB_0005bf40:
                        if (local_284 == local_280) {
                          FUN_00055298((undefined4 *)(&local_288),(undefined4 *)(pfVar11));
                        }
                        else {
                          if (local_284 != (float *)0x0) {
                            fVar48 = pfVar38[-0xb];
                            fVar50 = pfVar38[-10];
                            fVar44 = pfVar38[-9];
                            *local_284 = *pfVar11;
                            local_284[1] = fVar48;
                            local_284[2] = fVar50;
                            local_284[3] = fVar44;
                          }
                          local_284 = (float *)(local_284 + 4);
                        }
                        if (uVar41 == 0) goto LAB_0005bd34;
                        pfVar30 = (float *)((float *)*local_3dc);
                        goto LAB_0005bf66;
                      }
                    }
                  }
                  pfVar10 = (float *)(pfVar10 + 4);
                } while (pfVar10 != local_224);
              }
              if (local_21c != local_218) {
                fVar48 = pfVar38[-0xc];
                pfVar10 = (float *)(local_21c);
                do {
                  uVar24 = uVar24 & 0xfffffff;
                  if (*pfVar10 != fVar48) {
                    fVar50 = pfVar10[2];
LAB_0005bd16:
                    if (fVar48 != fVar50) goto LAB_0005bcfe;
                    fVar44 = pfVar38[-0xb];
                    fVar47 = pfVar10[3];
LAB_0005bcd2:
                    if (((fVar44 != fVar47) || (*pfVar10 != pfVar38[-10])) ||
                       (pfVar10[1] != pfVar38[-9])) goto LAB_0005bcfe;
LAB_0005c00c:
                    if (local_278 == local_274) {
                      FUN_00055298((undefined4 *)(&local_27c),(undefined4 *)(pfVar11));
                      pfVar30 = (float *)((float *)*local_3dc);
                    }
                    else {
                      if (local_278 != (float *)0x0) {
                        fVar48 = pfVar38[-0xb];
                        fVar50 = pfVar38[-10];
                        fVar44 = pfVar38[-9];
                        *local_278 = *pfVar11;
                        local_278[1] = fVar48;
                        local_278[2] = fVar50;
                        local_278[3] = fVar44;
                      }
                      local_278 = (float *)(local_278 + 4);
                    }
                    uVar41 = uVar41 + 1;
LAB_0005bf66:
                    if (uVar41 == local_3dc[1] - (int)pfVar30 >> 4) goto LAB_0005bd34;
                    iVar19 = uVar41 * 0x10;
                    local_168 = (void *)((void *)(*(int *)((int)local_210 + iVar18) + iVar19));
                    FUN_00054970((undefined4 *)(local_3f0),(undefined4 *)(&local_1a4),(undefined4 *)(&local_168));
                    local_168 = (void *)(*(void **)((int)local_210 + iVar18 + 4));
                    FUN_00054970((undefined4 *)(local_3f0),(undefined4 *)(&local_1a4),(undefined4 *)(&local_168));
                    local_168 = (void *)((void *)(*(int *)(local_204 + iVar18) + iVar19));
                    FUN_00054970((undefined4 *)(&local_148),(undefined4 *)(&local_1a4),(undefined4 *)(&local_168));
                    local_1a4 = (void *)((void *)(iVar19 + *(int *)(local_204 + iVar18)));
                    local_168 = (void *)(*(void **)(local_204 + iVar18 + 4));
                    FUN_00054970((undefined4 *)(&local_148),(undefined4 *)(&local_1a4),(undefined4 *)(&local_168));
                    iVar19 = local_204;
                    goto LAB_0005bd70;
                  }
                  fVar44 = pfVar38[-0xb];
                  fVar50 = pfVar10[2];
                  if ((pfVar10[1] != fVar44) || (fVar50 != pfVar38[-10])) goto LAB_0005bd16;
                  fVar47 = pfVar10[3];
                  if (fVar47 == pfVar38[-9]) goto LAB_0005c00c;
                  if (fVar50 == fVar48) goto LAB_0005bcd2;
LAB_0005bcfe:
                  pfVar10 = (float *)(pfVar10 + 4);
                } while (local_218 != pfVar10);
              }
              uVar41 = uVar41 + 1;
              pfVar38 = (float *)(pfVar38 + 4);
            } while (uVar41 != uVar28);
          }
LAB_0005bd34:
          if (local_154 == local_150) {
            FUN_00054620((undefined4 *)(local_3f0),(int *)((int *)((int)local_210 + iVar18)));
          }
          else {
            if (local_154 != (undefined4 *)0x0) {
              FUN_00051570((undefined4 *)(local_154),(int *)((int *)((int)local_210 + iVar18)));
            }
            local_154 = (undefined4 *)(local_154 + 3);
          }
          if (local_144 != local_140) {
            iVar19 = local_204;
            if (local_144 != (int *)0x0) {
              FUN_00051570((undefined4 *)(local_144),(int *)((int *)(local_204 + iVar18)));
              iVar19 = local_204;
            }
            goto LAB_0005bd6c;
          }
          FUN_00054620((undefined4 *)(&local_148),(int *)((int *)(local_204 + iVar18)));
LAB_0005c0ae:
          iVar19 = local_204;
        }
LAB_0005bd70:
        iVar18 = iVar18 + 0xc;
        local_3c8 = local_3c8 + 1;
      } while (local_3c8 < ((int)local_200 - iVar19 >> 2) * -0x55555555);
    }
    FUN_0001b7d4((undefined4 *)(&local_210),(undefined4 *)(local_3f0));
    FUN_0001b7d4((undefined4 *)(&local_204),(undefined4 *)(&local_148));
    FUN_00026aac((undefined4 *)(&local_148));
    FUN_00026aac((undefined4 *)(local_3f0));
    lVar59 = FUN_0004be44();
    local_318 = *param_6;
    local_314 = param_6[1];
    local_168 = (void *)((void *)0x0);
    local_164 = (undefined4 *)((undefined4 *)0x0);
    local_160 = (undefined4 *)((undefined4 *)0x0);
    local_15c = 0;
    local_1ec = 0;
    local_1e8 = 0;
    local_1e4 = 0;
    local_158 = (void *)((void *)0x0);
    local_154 = (undefined4 *)((undefined4 *)0x0);
    local_150 = (undefined4 *)((undefined4 *)0x0);
    local_14c = 0.0;
    FUN_00051b1c((undefined4 *)(&local_1ec),(undefined4 *)(&local_204));
    lVar60 = FUN_0004be44();
    local_3cc = (float *)((float *)((int)local_20c - (int)local_210));
    if (((int)local_3cc >> 2) * -0x55555555 != 0) {
      do {
        iVar18 = param_3[1];
        local_3c8 = iVar18 - *param_3;
        if (((local_3c8 >> 2) * -0x55555555 != 0) && (local_26c != local_270)) {
          local_39c = local_270 + 0x18;
LAB_0005be68:
          pfVar38 = (float *)(*(float **)(local_39c + -0x18));
          HintPreloadData(local_39c);
          HintPreloadData(local_39c + 4);
          if (*(float **)(local_39c + -0x14) != pfVar38) {
            pfVar30 = (float *)(pfVar38 + 0x14);
            bVar40 = true;
            do {
              if (*(float **)(iVar18 + -0xc) != *(float **)(iVar18 + -8)) {
                HintPreloadData(pfVar30);
                fVar48 = pfVar30[-0x14];
                pfVar11 = (float *)(*(float **)(iVar18 + -0xc));
                do {
                  uVar24 = uVar24 & 0xfffffff;
                  if (*pfVar11 == fVar48) {
                    fVar50 = pfVar30[-0x13];
                    fVar44 = pfVar11[2];
                    if ((pfVar11[1] != fVar50) || (fVar44 != pfVar30[-0x12])) goto LAB_0005bf2c;
                    fVar47 = pfVar11[3];
                    if (fVar47 == pfVar30[-0x11]) goto LAB_0005c38c;
                    if (fVar44 == fVar48) goto LAB_0005bee6;
                  }
                  else {
                    fVar44 = pfVar11[2];
LAB_0005bf2c:
                    if (fVar48 == fVar44) {
                      fVar50 = pfVar30[-0x13];
                      fVar47 = pfVar11[3];
LAB_0005bee6:
                      if (((fVar50 == fVar47) && (*pfVar11 == pfVar30[-0x12])) &&
                         (pfVar11[1] == pfVar30[-0x11])) {
LAB_0005c38c:
                        if (bVar40) {
                          pfVar38 = (float *)(pfVar38 + 4);
                        }
                        if (local_210 == local_20c) goto LAB_0005c12e;
                        puVar35 = (undefined4 *)(local_210 + 0xf);
                        goto LAB_0005c39a;
                      }
                    }
                  }
                  pfVar11 = (float *)(pfVar11 + 4);
                } while (pfVar11 != *(float **)(iVar18 + -8));
              }
              pfVar11 = (float *)(pfVar30 + -0x10);
              bVar40 = (bool)(bVar40 ^ 1);
              pfVar30 = (float *)(pfVar30 + 4);
            } while (*(float **)(local_39c + -0x14) != pfVar11);
          }
          goto LAB_0005c12e;
        }
LAB_0005c140:
        iVar18 = 0;
        local_1a4 = (void *)((void *)0x0);
        local_1a0 = (float *)((float *)0x0);
        local_19c = (float *)((float *)0x0);
        local_148 = (int *)((int *)0x0);
        local_144 = (int *)((int *)0x0);
        local_140 = (int *)((int *)0x0);
        if (0xb < (int)local_3cc) {
          do {
            piVar32 = (int *)(local_210 + iVar18 * 3);
            if ((local_3c8 >> 2) * -0x55555555 == 0) {
              bVar5 = 0;
              if (local_270 == local_26c) {
LAB_0005c2ca:
                pfVar38 = (float *)((float *)piVar32[1]);
                pfVar30 = (float *)((float *)*piVar32);
              }
              else {
                pfVar30 = (float *)((float *)*piVar32);
                iVar19 = local_270 + 0x30;
                pfVar38 = (float *)((float *)piVar32[1]);
                do {
                  HintPreloadData(iVar19);
                  if (*(int *)(iVar19 + -0x30) != *(int *)(iVar19 + -0x2c)) {
                    iVar31 = *(int *)(iVar19 + -0x30) + 0x60;
                    do {
                      if (pfVar30 != pfVar38) {
                        HintPreloadData(iVar31);
                        pfVar11 = (float *)(pfVar30);
                        do {
                          uVar24 = uVar24 & 0xfffffff;
                          if (*pfVar11 == *(float *)(iVar31 + -0x60)) {
                            fVar48 = pfVar11[2];
                            if (((pfVar11[1] != *(float *)(iVar31 + -0x5c)) ||
                                (fVar48 != *(float *)(iVar31 + -0x58))) ||
                               (pfVar11[3] != *(float *)(iVar31 + -0x54))) goto LAB_0005c284;
LAB_0005c2c0:
                            bVar5 = FUN_00055eec((undefined4)(param_1),(float *)(&local_318),(int *)(piVar32));
                            goto LAB_0005c2ca;
                          }
                          fVar48 = pfVar11[2];
LAB_0005c284:
                          if (((*(float *)(iVar31 + -0x60) == fVar48) &&
                              (pfVar11[3] == *(float *)(iVar31 + -0x5c))) &&
                             ((*pfVar11 == *(float *)(iVar31 + -0x58) &&
                              (pfVar11[1] == *(float *)(iVar31 + -0x54))))) goto LAB_0005c2c0;
                          pfVar11 = (float *)(pfVar11 + 4);
                        } while (pfVar11 != pfVar38);
                      }
                      iVar25 = iVar31 + -0x50;
                      iVar31 = iVar31 + 0x10;
                    } while (*(int *)(iVar19 + -0x2c) != iVar25);
                  }
                  iVar31 = iVar19 + -0x24;
                  iVar19 = iVar19 + 0xc;
                } while (local_26c != iVar31);
                bVar5 = 0;
              }
            }
            else {
              pfVar30 = (float *)((float *)local_210[iVar18 * 3]);
              bVar5 = 0;
              pfVar38 = (float *)((float *)piVar32[1]);
            }
            if ((int)pfVar38 - (int)pfVar30 >> 4 == 1) {
              bVar5 = bVar5 | 1;
            }
            if (bVar5 == 0) {
              if (local_1a0 == local_19c) {
                FUN_0002f2d0((undefined4 *)(&local_1a4),(undefined4 *)(pfVar30));
              }
              else {
                if (local_1a0 != (float *)0x0) {
                  fVar48 = pfVar30[1];
                  *local_1a0 = *pfVar30;
                  local_1a0[1] = fVar48;
                }
                local_1a0 = (float *)(local_1a0 + 2);
              }
              local_2f8 = iVar18;
              local_2f4 = CONCAT31(local_2f4._1_3_,1);
              if (local_144 == local_140) {
                FUN_00055cdc((undefined4 *)(&local_148),(undefined4 *)(&local_2f8));
              }
              else {
                if (local_144 != (int *)0x0) {
                  *local_144 = iVar18;
                  local_144[1] = local_2f4;
                }
                local_144 = (int *)(local_144 + 2);
              }
              iVar19 = piVar32[1];
              if (local_1a0 == local_19c) {
                FUN_0002f2d0((undefined4 *)(&local_1a4),(undefined4 *)((undefined4 *)(iVar19 + -8)));
              }
              else {
                if (local_1a0 != (float *)0x0) {
                  fVar48 = *(float *)(iVar19 + -4);
                  *local_1a0 = *(float *)(iVar19 + -8);
                  local_1a0[1] = fVar48;
                }
                local_1a0 = (float *)(local_1a0 + 2);
              }
              piVar32 = (int *)(aiStack_2f0);
            }
            else {
              if (local_1a0 == local_19c) {
                FUN_0002f2d0((undefined4 *)(&local_1a4),(undefined4 *)(pfVar30));
              }
              else {
                if (local_1a0 != (float *)0x0) {
                  fVar48 = pfVar30[1];
                  *local_1a0 = *pfVar30;
                  local_1a0[1] = fVar48;
                }
                local_1a0 = (float *)(local_1a0 + 2);
              }
              local_304 = CONCAT31(local_304._1_3_,1);
              local_308 = iVar18;
              if (local_144 == local_140) {
                FUN_00055cdc((undefined4 *)(&local_148),(undefined4 *)(&local_308));
              }
              else {
                if (local_144 != (int *)0x0) {
                  *local_144 = iVar18;
                  local_144[1] = local_304;
                }
                local_144 = (int *)(local_144 + 2);
              }
              iVar19 = piVar32[1];
              if (local_1a0 == local_19c) {
                FUN_0002f2d0((undefined4 *)(&local_1a4),(undefined4 *)((undefined4 *)(iVar19 + -8)));
              }
              else {
                if (local_1a0 != (float *)0x0) {
                  fVar48 = *(float *)(iVar19 + -4);
                  *local_1a0 = *(float *)(iVar19 + -8);
                  local_1a0[1] = fVar48;
                }
                local_1a0 = (float *)(local_1a0 + 2);
              }
              piVar32 = (int *)(local_300);
            }
            *piVar32 = iVar18;
            *(undefined1 *)(piVar32 + 1) = 0;
            if (local_144 == local_140) {
              FUN_00055cdc((undefined4 *)(&local_148),(undefined4 *)(piVar32));
            }
            else {
              if (local_144 != (int *)0x0) {
                iVar19 = piVar32[1];
                *local_144 = *piVar32;
                local_144[1] = iVar19;
              }
              local_144 = (int *)(local_144 + 2);
            }
            iVar18 = iVar18 + 1;
            if (((int)local_20c - (int)local_210 >> 2) * -0x55555555 <= iVar18) break;
            local_3c8 = param_3[1] - *param_3;
          } while( true );
        }
        local_1b0 = (undefined4 *)((undefined4 *)0x0);
        fVar50 = *(float *)(local_20c[-2] + -8) - local_318;
        fVar44 = *(float *)*local_210 - local_318;
        fVar48 = fVar44 * fVar50;
        uVar28 = uVar24 & 0xfffffff | (uint)(fVar48 < -0.01) << 0x1f;
        uVar24 = uVar28 | (uint)NAN(fVar48) << 0x1c;
        if ((byte)(uVar28 >> 0x1f) == ((byte)(uVar24 >> 0x1c) & 1)) {
          uVar28 = 0x19;
          uVar17 = 0x19;
        }
        else {
          fVar48 = ceilf(ABS(fVar50) / fVar49);
          fVar50 = ceilf(ABS(fVar44) / fVar49);
          uVar41 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
          uVar36 = (uint)(0.0 < fVar50) * (int)fVar50 & 0xffff;
          uVar28 = uVar36;
          if (uVar41 <= uVar36) {
            uVar28 = uVar41;
          }
          fVar48 = BITCAST(float, VCVT_S32_TO_F32(uVar41,(byte)(uVar24 >> 0x16) & 3));
          fVar44 = BITCAST(float, VCVT_S32_TO_F32(uVar28,(byte)(uVar24 >> 0x16) & 3));
          fVar48 = ceilf(fVar48 / (fVar44 / 10.0));
          fVar50 = BITCAST(float, VCVT_S32_TO_F32(uVar36,(byte)(uVar24 >> 0x16) & 3));
          uVar36 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
          fVar48 = ceilf(fVar50 / (fVar44 / 10.0));
          fVar50 = BITCAST(float, VCVT_S32_TO_F32(uVar36,(byte)(uVar24 >> 0x16) & 3));
          uVar28 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
          uVar41 = uVar24 & 0xfffffff | (uint)(fVar50 < 25.0) << 0x1f |
                   (uint)(fVar50 == 25.0) << 0x1e;
          uVar42 = uVar41 | (uint)NAN(fVar50) << 0x1c;
          bVar5 = (byte)(uVar41 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar42 >> 0x1c) & 1)) {
            uVar36 = 0x19;
          }
          uVar17 = (ushort)uVar36;
          fVar48 = BITCAST(float, VCVT_S32_TO_F32(uVar28,(byte)(uVar42 >> 0x16) & 3));
          uVar41 = uVar24 & 0xfffffff | (uint)(fVar48 < 25.0) << 0x1f |
                   (uint)(fVar48 == 25.0) << 0x1e;
          uVar24 = uVar41 | (uint)NAN(fVar48) << 0x1c;
          bVar5 = (byte)(uVar41 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar24 >> 0x1c) & 1)) {
            uVar28 = 0x19;
          }
        }
        iVar18 = FUN_0005887c((undefined4)(param_1),(float *)((float *)local_3d8),(float *)(&local_318),(int *)((int *)&local_1a4),
                              (float *)((float *)&local_1b0),(ushort)(uVar17),(ushort)((ushort)uVar28));
        if (iVar18 < 0) {
          local_1b0 = (undefined4 *)((undefined4 *)0x7149f2ca);
          cVar4 = '\x01';
          iVar19 = 0;
        }
        else {
          iVar19 = local_148[iVar18 * 2];
          cVar4 = (char)local_148[iVar18 * 2 + 1];
        }
        fVar48 = *param_8;
        *param_8 = BITCAST(float, local_1b0) + fVar48;
        if ((param_9 != '\0') && (uVar24 = uVar24 & 0xfffffff, fVar46 < BITCAST(float, local_1b0) + fVar48))
        {
          if (local_148 != (int *)0x0) {
            operator_delete(local_148);
          }
          if (local_1a4 != (void *)0x0) {
            operator_delete(local_1a4);
          }
          FUN_00026aac((undefined4 *)(&local_1ec));
          if (local_1f8 != (void *)0x0) {
            operator_delete(local_1f8);
          }
          FUN_00026aac((undefined4 *)(&local_204));
          FUN_00026aac((undefined4 *)(&local_210));
          if (local_21c != (float *)0x0) {
            operator_delete(local_21c);
          }
          if (local_228 != (float *)0x0) {
            operator_delete(local_228);
          }
          FUN_00026aac((undefined4 *)(&local_264));
          FUN_00026aac((undefined4 *)(&local_270));
          if (local_27c != (float *)0x0) {
            operator_delete(local_27c);
          }
          if (local_288 != (float *)0x0) {
            operator_delete(local_288);
          }
          if (local_294 != (void *)0x0) {
            operator_delete(local_294);
          }
          FUN_00026aac((undefined4 *)(&local_2a0));
          pfVar30 = (float *)(local_2ac);
          goto LAB_0005a6d0;
        }
        if (((int)local_20c - (int)local_210 >> 2) * -0x55555555 == 0) {
          if (local_148 != (int *)0x0) {
            operator_delete(local_148);
          }
          if (local_1a4 != (void *)0x0) {
            operator_delete(local_1a4);
          }
          break;
        }
        if (cVar4 == '\0') {
          FUN_000537dc((undefined4 *)(local_1e0),(undefined4)(param_1),(int *)((int *)(local_204 + iVar19 * 0xc)));
          local_158 = (void *)((void *)*local_1e0[0]);
          local_154 = (undefined4 *)((undefined4 *)local_1e0[0][1]);
          local_150 = (undefined4 *)((undefined4 *)local_1e0[0][2]);
          local_14c = BITCAST(float, local_1e0[0][3]);
          operator_delete(local_1e0[0]);
          piVar32 = (int *)(local_210 + iVar19 * 3);
          local_318 = *(float *)local_210[iVar19 * 3];
          local_314 = ((float *)local_210[iVar19 * 3])[1];
          if (param_3[1] != *param_3) {
            bVar40 = true;
            fVar48 = BITCAST(float, local_160) - BITCAST(float, local_158);
            goto LAB_0005c614;
          }
          bVar40 = true;
LAB_0005cb60:
          FUN_000537dc((undefined4 *)(local_1c8),(undefined4)(param_1),(int *)(piVar32));
LAB_0005cb00:
          FUN_000544b0((int *)(param_3),(undefined4 *)(local_1c8));
          if (local_1c8[0] == (void *)0x0) goto LAB_0005c6a0;
          operator_delete(local_1c8[0]);
          if (cVar4 != '\0') goto LAB_0005c6a8;
LAB_0005cb1c:
          local_3cc = (float *)((float *)(iVar19 * 0xc));
          FUN_000537dc((undefined4 *)(&local_1bc),(undefined4)(param_1),(int *)((int *)(local_204 + (int)local_3cc)));
          iVar18 = local_1b8;
        }
        else {
          piVar32 = (int *)(local_210 + iVar19 * 3);
          pfVar38 = (float *)(*(float **)(local_204 + iVar19 * 0xc));
          local_158 = (void *)(BITCAST(void *, *pfVar38));
          local_154 = (undefined4 *)(BITCAST(undefined4 *, pfVar38[1]));
          local_150 = (undefined4 *)(BITCAST(undefined4 *, pfVar38[2]));
          local_14c = pfVar38[3];
          fVar48 = BITCAST(float, local_160) - BITCAST(float, local_158);
          local_314 = *(float *)(piVar32[1] + -4);
          local_318 = *(float *)(piVar32[1] + -8);
          if (param_3[1] == *param_3) {
            bVar40 = false;
LAB_0005caf8:
            FUN_00051570((undefined4 *)(local_1c8),(int *)(piVar32));
            goto LAB_0005cb00;
          }
          bVar40 = false;
LAB_0005c614:
          local_3cc = (float *)((float *)(iVar19 * 0xc));
          uVar28 = FUN_00055360((undefined4)(param_1),(int)((int)local_3f4),(int *)((int *)&local_2a0),(float *)((float *)local_3f0),
                                (float *)((float *)&local_168),(undefined4)(lVar7));
          if (lVar8 < (int)ABS(fVar48)) {
            uVar28 = 0;
          }
          else {
            uVar28 = uVar28 & 1;
          }
          if ((uVar28 == 0) ||
             (99 < (uint)((*(int *)(local_204 + (int)local_3cc + 4) -
                           *(int *)(local_204 + (int)local_3cc) >> 4) +
                         (*(int *)(param_3[1] + -8) - *(int *)(param_3[1] + -0xc) >> 4)))) {
            if (cVar4 == '\0') {
              piVar32 = (int *)(local_210 + iVar19 * 3);
              goto LAB_0005cb60;
            }
            piVar32 = (int *)(local_210 + iVar19 * 3);
            goto LAB_0005caf8;
          }
          if (cVar4 == '\0') {
            FUN_000537dc((undefined4 *)(&local_1d4),(undefined4)(param_1),(int *)(local_210 + iVar19 * 3));
          }
          else {
            FUN_00051570((undefined4 *)(&local_1d4),(int *)(local_210 + iVar19 * 3));
          }
          puVar35 = (undefined4 *)(local_1d4);
          FUN_00056060((undefined4 *)((undefined4 *)(param_3[1] + -0xc)),(undefined4 *)(*(undefined4 **)(param_3[1] + -8)),(undefined4 *)(local_1d4)
                       ,(undefined4 *)(local_1d0));
          if (puVar35 != (undefined4 *)0x0) {
            operator_delete(puVar35);
          }
LAB_0005c6a0:
          if (cVar4 == '\0') goto LAB_0005cb1c;
LAB_0005c6a8:
          local_3cc = (float *)((float *)(iVar19 * 0xc));
          iVar18 = *(int *)(local_204 + (int)local_3cc + 4);
        }
        local_3cc = (float *)((float *)(iVar19 * 0xc));
        local_168 = (void *)(*(void **)(iVar18 + -0x10));
        local_164 = (undefined4 *)(*(undefined4 **)(iVar18 + -0xc));
        local_160 = (undefined4 *)(*(undefined4 **)(iVar18 + -8));
        local_15c = *(undefined4 *)(iVar18 + -4);
        if ((bVar40) && (local_1bc != (void *)0x0)) {
          operator_delete(local_1bc);
        }
        puVar35 = (undefined4 *)(local_210 + iVar19 * 3 + 3);
        if ((puVar35 != local_20c) &&
           (iVar18 = ((int)local_20c - (int)puVar35 >> 2) * -0x55555555, 0 < iVar18)) {
          do {
            uVar23 = *puVar35;
            pvVar20 = (void *)((void *)puVar35[-3]);
            *puVar35 = 0;
            puVar35[-3] = uVar23;
            uVar23 = puVar35[1];
            puVar35[1] = 0;
            puVar35[-2] = uVar23;
            uVar23 = puVar35[2];
            puVar35[2] = 0;
            puVar35[-1] = uVar23;
            if (pvVar20 != (void *)0x0) {
              operator_delete(pvVar20);
            }
            iVar18 = iVar18 + -1;
            puVar35 = (undefined4 *)(puVar35 + 3);
          } while (iVar18 != 0);
        }
        puVar35 = (undefined4 *)(local_20c + -3);
        local_20c = (undefined4 *)(local_20c + -3);
        if ((void *)*puVar35 != (void *)0x0) {
          operator_delete((void *)*puVar35);
        }
        puVar35 = (undefined4 *)((undefined4 *)((int)local_3cc + 0xc + local_204));
        if ((puVar35 != local_200) &&
           (iVar18 = ((int)local_200 - (int)puVar35 >> 2) * -0x55555555, 0 < iVar18)) {
          do {
            uVar23 = *puVar35;
            pvVar20 = (void *)((void *)puVar35[-3]);
            *puVar35 = 0;
            puVar35[-2] = puVar35[1];
            puVar35[-3] = uVar23;
            puVar35[1] = 0;
            puVar35[-1] = puVar35[2];
            puVar35[2] = 0;
            if (pvVar20 != (void *)0x0) {
              operator_delete(pvVar20);
            }
            iVar18 = iVar18 + -1;
            puVar35 = (undefined4 *)(puVar35 + 3);
          } while (iVar18 != 0);
        }
        puVar35 = (undefined4 *)(local_200 + -3);
        local_200 = (undefined4 *)(local_200 + -3);
        if ((void *)*puVar35 != (void *)0x0) {
          operator_delete((void *)*puVar35);
        }
        if (local_148 != (int *)0x0) {
          operator_delete(local_148);
        }
        if (local_1a4 != (void *)0x0) {
          operator_delete(local_1a4);
        }
        local_3cc = (float *)((float *)((int)local_20c - (int)local_210));
      } while (((int)local_3cc >> 2) * -0x55555555 != 0);
    }
    FUN_00051610((undefined4 *)((undefined4 *)(param_1 + 0x28)),(undefined4 *)(&local_288));
    FUN_00051610((undefined4 *)((undefined4 *)(param_1 + 0x34)),(undefined4 *)(&local_27c));
    lVar61 = FUN_0004be44();
    ceres_24f8a8((undefined4 *)(auStack_310),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
                 ,(undefined4)(0xa6b));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_310)));
    std____ostream_insert_char_std__char_traits_char(poVar6,"get clean point time=",0x15);
    poVar6 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar6,0)));
    std____ostream_insert_char_std__char_traits_char(poVar6,"_",1);
    uVar62 = __aeabi_uldivmod(lVar61 - lVar55,1000);
    poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar62 >> 0x20),poVar6)));
    std____ostream_insert_char_std__char_traits_char(poVar6," (infomap: ",0xb);
    local_390 = (uint)lVar55;
    iStack_38c = (int)((ulonglong)lVar55 >> 0x20);
    local_388 = (uint)lVar56;
    iStack_384 = (int)((ulonglong)lVar56 >> 0x20);
    uVar62 = __aeabi_uldivmod(CONCAT44((iStack_384 - iStack_38c) - (uint)(local_388 < local_390),
                                       local_388 - local_390),1000);
    poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar62 >> 0x20),poVar6)));
    std____ostream_insert_char_std__char_traits_char(poVar6," /cleanline: ",0xd);
    local_380 = (uint)lVar57;
    iStack_37c = (int)((ulonglong)lVar57 >> 0x20);
    uVar62 = __aeabi_uldivmod(CONCAT44((iStack_37c - iStack_384) - (uint)(local_380 < local_388),
                                       local_380 - local_388),1000);
    poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar62 >> 0x20),poVar6)));
    std____ostream_insert_char_std__char_traits_char(poVar6," /top_bot_scan: ",0x10);
    local_378 = (uint)lVar58;
    iStack_374 = (int)((ulonglong)lVar58 >> 0x20);
    uVar62 = __aeabi_uldivmod(CONCAT44((iStack_374 - iStack_37c) - (uint)(local_378 < local_380),
                                       local_378 - local_380),1000);
    poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar62 >> 0x20),poVar6)));
    std____ostream_insert_char_std__char_traits_char(poVar6," /sub_reg: ",0xb);
    local_370 = (uint)lVar59;
    iStack_36c = (int)((ulonglong)lVar59 >> 0x20);
    uVar62 = __aeabi_uldivmod(CONCAT44((iStack_36c - iStack_374) - (uint)(local_370 < local_378),
                                       local_370 - local_378),1000);
    poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar62 >> 0x20),poVar6)));
    std____ostream_insert_char_std__char_traits_char(poVar6," /: ",4);
    local_368 = (uint)lVar60;
    iStack_364 = (int)((ulonglong)lVar60 >> 0x20);
    uVar62 = __aeabi_uldivmod(CONCAT44((iStack_364 - iStack_36c) - (uint)(local_368 < local_370),
                                       local_368 - local_370),1000);
    poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar62 >> 0x20),poVar6)));
    std____ostream_insert_char_std__char_traits_char(poVar6," /sort_subreg ",0xe);
    uVar62 = __aeabi_uldivmod(lVar61 - lVar60,1000);
    poVar6 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar62 >> 0x20),poVar6)));
    std____ostream_insert_char_std__char_traits_char(poVar6,")",1);
    std__endl_char_std__char_traits_char(poVar6);
    ceres_24ff84((undefined4 *)(auStack_310));
    if (param_10 != '\0') {
      FUN_00051824((undefined4)(param_1),(int *)(param_3));
    }
    FUN_00051dec((undefined4 *)(&local_1b0),(int *)(param_3));
    local_144 = (int *)(BITCAST(int *, param_5[1]));
    local_148 = (int *)(BITCAST(int *, *param_5));
    local_1a4 = (void *)((void *)0x0);
    local_13c = BITCAST(float, local_144) - param_5[2];
    local_1a0 = (float *)((float *)0x0);
    local_19c = (float *)((float *)0x0);
    local_140 = (int *)(local_148);
    FUN_0005533c((undefined4 *)(&local_1a4),(undefined4 *)(&local_148));
    local_13c = param_5[1];
    local_148 = (int *)(BITCAST(int *, (*param_5 - param_5[3])));
    local_144 = (int *)(BITCAST(int *, (local_13c - param_5[2])));
    local_140 = (int *)(local_148);
    FUN_0005533c((undefined4 *)(&local_1a4),(undefined4 *)(&local_148));
    local_144 = (int *)(BITCAST(int *, param_5[1]));
    local_148 = (int *)(BITCAST(int *, *param_5));
    local_13c = BITCAST(float, local_144) - param_5[2];
    local_140 = (int *)(local_148);
    FUN_0005533c((undefined4 *)(&local_1a4),(undefined4 *)(&local_148));
    puVar35 = (undefined4 *)(local_1b0);
    if (local_1b0 == local_1ac && local_1ac != local_1a8) {
      if (local_1ac != (undefined4 *)0x0) {
        FUN_00051570((undefined4 *)(local_1ac),(int *)((int *)&local_1a4));
      }
      local_1ac = (undefined4 *)(local_1ac + 3);
    }
    else if (local_1ac == local_1a8) {
      FUN_00059b80((int *)((int *)&local_1b0),(undefined4 *)(local_1b0),(int *)((int *)&local_1a4));
    }
    else {
      FUN_00051570((undefined4 *)(&local_148),(int *)((int *)&local_1a4));
      FUN_00059a18((int *)((int *)&local_1b0),(undefined4 *)(puVar35),(undefined4 *)(&local_148));
      if (local_148 != (int *)0x0) {
        operator_delete(local_148);
      }
    }
    FUN_0001b7d4((undefined4 *)(param_4),(undefined4 *)(&local_1b0));
    if (local_1a4 != (void *)0x0) {
      operator_delete(local_1a4);
    }
    FUN_00026aac((undefined4 *)(&local_1b0));
    FUN_00026aac((undefined4 *)(&local_1ec));
    if (local_1f8 != (void *)0x0) {
      operator_delete(local_1f8);
    }
    FUN_00026aac((undefined4 *)(&local_204));
    FUN_00026aac((undefined4 *)(&local_210));
    if (local_21c != (float *)0x0) {
      operator_delete(local_21c);
    }
    if (local_228 != (float *)0x0) {
      operator_delete(local_228);
    }
    FUN_00026aac((undefined4 *)(&local_264));
    FUN_00026aac((undefined4 *)(&local_270));
    if (local_27c != (float *)0x0) {
      operator_delete(local_27c);
    }
    if (local_288 != (float *)0x0) {
      operator_delete(local_288);
    }
    if (local_294 != (void *)0x0) {
      operator_delete(local_294);
    }
    FUN_00026aac((undefined4 *)(&local_2a0));
    if (local_2ac != (float *)0x0) {
      operator_delete(local_2ac);
    }
    FUN_000515e4((int *)((int *)&local_2b8));
    FUN_0002aa44((undefined4 *)(local_3f4));
    FUN_000501b4((int)((int)local_3d8));
  }
  if (local_2dc != (void *)0x0) {
    operator_delete(local_2dc);
  }
  if (local_2e8 != (void *)0x0) {
    operator_delete(local_2e8);
  }
  if (local_110 != (void *)0x0) {
    operator_delete(local_110);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  return;
LAB_0005b116:
  pfVar38 = (float *)(pfVar38 + 4);
  if (*(float **)(param_1 + 0x38) == pfVar38) goto joined_r0x0005ab70;
  goto LAB_0005b11e;
LAB_0005b956:
  iVar31 = iStack_1f4 - (int)local_1f8;
  if (0xf < iVar31) {
    iVar25 = 0;
    pvVar20 = (void *)(local_1f8);
    do {
      pfVar30 = (float *)((float *)((int)pvVar20 + iVar25 * 0x10));
      fVar50 = pfVar30[3];
      uVar24 = uVar24 & 0xfffffff;
      if (fVar50 == fVar47) {
        fVar44 = *pfVar30;
        if (fVar44 == fVar51) {
          if (pfVar30[1] == fVar47) goto LAB_0005ba1a;
        }
        if (pfVar30[2] != fVar51) {
          if (bVar40) {
            uVar54 = *(undefined8 *)(pfVar38 + iVar18 * 4 + 2);
            fVar44 = pfVar30[2];
          }
          else {
            fVar50 = pfVar30[1];
            uVar54 = *(undefined8 *)(pfVar38 + iVar18 * 4);
          }
          fVar43 = BITCAST(float, ((ulonglong)uVar54 >> 0x20));
          iVar31 = FUN_00050588((undefined4)(param_1),(int)((int)local_3f4),(int)((int)fVar44),(int)((int)fVar50),(int)((int)BITCAST(float, uVar54)),
                                (int)((int)fVar43));
          fVar50 = fVar50 - fVar43;
          fVar44 = fVar44 - BITCAST(float, uVar54);
          fVar50 = fVar50 * fVar50 + fVar44 * fVar44;
          uVar24 = uVar24 & 0xfffffff;
          fVar44 = SQRT(fVar50);
          if (fVar50 < 0.0) {
            sqrtf(fVar50);
          }
          pfVar38 = (float *)(local_2ac);
          if ((iVar31 == 0) &&
             (uVar28 = uVar24 & 0xfffffff | (uint)(fVar52 < fVar44) << 0x1f |
                       (uint)(fVar52 == fVar44) << 0x1e,
             uVar24 = uVar28 | (uint)(NAN(fVar52) || NAN(fVar44)) << 0x1c,
             bVar5 = (byte)(uVar28 >> 0x18),
             !(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar24 >> 0x1c) & 1))) {
            pfVar30 = (float *)(local_2ac + iVar18 * 4);
            goto LAB_0005baf4;
          }
          iVar31 = iStack_1f4 - (int)local_1f8;
          pvVar20 = (void *)(local_1f8);
        }
      }
LAB_0005ba1a:
      iVar25 = iVar25 + 1;
    } while (iVar25 < iVar31 >> 4);
  }
  pfVar30 = (float *)(pfVar38 + iVar18 * 4);
  if (local_288 != local_284) {
    fVar50 = *pfVar30;
    pfVar11 = (float *)(local_288);
    do {
      uVar24 = uVar24 & 0xfffffff;
      if (*pfVar11 == fVar50) {
        fVar44 = pfVar30[1];
        fVar52 = pfVar11[2];
        if ((pfVar11[1] != fVar44) || (fVar52 != pfVar30[2])) goto LAB_0005babc;
        fVar43 = pfVar11[3];
        if (fVar43 == pfVar30[3]) goto LAB_0005baf4;
        if (fVar52 == fVar50) goto LAB_0005ba78;
      }
      else {
        fVar52 = pfVar11[2];
LAB_0005babc:
        if (fVar50 == fVar52) {
          fVar44 = pfVar30[1];
          fVar43 = pfVar11[3];
LAB_0005ba78:
          if (((fVar44 == fVar43) && (*pfVar11 == pfVar30[2])) && (pfVar11[1] == pfVar30[3]))
          goto LAB_0005baf4;
        }
      }
      pfVar11 = (float *)(pfVar11 + 4);
    } while (local_284 != pfVar11);
  }
  if (local_278 != local_27c) {
    pfVar11 = (float *)(local_27c);
    do {
      uVar24 = uVar24 & 0xfffffff;
      if (*pfVar11 == *pfVar30) {
        fVar50 = pfVar11[2];
        if (((pfVar11[1] == pfVar30[1]) && (fVar50 == pfVar30[2])) && (pfVar11[3] == pfVar30[3]))
        goto LAB_0005b4ac;
      }
      else {
        fVar50 = pfVar11[2];
      }
      if (((*pfVar30 == fVar50) && (pfVar11[3] == pfVar30[1])) &&
         ((*pfVar11 == pfVar30[2] && (pfVar11[1] == pfVar30[3])))) goto LAB_0005b4ac;
      pfVar11 = (float *)(pfVar11 + 4);
    } while (pfVar11 != local_278);
    bVar2 = true;
    goto LAB_0005b4ae;
  }
LAB_0005b514:
  if (bVar40) {
    piVar32 = (int *)(BITCAST(int *, pfVar30[2]));
    fVar50 = pfVar30[3];
    pfVar38 = (float *)(pfVar30);
  }
  else {
    piVar32 = (int *)(BITCAST(int *, *pfVar30));
    pfVar38 = (float *)(pfVar30 + 2);
    fVar50 = pfVar30[1];
  }
  fVar51 = *pfVar38;
  fVar47 = pfVar38[1];
  local_148 = (int *)(piVar32);
  local_144 = (int *)(BITCAST(int *, fVar50));
  local_140 = (int *)(BITCAST(int *, fVar51));
  local_13c = fVar47;
  FUN_0005533c((undefined4 *)(&local_158),(undefined4 *)(&local_148));
  fVar52 = BITCAST(float, VCVT_S32_TO_F32(local_cc + -1,(byte)(uVar24 >> 0x16) & 3));
  fVar44 = BITCAST(float, VCVT_S32_TO_F32((int)(local_d8 - 1.0) - (int)BITCAST(float, piVar32),
                                      (byte)(uVar24 >> 0x16) & 3));
  fVar50 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar52 - local_d4) - (int)fVar50,
                                      (byte)(uVar24 >> 0x16) & 3));
  local_144 = (int *)(BITCAST(int *, (fVar44 * local_c8)));
  fVar44 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar52 - local_d4) - (int)fVar47,
                                      (byte)(uVar24 >> 0x16) & 3));
  local_148 = (int *)(BITCAST(int *, (fVar50 * local_c8)));
  local_13c = BITCAST(float, VCVT_S32_TO_F32((int)(local_d8 - 1.0) - (int)fVar51,
                                         (byte)(uVar24 >> 0x16) & 3));
  local_140 = (int *)(BITCAST(int *, (fVar44 * local_c8)));
  local_13c = local_13c * local_c8;
  FUN_0005533c((undefined4 *)(&local_168),(undefined4 *)(&local_148));
  pfVar30 = (float *)(local_2a8);
  pfVar38 = (float *)(local_2ac);
  pfVar11 = (float *)(local_2ac + iVar18 * 4);
  if ((pfVar11 + 4 != local_2a8) &&
     (sVar16 = (int)local_2a8 - (int)(pfVar11 + 4), 0xf < (int)sVar16)) {
    memmove(pfVar11,local_2ac + iVar18 * 4 + 4,sVar16);
  }
  local_2a8 = (float *)(pfVar30 + -4);
  iVar19 = iVar19 + -1;
  fVar50 = *(float *)((int)local_154 + -4);
  bVar40 = (bool)(bVar40 ^ 1);
  uVar24 = uVar24 & 0xfffffff;
  uVar28 = uVar24 | (uint)(fVar48 < fVar50) << 0x1f;
  uVar41 = uVar28 | (uint)(NAN(fVar48) || NAN(fVar50)) << 0x1c;
  if ((byte)(uVar28 >> 0x1f) == ((byte)(uVar41 >> 0x1c) & 1)) {
    fVar44 = BITCAST(float, VCVT_S32_TO_F32(lVar7,(byte)(uVar41 >> 0x16) & 3));
    uVar41 = uVar24;
    if (fVar48 < fVar44 + fVar50) goto LAB_0005b64c;
  }
  uVar24 = uVar41;
  if (bVar39) goto LAB_0005b64c;
LAB_0005bb02:
  if (0x63f < (uint)((int)local_154 - (int)local_158)) goto LAB_0005b64c;
  iVar18 = 0;
  fVar50 = -1.0;
  goto LAB_0005b34c;
LAB_0005baf4:
  if (local_278 == local_27c) goto LAB_0005bb02;
LAB_0005b4ac:
  bVar2 = false;
LAB_0005b4ae:
  uVar24 = uVar24 & 0xfffffff;
  fVar50 = *local_27c;
  pfVar11 = (float *)(local_27c);
  while (fVar50 != *pfVar30) {
    fVar44 = pfVar11[2];
LAB_0005b4c6:
    if (((*pfVar30 == fVar44) && (pfVar11[3] == pfVar30[1])) &&
       ((fVar50 == pfVar30[2] && (pfVar11[1] == pfVar30[3])))) goto LAB_0005b50a;
    pfVar11 = (float *)(pfVar11 + 4);
    if (pfVar11 == local_278) goto LAB_0005b50e;
    fVar50 = *pfVar11;
  }
  fVar44 = pfVar11[2];
  if (((pfVar11[1] != pfVar30[1]) || (fVar44 != pfVar30[2])) || (pfVar11[3] != pfVar30[3]))
  goto LAB_0005b4c6;
LAB_0005b50a:
  bVar39 = true;
LAB_0005b50e:
  if (!bVar2) goto LAB_0005bb02;
  goto LAB_0005b514;
LAB_0005c39a:
  do {
    pfVar30 = (float *)((float *)puVar35[-0xf]);
    HintPreloadData(puVar35);
    if (pfVar30 != (float *)puVar35[-0xe]) {
      fVar48 = *pfVar38;
      do {
        if (*pfVar30 == fVar48) {
          fVar50 = pfVar38[1];
          fVar44 = pfVar30[2];
          if ((pfVar30[1] != fVar50) || (fVar44 != pfVar38[2])) goto LAB_0005c436;
          fVar47 = pfVar30[3];
          if (fVar47 == pfVar38[3]) goto LAB_0005c140;
          if (fVar44 == fVar48) goto LAB_0005c3f2;
        }
        else {
          fVar44 = pfVar30[2];
LAB_0005c436:
          if (fVar48 == fVar44) {
            fVar50 = pfVar38[1];
            fVar47 = pfVar30[3];
LAB_0005c3f2:
            if (((fVar50 == fVar47) && (*pfVar30 == pfVar38[2])) && (pfVar30[1] == pfVar38[3]))
            goto LAB_0005c140;
          }
        }
        pfVar30 = (float *)(pfVar30 + 4);
      } while ((float *)puVar35[-0xe] != pfVar30);
    }
    puVar33 = (undefined4 *)(puVar35 + -0xc);
    puVar35 = (undefined4 *)(puVar35 + 3);
  } while (local_20c != puVar33);
LAB_0005c12e:
  iVar19 = local_39c + -0xc;
  local_39c = local_39c + 0xc;
  if (local_26c == iVar19) goto LAB_0005c140;
  goto LAB_0005be68;
}

