// rea decompile_all
// name: FUN_00059cf4
// address: 0x59cf4
// body: available
// range: 0x59cf4-0x59fa3 inclusive
// range: 0x59fa8-0x5a3d5 inclusive
// range: 0x5a410-0x5a7d1 inclusive
// range: 0x5a7f0-0x5afb1 inclusive
// range: 0x5b004-0x5c0bb inclusive
// range: 0x5c0f6-0x5c0fb inclusive
// range: 0x5c11c-0x5cbfd inclusive
// range: 0x5cc20-0x5cc3b inclusive
// range: 0x5cc4c-0x5cc53 inclusive
// range: 0x5cc84-0x5cd1d inclusive
// range: 0x5cd3c-0x5cd43 inclusive
// range: 0x5cd4c-0x5cd51 inclusive
// range: 0x5cd5c-0x5cd67 inclusive
// range: 0x5cd70-0x5cf5f inclusive
// range: 0x5cf68-0x5cf71 inclusive
// range: 0x5cf80-0x5cfcd inclusive
// range: 0x5cfd2-0x5d019 inclusive
// range: 0x5d01e-0x5d021 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5d01e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0005b238) */
/* WARNING: Removing unreachable block (ram,0x0005b250) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00059cf4(int param_1,int *param_2,int *param_3,undefined4 param_4,float *param_5,
                 float *param_6,undefined4 param_7,float *param_8,char param_9,char param_10)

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
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined1 uVar12;
  int iVar13;
  float **ppfVar14;
  size_t sVar15;
  int iVar16;
  int iVar17;
  void *pvVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  byte *pbVar26;
  uint uVar27;
  void *pvVar28;
  float *pfVar29;
  int *piVar30;
  undefined4 *puVar31;
  int iVar32;
  undefined4 *puVar33;
  int iVar34;
  uint uVar35;
  int *piVar36;
  float *pfVar37;
  bool bVar38;
  bool bVar39;
  uint in_fpscr;
  uint uVar40;
  uint uVar41;
  float fVar42;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  int *piVar51;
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
  void **ppvVar62;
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
  void *local_348;
  float local_344;
  float local_340;
  float local_33c;
  undefined1 auStack_338 [8];
  undefined1 auStack_330 [8];
  undefined1 auStack_328 [8];
  undefined1 auStack_320 [8];
  float local_318;
  float local_314;
  undefined1 auStack_310 [8];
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
  undefined4 *local_258;
  undefined4 *local_254;
  undefined4 *local_250;
  undefined4 *local_24c;
  undefined4 *local_248;
  undefined4 *local_244;
  undefined4 *local_240;
  undefined4 *local_23c;
  undefined4 *local_238;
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
  void *local_1d4;
  undefined4 local_1d0;
  void *local_1c8 [3];
  void *local_1bc;
  int local_1b8;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  void *local_1a4;
  float *local_1a0;
  float *local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined4 local_180;
  undefined4 local_17c;
  float local_178;
  float local_170;
  float local_16c;
  void *local_168;
  undefined4 *local_164;
  undefined4 *local_160;
  undefined4 local_15c;
  void *local_158;
  float local_154;
  float local_150;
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
  int local_fc;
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
  
  fVar45 = *param_8;
  *param_8 = 0.0;
  cVar4 = param_10;
  if (param_10 == '\0') {
    local_198 = (float)FUN_00050868(0,param_1,param_2,param_5);
    local_194 = extraout_s1;
    local_190 = extraout_s2;
    local_18c = extraout_s3;
    local_188 = (float)FUN_00050868(param_1,param_2,param_5);
    local_104 = (void *)*param_6;
    local_100 = (void **)param_6[1];
    local_184 = extraout_s1_00;
    local_180 = extraout_s2_00;
    local_17c = extraout_s3_00;
    FUN_0004fc54(&local_c0,param_2,&local_104);
    iVar16 = *(int *)(param_1 + 8);
    local_348 = (void *)0x0;
    fVar49 = (float)VectorSignedToFloat(local_c0,(byte)(in_fpscr >> 0x16) & 3);
    local_344 = 0.0;
    fVar47 = (float)VectorSignedToFloat(local_bc,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar16 != *(int *)(param_1 + 4)) {
      local_344 = -((*(float *)(iVar16 + -0xc) + *(float *)(iVar16 + -0x14)) * 0.5);
      local_348 = (void *)((*(float *)(iVar16 + -8) + *(float *)(iVar16 + -0x10)) * 0.5);
      cVar4 = '\x01';
    }
  }
  else {
    local_fc = 0;
    local_104 = (void *)(*param_5 - param_5[3]);
    local_100 = (void **)param_5[1];
    FUN_00050104(&local_c0);
    *param_5 = (float)local_c0;
    FUN_00050104(&local_c0);
    param_5[1] = local_bc;
    FUN_000519e8(param_1,param_7);
    FUN_000512e4(param_1,param_2);
    fVar47 = param_5[2];
    param_5[2] = param_5[3];
    param_5[3] = fVar47;
    local_198 = (float)FUN_00050868(0,param_1,param_2);
    local_194 = extraout_s1_02;
    local_190 = extraout_s2_02;
    local_18c = extraout_s3_02;
    local_188 = (float)FUN_00050868(param_1,param_2,param_5);
    local_128 = *param_6;
    local_124 = param_6[1];
    local_120 = 0;
    local_184 = extraout_s1_03;
    local_180 = extraout_s2_03;
    local_17c = extraout_s3_03;
    FUN_00050104(&local_104,&local_128);
    pvVar18 = local_104;
    FUN_00050104(&local_c0,&local_128);
    local_158 = pvVar18;
    local_154 = local_bc;
    FUN_0004fc54(&local_148,param_2,&local_158);
    fVar49 = (float)VectorSignedToFloat(local_148,(byte)(in_fpscr >> 0x16) & 3);
    fVar47 = (float)VectorSignedToFloat(local_144,(byte)(in_fpscr >> 0x16) & 3);
    FUN_00050104(&local_c0,&local_128);
    iVar17 = *(int *)(param_1 + 8);
    *param_6 = (float)local_c0;
    iVar16 = *(int *)(param_1 + 4);
    param_6[1] = local_bc;
    local_348 = (void *)0x0;
    param_6[2] = local_b8;
    local_344 = 0.0;
    if (iVar17 == iVar16) {
      cVar4 = '\0';
    }
    else {
      local_344 = -((*(float *)(iVar17 + -0xc) + *(float *)(iVar17 + -0x14)) * 0.5);
      local_348 = (void *)((*(float *)(iVar17 + -8) + *(float *)(iVar17 + -0x10)) * 0.5);
    }
    local_fc = 0;
    local_104 = local_348;
    local_100 = (void **)local_344;
    FUN_00050104(&local_c0,&local_104);
    local_348 = local_c0;
    FUN_00050104(&local_c0,&local_104);
    local_344 = local_bc;
  }
  local_3cc = &local_188;
  local_3d8 = &local_c0;
  local_3e0 = &local_198;
  local_3f4 = &local_104;
  FUN_0004fc54(local_3d8,param_2,&local_348);
  iVar16 = param_2[0xe];
  fVar43 = (float)param_2[0xc];
  fVar46 = (float)param_2[0xb];
  pvVar9 = (void *)param_2[3];
  fVar48 = (float)VectorSignedToFloat(iVar16 + -1,(byte)(in_fpscr >> 0x16) & 3);
  iVar17 = param_2[0xd];
  uVar22 = param_2[4] - (int)pvVar9;
  fVar52 = (float)VectorSignedToFloat(local_c0,(byte)(in_fpscr >> 0x16) & 3);
  fVar50 = (float)VectorSignedToFloat(local_bc,(byte)(in_fpscr >> 0x16) & 3);
  pvVar18 = (void *)0x0;
  sVar15 = 0;
  if (uVar22 != 0) {
    pvVar18 = operator_new(uVar22);
    pvVar9 = (void *)param_2[3];
    sVar15 = param_2[4] - (int)pvVar9;
  }
  iVar32 = uVar22 + (int)pvVar18;
  if (sVar15 != 0) {
    pvVar18 = memmove(pvVar18,pvVar9,sVar15);
  }
  local_10c = sVar15 + (int)pvVar18;
  local_128 = (float)param_2[0xf];
  local_124 = 1.0 / local_128;
  local_104 = (void *)CONCAT31(local_104._1_3_,10);
  local_120 = 0;
  local_11c = 0;
  local_c0 = (void *)CONCAT31(local_c0._1_3_,2);
  local_118 = iVar17;
  local_114 = iVar16;
  local_110 = pvVar18;
  local_108 = iVar32;
  FUN_00057060(local_128 + local_128,&local_128,local_3f4,local_3d8);
  pvVar9 = local_110;
  local_2e8 = (void *)0x0;
  local_2e4 = (undefined1 *)0x0;
  local_2e0 = (undefined1 *)0x0;
  local_2dc = (void *)0x0;
  local_2d8 = (undefined1 *)0x0;
  local_2d4 = (undefined1 *)0x0;
  local_10c = 0;
  local_108 = 0;
  local_110 = (void *)0x0;
  fVar42 = (float)FUN_00050b18(param_1,local_3e0,(int)fVar49,(int)fVar47);
  pvVar18 = local_2e8;
  fVar46 = (float)VectorSignedToFloat((int)(fVar46 - 1.0),(byte)(in_fpscr >> 0x16) & 3);
  fVar43 = (float)VectorSignedToFloat((int)(fVar48 - fVar43),(byte)(in_fpscr >> 0x16) & 3);
  uVar22 = (uint)(0.0 < extraout_s2_01 * extraout_s3_01) * (int)(extraout_s2_01 * extraout_s3_01);
  local_178 = fVar42;
  local_170 = extraout_s2_01;
  local_16c = extraout_s3_01;
  if ((uint)((int)local_2e0 - (int)local_2e8) < uVar22) {
    sVar15 = (int)local_2e4 - (int)local_2e8;
    pvVar28 = operator_new(uVar22);
    if (sVar15 != 0) {
      memmove(pvVar28,pvVar18,sVar15);
    }
    if (local_2e8 != (void *)0x0) {
      operator_delete(local_2e8);
    }
    local_2e4 = (undefined1 *)(sVar15 + (int)pvVar28);
    local_2e0 = (undefined1 *)(uVar22 + (int)pvVar28);
    local_2e8 = pvVar28;
  }
  local_3e4 = (void *)(int)extraout_s1_01;
  fVar53 = extraout_s1_01 + extraout_s3_01;
  fVar48 = (float)VectorSignedToFloat(local_3e4,(byte)(in_fpscr >> 0x16) & 3);
  uVar27 = in_fpscr & 0xfffffff | (uint)(fVar53 < fVar48) << 0x1f | (uint)(fVar53 == fVar48) << 0x1e
  ;
  uVar22 = uVar27 | (uint)(NAN(fVar53) || NAN(fVar48)) << 0x1c;
  bVar5 = (byte)(uVar27 >> 0x18);
  if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
    iVar32 = (int)fVar42;
    fVar48 = (float)VectorSignedToFloat(iVar32,(byte)(uVar22 >> 0x16) & 3);
    local_3ec = iVar17 * (int)local_3e4;
    do {
      uVar22 = uVar22 & 0xfffffff;
      if (fVar48 < extraout_s2_01 + fVar42) {
        bVar38 = -1 < (int)local_3e4;
        bVar39 = local_3e4 == (void *)0x0;
        if (bVar38) {
          bVar39 = (void *)iVar16 == local_3e4;
        }
        pvVar18 = local_3e4;
        if (!bVar39 && (bVar38 && (int)local_3e4 <= iVar16)) {
          pvVar18 = (void *)0x1;
        }
        if (bVar39 || (!bVar38 || iVar16 < (int)local_3e4)) {
          pvVar18 = (void *)0x0;
        }
        pbVar26 = (byte *)(iVar32 + local_3ec + (int)pvVar9);
        iVar23 = iVar32;
        do {
          if (pvVar18 == (void *)0x0) {
LAB_0005a044:
            local_c0._0_1_ = 0x82;
            if (local_2e4 == local_2e0) {
              FUN_00033be4(&local_2e8,local_3d8);
            }
            else {
              if (local_2e4 != (undefined1 *)0x0) {
                *local_2e4 = 0x82;
              }
              local_2e4 = local_2e4 + 1;
            }
            local_c0 = (void *)((uint)local_c0._1_3_ << 8);
            if (local_2d8 == local_2d4) {
              FUN_00033be4(&local_2dc,local_3d8);
            }
            else {
              if (local_2d8 != (undefined1 *)0x0) {
                uVar12 = 0;
LAB_0005a014:
                *local_2d8 = uVar12;
              }
LAB_0005a01a:
              local_2d8 = local_2d8 + 1;
            }
          }
          else {
            bVar39 = iVar23 == 0;
            if (-1 < iVar23) {
              bVar39 = iVar17 == iVar23;
            }
            if (bVar39 || (-1 >= iVar23 || iVar17 < iVar23)) goto LAB_0005a044;
            iVar19 = iVar23 + local_3ec;
            iVar13 = param_2[3];
            iVar34 = *param_2;
            if ((*pbVar26 & 10) == 0) {
LAB_00059fda:
              if ((*(byte *)(iVar13 + iVar19) & 10) != 0) goto LAB_0005a086;
LAB_00059fe4:
              uVar12 = 0x82;
              local_c0 = (void *)CONCAT31(local_c0._1_3_,0x82);
              if (local_2e4 == local_2e0) goto LAB_0005a098;
LAB_00059ff6:
              if (local_2e4 != (undefined1 *)0x0) {
                *local_2e4 = uVar12;
              }
              local_2e4 = local_2e4 + 1;
              if (local_2d8 == local_2d4) goto LAB_0005a0ac;
LAB_0005a010:
              uVar12 = *(undefined1 *)(iVar13 + iVar19);
              if (local_2d8 != (undefined1 *)0x0) goto LAB_0005a014;
              goto LAB_0005a01a;
            }
            bVar5 = *(byte *)(iVar13 + iVar19);
            if (bVar5 == 1) {
              bVar5 = 0x21;
              *(undefined1 *)(iVar13 + iVar19) = 0x21;
              if ((*pbVar26 & 10) != 0) goto LAB_00059fc6;
              goto LAB_00059fe4;
            }
LAB_00059fc6:
            if (((0x7a < *(byte *)(iVar34 + iVar19)) ||
                (*(byte *)(iVar13 + iVar19) = bVar5 | 2, (*pbVar26 & 10) == 0)) ||
               (0x7a < *(byte *)(iVar34 + iVar19))) goto LAB_00059fda;
LAB_0005a086:
            uVar12 = 0x7a;
            local_c0 = (void *)CONCAT31(local_c0._1_3_,0x7a);
            if (local_2e4 != local_2e0) goto LAB_00059ff6;
LAB_0005a098:
            FUN_00033be4(&local_2e8,local_3d8);
            if (local_2d8 != local_2d4) goto LAB_0005a010;
LAB_0005a0ac:
            FUN_00033be4(&local_2dc,iVar13 + iVar19);
          }
          iVar23 = iVar23 + 1;
          pbVar26 = pbVar26 + 1;
          fVar44 = (float)VectorSignedToFloat(iVar23,(byte)(uVar22 >> 0x16) & 3);
          uVar22 = uVar22 & 0xfffffff;
        } while (fVar44 < extraout_s2_01 + fVar42);
      }
      local_3e4 = (void *)((int)local_3e4 + 1);
      local_3ec = local_3ec + iVar17;
      fVar44 = (float)VectorSignedToFloat(local_3e4,(byte)(uVar22 >> 0x16) & 3);
    } while (fVar44 < fVar53);
  }
  iVar16 = (int)extraout_s2_01;
  pvVar18 = (void *)(int)extraout_s3_01;
  FUN_00056448(param_2[0xf],local_3d8,iVar16,pvVar18,(int)(fVar46 - fVar42),
               (int)(fVar43 - extraout_s1_01),&local_2e8);
  local_148 = (int *)((uint)local_148 & 0xffffff00);
  local_104._0_2_ = 0x2aff;
  local_100 = &local_2dc;
  local_fc = iVar16;
  local_f8 = pvVar18;
  FUN_00057958(auStack_90,local_3f4);
  local_104 = (void *)CONCAT22(local_104._2_2_,0xa10);
  local_148 = (int *)((uint)local_148 & 0xffffff00);
  local_100 = &local_2dc;
  local_fc = iVar16;
  local_f8 = pvVar18;
  FUN_00057958(auStack_90,local_3f4,&local_148);
  fVar46 = fVar46 - local_198;
  fVar43 = fVar43 - local_194;
  iVar16 = (int)local_190;
  iVar17 = (int)local_18c;
  local_104 = (void *)0x0;
  local_100 = (void **)0x0;
  local_fc = 0;
  local_f8 = (void *)0x0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  fVar48 = (float)param_2[0xf];
  FUN_00050c54(&local_2d0,param_1,param_2 + 3,param_2[0xd],param_2[0xe],local_3e0,0);
  pvVar18 = local_f8;
  local_f8 = local_2d0;
  local_2d0 = (void *)0x0;
  local_f4 = local_2cc;
  local_f0 = local_2c8;
  local_2cc = 0;
  local_2c8 = 0;
  if ((pvVar18 != (void *)0x0) && (operator_delete(pvVar18), local_2d0 != (void *)0x0)) {
    operator_delete(local_2d0);
  }
  FUN_00050c54(&local_2c4,param_1,param_2,param_2[0xd],param_2[0xe],local_3e0,0x80);
  pvVar18 = local_104;
  local_104 = local_2c4;
  local_2c4 = (void *)0x0;
  local_100 = (void **)local_2c0;
  local_fc = local_2bc;
  local_2c0 = 0;
  local_2bc = 0;
  if ((pvVar18 != (void *)0x0) && (operator_delete(pvVar18), local_2c4 != (void *)0x0)) {
    operator_delete(local_2c4);
  }
  iVar32 = *(int *)(param_1 + 0x1c);
  iVar23 = *(int *)(param_1 + 0x20);
  local_d8 = (float)VectorSignedToFloat((int)fVar46 + 1,(byte)(uVar22 >> 0x16) & 3);
  uVar27 = iVar23 - iVar32;
  local_d4 = (float)VectorSignedToFloat((iVar17 + -1) - (int)fVar43,(byte)(uVar22 >> 0x16) & 3);
  local_2b8 = (void *)0x0;
  local_2b4 = (void *)0x0;
  local_2b0 = 0;
  pvVar18 = (void *)0x0;
  local_d0 = iVar16;
  local_cc = iVar17;
  local_c8 = fVar48;
  if ((int)uVar27 >> 4 != 0) {
    if (0xfffffff < (uint)((int)uVar27 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar18 = operator_new(uVar27);
    iVar32 = *(int *)(param_1 + 0x1c);
    iVar23 = *(int *)(param_1 + 0x20);
  }
  local_2b0 = uVar27 + (int)pvVar18;
  pvVar28 = pvVar18;
  if (iVar32 != iVar23) {
    iVar32 = iVar32 + 4;
    iVar34 = (int)pvVar18 + 4;
    local_2b8 = pvVar18;
    local_2b4 = pvVar18;
    do {
      if (pvVar18 != (void *)0x0) {
        *(undefined1 *)(iVar34 + -4) = *(undefined1 *)(iVar32 + -4);
        FUN_00051570(iVar34,iVar32);
      }
      iVar19 = iVar32 + 0xc;
      pvVar18 = (void *)((int)pvVar18 + 0x10);
      iVar34 = iVar34 + 0x10;
      iVar32 = iVar32 + 0x10;
      pvVar28 = local_2b8;
    } while (iVar23 != iVar19);
  }
  local_2b4 = pvVar18;
  local_2b8 = pvVar28;
  if ((param_10 != '\0') && (iVar32 = (int)local_2b4 - (int)pvVar28, 0xf < iVar32)) {
    local_3ec = 0;
    do {
      iVar34 = local_3ec * 0x10;
      iVar23 = *(int *)((int)pvVar28 + iVar34 + 4);
      if (0xf < *(int *)((int)pvVar28 + iVar34 + 8) - iVar23) {
        iVar32 = 0;
        do {
          iVar20 = iVar32 * 0x10;
          iVar32 = iVar32 + 1;
          pfVar37 = (float *)(iVar23 + iVar20);
          local_168 = (void *)*pfVar37;
          local_164 = (undefined4 *)pfVar37[1];
          local_160 = (undefined4 *)0x0;
          FUN_00050104(&local_148,&local_168);
          iVar23 = *(int *)((int)local_2b8 + iVar34 + 4);
          *pfVar37 = (float)local_148;
          FUN_00050104(&local_148,&local_168);
          iVar19 = *(int *)((int)local_2b8 + iVar34 + 4);
          *(int **)(iVar23 + iVar20 + 4) = local_144;
          iVar19 = iVar19 + iVar20;
          local_158 = *(void **)(iVar19 + 8);
          local_154 = *(float *)(iVar19 + 0xc);
          local_150 = 0.0;
          FUN_00050104(&local_148,&local_158);
          iVar13 = *(int *)((int)local_2b8 + iVar34 + 4);
          *(int **)(iVar19 + 8) = local_148;
          FUN_00050104(&local_148,&local_158);
          iVar23 = *(int *)((int)local_2b8 + iVar34 + 4);
          iVar19 = *(int *)((int)local_2b8 + iVar34 + 8);
          *(int **)(iVar20 + iVar13 + 0xc) = local_144;
        } while (iVar32 < iVar19 - iVar23 >> 4);
        iVar32 = (int)local_2b4 - (int)local_2b8;
        pvVar28 = local_2b8;
      }
      local_3ec = local_3ec + 1;
    } while (local_3ec < iVar32 >> 4);
  }
  FUN_00053484(param_1,local_3f4,&local_2b8);
  local_188 = local_188 - local_198;
  fVar49 = fVar49 - local_198;
  local_184 = local_184 - local_194;
  fVar47 = fVar47 - local_194;
  if (cVar4 != '\0') {
    fVar52 = fVar52 - local_198;
    fVar50 = fVar50 - local_194;
  }
  local_198 = local_198 - local_198;
  local_194 = local_194 - local_194;
  lVar55 = FUN_0004be44();
  FUN_00051024(param_1,local_3f4,&local_2b8);
  local_340 = -1.0;
  local_33c = -1.0;
  uVar22 = uVar22 & 0xfffffff;
  uVar27 = uVar22 | (uint)(fVar49 < local_198) << 0x1f;
  uVar40 = uVar27 | (uint)(NAN(fVar49) || NAN(local_198)) << 0x1c;
  if (((((byte)(uVar27 >> 0x1f) != ((byte)(uVar40 >> 0x1c) & 1)) ||
       (uVar40 = uVar22, local_198 + local_190 <= fVar49)) ||
      (uVar27 = uVar22 | (uint)(fVar47 < local_194) << 0x1f,
      uVar40 = uVar27 | (uint)(NAN(fVar47) || NAN(local_194)) << 0x1c,
      (byte)(uVar27 >> 0x1f) != ((byte)(uVar40 >> 0x1c) & 1))) ||
     (uVar40 = uVar22, local_194 + local_18c <= fVar47)) {
    uVar22 = uVar40;
    if (cVar4 == '\0') {
      puVar25 = auStack_330;
      FUN_0024f8a8(puVar25,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
                   ,0x73d);
      poVar6 = (ostream *)FUN_0024ffcc(puVar25);
      std::operator<<(poVar6,"glcaecp no edge!!");
    }
    else {
      uVar27 = uVar22 & 0xfffffff;
      uVar40 = uVar27 | (uint)(local_198 == fVar52) << 0x1e;
      uVar22 = uVar40 | (uint)(fVar52 <= local_198) << 0x1d;
      if (!(bool)((byte)(uVar22 >> 0x1d) & 1) || SUB41(uVar40 >> 0x1e,0)) {
        fVar49 = local_198 + local_190;
        uVar40 = uVar27 | (uint)(fVar49 < fVar52) << 0x1f | (uint)(fVar49 == fVar52) << 0x1e;
        uVar22 = uVar40 | (uint)(NAN(fVar49) || NAN(fVar52)) << 0x1c;
        bVar5 = (byte)(uVar40 >> 0x18);
        if ((!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) &&
           (uVar40 = uVar27 | (uint)(local_194 == fVar50) << 0x1e,
           uVar22 = uVar40 | (uint)(fVar50 <= local_194) << 0x1d,
           !(bool)((byte)(uVar22 >> 0x1d) & 1) || SUB41(uVar40 >> 0x1e,0))) {
          fVar49 = local_194 + local_18c;
          uVar27 = uVar27 | (uint)(fVar49 < fVar50) << 0x1f | (uint)(fVar49 == fVar50) << 0x1e;
          uVar22 = uVar27 | (uint)(NAN(fVar49) || NAN(fVar50)) << 0x1c;
          bVar5 = (byte)(uVar27 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
            local_340 = fVar52;
            local_33c = fVar50;
            goto LAB_0005a4e0;
          }
        }
      }
      puVar25 = auStack_338;
      FUN_0024f8a8(puVar25,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
                   ,0x73a);
      poVar6 = (ostream *)FUN_0024ffcc(puVar25);
      std::operator<<(poVar6,"glcaecp edge out area!!");
    }
    FUN_0024ff84(puVar25);
  }
  else {
    local_340 = fVar49;
    local_33c = fVar47;
  }
LAB_0005a4e0:
  FUN_0024f8a8(auStack_328,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
               ,0x73f);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_328);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"glcaecp floodfill_pose =",0x18);
  poVar6 = std::ostream::_M_insert<double>((double)local_340);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,",",1);
  std::ostream::_M_insert<double>((double)local_33c);
  FUN_0024ff84(auStack_328);
  fVar49 = (float)FUN_000a2ae0();
  FUN_00054a18(param_1,&local_f8,iVar16,iVar17,&local_340,(int)((fVar49 / 2000.0) / fVar48));
  FUN_000524ac(param_1,local_3f4,param_2,local_3e0,param_5,param_10);
  FUN_000527c0(param_1,&local_f8,iVar16,iVar17,local_3cc,0x40);
  FUN_00050e60(param_1,local_3f4,param_7);
  lVar56 = FUN_0004be44();
  local_2ac = (float *)0x0;
  local_2a8 = (float *)0x0;
  local_2a4 = 0;
  fVar49 = (float)FUN_000a2ac0();
  lVar7 = lroundf((fVar49 / 1000.0) / fVar48);
  fVar49 = (float)FUN_000a2ae0();
  lVar8 = lroundf((fVar49 / 1000.0 + fVar49 / 1000.0) / fVar48);
  FUN_00053848(param_1,local_3f4,local_3e0,&local_2b8,&local_2ac);
  FUN_0024f8a8(auStack_320,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
               ,0x77d);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_320);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"scan line size =",0x10);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar6);
  FUN_0024ff84(auStack_320);
  pfVar29 = local_2a8;
  pfVar37 = local_2ac;
  if (local_2ac == local_2a8) {
  }
  else {
    iVar16 = (int)local_2a8 - (int)local_2ac;
    FUN_0004fda8(local_2ac,local_2a8,(0x1f - LZCOUNT(iVar16 >> 4)) * 2,0);
    if (iVar16 < 0x110) {
      FUN_0004fce8(pfVar37,pfVar29);
    }
    else {
      pfVar11 = pfVar37 + 0x40;
      FUN_0004fce8(pfVar37,pfVar11);
      if (pfVar29 != pfVar11) {
        pfVar10 = pfVar37 + 0x58;
        do {
          HintPreloadData(pfVar10);
          local_148 = (int *)pfVar10[-0x18];
          local_144 = (int *)pfVar10[-0x17];
          local_140 = (int *)pfVar10[-0x16];
          local_13c = pfVar10[-0x15];
          fVar49 = pfVar10[-0x17];
          uVar22 = uVar22 & 0xfffffff;
          pfVar3 = pfVar11;
          if (pfVar10[-0x1b] <= fVar49) {
            pfVar37 = pfVar11;
          }
          else {
            do {
              pfVar37 = pfVar3 + -4;
              *pfVar3 = *pfVar37;
              pfVar3[1] = pfVar3[-3];
              pfVar3[2] = pfVar3[-2];
              pfVar3[3] = pfVar3[-1];
              pfVar1 = pfVar3 + -7;
              pfVar3 = pfVar37;
            } while (fVar49 < *pfVar1);
          }
          pfVar11 = pfVar11 + 4;
          pfVar10 = pfVar10 + 4;
          *pfVar37 = (float)local_148;
          pfVar37[1] = (float)local_144;
          pfVar37[2] = (float)local_140;
          pfVar37[3] = local_13c;
        } while (pfVar29 != pfVar11);
      }
    }
    pfVar29 = local_2ac;
  }
  if ((uint)((int)local_2a8 - (int)pfVar29) >> 4 == 0) {
LAB_0005a6d0:
    if (pfVar29 != (float *)0x0) {
      operator_delete(pfVar29);
    }
    pvVar18 = local_2b4;
    pvVar28 = local_2b8;
    if (local_2b8 != local_2b4) {
      do {
        if (*(void **)((int)pvVar28 + 4) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar28 + 4));
        }
        pvVar28 = (void *)((int)pvVar28 + 0x10);
      } while (pvVar18 != pvVar28);
      pvVar18 = local_2b8;
    }
    if (pvVar18 != (void *)0x0) {
      operator_delete(pvVar18);
    }
    FUN_0002aa44(local_3f4);
    if (local_78 != (void *)0x0) {
      operator_delete(local_78);
    }
    if (local_a4 != (void *)0x0) {
      operator_delete(local_a4);
    }
  }
  else {
    lVar57 = FUN_0004be44();
    pfVar29 = (float *)0x0;
    local_2a0 = (int *)0x0;
    local_29c = (int *)0x0;
    local_298 = 0;
    local_294 = (void *)0x0;
    local_290 = (float *)0x0;
    if (0xf < (int)local_2a8 - (int)local_2ac) {
      pfVar37 = (float *)0x0;
    }
    local_28c = (float *)0x0;
    pfVar11 = local_2ac;
    if (0xf < (int)local_2a8 - (int)local_2ac) {
      do {
        pfVar10 = pfVar11 + (int)pfVar37 * 4;
        uVar22 = uVar22 & 0xfffffff;
        if (pfVar11[(int)pfVar29 * 4 + 1] != pfVar10[1]) {
          FUN_000544b0(&local_2a0,&local_294);
          pfVar10 = local_2ac + (int)pfVar37 * 4;
          pfVar29 = pfVar37;
          pfVar11 = local_2ac;
        }
        if (local_290 == local_28c) {
          FUN_00055298(&local_294);
          pfVar11 = local_2ac;
        }
        else {
          if (local_290 != (float *)0x0) {
            fVar49 = pfVar10[1];
            fVar43 = pfVar10[2];
            fVar46 = pfVar10[3];
            *local_290 = *pfVar10;
            local_290[1] = fVar49;
            local_290[2] = fVar43;
            local_290[3] = fVar46;
          }
          local_290 = local_290 + 4;
        }
        pfVar37 = (float *)((int)pfVar37 + 1);
      } while ((int)pfVar37 < (int)local_2a8 - (int)pfVar11 >> 4);
    }
    FUN_000544b0(&local_2a0,&local_294);
    local_3f0 = (void **)local_29c;
    iVar16 = (int)local_29c - (int)local_2a0;
    local_288 = (float *)0x0;
    local_284 = (float *)0x0;
    local_280 = (float *)0x0;
    local_27c = (float *)0x0;
    local_278 = (float *)0x0;
    local_274 = (float *)0x0;
    local_270 = 0;
    local_26c = 0;
    local_268 = 0;
    local_264 = 0;
    local_260 = 0;
    local_25c = 0;
    piVar51 = local_2a0;
    if (0x17 < iVar16) {
      local_3c8 = 0;
      local_3cc = (float *)0x0;
      local_3d4 = 0;
      local_3dc = (int *)0x1;
      do {
        iVar32 = (int)piVar51 + local_3c8;
        iVar17 = (int)local_3dc + -1;
        if ((uint)(*(int *)(iVar32 + 4) - *(int *)((int)piVar51 + local_3c8)) < 0x20) {
          iVar32 = (iVar16 >> 2) * -0x55555555;
        }
        else {
          if (local_3dc == (int *)0x1) {
            local_3f8 = (void *)0x0;
          }
          else {
            local_3f8 = (void *)0x0;
            iVar23 = (int)local_3dc + -2;
            do {
              while( true ) {
                iVar34 = iVar23;
                iVar23 = (int)ABS(*(float *)(*(int *)((int)piVar51 + local_3c8) + 4) -
                                  *(float *)(*(int *)(iVar32 + -0xc) + 4));
                if (lVar7 == iVar23) break;
                if (lVar7 < iVar23) goto LAB_0005a8bc;
                iVar32 = iVar32 + -0xc;
                iVar23 = iVar34 + -1;
                if (iVar34 == 0) goto LAB_0005a8bc;
              }
              iVar32 = iVar32 + -0xc;
              local_3f8 = (void *)0x1;
              iVar23 = iVar34 + -1;
              local_3d4 = iVar17;
              local_3cc = (float *)iVar34;
            } while (iVar34 != 0);
LAB_0005a8bc:
            if (local_3f8 != (void *)0x0) {
              piVar30 = piVar51 + local_3d4 * 3;
              piVar36 = piVar51 + (int)local_3cc * 3;
              local_3f8 = (void *)0x0;
              if (0xf < piVar30[1] - piVar51[local_3d4 * 3]) {
                local_3e4 = (void *)0x0;
                do {
                  while( true ) {
                    local_164 = (undefined4 *)CONCAT31(local_164._1_3_,1);
                    local_168 = local_3e4;
                    iVar16 = FUN_00050650(param_1,local_3f4,piVar30,piVar36,&local_168,&local_158);
                    if (iVar16 == 0) break;
                    local_164 = (undefined4 *)(CONCAT31(local_164._1_3_,local_154._0_1_) ^ 1);
                    local_168 = local_158;
                    uVar27 = FUN_000508f4(param_1,local_3f4,piVar36,piVar30,&local_168,&local_158,
                                          (void *)((int)local_3e4 + 1));
                    pvVar18 = (void *)((int)local_3e4 + 1);
                    if (uVar27 != 0) {
                      puVar24 = (undefined4 *)((int)local_3e4 * 0x10 + *piVar30);
                      local_148 = (int *)*puVar24;
                      local_144 = (int *)puVar24[1];
                      local_140 = (int *)puVar24[2];
                      local_13c = (float)puVar24[3];
                      puVar24 = (undefined4 *)(*piVar30 + (int)local_158 * 0x10);
                      local_138 = (float)*puVar24;
                      local_134 = (float)puVar24[1];
                      local_130 = (float)puVar24[2];
                      local_12c = (float)puVar24[3];
                      local_258 = (undefined4 *)0x0;
                      local_254 = (undefined4 *)0x0;
                      local_250 = (undefined4 *)0x0;
                      local_258 = operator_new(0x20);
                      local_254 = local_258 + 8;
                      *local_258 = local_148;
                      local_258[1] = local_144;
                      local_258[2] = local_140;
                      local_258[3] = local_13c;
                      if (local_258 + 4 != (undefined4 *)0x0) {
                        local_258[4] = local_138;
                        local_258[5] = local_134;
                        local_258[6] = local_130;
                        local_258[7] = local_12c;
                      }
                      local_250 = local_254;
                      FUN_000544b0(&local_264,&local_258);
                      if (local_258 != (undefined4 *)0x0) {
                        operator_delete(local_258);
                      }
                      fVar49 = (float)VectorSignedToFloat(local_cc + -1,(byte)(uVar22 >> 0x16) & 3);
                      pfVar37 = (float *)((int)local_3e4 * 0x10 + *piVar30);
                      iVar16 = (int)(fVar49 - local_d4);
                      iVar32 = (int)(local_d8 - 1.0);
                      fVar49 = (float)VectorSignedToFloat(iVar16 - (int)pfVar37[1],
                                                          (byte)(uVar22 >> 0x16) & 3);
                      fVar43 = (float)VectorSignedToFloat(iVar32 - (int)*pfVar37,
                                                          (byte)(uVar22 >> 0x16) & 3);
                      local_13c = (float)VectorSignedToFloat(iVar32 - (int)pfVar37[2],
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_148 = (int *)(fVar49 * local_c8);
                      fVar49 = (float)VectorSignedToFloat(iVar16 - (int)pfVar37[3],
                                                          (byte)(uVar22 >> 0x16) & 3);
                      local_13c = local_13c * local_c8;
                      pfVar37 = (float *)(*piVar30 + (int)local_158 * 0x10);
                      local_144 = (int *)(fVar43 * local_c8);
                      local_140 = (int *)(fVar49 * local_c8);
                      local_24c = (undefined4 *)0x0;
                      local_248 = (undefined4 *)0x0;
                      local_134 = (float)VectorSignedToFloat(iVar32 - (int)*pfVar37,
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_244 = (undefined4 *)0x0;
                      local_12c = (float)VectorSignedToFloat(iVar32 - (int)pfVar37[2],
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_134 = local_134 * local_c8;
                      local_138 = (float)VectorSignedToFloat(iVar16 - (int)pfVar37[1],
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_12c = local_12c * local_c8;
                      local_130 = (float)VectorSignedToFloat(iVar16 - (int)pfVar37[3],
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_138 = local_138 * local_c8;
                      local_130 = local_130 * local_c8;
                      local_24c = operator_new(0x20);
                      local_248 = local_24c + 8;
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
                      local_244 = local_248;
                      FUN_000544b0(&local_270,&local_24c);
                      if (local_24c != (undefined4 *)0x0) {
                        operator_delete(local_24c);
                      }
                      pfVar37 = (float *)(*piVar36 + (int)local_168 * 0x10);
                      if (local_284 == local_280) {
                        FUN_00055298();
                      }
                      else {
                        if (local_284 != (float *)0x0) {
                          fVar49 = pfVar37[1];
                          fVar43 = pfVar37[2];
                          fVar46 = pfVar37[3];
                          *local_284 = *pfVar37;
                          local_284[1] = fVar49;
                          local_284[2] = fVar43;
                          local_284[3] = fVar46;
                        }
                        local_284 = local_284 + 4;
                      }
                      local_3f8 = (void *)uVar27;
                      pvVar18 = (void *)((int)local_158 + 1);
                    }
                    local_3e4 = pvVar18;
                    if (piVar30[1] - *piVar30 >> 4 <= (int)local_3e4) goto LAB_0005a95e;
                  }
                  local_3e4 = (void *)((int)local_3e4 + 1);
                } while ((int)local_3e4 < piVar30[1] - *piVar30 >> 4);
LAB_0005a95e:
                local_3f0 = (void **)local_29c;
                iVar16 = (int)local_29c - (int)local_2a0;
                piVar51 = local_2a0;
              }
            }
          }
          iVar32 = (iVar16 >> 2) * -0x55555555;
          if ((int)local_3dc < iVar32) {
            uVar27 = 0;
            iVar23 = (int)piVar51 + local_3c8;
            piVar30 = local_3dc;
            do {
              while( true ) {
                iVar34 = (int)piVar30;
                iVar19 = (int)ABS(*(float *)(*(int *)((int)piVar51 + local_3c8) + 4) -
                                  *(float *)(*(int *)(iVar23 + 0xc) + 4));
                if (lVar7 == iVar19) break;
                if (lVar7 < iVar19) goto LAB_0005a9c0;
                iVar23 = iVar23 + 0xc;
                piVar30 = (int *)(iVar34 + 1);
                if (iVar34 + 1 == iVar32) goto LAB_0005a9c0;
              }
              uVar27 = 1;
              iVar23 = iVar23 + 0xc;
              piVar30 = (int *)(iVar34 + 1);
              local_3d4 = iVar17;
              local_3cc = (float *)iVar34;
            } while (iVar34 + 1 != iVar32);
LAB_0005a9c0:
            if ((uVar27 & ((uint)local_3f8 ^ 1)) != 0) {
              piVar30 = piVar51 + local_3d4 * 3;
              piVar36 = piVar51 + (int)local_3cc * 3;
              if (0xf < piVar30[1] - piVar51[local_3d4 * 3]) {
                local_3f8 = (void *)0x0;
                do {
                  while( true ) {
                    local_164 = (undefined4 *)CONCAT31(local_164._1_3_,1);
                    local_168 = local_3f8;
                    iVar16 = FUN_00050650(param_1,local_3f4,piVar30,piVar36,&local_168,&local_158);
                    if (iVar16 == 0) break;
                    local_164 = (undefined4 *)(CONCAT31(local_164._1_3_,local_154._0_1_) ^ 1);
                    local_168 = local_158;
                    iVar16 = FUN_000508f4(param_1,local_3f4,piVar36,piVar30,&local_168,&local_158,
                                          (void *)((int)local_3f8 + 1));
                    pvVar18 = (void *)((int)local_3f8 + 1);
                    if (iVar16 != 0) {
                      puVar24 = (undefined4 *)((int)local_3f8 * 0x10 + *piVar30);
                      local_148 = (int *)*puVar24;
                      local_144 = (int *)puVar24[1];
                      local_140 = (int *)puVar24[2];
                      local_13c = (float)puVar24[3];
                      puVar24 = (undefined4 *)(*piVar30 + (int)local_158 * 0x10);
                      local_138 = (float)*puVar24;
                      local_134 = (float)puVar24[1];
                      local_130 = (float)puVar24[2];
                      local_12c = (float)puVar24[3];
                      local_240 = (undefined4 *)0x0;
                      local_23c = (undefined4 *)0x0;
                      local_238 = (undefined4 *)0x0;
                      local_240 = operator_new(0x20);
                      local_23c = local_240 + 8;
                      *local_240 = local_148;
                      local_240[1] = local_144;
                      local_240[2] = local_140;
                      local_240[3] = local_13c;
                      if (local_240 + 4 != (undefined4 *)0x0) {
                        local_240[4] = local_138;
                        local_240[5] = local_134;
                        local_240[6] = local_130;
                        local_240[7] = local_12c;
                      }
                      local_238 = local_23c;
                      FUN_000544b0(&local_264,&local_240);
                      if (local_240 != (undefined4 *)0x0) {
                        operator_delete(local_240);
                      }
                      fVar49 = (float)VectorSignedToFloat(local_cc + -1,(byte)(uVar22 >> 0x16) & 3);
                      pfVar37 = (float *)((int)local_3f8 * 0x10 + *piVar30);
                      iVar16 = (int)(fVar49 - local_d4);
                      iVar17 = (int)(local_d8 - 1.0);
                      fVar49 = (float)VectorSignedToFloat(iVar16 - (int)pfVar37[1],
                                                          (byte)(uVar22 >> 0x16) & 3);
                      fVar43 = (float)VectorSignedToFloat(iVar17 - (int)*pfVar37,
                                                          (byte)(uVar22 >> 0x16) & 3);
                      local_13c = (float)VectorSignedToFloat(iVar17 - (int)pfVar37[2],
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_148 = (int *)(fVar49 * local_c8);
                      fVar49 = (float)VectorSignedToFloat(iVar16 - (int)pfVar37[3],
                                                          (byte)(uVar22 >> 0x16) & 3);
                      local_13c = local_13c * local_c8;
                      pfVar37 = (float *)(*piVar30 + (int)local_158 * 0x10);
                      local_144 = (int *)(fVar43 * local_c8);
                      local_140 = (int *)(fVar49 * local_c8);
                      local_234 = (undefined4 *)0x0;
                      local_230 = (undefined4 *)0x0;
                      local_134 = (float)VectorSignedToFloat(iVar17 - (int)*pfVar37,
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_22c = (undefined4 *)0x0;
                      local_12c = (float)VectorSignedToFloat(iVar17 - (int)pfVar37[2],
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_134 = local_134 * local_c8;
                      local_138 = (float)VectorSignedToFloat(iVar16 - (int)pfVar37[1],
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_12c = local_12c * local_c8;
                      local_130 = (float)VectorSignedToFloat(iVar16 - (int)pfVar37[3],
                                                             (byte)(uVar22 >> 0x16) & 3);
                      local_138 = local_138 * local_c8;
                      local_130 = local_130 * local_c8;
                      local_234 = operator_new(0x20);
                      local_230 = local_234 + 8;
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
                      local_22c = local_230;
                      FUN_000544b0(&local_270,&local_234);
                      if (local_234 != (undefined4 *)0x0) {
                        operator_delete(local_234);
                      }
                      pfVar37 = (float *)(*piVar36 + (int)local_168 * 0x10);
                      if (local_278 == local_274) {
                        FUN_00055298();
                      }
                      else {
                        if (local_278 != (float *)0x0) {
                          fVar49 = pfVar37[1];
                          fVar43 = pfVar37[2];
                          fVar46 = pfVar37[3];
                          *local_278 = *pfVar37;
                          local_278[1] = fVar49;
                          local_278[2] = fVar43;
                          local_278[3] = fVar46;
                        }
                        local_278 = local_278 + 4;
                      }
                      pvVar18 = (void *)((int)local_158 + 1);
                    }
                    local_3f8 = pvVar18;
                    if (piVar30[1] - *piVar30 >> 4 <= (int)local_3f8) goto LAB_0005aa5e;
                  }
                  local_3f8 = (void *)((int)local_3f8 + 1);
                } while ((int)local_3f8 < piVar30[1] - *piVar30 >> 4);
LAB_0005aa5e:
                local_3f0 = (void **)local_29c;
                iVar16 = (int)local_29c - (int)local_2a0;
                iVar32 = (iVar16 >> 2) * -0x55555555;
                piVar51 = local_2a0;
              }
            }
          }
        }
        local_3c8 = local_3c8 + 0xc;
        bVar39 = (int)local_3dc < iVar32 + -1;
        local_3dc = (int *)((int)local_3dc + 1);
      } while (bVar39);
    }
    local_228 = (float *)0x0;
    local_224 = (float *)0x0;
    local_220 = (float *)0x0;
    local_21c = (float *)0x0;
    local_218 = (float *)0x0;
    local_214 = (float *)0x0;
    while ((void **)piVar51 != local_3f0) {
      piVar30 = piVar51 + 3;
      iVar16 = *piVar51;
      iVar17 = piVar51[1];
      HintPreloadData(piVar30);
      HintPreloadData(piVar51 + 4);
      piVar51 = piVar30;
      if (iVar17 != iVar16) {
        iVar32 = iVar16 + 0x20;
        do {
          if (local_288 != local_284) {
            pfVar37 = local_288;
            do {
              uVar22 = uVar22 & 0xfffffff;
              if (*pfVar37 == *(float *)(iVar32 + -0x20)) {
                fVar49 = pfVar37[2];
                if (((pfVar37[1] == *(float *)(iVar32 + -0x1c)) &&
                    (fVar49 == *(float *)(iVar32 + -0x18))) &&
                   (pfVar37[3] == *(float *)(iVar32 + -0x14))) goto joined_r0x0005ab70;
              }
              else {
                fVar49 = pfVar37[2];
              }
              if ((((*(float *)(iVar32 + -0x20) == fVar49) &&
                   (pfVar37[3] == *(float *)(iVar32 + -0x1c))) &&
                  (*pfVar37 == *(float *)(iVar32 + -0x18))) &&
                 (pfVar37[1] == *(float *)(iVar32 + -0x14))) goto joined_r0x0005ab70;
              pfVar37 = pfVar37 + 4;
            } while (local_284 != pfVar37);
          }
          if (local_27c != local_278) {
            fVar49 = *(float *)(iVar32 + -0x20);
            pfVar37 = local_27c;
            do {
              uVar22 = uVar22 & 0xfffffff;
              if (*pfVar37 == fVar49) {
                fVar43 = *(float *)(iVar32 + -0x1c);
                fVar46 = pfVar37[2];
                if ((pfVar37[1] != fVar43) || (fVar46 != *(float *)(iVar32 + -0x18)))
                goto LAB_0005b0a2;
                fVar50 = pfVar37[3];
                if (fVar50 == *(float *)(iVar32 + -0x14)) goto joined_r0x0005ab70;
                if (fVar46 == fVar49) goto LAB_0005b05e;
              }
              else {
                fVar46 = pfVar37[2];
LAB_0005b0a2:
                if (fVar49 == fVar46) {
                  fVar43 = *(float *)(iVar32 + -0x1c);
                  fVar50 = pfVar37[3];
LAB_0005b05e:
                  if (((fVar43 == fVar50) && (*pfVar37 == *(float *)(iVar32 + -0x18))) &&
                     (pfVar37[1] == *(float *)(iVar32 + -0x14))) goto joined_r0x0005ab70;
                }
              }
              pfVar37 = pfVar37 + 4;
            } while (local_278 != pfVar37);
          }
          pfVar37 = *(float **)(param_1 + 0x28);
          if (pfVar37 != *(float **)(param_1 + 0x2c)) {
            do {
              uVar27 = uVar22 & 0xfffffff;
              uVar22 = uVar27;
              if (((pfVar37[1] == *(float *)(iVar32 + -0x1c)) &&
                  (uVar40 = uVar27 | (uint)(*(float *)(iVar32 + -0x20) < *pfVar37) << 0x1f,
                  uVar22 = uVar40 | (uint)(NAN(*(float *)(iVar32 + -0x20)) || NAN(*pfVar37)) << 0x1c
                  , (byte)(uVar40 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1))) &&
                 (uVar27 = uVar27 | (uint)(*(float *)(iVar32 + -0x18) == pfVar37[2]) << 0x1e,
                 uVar22 = uVar27 | (uint)(pfVar37[2] <= *(float *)(iVar32 + -0x18)) << 0x1d,
                 !(bool)((byte)(uVar22 >> 0x1d) & 1) || SUB41(uVar27 >> 0x1e,0))) {
                ppfVar14 = &local_228;
                if (local_224 == local_220) goto LAB_0005b19a;
                pfVar37 = local_224;
                if (local_224 != (float *)0x0) {
                  fVar49 = *(float *)(iVar32 + -0x1c);
                  fVar43 = *(float *)(iVar32 + -0x18);
                  fVar46 = *(float *)(iVar32 + -0x14);
                  *local_224 = *(float *)(iVar32 + -0x20);
                  local_224[1] = fVar49;
                  local_224[2] = fVar43;
                  local_224[3] = fVar46;
                }
                goto LAB_0005b172;
              }
              pfVar37 = pfVar37 + 4;
            } while (*(float **)(param_1 + 0x2c) != pfVar37);
          }
          pfVar37 = *(float **)(param_1 + 0x34);
          if (pfVar37 != *(float **)(param_1 + 0x38)) {
            HintPreloadData(iVar16 + 0x24);
LAB_0005b11e:
            uVar27 = uVar22 & 0xfffffff;
            uVar22 = uVar27;
            if (((pfVar37[1] != *(float *)(iVar32 + -0x1c)) ||
                (uVar40 = uVar27 | (uint)(*(float *)(iVar32 + -0x20) < *pfVar37) << 0x1f,
                uVar22 = uVar40 | (uint)(NAN(*(float *)(iVar32 + -0x20)) || NAN(*pfVar37)) << 0x1c,
                (byte)(uVar40 >> 0x1f) != ((byte)(uVar22 >> 0x1c) & 1))) ||
               (uVar27 = uVar27 | (uint)(*(float *)(iVar32 + -0x18) == pfVar37[2]) << 0x1e,
               uVar22 = uVar27 | (uint)(pfVar37[2] <= *(float *)(iVar32 + -0x18)) << 0x1d,
               (bool)((byte)(uVar22 >> 0x1d) & 1) && !SUB41(uVar27 >> 0x1e,0))) goto LAB_0005b116;
            ppfVar14 = &local_21c;
            if (local_218 == local_214) {
LAB_0005b19a:
              FUN_00055298(ppfVar14,iVar16);
            }
            else {
              pfVar37 = local_218;
              if (local_218 != (float *)0x0) {
                HintPreloadData(iVar32);
                fVar49 = *(float *)(iVar32 + -0x1c);
                fVar43 = *(float *)(iVar32 + -0x18);
                fVar46 = *(float *)(iVar32 + -0x14);
                *local_218 = *(float *)(iVar32 + -0x20);
                local_218[1] = fVar49;
                local_218[2] = fVar43;
                local_218[3] = fVar46;
              }
LAB_0005b172:
              ppfVar14[1] = pfVar37 + 4;
            }
          }
joined_r0x0005ab70:
          iVar32 = iVar32 + 0x10;
          iVar16 = iVar16 + 0x10;
        } while (iVar17 != iVar16);
      }
    }
    lVar58 = FUN_0004be44();
    puVar33 = (undefined4 *)param_3[1];
    puVar31 = (undefined4 *)*param_3;
    for (puVar24 = puVar31; puVar24 != puVar33; puVar24 = puVar24 + 3) {
      if ((void *)*puVar24 != (void *)0x0) {
        operator_delete((void *)*puVar24);
      }
    }
    param_3[1] = (int)puVar31;
    local_210 = (undefined4 *)0x0;
    local_20c = (undefined4 *)0x0;
    local_208 = 0;
    local_204 = 0;
    local_200 = (undefined4 *)0x0;
    local_1fc = 0;
    FUN_00051570(&local_1f8,&local_2ac);
    uVar27 = (int)local_2a8 - (int)local_2ac;
    if (uVar27 >> 4 != 0) {
      do {
        local_168 = (void *)0x0;
        local_164 = (undefined4 *)0x0;
        local_160 = (undefined4 *)0x0;
        local_158 = (void *)0x0;
        local_154 = 0.0;
        local_150 = 0.0;
        if (0xf < (int)uVar27) {
          local_148 = (int *)*local_2ac;
          fVar50 = local_2ac[2];
          fVar46 = local_2ac[3];
          iVar16 = 0;
          local_144 = (int *)local_2ac[1];
          local_140 = (int *)fVar50;
          local_13c = fVar46;
          FUN_00055298(&local_158,&local_148);
          fVar43 = (float)VectorSignedToFloat(local_cc + -1,(byte)(uVar22 >> 0x16) & 3);
          fVar49 = (float)VectorSignedToFloat((int)(fVar43 - local_d4) - (int)local_2ac[1],
                                              (byte)(uVar22 >> 0x16) & 3);
          fVar43 = (float)VectorSignedToFloat((int)(fVar43 - local_d4) - (int)local_2ac[3],
                                              (byte)(uVar22 >> 0x16) & 3);
          local_148 = (int *)(fVar49 * local_c8);
          fVar49 = (float)VectorSignedToFloat((int)(local_d8 - 1.0) - (int)*local_2ac,
                                              (byte)(uVar22 >> 0x16) & 3);
          local_140 = (int *)(fVar43 * local_c8);
          local_13c = (float)VectorSignedToFloat((int)(local_d8 - 1.0) - (int)local_2ac[2],
                                                 (byte)(uVar22 >> 0x16) & 3);
          local_144 = (int *)(fVar49 * local_c8);
          local_13c = local_13c * local_c8;
          if (local_164 == local_160) {
            FUN_00055298(&local_168,&local_148);
          }
          else {
            if (local_164 != (undefined4 *)0x0) {
              *local_164 = local_148;
              local_164[1] = local_144;
              local_164[2] = local_140;
              local_164[3] = local_13c;
            }
            local_164 = local_164 + 4;
          }
          pfVar29 = local_2a8;
          pfVar37 = local_2ac;
          pfVar11 = local_2ac + 4;
          if ((pfVar11 != local_2a8) && (0xf < (int)local_2a8 - (int)pfVar11)) {
            memmove(local_2ac,pfVar11,(int)local_2a8 - (int)pfVar11);
          }
          local_2a8 = pfVar29 + -4;
          iVar17 = -1;
          bVar39 = true;
          fVar49 = -1.0;
LAB_0005b34c:
          iVar17 = iVar17 + 1;
          iVar32 = iVar16;
          uVar27 = uVar22;
          if (iVar17 < (int)local_2a8 - (int)pfVar37 >> 4) {
            do {
              bVar38 = false;
              uVar22 = uVar27;
              if (local_288 != local_284) {
                fVar43 = *(float *)((int)local_154 + -0x10);
                pfVar29 = local_288;
                do {
                  uVar22 = uVar22 & 0xfffffff;
                  if (*pfVar29 == fVar43) {
                    fVar52 = *(float *)((int)local_154 + -0xc);
                    fVar42 = pfVar29[2];
                    if ((pfVar29[1] != fVar52) || (fVar42 != *(float *)((int)local_154 + -8)))
                    goto LAB_0005b3f8;
                    fVar53 = pfVar29[3];
                    if (fVar53 == *(float *)((int)local_154 + -4)) goto LAB_0005b64c;
                    if (fVar42 == fVar43) goto LAB_0005b3b2;
                  }
                  else {
                    fVar42 = pfVar29[2];
LAB_0005b3f8:
                    if (fVar43 == fVar42) {
                      fVar52 = *(float *)((int)local_154 + -0xc);
                      fVar53 = pfVar29[3];
LAB_0005b3b2:
                      if (((fVar52 == fVar53) && (*pfVar29 == *(float *)((int)local_154 + -8))) &&
                         (pfVar29[1] == *(float *)((int)local_154 + -4))) goto LAB_0005b64c;
                    }
                  }
                  pfVar29 = pfVar29 + 4;
                } while (local_284 != pfVar29);
              }
              if (local_27c != local_278) {
                fVar43 = *(float *)((int)local_154 + -0x10);
                pfVar29 = local_27c;
                do {
                  uVar22 = uVar22 & 0xfffffff;
                  if (*pfVar29 == fVar43) {
                    fVar52 = *(float *)((int)local_154 + -0xc);
                    fVar42 = pfVar29[2];
                    if ((pfVar29[1] != fVar52) || (fVar42 != *(float *)((int)local_154 + -8)))
                    goto LAB_0005b82e;
                    fVar53 = pfVar29[3];
                    if (fVar53 == *(float *)((int)local_154 + -4)) goto LAB_0005b64c;
                    if (fVar42 == fVar43) goto LAB_0005b7ea;
                  }
                  else {
                    fVar42 = pfVar29[2];
LAB_0005b82e:
                    if (fVar43 == fVar42) {
                      fVar52 = *(float *)((int)local_154 + -0xc);
                      fVar53 = pfVar29[3];
LAB_0005b7ea:
                      if (((fVar52 == fVar53) && (*pfVar29 == *(float *)((int)local_154 + -8))) &&
                         (pfVar29[1] == *(float *)((int)local_154 + -4))) goto LAB_0005b64c;
                    }
                  }
                  pfVar29 = pfVar29 + 4;
                } while (local_278 != pfVar29);
              }
              pfVar37 = pfVar37 + iVar17 * 4;
              fVar43 = pfVar37[1];
              if (lVar7 < (int)ABS(fVar46 - fVar43)) break;
              iVar16 = iVar32;
              fVar52 = fVar49;
              if (lVar7 != (int)ABS(fVar46 - fVar43)) {
LAB_0005b864:
                pfVar37 = local_2ac;
                fVar49 = fVar52;
                goto LAB_0005b34c;
              }
              if (bVar39) {
                fVar43 = pfVar37[3];
                pfVar37 = pfVar37 + 2;
              }
              fVar53 = fVar50 - *pfVar37;
              bVar5 = FUN_00050588(param_1,local_3f4,(int)fVar50,(int)fVar46,(int)*pfVar37,
                                   (int)fVar43);
              fVar43 = (fVar46 - fVar43) * (fVar46 - fVar43) + fVar53 * fVar53;
              uVar22 = uVar22 & 0xfffffff;
              fVar42 = SQRT(fVar43);
              if (fVar43 < 0.0) {
                sqrtf(fVar43);
              }
              if (((int)ABS(fVar53) <= lVar8 & (bVar5 ^ 1)) != 0) {
                uVar22 = uVar22 & 0xfffffff;
                iVar16 = iVar17;
                fVar52 = fVar42;
                if (fVar49 <= fVar42) {
                  iVar16 = iVar32;
                  fVar52 = fVar49;
                  if (fVar49 < 0.0) {
                    iVar16 = iVar17;
                    fVar52 = fVar42;
                  }
                }
              }
              uVar27 = uVar22 & 0xfffffff;
              uVar40 = uVar27 | (uint)(fVar52 < 0.0) << 0x1f | (uint)(fVar52 == 0.0) << 0x1e;
              uVar22 = uVar40 | (uint)NAN(fVar52) << 0x1c;
              bVar5 = (byte)(uVar40 >> 0x18);
              if ((bool)(bVar5 >> 6 & 1) || bVar5 >> 7 != ((byte)(uVar22 >> 0x1c) & 1))
              goto LAB_0005b864;
              pfVar37 = local_2ac;
              if ((int)local_2a8 - (int)local_2ac >> 4 <= iVar17 + 1) goto LAB_0005b956;
              fVar49 = (float)VectorSignedToFloat(lVar7,(byte)(uVar22 >> 0x16) & 3);
              uVar22 = uVar27;
              if (fVar49 < ABS(fVar46 - local_2ac[iVar17 * 4 + 5])) goto LAB_0005b956;
              iVar17 = iVar17 + 1;
              iVar32 = iVar16;
              fVar49 = fVar52;
            } while( true );
          }
        }
LAB_0005b64c:
        FUN_000544b0(&local_210,&local_168);
        FUN_000544b0(&local_204,&local_158);
        if (local_158 != (void *)0x0) {
          operator_delete(local_158);
        }
        if (local_168 != (void *)0x0) {
          operator_delete(local_168);
        }
        uVar27 = (int)local_2a8 - (int)local_2ac;
      } while (uVar27 >> 4 != 0);
    }
    local_3f0 = &local_158;
    iVar16 = 0;
    local_158 = (void *)0x0;
    local_154 = 0.0;
    local_150 = 0.0;
    local_148 = (int *)0x0;
    local_144 = (int *)0x0;
    local_140 = (int *)0x0;
    if (0xb < (int)local_200 - local_204) {
      local_3c8 = 0;
      iVar17 = local_204;
      do {
        local_3dc = (int *)(iVar17 + iVar16);
        pfVar29 = *(float **)(iVar17 + iVar16);
        pfVar37 = (float *)local_3dc[1];
        uVar27 = (int)pfVar37 - (int)pfVar29 >> 4;
        if (uVar27 < 3) {
          if (local_154 == local_150) {
            FUN_00054620(local_3f0,(int)local_210 + iVar16);
            local_3dc = (int *)(local_204 + iVar16);
            iVar17 = local_204;
            if (local_144 == local_140) goto LAB_0005c09e;
          }
          else {
            if (local_154 != 0.0) {
              FUN_00051570();
              local_3dc = (int *)(local_204 + iVar16);
              iVar17 = local_204;
            }
            local_154 = (float)((int)local_154 + 0xc);
            if (local_144 == local_140) {
LAB_0005c09e:
              FUN_00054620(&local_148,local_3dc);
              goto LAB_0005c0ae;
            }
          }
          if (local_144 != (int *)0x0) {
            FUN_00051570(local_144,local_3dc);
            iVar17 = local_204;
          }
LAB_0005bd6c:
          local_144 = local_144 + 3;
        }
        else {
          if (local_260 != local_264) {
            iVar17 = local_264 + 0x30;
            do {
              HintPreloadData(iVar17);
              if (*(int *)(iVar17 + -0x2c) != *(int *)(iVar17 + -0x30)) {
                iVar32 = *(int *)(iVar17 + -0x30) + 0x50;
                do {
                  if (pfVar37 != pfVar29) {
                    HintPreloadData(iVar32);
                    fVar47 = *(float *)(iVar32 + -0x50);
                    pfVar11 = pfVar29;
                    do {
                      uVar22 = uVar22 & 0xfffffff;
                      if (*pfVar11 == fVar47) {
                        fVar49 = *(float *)(iVar32 + -0x4c);
                        fVar43 = pfVar11[2];
                        if ((pfVar11[1] != fVar49) || (fVar43 != *(float *)(iVar32 + -0x48)))
                        goto LAB_0005b784;
                        fVar46 = pfVar11[3];
                        if (fVar46 == *(float *)(iVar32 + -0x44)) goto LAB_0005bd34;
                        if (fVar43 == fVar47) goto LAB_0005b73e;
                      }
                      else {
                        fVar43 = pfVar11[2];
LAB_0005b784:
                        if (fVar47 == fVar43) {
                          fVar49 = *(float *)(iVar32 + -0x4c);
                          fVar46 = pfVar11[3];
LAB_0005b73e:
                          if (((fVar49 == fVar46) && (*pfVar11 == *(float *)(iVar32 + -0x48))) &&
                             (pfVar11[1] == *(float *)(iVar32 + -0x44))) goto LAB_0005bd34;
                        }
                      }
                      pfVar11 = pfVar11 + 4;
                    } while (pfVar37 != pfVar11);
                  }
                  iVar23 = iVar32 + -0x40;
                  iVar32 = iVar32 + 0x10;
                } while (*(int *)(iVar17 + -0x2c) != iVar23);
              }
              iVar32 = iVar17 + -0x24;
              iVar17 = iVar17 + 0xc;
            } while (local_260 != iVar32);
          }
          if (0 < (int)uVar27) {
            pfVar37 = pfVar29 + 0xc;
            uVar40 = 0;
            do {
              pfVar11 = pfVar37 + -0xc;
              if (local_228 != local_224) {
                HintPreloadData(pfVar37);
                fVar47 = pfVar37[-0xc];
                pfVar10 = local_228;
                do {
                  uVar22 = uVar22 & 0xfffffff;
                  if (*pfVar10 == fVar47) {
                    fVar49 = pfVar37[-0xb];
                    fVar43 = pfVar10[2];
                    if ((pfVar10[1] != fVar49) || (fVar43 != pfVar37[-10])) goto LAB_0005bc70;
                    fVar46 = pfVar10[3];
                    if (fVar46 == pfVar37[-9]) goto LAB_0005bf40;
                    if (fVar43 == fVar47) goto LAB_0005bc2c;
                  }
                  else {
                    fVar43 = pfVar10[2];
LAB_0005bc70:
                    if (fVar47 == fVar43) {
                      fVar46 = pfVar10[3];
                      fVar49 = pfVar37[-0xb];
LAB_0005bc2c:
                      if (((fVar46 == fVar49) && (*pfVar10 == pfVar37[-10])) &&
                         (pfVar10[1] == pfVar37[-9])) {
LAB_0005bf40:
                        if (local_284 == local_280) {
                          FUN_00055298(&local_288,pfVar11);
                        }
                        else {
                          if (local_284 != (float *)0x0) {
                            fVar47 = pfVar37[-0xb];
                            fVar49 = pfVar37[-10];
                            fVar43 = pfVar37[-9];
                            *local_284 = *pfVar11;
                            local_284[1] = fVar47;
                            local_284[2] = fVar49;
                            local_284[3] = fVar43;
                          }
                          local_284 = local_284 + 4;
                        }
                        if (uVar40 == 0) goto LAB_0005bd34;
                        pfVar29 = (float *)*local_3dc;
                        goto LAB_0005bf66;
                      }
                    }
                  }
                  pfVar10 = pfVar10 + 4;
                } while (pfVar10 != local_224);
              }
              if (local_21c != local_218) {
                fVar47 = pfVar37[-0xc];
                pfVar10 = local_21c;
                do {
                  uVar22 = uVar22 & 0xfffffff;
                  if (*pfVar10 != fVar47) {
                    fVar49 = pfVar10[2];
LAB_0005bd16:
                    if (fVar47 != fVar49) goto LAB_0005bcfe;
                    fVar43 = pfVar37[-0xb];
                    fVar46 = pfVar10[3];
LAB_0005bcd2:
                    if (((fVar43 != fVar46) || (*pfVar10 != pfVar37[-10])) ||
                       (pfVar10[1] != pfVar37[-9])) goto LAB_0005bcfe;
LAB_0005c00c:
                    if (local_278 == local_274) {
                      FUN_00055298(&local_27c,pfVar11);
                      pfVar29 = (float *)*local_3dc;
                    }
                    else {
                      if (local_278 != (float *)0x0) {
                        fVar47 = pfVar37[-0xb];
                        fVar49 = pfVar37[-10];
                        fVar43 = pfVar37[-9];
                        *local_278 = *pfVar11;
                        local_278[1] = fVar47;
                        local_278[2] = fVar49;
                        local_278[3] = fVar43;
                      }
                      local_278 = local_278 + 4;
                    }
                    uVar40 = uVar40 + 1;
LAB_0005bf66:
                    if (uVar40 == local_3dc[1] - (int)pfVar29 >> 4) goto LAB_0005bd34;
                    iVar17 = uVar40 * 0x10;
                    local_168 = (void *)(*(int *)((int)local_210 + iVar16) + iVar17);
                    FUN_00054970(local_3f0,&local_1a4,&local_168);
                    local_168 = *(void **)((int)local_210 + iVar16 + 4);
                    FUN_00054970(local_3f0,&local_1a4,&local_168);
                    local_168 = (void *)(*(int *)(local_204 + iVar16) + iVar17);
                    FUN_00054970(&local_148,&local_1a4,&local_168);
                    local_1a4 = (void *)(iVar17 + *(int *)(local_204 + iVar16));
                    local_168 = *(void **)(local_204 + iVar16 + 4);
                    FUN_00054970(&local_148,&local_1a4,&local_168);
                    iVar17 = local_204;
                    goto LAB_0005bd70;
                  }
                  fVar43 = pfVar37[-0xb];
                  fVar49 = pfVar10[2];
                  if ((pfVar10[1] != fVar43) || (fVar49 != pfVar37[-10])) goto LAB_0005bd16;
                  fVar46 = pfVar10[3];
                  if (fVar46 == pfVar37[-9]) goto LAB_0005c00c;
                  if (fVar49 == fVar47) goto LAB_0005bcd2;
LAB_0005bcfe:
                  pfVar10 = pfVar10 + 4;
                } while (local_218 != pfVar10);
              }
              uVar40 = uVar40 + 1;
              pfVar37 = pfVar37 + 4;
            } while (uVar40 != uVar27);
          }
LAB_0005bd34:
          if (local_154 == local_150) {
            FUN_00054620(local_3f0,(int)local_210 + iVar16);
          }
          else {
            if (local_154 != 0.0) {
              FUN_00051570();
            }
            local_154 = (float)((int)local_154 + 0xc);
          }
          if (local_144 != local_140) {
            iVar17 = local_204;
            if (local_144 != (int *)0x0) {
              FUN_00051570();
              iVar17 = local_204;
            }
            goto LAB_0005bd6c;
          }
          FUN_00054620(&local_148,local_204 + iVar16);
LAB_0005c0ae:
          iVar17 = local_204;
        }
LAB_0005bd70:
        iVar16 = iVar16 + 0xc;
        local_3c8 = local_3c8 + 1;
      } while (local_3c8 < ((int)local_200 - iVar17 >> 2) * -0x55555555);
    }
    FUN_0001b7d4(&local_210,local_3f0);
    FUN_0001b7d4(&local_204,&local_148);
    FUN_00026aac(&local_148);
    FUN_00026aac(local_3f0);
    lVar59 = FUN_0004be44();
    local_318 = *param_6;
    local_314 = param_6[1];
    local_168 = (void *)0x0;
    local_164 = (undefined4 *)0x0;
    local_160 = (undefined4 *)0x0;
    local_15c = 0;
    local_1ec = 0;
    local_1e8 = 0;
    local_1e4 = 0;
    local_158 = (void *)0x0;
    local_154 = 0.0;
    local_150 = 0.0;
    local_14c = 0.0;
    FUN_00051b1c(&local_1ec,&local_204);
    lVar60 = FUN_0004be44();
    local_3cc = (float *)((int)local_20c - (int)local_210);
    if (((int)local_3cc >> 2) * -0x55555555 != 0) {
      do {
        iVar16 = param_3[1];
        local_3c8 = iVar16 - *param_3;
        if (((local_3c8 >> 2) * -0x55555555 != 0) && (local_26c != local_270)) {
          local_39c = local_270 + 0x18;
LAB_0005be68:
          pfVar37 = *(float **)(local_39c + -0x18);
          HintPreloadData(local_39c);
          HintPreloadData(local_39c + 4);
          if (*(float **)(local_39c + -0x14) != pfVar37) {
            pfVar29 = pfVar37 + 0x14;
            bVar39 = true;
            do {
              if (*(float **)(iVar16 + -0xc) != *(float **)(iVar16 + -8)) {
                HintPreloadData(pfVar29);
                fVar47 = pfVar29[-0x14];
                pfVar11 = *(float **)(iVar16 + -0xc);
                do {
                  uVar22 = uVar22 & 0xfffffff;
                  if (*pfVar11 == fVar47) {
                    fVar49 = pfVar29[-0x13];
                    fVar43 = pfVar11[2];
                    if ((pfVar11[1] != fVar49) || (fVar43 != pfVar29[-0x12])) goto LAB_0005bf2c;
                    fVar46 = pfVar11[3];
                    if (fVar46 == pfVar29[-0x11]) goto LAB_0005c38c;
                    if (fVar43 == fVar47) goto LAB_0005bee6;
                  }
                  else {
                    fVar43 = pfVar11[2];
LAB_0005bf2c:
                    if (fVar47 == fVar43) {
                      fVar49 = pfVar29[-0x13];
                      fVar46 = pfVar11[3];
LAB_0005bee6:
                      if (((fVar49 == fVar46) && (*pfVar11 == pfVar29[-0x12])) &&
                         (pfVar11[1] == pfVar29[-0x11])) {
LAB_0005c38c:
                        if (bVar39) {
                          pfVar37 = pfVar37 + 4;
                        }
                        if (local_210 == local_20c) goto LAB_0005c12e;
                        puVar24 = local_210 + 0xf;
                        goto LAB_0005c39a;
                      }
                    }
                  }
                  pfVar11 = pfVar11 + 4;
                } while (pfVar11 != *(float **)(iVar16 + -8));
              }
              pfVar11 = pfVar29 + -0x10;
              bVar39 = (bool)(bVar39 ^ 1);
              pfVar29 = pfVar29 + 4;
            } while (*(float **)(local_39c + -0x14) != pfVar11);
          }
          goto LAB_0005c12e;
        }
LAB_0005c140:
        iVar16 = 0;
        local_1a4 = (void *)0x0;
        local_1a0 = (float *)0x0;
        local_19c = (float *)0x0;
        local_148 = (int *)0x0;
        local_144 = (int *)0x0;
        local_140 = (int *)0x0;
        if (0xb < (int)local_3cc) {
          do {
            puVar24 = local_210 + iVar16 * 3;
            if ((local_3c8 >> 2) * -0x55555555 == 0) {
              bVar5 = 0;
              if (local_270 == local_26c) {
LAB_0005c2ca:
                pfVar37 = (float *)puVar24[1];
                pfVar29 = (float *)*puVar24;
              }
              else {
                pfVar29 = (float *)*puVar24;
                iVar17 = local_270 + 0x30;
                pfVar37 = (float *)puVar24[1];
                do {
                  HintPreloadData(iVar17);
                  if (*(int *)(iVar17 + -0x30) != *(int *)(iVar17 + -0x2c)) {
                    iVar32 = *(int *)(iVar17 + -0x30) + 0x60;
                    do {
                      if (pfVar29 != pfVar37) {
                        HintPreloadData(iVar32);
                        pfVar11 = pfVar29;
                        do {
                          uVar22 = uVar22 & 0xfffffff;
                          if (*pfVar11 == *(float *)(iVar32 + -0x60)) {
                            fVar47 = pfVar11[2];
                            if (((pfVar11[1] != *(float *)(iVar32 + -0x5c)) ||
                                (fVar47 != *(float *)(iVar32 + -0x58))) ||
                               (pfVar11[3] != *(float *)(iVar32 + -0x54))) goto LAB_0005c284;
LAB_0005c2c0:
                            bVar5 = FUN_00055eec(param_1,&local_318,puVar24);
                            goto LAB_0005c2ca;
                          }
                          fVar47 = pfVar11[2];
LAB_0005c284:
                          if (((*(float *)(iVar32 + -0x60) == fVar47) &&
                              (pfVar11[3] == *(float *)(iVar32 + -0x5c))) &&
                             ((*pfVar11 == *(float *)(iVar32 + -0x58) &&
                              (pfVar11[1] == *(float *)(iVar32 + -0x54))))) goto LAB_0005c2c0;
                          pfVar11 = pfVar11 + 4;
                        } while (pfVar11 != pfVar37);
                      }
                      iVar23 = iVar32 + -0x50;
                      iVar32 = iVar32 + 0x10;
                    } while (*(int *)(iVar17 + -0x2c) != iVar23);
                  }
                  iVar32 = iVar17 + -0x24;
                  iVar17 = iVar17 + 0xc;
                } while (local_26c != iVar32);
                bVar5 = 0;
              }
            }
            else {
              pfVar29 = (float *)local_210[iVar16 * 3];
              bVar5 = 0;
              pfVar37 = (float *)puVar24[1];
            }
            if ((int)pfVar37 - (int)pfVar29 >> 4 == 1) {
              bVar5 = bVar5 | 1;
            }
            if (bVar5 == 0) {
              if (local_1a0 == local_19c) {
                FUN_0002f2d0(&local_1a4,pfVar29);
              }
              else {
                if (local_1a0 != (float *)0x0) {
                  fVar47 = pfVar29[1];
                  *local_1a0 = *pfVar29;
                  local_1a0[1] = fVar47;
                }
                local_1a0 = local_1a0 + 2;
              }
              local_2f8 = iVar16;
              local_2f4 = CONCAT31(local_2f4._1_3_,1);
              if (local_144 == local_140) {
                FUN_00055cdc(&local_148);
              }
              else {
                if (local_144 != (int *)0x0) {
                  *local_144 = iVar16;
                  local_144[1] = local_2f4;
                }
                local_144 = local_144 + 2;
              }
              iVar17 = puVar24[1];
              if (local_1a0 == local_19c) {
                FUN_0002f2d0(&local_1a4,iVar17 + -8);
              }
              else {
                if (local_1a0 != (float *)0x0) {
                  fVar47 = *(float *)(iVar17 + -4);
                  *local_1a0 = *(float *)(iVar17 + -8);
                  local_1a0[1] = fVar47;
                }
                local_1a0 = local_1a0 + 2;
              }
              piVar51 = aiStack_2f0;
            }
            else {
              if (local_1a0 == local_19c) {
                FUN_0002f2d0(&local_1a4,pfVar29);
              }
              else {
                if (local_1a0 != (float *)0x0) {
                  fVar47 = pfVar29[1];
                  *local_1a0 = *pfVar29;
                  local_1a0[1] = fVar47;
                }
                local_1a0 = local_1a0 + 2;
              }
              local_304 = CONCAT31(local_304._1_3_,1);
              local_308 = iVar16;
              if (local_144 == local_140) {
                FUN_00055cdc(&local_148,&local_308);
              }
              else {
                if (local_144 != (int *)0x0) {
                  *local_144 = iVar16;
                  local_144[1] = local_304;
                }
                local_144 = local_144 + 2;
              }
              iVar17 = puVar24[1];
              if (local_1a0 == local_19c) {
                FUN_0002f2d0(&local_1a4,iVar17 + -8);
              }
              else {
                if (local_1a0 != (float *)0x0) {
                  fVar47 = *(float *)(iVar17 + -4);
                  *local_1a0 = *(float *)(iVar17 + -8);
                  local_1a0[1] = fVar47;
                }
                local_1a0 = local_1a0 + 2;
              }
              piVar51 = local_300;
            }
            *piVar51 = iVar16;
            *(undefined1 *)(piVar51 + 1) = 0;
            if (local_144 == local_140) {
              FUN_00055cdc(&local_148);
            }
            else {
              if (local_144 != (int *)0x0) {
                iVar17 = piVar51[1];
                *local_144 = *piVar51;
                local_144[1] = iVar17;
              }
              local_144 = local_144 + 2;
            }
            iVar16 = iVar16 + 1;
            if (((int)local_20c - (int)local_210 >> 2) * -0x55555555 <= iVar16) break;
            local_3c8 = param_3[1] - *param_3;
          } while( true );
        }
        local_1b0 = 0.0;
        fVar49 = *(float *)(local_20c[-2] + -8) - local_318;
        fVar43 = *(float *)*local_210 - local_318;
        fVar47 = fVar43 * fVar49;
        uVar27 = uVar22 & 0xfffffff | (uint)(fVar47 < -0.01) << 0x1f;
        uVar22 = uVar27 | (uint)NAN(fVar47) << 0x1c;
        if ((byte)(uVar27 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1)) {
          uVar40 = 0x19;
          uVar27 = uVar40;
        }
        else {
          fVar47 = ceilf(ABS(fVar49) / fVar48);
          fVar49 = ceilf(ABS(fVar43) / fVar48);
          uVar40 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
          uVar35 = (uint)(0.0 < fVar49) * (int)fVar49 & 0xffff;
          uVar27 = uVar35;
          if (uVar40 <= uVar35) {
            uVar27 = uVar40;
          }
          fVar47 = (float)VectorSignedToFloat(uVar40,(byte)(uVar22 >> 0x16) & 3);
          fVar43 = (float)VectorSignedToFloat(uVar27,(byte)(uVar22 >> 0x16) & 3);
          fVar47 = ceilf(fVar47 / (fVar43 / 10.0));
          fVar49 = (float)VectorSignedToFloat(uVar35,(byte)(uVar22 >> 0x16) & 3);
          uVar27 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
          fVar47 = ceilf(fVar49 / (fVar43 / 10.0));
          fVar49 = (float)VectorSignedToFloat(uVar27,(byte)(uVar22 >> 0x16) & 3);
          uVar40 = (uint)(0.0 < fVar47) * (int)fVar47 & 0xffff;
          uVar35 = uVar22 & 0xfffffff | (uint)(fVar49 < 25.0) << 0x1f |
                   (uint)(fVar49 == 25.0) << 0x1e;
          uVar41 = uVar35 | (uint)NAN(fVar49) << 0x1c;
          bVar5 = (byte)(uVar35 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar41 >> 0x1c) & 1)) {
            uVar27 = 0x19;
          }
          fVar47 = (float)VectorSignedToFloat(uVar40,(byte)(uVar41 >> 0x16) & 3);
          uVar35 = uVar22 & 0xfffffff | (uint)(fVar47 < 25.0) << 0x1f |
                   (uint)(fVar47 == 25.0) << 0x1e;
          uVar22 = uVar35 | (uint)NAN(fVar47) << 0x1c;
          bVar5 = (byte)(uVar35 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar22 >> 0x1c) & 1)) {
            uVar40 = 0x19;
          }
        }
        iVar16 = FUN_0005887c(param_1,local_3d8,&local_318,&local_1a4,&local_1b0,uVar27,uVar40);
        if (iVar16 < 0) {
          local_1b0 = 1e+30;
          cVar4 = '\x01';
          iVar17 = 0;
        }
        else {
          iVar17 = local_148[iVar16 * 2];
          cVar4 = (char)local_148[iVar16 * 2 + 1];
        }
        fVar47 = *param_8;
        *param_8 = local_1b0 + fVar47;
        if ((param_9 != '\0') && (uVar22 = uVar22 & 0xfffffff, fVar45 < local_1b0 + fVar47)) {
          if (local_148 != (int *)0x0) {
            operator_delete(local_148);
          }
          if (local_1a4 != (void *)0x0) {
            operator_delete(local_1a4);
          }
          FUN_00026aac(&local_1ec);
          if (local_1f8 != (void *)0x0) {
            operator_delete(local_1f8);
          }
          FUN_00026aac(&local_204);
          FUN_00026aac(&local_210);
          if (local_21c != (float *)0x0) {
            operator_delete(local_21c);
          }
          if (local_228 != (float *)0x0) {
            operator_delete(local_228);
          }
          FUN_00026aac(&local_264);
          FUN_00026aac(&local_270);
          if (local_27c != (float *)0x0) {
            operator_delete(local_27c);
          }
          if (local_288 != (float *)0x0) {
            operator_delete(local_288);
          }
          if (local_294 != (void *)0x0) {
            operator_delete(local_294);
          }
          FUN_00026aac(&local_2a0);
          pfVar29 = local_2ac;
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
          FUN_000537dc(local_1e0,param_1,local_204 + iVar17 * 0xc);
          local_158 = (void *)*local_1e0[0];
          local_154 = (float)local_1e0[0][1];
          local_150 = (float)local_1e0[0][2];
          local_14c = (float)local_1e0[0][3];
          operator_delete(local_1e0[0]);
          puVar24 = local_210 + iVar17 * 3;
          local_318 = *(float *)local_210[iVar17 * 3];
          local_314 = ((float *)local_210[iVar17 * 3])[1];
          if (param_3[1] != *param_3) {
            bVar39 = true;
            fVar47 = (float)local_160 - (float)local_158;
            goto LAB_0005c614;
          }
          bVar39 = true;
LAB_0005cb60:
          FUN_000537dc(local_1c8,param_1,puVar24);
LAB_0005cb00:
          FUN_000544b0(param_3,local_1c8);
          if (local_1c8[0] == (void *)0x0) goto LAB_0005c6a0;
          operator_delete(local_1c8[0]);
          if (cVar4 != '\0') goto LAB_0005c6a8;
LAB_0005cb1c:
          local_3cc = (float *)(iVar17 * 0xc);
          FUN_000537dc(&local_1bc,param_1,local_204 + (int)local_3cc);
          iVar16 = local_1b8;
        }
        else {
          puVar24 = local_210 + iVar17 * 3;
          pfVar37 = *(float **)(local_204 + iVar17 * 0xc);
          local_158 = (void *)*pfVar37;
          local_154 = pfVar37[1];
          local_150 = pfVar37[2];
          local_14c = pfVar37[3];
          fVar47 = (float)local_160 - (float)local_158;
          local_314 = *(float *)(puVar24[1] + -4);
          local_318 = *(float *)(puVar24[1] + -8);
          if (param_3[1] == *param_3) {
            bVar39 = false;
LAB_0005caf8:
            FUN_00051570(local_1c8,puVar24);
            goto LAB_0005cb00;
          }
          bVar39 = false;
LAB_0005c614:
          local_3cc = (float *)(iVar17 * 0xc);
          ppvVar62 = &local_168;
          uVar27 = FUN_00055360(param_1,local_3f4,&local_2a0,local_3f0,&local_168,lVar7);
          if (lVar8 < (int)ABS(fVar47)) {
            uVar27 = 0;
          }
          else {
            uVar27 = uVar27 & 1;
          }
          if ((uVar27 == 0) ||
             (99 < (uint)((*(int *)(local_204 + (int)local_3cc + 4) -
                           *(int *)(local_204 + (int)local_3cc) >> 4) +
                         (*(int *)(param_3[1] + -8) - *(int *)(param_3[1] + -0xc) >> 4)))) {
            if (cVar4 == '\0') {
              puVar24 = local_210 + iVar17 * 3;
              goto LAB_0005cb60;
            }
            puVar24 = local_210 + iVar17 * 3;
            goto LAB_0005caf8;
          }
          if (cVar4 == '\0') {
            FUN_000537dc(&local_1d4,param_1,local_210 + iVar17 * 3);
          }
          else {
            FUN_00051570(&local_1d4,local_210 + iVar17 * 3);
          }
          pvVar18 = local_1d4;
          FUN_00056060(param_3[1] + -0xc,*(undefined4 *)(param_3[1] + -8),local_1d4,local_1d0,
                       (uint)ppvVar62 & 0xffffff00);
          if (pvVar18 != (void *)0x0) {
            operator_delete(pvVar18);
          }
LAB_0005c6a0:
          if (cVar4 == '\0') goto LAB_0005cb1c;
LAB_0005c6a8:
          local_3cc = (float *)(iVar17 * 0xc);
          iVar16 = *(int *)(local_204 + (int)local_3cc + 4);
        }
        local_3cc = (float *)(iVar17 * 0xc);
        local_168 = *(void **)(iVar16 + -0x10);
        local_164 = *(undefined4 **)(iVar16 + -0xc);
        local_160 = *(undefined4 **)(iVar16 + -8);
        local_15c = *(undefined4 *)(iVar16 + -4);
        if ((bVar39) && (local_1bc != (void *)0x0)) {
          operator_delete(local_1bc);
        }
        puVar24 = local_210 + iVar17 * 3 + 3;
        if ((puVar24 != local_20c) &&
           (iVar16 = ((int)local_20c - (int)puVar24 >> 2) * -0x55555555, 0 < iVar16)) {
          do {
            uVar21 = *puVar24;
            pvVar18 = (void *)puVar24[-3];
            *puVar24 = 0;
            puVar24[-3] = uVar21;
            uVar21 = puVar24[1];
            puVar24[1] = 0;
            puVar24[-2] = uVar21;
            uVar21 = puVar24[2];
            puVar24[2] = 0;
            puVar24[-1] = uVar21;
            if (pvVar18 != (void *)0x0) {
              operator_delete(pvVar18);
            }
            iVar16 = iVar16 + -1;
            puVar24 = puVar24 + 3;
          } while (iVar16 != 0);
        }
        puVar24 = local_20c + -3;
        local_20c = local_20c + -3;
        if ((void *)*puVar24 != (void *)0x0) {
          operator_delete((void *)*puVar24);
        }
        puVar24 = (undefined4 *)((int)local_3cc + 0xc + local_204);
        if ((puVar24 != local_200) &&
           (iVar16 = ((int)local_200 - (int)puVar24 >> 2) * -0x55555555, 0 < iVar16)) {
          do {
            uVar21 = *puVar24;
            pvVar18 = (void *)puVar24[-3];
            *puVar24 = 0;
            puVar24[-2] = puVar24[1];
            puVar24[-3] = uVar21;
            puVar24[1] = 0;
            puVar24[-1] = puVar24[2];
            puVar24[2] = 0;
            if (pvVar18 != (void *)0x0) {
              operator_delete(pvVar18);
            }
            iVar16 = iVar16 + -1;
            puVar24 = puVar24 + 3;
          } while (iVar16 != 0);
        }
        puVar24 = local_200 + -3;
        local_200 = local_200 + -3;
        if ((void *)*puVar24 != (void *)0x0) {
          operator_delete((void *)*puVar24);
        }
        if (local_148 != (int *)0x0) {
          operator_delete(local_148);
        }
        if (local_1a4 != (void *)0x0) {
          operator_delete(local_1a4);
        }
        local_3cc = (float *)((int)local_20c - (int)local_210);
      } while (((int)local_3cc >> 2) * -0x55555555 != 0);
    }
    FUN_00051610(param_1 + 0x28,&local_288);
    FUN_00051610(param_1 + 0x34,&local_27c);
    lVar61 = FUN_0004be44();
    FUN_0024f8a8(auStack_310,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
                 ,0xa6b);
    poVar6 = (ostream *)FUN_0024ffcc(auStack_310);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"get clean point time=",0x15);
    poVar6 = std::ostream::_M_insert<bool>(SUB41(poVar6,0));
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"_",1);
    __aeabi_uldivmod((int)(lVar61 - lVar55),(int)((ulonglong)(lVar61 - lVar55) >> 0x20),1000,0);
    poVar6 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar6));
    std::__ostream_insert<char,std::char_traits<char>>(poVar6," (infomap: ",0xb);
    __aeabi_uldivmod((int)(lVar56 - lVar55),(int)((ulonglong)(lVar56 - lVar55) >> 0x20),1000,0);
    poVar6 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar6));
    std::__ostream_insert<char,std::char_traits<char>>(poVar6," /cleanline: ",0xd);
    __aeabi_uldivmod((int)(lVar57 - lVar56),(int)((ulonglong)(lVar57 - lVar56) >> 0x20),1000,0);
    poVar6 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar6));
    std::__ostream_insert<char,std::char_traits<char>>(poVar6," /top_bot_scan: ",0x10);
    __aeabi_uldivmod((int)(lVar58 - lVar57),(int)((ulonglong)(lVar58 - lVar57) >> 0x20),1000,0);
    poVar6 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar6));
    std::__ostream_insert<char,std::char_traits<char>>(poVar6," /sub_reg: ",0xb);
    __aeabi_uldivmod((int)(lVar59 - lVar58),(int)((ulonglong)(lVar59 - lVar58) >> 0x20),1000,0);
    poVar6 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_03,poVar6));
    std::__ostream_insert<char,std::char_traits<char>>(poVar6," /: ",4);
    __aeabi_uldivmod((int)(lVar60 - lVar59),(int)((ulonglong)(lVar60 - lVar59) >> 0x20),1000,0);
    poVar6 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_04,poVar6));
    std::__ostream_insert<char,std::char_traits<char>>(poVar6," /sort_subreg ",0xe);
    __aeabi_uldivmod((int)(lVar61 - lVar60),(int)((ulonglong)(lVar61 - lVar60) >> 0x20),1000,0);
    poVar6 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_05,poVar6));
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,")",1);
    std::endl<char,std::char_traits<char>>(poVar6);
    FUN_0024ff84(auStack_310);
    if (param_10 != '\0') {
      FUN_00051824(param_1,param_3);
    }
    FUN_00051dec(&local_1b0,param_3);
    local_144 = (int *)param_5[1];
    local_148 = (int *)*param_5;
    local_1a4 = (void *)0x0;
    local_13c = (float)local_144 - param_5[2];
    local_1a0 = (float *)0x0;
    local_19c = (float *)0x0;
    local_140 = local_148;
    FUN_0005533c(&local_1a4,&local_148);
    local_13c = param_5[1];
    local_148 = (int *)(*param_5 - param_5[3]);
    local_144 = (int *)(local_13c - param_5[2]);
    local_140 = local_148;
    FUN_0005533c(&local_1a4,&local_148);
    local_144 = (int *)param_5[1];
    local_148 = (int *)*param_5;
    local_13c = (float)local_144 - param_5[2];
    local_140 = local_148;
    FUN_0005533c(&local_1a4,&local_148);
    fVar45 = local_1b0;
    if (local_1b0 == local_1ac && local_1ac != local_1a8) {
      if (local_1ac != 0.0) {
        FUN_00051570(local_1ac,&local_1a4);
      }
      local_1ac = (float)((int)local_1ac + 0xc);
    }
    else if (local_1ac == local_1a8) {
      FUN_00059b80(&local_1b0,local_1b0,&local_1a4);
    }
    else {
      FUN_00051570(&local_148,&local_1a4);
      FUN_00059a18(&local_1b0,fVar45,&local_148);
      if (local_148 != (int *)0x0) {
        operator_delete(local_148);
      }
    }
    FUN_0001b7d4(param_4,&local_1b0);
    if (local_1a4 != (void *)0x0) {
      operator_delete(local_1a4);
    }
    FUN_00026aac(&local_1b0);
    FUN_00026aac(&local_1ec);
    if (local_1f8 != (void *)0x0) {
      operator_delete(local_1f8);
    }
    FUN_00026aac(&local_204);
    FUN_00026aac(&local_210);
    if (local_21c != (float *)0x0) {
      operator_delete(local_21c);
    }
    if (local_228 != (float *)0x0) {
      operator_delete(local_228);
    }
    FUN_00026aac(&local_264);
    FUN_00026aac(&local_270);
    if (local_27c != (float *)0x0) {
      operator_delete(local_27c);
    }
    if (local_288 != (float *)0x0) {
      operator_delete(local_288);
    }
    if (local_294 != (void *)0x0) {
      operator_delete(local_294);
    }
    FUN_00026aac(&local_2a0);
    if (local_2ac != (float *)0x0) {
      operator_delete(local_2ac);
    }
    FUN_000515e4(&local_2b8);
    FUN_0002aa44(local_3f4);
    FUN_000501b4(local_3d8);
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
  pfVar37 = pfVar37 + 4;
  if (*(float **)(param_1 + 0x38) == pfVar37) goto joined_r0x0005ab70;
  goto LAB_0005b11e;
LAB_0005b956:
  iVar32 = iStack_1f4 - (int)local_1f8;
  if (0xf < iVar32) {
    iVar23 = 0;
    pvVar18 = local_1f8;
    do {
      pfVar29 = (float *)((int)pvVar18 + iVar23 * 0x10);
      fVar49 = pfVar29[3];
      uVar22 = uVar22 & 0xfffffff;
      if (fVar49 == fVar46) {
        fVar43 = *pfVar29;
        if (fVar43 == fVar50) {
          if (pfVar29[1] == fVar46) goto LAB_0005ba1a;
        }
        if (pfVar29[2] != fVar50) {
          if (bVar39) {
            uVar54 = *(undefined8 *)(pfVar37 + iVar16 * 4 + 2);
            fVar43 = pfVar29[2];
          }
          else {
            fVar49 = pfVar29[1];
            uVar54 = *(undefined8 *)(pfVar37 + iVar16 * 4);
          }
          fVar42 = (float)((ulonglong)uVar54 >> 0x20);
          iVar32 = FUN_00050588(param_1,local_3f4,(int)fVar43,(int)fVar49,(int)(float)uVar54,
                                (int)fVar42);
          fVar49 = fVar49 - fVar42;
          fVar43 = fVar43 - (float)uVar54;
          fVar49 = fVar49 * fVar49 + fVar43 * fVar43;
          uVar22 = uVar22 & 0xfffffff;
          fVar43 = SQRT(fVar49);
          if (fVar49 < 0.0) {
            sqrtf(fVar49);
          }
          pfVar37 = local_2ac;
          if ((iVar32 == 0) &&
             (uVar27 = uVar22 & 0xfffffff | (uint)(fVar52 < fVar43) << 0x1f |
                       (uint)(fVar52 == fVar43) << 0x1e,
             uVar22 = uVar27 | (uint)(NAN(fVar52) || NAN(fVar43)) << 0x1c,
             bVar5 = (byte)(uVar27 >> 0x18),
             !(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar22 >> 0x1c) & 1))) {
            pfVar29 = local_2ac + iVar16 * 4;
            goto LAB_0005baf4;
          }
          iVar32 = iStack_1f4 - (int)local_1f8;
          pvVar18 = local_1f8;
        }
      }
LAB_0005ba1a:
      iVar23 = iVar23 + 1;
    } while (iVar23 < iVar32 >> 4);
  }
  pfVar29 = pfVar37 + iVar16 * 4;
  if (local_288 != local_284) {
    fVar49 = *pfVar29;
    pfVar11 = local_288;
    do {
      uVar22 = uVar22 & 0xfffffff;
      if (*pfVar11 == fVar49) {
        fVar43 = pfVar29[1];
        fVar52 = pfVar11[2];
        if ((pfVar11[1] != fVar43) || (fVar52 != pfVar29[2])) goto LAB_0005babc;
        fVar42 = pfVar11[3];
        if (fVar42 == pfVar29[3]) goto LAB_0005baf4;
        if (fVar52 == fVar49) goto LAB_0005ba78;
      }
      else {
        fVar52 = pfVar11[2];
LAB_0005babc:
        if (fVar49 == fVar52) {
          fVar43 = pfVar29[1];
          fVar42 = pfVar11[3];
LAB_0005ba78:
          if (((fVar43 == fVar42) && (*pfVar11 == pfVar29[2])) && (pfVar11[1] == pfVar29[3]))
          goto LAB_0005baf4;
        }
      }
      pfVar11 = pfVar11 + 4;
    } while (local_284 != pfVar11);
  }
  if (local_278 != local_27c) {
    pfVar11 = local_27c;
    do {
      uVar22 = uVar22 & 0xfffffff;
      if (*pfVar11 == *pfVar29) {
        fVar49 = pfVar11[2];
        if (((pfVar11[1] == pfVar29[1]) && (fVar49 == pfVar29[2])) && (pfVar11[3] == pfVar29[3]))
        goto LAB_0005b4ac;
      }
      else {
        fVar49 = pfVar11[2];
      }
      if (((*pfVar29 == fVar49) && (pfVar11[3] == pfVar29[1])) &&
         ((*pfVar11 == pfVar29[2] && (pfVar11[1] == pfVar29[3])))) goto LAB_0005b4ac;
      pfVar11 = pfVar11 + 4;
    } while (pfVar11 != local_278);
    bVar2 = true;
    goto LAB_0005b4ae;
  }
LAB_0005b514:
  if (bVar39) {
    piVar51 = (int *)pfVar29[2];
    fVar49 = pfVar29[3];
    pfVar37 = pfVar29;
  }
  else {
    piVar51 = (int *)*pfVar29;
    pfVar37 = pfVar29 + 2;
    fVar49 = pfVar29[1];
  }
  fVar50 = *pfVar37;
  fVar46 = pfVar37[1];
  local_148 = piVar51;
  local_144 = (int *)fVar49;
  local_140 = (int *)fVar50;
  local_13c = fVar46;
  FUN_0005533c(&local_158,&local_148);
  fVar52 = (float)VectorSignedToFloat(local_cc + -1,(byte)(uVar22 >> 0x16) & 3);
  fVar43 = (float)VectorSignedToFloat((int)(local_d8 - 1.0) - (int)(float)piVar51,
                                      (byte)(uVar22 >> 0x16) & 3);
  fVar49 = (float)VectorSignedToFloat((int)(fVar52 - local_d4) - (int)fVar49,
                                      (byte)(uVar22 >> 0x16) & 3);
  local_144 = (int *)(fVar43 * local_c8);
  fVar43 = (float)VectorSignedToFloat((int)(fVar52 - local_d4) - (int)fVar46,
                                      (byte)(uVar22 >> 0x16) & 3);
  local_148 = (int *)(fVar49 * local_c8);
  local_13c = (float)VectorSignedToFloat((int)(local_d8 - 1.0) - (int)fVar50,
                                         (byte)(uVar22 >> 0x16) & 3);
  local_140 = (int *)(fVar43 * local_c8);
  local_13c = local_13c * local_c8;
  FUN_0005533c(&local_168,&local_148);
  pfVar29 = local_2a8;
  pfVar37 = local_2ac;
  pfVar11 = local_2ac + iVar16 * 4;
  if ((pfVar11 + 4 != local_2a8) &&
     (sVar15 = (int)local_2a8 - (int)(pfVar11 + 4), 0xf < (int)sVar15)) {
    memmove(pfVar11,local_2ac + iVar16 * 4 + 4,sVar15);
  }
  local_2a8 = pfVar29 + -4;
  iVar17 = iVar17 + -1;
  fVar49 = *(float *)((int)local_154 + -4);
  bVar39 = (bool)(bVar39 ^ 1);
  uVar22 = uVar22 & 0xfffffff;
  uVar27 = uVar22 | (uint)(fVar47 < fVar49) << 0x1f;
  uVar40 = uVar27 | (uint)(NAN(fVar47) || NAN(fVar49)) << 0x1c;
  if ((byte)(uVar27 >> 0x1f) == ((byte)(uVar40 >> 0x1c) & 1)) {
    fVar43 = (float)VectorSignedToFloat(lVar7,(byte)(uVar40 >> 0x16) & 3);
    uVar40 = uVar22;
    if (fVar47 < fVar43 + fVar49) goto LAB_0005b64c;
  }
  uVar22 = uVar40;
  if (bVar38) goto LAB_0005b64c;
LAB_0005bb02:
  if (0x63f < (uint)((int)local_154 - (int)local_158)) goto LAB_0005b64c;
  iVar16 = 0;
  fVar49 = -1.0;
  goto LAB_0005b34c;
LAB_0005baf4:
  if (local_278 == local_27c) goto LAB_0005bb02;
LAB_0005b4ac:
  bVar2 = false;
LAB_0005b4ae:
  uVar22 = uVar22 & 0xfffffff;
  fVar49 = *local_27c;
  pfVar11 = local_27c;
  while (fVar49 != *pfVar29) {
    fVar43 = pfVar11[2];
LAB_0005b4c6:
    if (((*pfVar29 == fVar43) && (pfVar11[3] == pfVar29[1])) &&
       ((fVar49 == pfVar29[2] && (pfVar11[1] == pfVar29[3])))) goto LAB_0005b50a;
    pfVar11 = pfVar11 + 4;
    if (pfVar11 == local_278) goto LAB_0005b50e;
    fVar49 = *pfVar11;
  }
  fVar43 = pfVar11[2];
  if (((pfVar11[1] != pfVar29[1]) || (fVar43 != pfVar29[2])) || (pfVar11[3] != pfVar29[3]))
  goto LAB_0005b4c6;
LAB_0005b50a:
  bVar38 = true;
LAB_0005b50e:
  if (!bVar2) goto LAB_0005bb02;
  goto LAB_0005b514;
LAB_0005c39a:
  do {
    pfVar29 = (float *)puVar24[-0xf];
    HintPreloadData(puVar24);
    if (pfVar29 != (float *)puVar24[-0xe]) {
      fVar47 = *pfVar37;
      do {
        if (*pfVar29 == fVar47) {
          fVar49 = pfVar37[1];
          fVar43 = pfVar29[2];
          if ((pfVar29[1] != fVar49) || (fVar43 != pfVar37[2])) goto LAB_0005c436;
          fVar46 = pfVar29[3];
          if (fVar46 == pfVar37[3]) goto LAB_0005c140;
          if (fVar43 == fVar47) goto LAB_0005c3f2;
        }
        else {
          fVar43 = pfVar29[2];
LAB_0005c436:
          if (fVar47 == fVar43) {
            fVar49 = pfVar37[1];
            fVar46 = pfVar29[3];
LAB_0005c3f2:
            if (((fVar49 == fVar46) && (*pfVar29 == pfVar37[2])) && (pfVar29[1] == pfVar37[3]))
            goto LAB_0005c140;
          }
        }
        pfVar29 = pfVar29 + 4;
      } while ((float *)puVar24[-0xe] != pfVar29);
    }
    puVar31 = puVar24 + -0xc;
    puVar24 = puVar24 + 3;
  } while (local_20c != puVar31);
LAB_0005c12e:
  iVar17 = local_39c + -0xc;
  local_39c = local_39c + 0xc;
  if (local_26c == iVar17) goto LAB_0005c140;
  goto LAB_0005be68;
}

