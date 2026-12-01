// rea decompile_all
// name: FUN_002379e8
// address: 0x2379e8
// body: available
// range: 0x2379e8-0x237c6f inclusive
// range: 0x237c80-0x2388cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002379e8(double *param_1,double *param_2,double *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  undefined4 uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  float *pfVar31;
  double *pdVar32;
  double *pdVar33;
  uint in_fpscr;
  double dVar34;
  double dVar35;
  double dVar36;
  float fVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  float fVar43;
  double dVar41;
  double dVar42;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  undefined4 local_4a8;
  undefined4 uStack_4a4;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 local_490;
  undefined4 uStack_48c;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 local_480;
  undefined4 uStack_47c;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 local_458;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 local_420;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 local_3f8;
  double local_3f0;
  double local_3e8;
  double local_3e0;
  double local_3d8;
  double local_3d0;
  double local_3c8;
  double local_3c0;
  double local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined4 local_390;
  undefined4 uStack_38c;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 local_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 local_370;
  undefined4 uStack_36c;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 local_360;
  undefined4 uStack_35c;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 local_330;
  undefined4 uStack_32c;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 local_308 [8];
  undefined4 local_2e8 [8];
  undefined4 local_2c8 [8];
  undefined4 *local_2a8;
  double *local_2a4;
  double *local_2a0;
  double *local_29c;
  undefined4 *local_298;
  undefined1 *local_294;
  undefined4 *local_290;
  double *local_28c;
  double *local_288;
  undefined4 *local_284;
  double local_280;
  double local_278;
  double *local_270;
  double *local_26c;
  double local_268;
  double local_260;
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  double local_210;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  undefined4 *local_1b8;
  undefined1 *local_1b4;
  undefined1 *local_1b0;
  undefined4 *local_1ac;
  undefined1 *local_1a8;
  undefined1 *local_1a4;
  undefined1 *local_1a0;
  undefined4 *local_19c;
  undefined1 *local_198;
  double *local_194;
  double local_190;
  double local_188;
  uint local_180;
  double *local_17c;
  double *local_178;
  double *local_174;
  double *local_170;
  double *local_16c;
  double local_168;
  double local_160;
  int local_158;
  int *local_154;
  double local_150;
  undefined8 local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  double local_a0;
  double local_98;
  double local_90;
  double local_80;
  double local_78;
  double local_70;
  
  dVar34 = param_2[1];
  dVar44 = param_2[2];
  local_16c = &local_80;
  local_150 = *param_2;
  dVar45 = param_2[3];
  dVar40 = param_2[5];
  dVar5 = param_2[6];
  dVar6 = param_2[7];
  local_148 = param_2[4];
  local_c0 = *(undefined4 *)(param_2 + 9);
  uStack_bc = *(undefined4 *)((int)param_2 + 0x4c);
  uStack_b8 = *(undefined4 *)(param_2 + 10);
  uStack_b4 = *(undefined4 *)((int)param_2 + 0x54);
  local_c8 = *(undefined4 *)(param_2 + 8);
  uStack_c4 = *(undefined4 *)((int)param_2 + 0x44);
  local_b0 = *(undefined4 *)(param_2 + 0xb);
  uStack_ac = *(undefined4 *)((int)param_2 + 0x5c);
  local_26c = param_1;
  local_80 = dVar40;
  local_78 = dVar5;
  local_70 = dVar6;
  FUN_00237034(&local_390,&local_c8);
  dVar39 = local_148;
  dVar35 = local_150;
  local_4b0 = local_390;
  uStack_4ac = uStack_38c;
  local_4a8 = local_388;
  uStack_4a4 = uStack_384;
  local_4a0 = local_380;
  uStack_49c = uStack_37c;
  local_498 = local_378;
  uStack_494 = uStack_374;
  local_490 = local_370;
  uStack_48c = uStack_36c;
  local_488 = local_368;
  uStack_484 = uStack_364;
  local_480 = local_360;
  uStack_47c = uStack_35c;
  local_478 = local_358;
  uStack_474 = uStack_354;
  local_450 = local_350;
  uStack_44c = uStack_34c;
  local_448 = local_348;
  uStack_444 = uStack_344;
  local_440 = local_340;
  uStack_43c = uStack_33c;
  local_438 = local_338;
  uStack_434 = uStack_334;
  local_430 = local_330;
  uStack_42c = uStack_32c;
  local_428 = local_328;
  uStack_424 = uStack_324;
  local_420 = local_320;
  uStack_41c = uStack_31c;
  local_418 = local_318;
  uStack_414 = uStack_314;
  local_3f0 = local_150;
  iVar30 = **(int **)(local_26c + 1);
  local_3d0 = local_148;
  local_470 = 0;
  local_468 = 0;
  local_460 = 0;
  local_458 = 0;
  local_410 = 0;
  local_408 = 0;
  local_400 = 0;
  local_3f8 = 0;
  local_3a8 = 0;
  local_3a0 = 0;
  local_398 = 0;
  local_3b0 = 0x3ff0000000000000;
  if (((*(int **)(local_26c + 1))[1] - iVar30 >> 2) * -0x55555555 != 0) {
    local_280 = 1.0;
    local_158 = 0x1ffffffe;
    local_180 = 0;
    local_2a8 = &local_4a8;
    local_29c = &local_a0;
    local_19c = local_308;
    local_290 = &local_448;
    local_1ac = local_2e8;
    local_2a0 = &local_3e8;
    local_1b8 = local_2c8;
    local_284 = &local_488;
    local_298 = &local_428;
    local_2a4 = &local_3c8;
    local_17c = &local_110;
    local_178 = &local_118;
    local_174 = &local_120;
    local_170 = &local_128;
    local_1a8 = auStack_e8;
    local_198 = auStack_108;
    local_1b0 = auStack_e0;
    local_1a0 = auStack_100;
    local_1b4 = auStack_d8;
    local_1a4 = auStack_f8;
    local_154 = &local_d0;
    local_294 = auStack_f0;
    local_288 = &local_138;
    local_270 = &local_140;
    local_28c = &local_130;
    local_278 = 0.0;
    local_148 = (double)(ulonglong)*(uint *)((int)local_26c + 0xc);
    local_150 = (double)CONCAT44(local_150._4_4_,&local_4b0);
    local_3e8 = dVar34;
    local_3e0 = dVar44;
    local_3d8 = dVar45;
    local_3c8 = dVar40;
    local_3c0 = dVar5;
    local_3b8 = dVar6;
    local_194 = param_3;
    while( true ) {
      uVar22 = *local_2a8;
      uVar23 = local_2a8[1];
      uVar25 = local_2a8[2];
      uVar27 = local_2a8[3];
      pfVar31 = (float *)(iVar30 + local_180 * 0xc);
      local_150._0_4_[0x35] = local_278;
      local_150._0_4_[0x36] = local_278;
      *(undefined4 *)local_16c = uVar22;
      *(undefined4 *)((int)local_16c + 4) = uVar23;
      *(undefined4 *)(local_16c + 1) = uVar25;
      *(undefined4 *)((int)local_16c + 0xc) = uVar27;
      pdVar32 = local_16c + 2;
      uVar22 = local_2a8[4];
      uVar23 = local_2a8[5];
      local_150._0_4_[0x37] = local_278;
      local_150._0_4_[0x39] = local_278;
      *(undefined4 *)pdVar32 = uVar22;
      *(undefined4 *)((int)local_16c + 0x14) = uVar23;
      uVar22 = *local_19c;
      uVar23 = local_19c[1];
      uVar25 = local_19c[2];
      uVar27 = local_19c[3];
      local_150._0_4_[0x3a] = local_278;
      local_150._0_4_[0x3b] = local_278;
      local_150._0_4_[0x3d] = local_278;
      local_150._0_4_[0x3e] = local_278;
      local_150._0_4_[0x3f] = local_278;
      fVar43 = *pfVar31;
      *(undefined4 *)local_29c = uVar22;
      local_1c8 = local_a0;
      *(undefined4 *)((int)local_29c + 4) = uVar23;
      *(undefined4 *)(local_29c + 1) = uVar25;
      local_1d8 = local_98;
      *(undefined4 *)((int)local_29c + 0xc) = uVar27;
      local_1e0 = local_78;
      pdVar33 = local_29c + 2;
      local_188 = *local_150._0_4_;
      uVar22 = local_19c[5];
      *(undefined4 *)pdVar33 = local_19c[4];
      dVar10 = local_90;
      *(undefined4 *)((int)local_29c + 0x14) = uVar22;
      dVar20 = local_70;
      dVar12 = local_80;
      uVar22 = local_290[1];
      uVar23 = local_290[2];
      uVar25 = local_290[3];
      fVar37 = pfVar31[1];
      local_1d0 = local_80;
      local_1f0 = local_70;
      local_1e8 = local_90;
      *(undefined4 *)local_16c = *local_290;
      *(undefined4 *)((int)local_16c + 4) = uVar22;
      *(undefined4 *)(local_16c + 1) = uVar23;
      *(undefined4 *)((int)local_16c + 0xc) = uVar25;
      uVar22 = local_290[5];
      *(undefined4 *)pdVar32 = local_290[4];
      *(undefined4 *)((int)local_16c + 0x14) = uVar22;
      uVar22 = local_1ac[1];
      uVar23 = local_1ac[2];
      uVar25 = local_1ac[3];
      dVar41 = local_150._0_4_[0xc];
      *(undefined4 *)local_29c = *local_1ac;
      dVar45 = local_a0;
      *(undefined4 *)((int)local_29c + 4) = uVar22;
      *(undefined4 *)(local_29c + 1) = uVar23;
      dVar44 = local_98;
      *(undefined4 *)((int)local_29c + 0xc) = uVar25;
      dVar42 = local_70;
      dVar16 = local_78;
      dVar13 = local_80;
      local_208 = local_90;
      uVar22 = local_1ac[5];
      *(undefined4 *)pdVar33 = local_1ac[4];
      *(undefined4 *)((int)local_29c + 0x14) = uVar22;
      uVar22 = *(undefined4 *)((int)local_2a0 + 4);
      uVar23 = *(undefined4 *)(local_2a0 + 1);
      uVar25 = *(undefined4 *)((int)local_2a0 + 0xc);
      *(undefined4 *)local_16c = *(undefined4 *)local_2a0;
      *(undefined4 *)((int)local_16c + 4) = uVar22;
      *(undefined4 *)(local_16c + 1) = uVar23;
      *(undefined4 *)((int)local_16c + 0xc) = uVar25;
      uVar22 = *(undefined4 *)((int)local_2a0 + 0x14);
      *(undefined4 *)(local_16c + 2) = *(undefined4 *)(local_2a0 + 2);
      *(undefined4 *)((int)local_16c + 0x14) = uVar22;
      uVar22 = local_1b8[1];
      uVar23 = local_1b8[2];
      uVar25 = local_1b8[3];
      *(undefined4 *)local_29c = *local_1b8;
      dVar34 = local_a0;
      *(undefined4 *)((int)local_29c + 4) = uVar22;
      *(undefined4 *)(local_29c + 1) = uVar23;
      dVar6 = local_98;
      *(undefined4 *)((int)local_29c + 0xc) = uVar25;
      uVar22 = local_1b8[5];
      *(undefined4 *)(local_29c + 2) = local_1b8[4];
      local_218 = local_90;
      *(undefined4 *)((int)local_29c + 0x14) = uVar22;
      dVar21 = local_70;
      dVar17 = local_78;
      dVar36 = local_80;
      uVar22 = local_284[1];
      uVar23 = local_284[2];
      uVar25 = local_284[3];
      *(undefined4 *)local_16c = *local_284;
      *(undefined4 *)((int)local_16c + 4) = uVar22;
      *(undefined4 *)(local_16c + 1) = uVar23;
      *(undefined4 *)((int)local_16c + 0xc) = uVar25;
      uVar22 = local_284[5];
      *(undefined4 *)pdVar32 = local_284[4];
      *(undefined4 *)((int)local_16c + 0x14) = uVar22;
      uVar22 = local_19c[1];
      uVar23 = local_19c[2];
      uVar25 = local_19c[3];
      local_210 = local_98;
      *(undefined4 *)local_29c = *local_19c;
      dVar40 = local_a0;
      *(undefined4 *)((int)local_29c + 4) = uVar22;
      *(undefined4 *)(local_29c + 1) = uVar23;
      dVar8 = local_98;
      *(undefined4 *)((int)local_29c + 0xc) = uVar25;
      local_248 = local_70;
      dVar18 = local_78;
      dVar14 = local_80;
      local_240 = local_90;
      uVar22 = local_19c[5];
      *(undefined4 *)pdVar33 = local_19c[4];
      *(undefined4 *)((int)local_29c + 0x14) = uVar22;
      local_220 = local_a0;
      local_228 = local_80;
      local_190 = local_150._0_4_[4];
      uVar22 = local_298[1];
      uVar23 = local_298[2];
      uVar25 = local_298[3];
      local_238 = local_78;
      *(undefined4 *)local_16c = *local_298;
      *(undefined4 *)((int)local_16c + 4) = uVar22;
      *(undefined4 *)(local_16c + 1) = uVar23;
      *(undefined4 *)((int)local_16c + 0xc) = uVar25;
      uVar22 = local_298[5];
      local_230 = local_98;
      *(undefined4 *)pdVar32 = local_298[4];
      *(undefined4 *)((int)local_16c + 0x14) = uVar22;
      uVar22 = local_1ac[1];
      uVar23 = local_1ac[2];
      uVar25 = local_1ac[3];
      dVar38 = (double)fVar37;
      *(undefined4 *)local_29c = *local_1ac;
      dVar5 = local_a0;
      *(undefined4 *)((int)local_29c + 4) = uVar22;
      *(undefined4 *)(local_29c + 1) = uVar23;
      dVar9 = local_98;
      *(undefined4 *)((int)local_29c + 0xc) = uVar25;
      uVar22 = local_1ac[5];
      local_250 = local_a0;
      dVar46 = local_150._0_4_[0x10];
      *(undefined4 *)(local_29c + 2) = local_1ac[4];
      dVar11 = local_90;
      *(undefined4 *)((int)local_29c + 0x14) = uVar22;
      local_268 = local_70;
      dVar19 = local_78;
      dVar15 = local_80;
      uVar22 = *(undefined4 *)((int)local_2a4 + 4);
      uVar23 = *(undefined4 *)(local_2a4 + 1);
      uVar25 = *(undefined4 *)((int)local_2a4 + 0xc);
      local_258 = local_98;
      *(undefined4 *)local_16c = *(undefined4 *)local_2a4;
      *(undefined4 *)((int)local_16c + 4) = uVar22;
      *(undefined4 *)(local_16c + 1) = uVar23;
      *(undefined4 *)((int)local_16c + 0xc) = uVar25;
      uVar22 = *(undefined4 *)((int)local_2a4 + 0x14);
      *(undefined4 *)(local_16c + 2) = *(undefined4 *)(local_2a4 + 2);
      *(undefined4 *)((int)local_16c + 0x14) = uVar22;
      uVar22 = local_1b8[1];
      uVar23 = local_1b8[2];
      uVar25 = local_1b8[3];
      local_260 = local_90;
      local_268 = dVar38 * local_268;
      *(undefined4 *)local_29c = *local_1b8;
      *(undefined4 *)((int)local_29c + 4) = uVar22;
      *(undefined4 *)(local_29c + 1) = uVar23;
      *(undefined4 *)((int)local_29c + 0xc) = uVar25;
      uVar22 = local_1b8[5];
      dVar36 = dVar36 + dVar35 * dVar34;
      *(undefined4 *)(local_29c + 2) = local_1b8[4];
      *(undefined4 *)((int)local_29c + 0x14) = uVar22;
      dVar47 = local_280 / *(double *)((int)local_148 + 0x10);
      local_1f8 = dVar38 * dVar42 + dVar41 * local_208 + dVar21 + dVar35 * local_218;
      dVar42 = (double)fVar43;
      local_200 = dVar39 + dVar38 * dVar46 + dVar42 * local_190;
      local_148._4_4_ = (undefined4)((ulonglong)dVar36 >> 0x20);
      local_1c0 = dVar38 * dVar16 + dVar41 * dVar44 + dVar17 + dVar35 * dVar6;
      local_160 = dVar38 * dVar19 + dVar46 * dVar9;
      local_168 = local_268 + dVar46 * dVar11;
      dVar34 = dVar39 * local_a0;
      dVar44 = dVar39 * local_98;
      local_a0 = -((dVar38 * dVar13 + dVar41 * dVar45 + dVar36 +
                   dVar42 * dVar12 + local_188 * local_1c8) * dVar47);
      local_98 = -((local_1c0 + dVar42 * local_1e0 + local_188 * local_1d8) * dVar47);
      local_80 = -((dVar38 * dVar15 + dVar46 * dVar5 + local_80 + dVar34 +
                   dVar42 * dVar14 + local_190 * dVar40) * dVar47);
      local_78 = -((local_160 + local_78 + dVar44 + dVar42 * dVar18 + local_190 * dVar8) * dVar47);
      local_70 = -((local_168 + local_70 + dVar39 * local_90 +
                   dVar42 * local_248 + local_190 * local_240) * dVar47);
      dVar44 = ((*(double *)((int)local_148 + 0x20) -
                (dVar35 + dVar38 * dVar41 + dVar42 * local_188)) * dVar47 - 0.5) + 536870911.0;
      local_90 = -((local_1f8 + dVar42 * dVar20 + local_188 * dVar10) * dVar47);
      dVar45 = ((*(double *)((int)local_148 + 0x28) - local_200) * dVar47 - 0.5) + 536870911.0;
      dVar34 = floor(dVar44);
      iVar30 = (int)(longlong)dVar34;
      dVar34 = floor(dVar45);
      iVar26 = (int)(longlong)dVar34;
      iVar28 = iVar30 + -1;
      iVar24 = iVar26 + -1;
      bVar3 = iVar28 <= local_158;
      bVar4 = iVar24 <= local_158;
      local_168 = (double)CONCAT44(local_168._4_4_,iVar24);
      if (((bVar3 || bVar4) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= iVar24)) {
        local_128 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x20000000;
        local_cc = iVar30 + -0x20000000;
        local_160 = (double)CONCAT44(local_160._4_4_,iVar28);
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_128 = (double)fVar37;
        iVar28 = local_160._0_4_;
      }
      bVar1 = iVar26 <= local_158;
      if (((bVar1 || bVar3) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= iVar26)) {
        local_120 = 0.8999999761581421;
      }
      else {
        local_cc = iVar30 + -0x20000000;
        local_d0 = iVar26 + -0x1fffffff;
        local_160 = (double)CONCAT44(local_160._4_4_,iVar28);
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_120 = (double)fVar37;
        iVar28 = local_160._0_4_;
      }
      iVar24 = iVar26 + 1;
      local_188 = (double)CONCAT44(local_188._4_4_,iVar24);
      bVar2 = iVar24 <= local_158;
      if (((bVar2 || bVar3) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= iVar24)) {
        local_118 = 0.8999999761581421;
      }
      else {
        local_cc = iVar30 + -0x20000000;
        local_d0 = iVar26 + -0x1ffffffe;
        local_160 = (double)CONCAT44(local_160._4_4_,iVar28);
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_118 = (double)fVar37;
        iVar28 = local_160._0_4_;
      }
      iVar24 = iVar26 + 2;
      local_190 = (double)CONCAT44(local_190._4_4_,iVar24);
      local_160 = (double)CONCAT44(local_160._4_4_,(uint)(iVar24 <= local_158));
      if (((iVar24 <= local_158 != 0 || bVar3) ||
          (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= iVar24)) {
        local_110 = 0.8999999761581421;
      }
      else {
        local_cc = iVar30 + -0x20000000;
        local_d0 = iVar26 + -0x1ffffffd;
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_110 = (double)fVar37;
      }
      dVar34 = (double)VectorSignedToFloat(iVar26,(byte)(in_fpscr >> 0x16) & 3);
      bVar3 = iVar30 <= local_158 || iVar30 <= local_158 && bVar3;
      uVar22 = SUB84(dVar45 - dVar34,0);
      FUN_00237140(uVar22,local_170,local_174,local_178,local_17c,local_198,local_1a8);
      if (((bVar3 || bVar4) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar30)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= (int)local_168._0_4_)) {
        local_128 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x20000000;
        local_cc = iVar30 + -0x1fffffff;
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_128 = (double)fVar37;
      }
      if (((bVar3 || bVar1) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar30)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= iVar26)) {
        local_120 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x1fffffff;
        local_cc = iVar30 + -0x1fffffff;
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_120 = (double)fVar37;
      }
      if (((bVar3 || bVar2) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar30)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= local_188._0_4_)) {
        local_118 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x1ffffffe;
        local_cc = iVar30 + -0x1fffffff;
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_118 = (double)fVar37;
      }
      if (((bVar3 || local_160._0_4_ != 0) ||
          (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar30)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= local_190._0_4_)) {
        local_110 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x1ffffffd;
        local_cc = iVar30 + -0x1fffffff;
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_110 = (double)fVar37;
      }
      iVar28 = iVar30 + 1;
      FUN_00237140(uVar22,local_170,local_174,local_178,local_17c,local_1a0,local_1b0);
      uVar29 = (uint)(iVar28 <= local_158);
      if (((uVar29 != 0 || bVar4) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= (int)local_168._0_4_)) {
        local_128 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x20000000;
        local_cc = iVar30 + -0x1ffffffe;
        local_1c0 = (double)CONCAT44(local_1c0._4_4_,uVar29);
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_128 = (double)fVar37;
        uVar29 = local_1c0._0_4_;
      }
      if (((uVar29 != 0 || bVar1) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= iVar26)) {
        local_120 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x1fffffff;
        local_cc = iVar30 + -0x1ffffffe;
        local_1c0 = (double)CONCAT44(local_1c0._4_4_,uVar29);
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_120 = (double)fVar37;
        uVar29 = local_1c0._0_4_;
      }
      if (((uVar29 != 0 || bVar2) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= local_188._0_4_)) {
        local_118 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x1ffffffe;
        local_cc = iVar30 + -0x1ffffffe;
        local_1c0 = (double)CONCAT44(local_1c0._4_4_,uVar29);
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_118 = (double)fVar37;
        uVar29 = local_1c0._0_4_;
      }
      if (((uVar29 == 0 && local_160._0_4_ == 0) &&
          (iVar28 < *(int *)((int)local_148 + 0x34) + 0x1fffffff)) &&
         (local_190._0_4_ < *(int *)((int)local_148 + 0x30) + 0x1fffffff)) {
        local_d0 = iVar26 + -0x1ffffffd;
        local_cc = iVar30 + -0x1ffffffe;
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_110 = (double)fVar37;
      }
      else {
        local_110 = 0.8999999761581421;
      }
      iVar28 = iVar30 + 2;
      FUN_00237140(uVar22,local_170,local_174,local_178,local_17c,local_1a4,local_1b4);
      uVar29 = (uint)(iVar28 <= local_158);
      if (((uVar29 != 0 || bVar4) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= (int)local_168._0_4_)) {
        local_128 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x20000000;
        local_cc = iVar30 + -0x1ffffffd;
        local_168 = (double)CONCAT44(local_168._4_4_,uVar29);
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_128 = (double)fVar37;
        uVar29 = local_168._0_4_;
      }
      if (((uVar29 != 0 || bVar1) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= iVar26)) {
        local_120 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x1fffffff;
        local_cc = iVar30 + -0x1ffffffd;
        local_168 = (double)CONCAT44(local_168._4_4_,uVar29);
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_120 = (double)fVar37;
        uVar29 = local_168._0_4_;
      }
      if (((uVar29 != 0 || bVar2) || (*(int *)((int)local_148 + 0x34) + 0x1fffffff <= iVar28)) ||
         (*(int *)((int)local_148 + 0x30) + 0x1fffffff <= local_188._0_4_)) {
        local_118 = 0.8999999761581421;
      }
      else {
        local_d0 = iVar26 + -0x1ffffffe;
        local_cc = iVar30 + -0x1ffffffd;
        local_168 = (double)CONCAT44(local_168._4_4_,uVar29);
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_118 = (double)fVar37;
        uVar29 = local_168._0_4_;
      }
      if (((uVar29 == 0 && local_160._0_4_ == 0) &&
          (iVar28 < *(int *)((int)local_148 + 0x34) + 0x1fffffff)) &&
         (local_190._0_4_ < *(int *)((int)local_148 + 0x30) + 0x1fffffff)) {
        local_cc = iVar30 + -0x1ffffffd;
        local_d0 = iVar26 + -0x1ffffffd;
        fVar37 = (float)FUN_002036d0((int)local_148,local_154);
        local_110 = (double)fVar37;
      }
      else {
        local_110 = 0.8999999761581421;
      }
      puVar7 = local_294;
      uVar29 = local_180 + 1;
      local_180 = uVar29;
      FUN_00237140(uVar22,local_170,local_174,local_178,local_17c,local_294,local_154);
      dVar34 = (double)VectorSignedToFloat(iVar30,(byte)(in_fpscr >> 0x16) & 3);
      uVar22 = SUB84(dVar44 - dVar34,0);
      FUN_00237140(uVar22,local_198,local_1a0,local_1a4,puVar7,local_270,local_288);
      FUN_00236d34(uVar22,local_1a8,local_1b0,local_1b4,local_154,local_28c);
      dVar34 = local_138 * local_a0 + local_130 * local_80;
      dVar44 = local_138 * local_98 + local_130 * local_78;
      dVar45 = local_138 * local_90 + local_130 * local_70;
      iVar30 = **(int **)(local_26c + 1);
      iVar26 = (*(int **)(local_26c + 1))[1];
      local_194[1] = dVar34;
      local_194[2] = dVar44;
      local_194[3] = dVar45;
      dVar40 = *local_26c;
      local_194[1] = dVar40 * dVar34;
      local_194[2] = dVar40 * dVar44;
      local_194[3] = dVar40 * dVar45;
      *local_194 = dVar40 * local_140;
      if ((uint)((iVar26 - iVar30 >> 2) * -0x55555555) <= uVar29) break;
      dVar35 = *(double *)((int)local_150._0_4_ + 0xc0);
      dVar39 = *(double *)((int)local_150._0_4_ + 0xe0);
      local_194 = local_194 + 4;
    }
  }
  return 1;
}

