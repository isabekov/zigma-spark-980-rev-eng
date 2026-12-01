// rea decompile_all
// name: FUN_00225588
// address: 0x225588
// body: available
// range: 0x225588-0x225e31 inclusive
// range: 0x225e58-0x226227 inclusive
// range: 0x226250-0x22685d inclusive
// range: 0x226878-0x226919 inclusive
// range: 0x226962-0x226965 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x226962 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00225946 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_00225588(undefined4 *param_1,int param_2,float param_3,float param_4,int param_5,
            undefined4 param_6,double *param_7)

{
  byte bVar1;
  float *pfVar2;
  undefined8 *puVar3;
  double *pdVar4;
  void *pvVar5;
  int iVar6;
  ostream *poVar7;
  undefined4 uVar8;
  float *pfVar9;
  double *pdVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  void *pvVar15;
  void *pvVar16;
  int *piVar17;
  bool bVar18;
  uint in_fpscr;
  uint uVar19;
  uint uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined8 uVar33;
  float local_380;
  float fStack_37c;
  float local_378;
  float fStack_374;
  float local_370;
  float fStack_36c;
  float local_368;
  float fStack_364;
  undefined8 local_360;
  double local_358;
  undefined8 local_350;
  undefined8 local_348;
  float local_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  void *local_2e8;
  float local_2e4;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  double local_2c0;
  double local_2b8;
  double local_2b0;
  double local_2a8;
  undefined1 auStack_2a0 [16];
  double local_290;
  double local_280;
  double local_278;
  double local_270;
  double local_268;
  double local_260 [4];
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  float local_220 [8];
  float local_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float local_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  double local_190;
  undefined8 local_180 [2];
  double local_170;
  pthread_mutex_t *local_154;
  undefined4 *local_150;
  float *local_14c;
  float *local_148;
  float *local_144;
  undefined **local_140;
  undefined8 *local_13c;
  float local_138;
  float fStack_134;
  uint local_130;
  int iStack_12c;
  float local_128;
  float local_124;
  double local_120;
  double local_118;
  byte local_109;
  double *local_108;
  void *local_104;
  void *local_100;
  float local_fc;
  double local_f8;
  undefined8 local_f0;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  float local_d8;
  float local_d4;
  float local_d0;
  void *local_cc;
  float local_c8;
  float fStack_c4;
  void *local_c0;
  float local_bc;
  float local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  
  local_140 = &__DT_PLTGOT;
  local_150 = param_1;
  local_138 = param_3;
  fStack_134 = param_4;
  if ((*(int *)(param_5 + 0x10) == *(int *)(param_5 + 0xc)) &&
     (*(int *)(param_5 + 0x1c) == *(int *)(param_5 + 0x18))) {
    local_144 = (float *)&local_b0;
    FUN_0024f8a8(&local_b0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                 ,0x268);
    poVar7 = (ostream *)FUN_0024ffcc(&local_b0);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar7,"Using empty horizontal range data.",0x22);
    FUN_0024ff84(local_144);
  }
  FUN_002122d8(&local_1e0,*(undefined4 *)(param_2 + 0x3c8),local_138,fStack_134);
  if (*(char *)(param_2 + 0x4e0) != '\0') {
    local_14c = (float *)local_140[0x3bb];
    if (local_14c != (float *)0x0) {
      iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x534));
      if (iVar6 != 0) goto LAB_00226962;
    }
    local_1e0 = *(undefined8 *)(param_2 + 0x4a0);
    local_1d0 = *(undefined8 *)(param_2 + 0x4b0);
    local_1d8 = *(undefined8 *)(param_2 + 0x4a8);
    local_1b8 = *(undefined8 *)(param_2 + 0x4c8);
    local_1c0 = *(undefined8 *)(param_2 + 0x4c0);
    local_1b0 = *(undefined8 *)(param_2 + 0x4d0);
    local_1a8 = *(undefined4 *)(param_2 + 0x4d8);
    uStack_1a4 = *(undefined4 *)(param_2 + 0x4dc);
    *(undefined1 *)(param_2 + 0x4e0) = 0;
    if (local_14c != (float *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x534));
    }
  }
  local_144 = (float *)&local_b0;
  local_13c = local_180;
  dVar21 = param_7[2];
  dVar30 = *param_7;
  dVar28 = param_7[1];
  local_2c0 = -param_7[4];
  local_2b0 = -param_7[6];
  local_2b8 = -param_7[5];
  local_2a8 = param_7[7];
  local_148 = (float *)&local_360;
  dVar27 = local_2b0 * dVar30 - local_2c0 * dVar21;
  dVar24 = local_2c0 * dVar28 - local_2b8 * dVar30;
  dVar26 = local_2b8 * dVar21 - local_2b0 * dVar28;
  dVar27 = dVar27 + dVar27;
  dVar24 = dVar24 + dVar24;
  dVar26 = dVar26 + dVar26;
  local_b0 = -((local_2b8 * dVar24 - local_2b0 * dVar27) + dVar30 + local_2a8 * dVar26);
  local_a8 = -((local_2b0 * dVar26 - local_2c0 * dVar24) + dVar28 + local_2a8 * dVar27);
  dVar21 = -((local_2c0 * dVar27 - local_2b8 * dVar26) + dVar21 + local_2a8 * dVar24);
  local_a0 = dVar21;
  local_2e0 = local_b0;
  local_2d8 = local_a8;
  local_2d0 = dVar21;
  FUN_00036d10(&local_380,&local_1e0,&local_2e0);
  FUN_00036c3c(local_148);
  local_1a0 = *local_13c;
  local_198 = local_13c[1];
  local_190 = dVar21;
  local_170 = dVar21;
  if (*(char *)(param_2 + 0x530) != '\0') {
    local_154 = (pthread_mutex_t *)(param_2 + 0x534);
    local_14c = (float *)local_140[0x3bb];
    if (local_14c != (float *)0x0) {
      iVar6 = pthread_mutex_lock(local_154);
      if (iVar6 != 0) {
LAB_00226962:
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar6);
      }
    }
    dVar21 = param_7[2];
    dVar30 = *param_7;
    dVar28 = param_7[1];
    local_2c0 = -param_7[4];
    local_2b0 = -param_7[6];
    local_2b8 = -param_7[5];
    local_2a8 = param_7[7];
    dVar27 = local_2b0 * dVar30 - local_2c0 * dVar21;
    dVar24 = local_2c0 * dVar28 - local_2b8 * dVar30;
    dVar26 = local_2b8 * dVar21 - local_2b0 * dVar28;
    dVar27 = dVar27 + dVar27;
    dVar24 = dVar24 + dVar24;
    dVar26 = dVar26 + dVar26;
    local_b0 = -((local_2b8 * dVar24 - local_2b0 * dVar27) + dVar30 + local_2a8 * dVar26);
    local_a8 = -((local_2b0 * dVar26 - local_2c0 * dVar24) + dVar28 + local_2a8 * dVar27);
    dVar21 = -((local_2c0 * dVar27 - local_2b8 * dVar26) + dVar21 + local_2a8 * dVar24);
    local_2e0._0_4_ = *local_144;
    local_2e0._4_4_ = local_144[1];
    local_2d8._0_4_ = local_144[2];
    local_2d8._4_4_ = local_144[3];
    local_2d0._0_4_ = local_144[4];
    local_2d0._4_4_ = local_144[5];
    local_a0 = dVar21;
    FUN_00036d10(&local_380,param_2 + 0x4f0,&local_2e0);
    FUN_00036c3c(local_148);
    *(undefined1 *)(param_2 + 0x530) = 0;
    local_290 = dVar21;
    local_1a0 = CONCAT44(fStack_37c,local_380);
    local_198 = CONCAT44(fStack_374,local_378);
    local_190 = dVar21;
    if (local_14c != (float *)0x0) {
      pthread_mutex_unlock(local_154);
    }
  }
  local_109 = 0;
  FUN_00223a80(*(undefined4 *)(param_2 + 0x550),&local_108,param_2,local_138,fStack_134);
  *(byte *)(param_2 + 0x49c) = local_109;
  *(byte *)(param_2 + 0x49d) = local_109 | *(byte *)(param_2 + 0x49d);
  if (local_108 == (double *)0x0) {
    pdVar10 = operator_new(0x20);
    pdVar4 = local_108;
    uVar8 = *(undefined4 *)local_13c;
    uVar11 = *(undefined4 *)((int)local_13c + 4);
    uVar12 = *(undefined4 *)(local_13c + 1);
    uVar14 = *(undefined4 *)((int)local_13c + 0xc);
    pdVar10[2] = local_170;
    *(undefined4 *)pdVar10 = uVar8;
    *(undefined4 *)((int)pdVar10 + 4) = uVar11;
    *(undefined4 *)(pdVar10 + 1) = uVar12;
    *(undefined4 *)((int)pdVar10 + 0xc) = uVar14;
    bVar18 = local_108 != (double *)0x0;
    local_108 = pdVar10;
    if (bVar18) {
      operator_delete(pdVar4);
    }
  }
  if ((uint)((*(int *)(param_5 + 0x10) - *(int *)(param_5 + 0xc) >> 2) * -0x55555555) < 0xf) {
    FUN_0024f8a8(auStack_e8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                 ,0x299);
    poVar7 = (ostream *)FUN_0024ffcc(auStack_e8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"use predict c=",0xe);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar7);
    FUN_0024ff84(auStack_e8);
    pdVar10 = operator_new(0x20);
    pdVar4 = local_108;
    uVar8 = *(undefined4 *)local_13c;
    uVar11 = *(undefined4 *)((int)local_13c + 4);
    uVar12 = *(undefined4 *)(local_13c + 1);
    uVar14 = *(undefined4 *)((int)local_13c + 0xc);
    pdVar10[2] = local_170;
    *(undefined4 *)pdVar10 = uVar8;
    *(undefined4 *)((int)pdVar10 + 4) = uVar11;
    *(undefined4 *)(pdVar10 + 1) = uVar12;
    *(undefined4 *)((int)pdVar10 + 0xc) = uVar14;
    bVar18 = local_108 != (double *)0x0;
    local_108 = pdVar10;
    if (bVar18) {
      operator_delete(pdVar4);
    }
    local_154 = (pthread_mutex_t *)0x1;
  }
  else {
    local_154 = (pthread_mutex_t *)0x0;
  }
  local_14c = local_220;
  FUN_000ed960(&local_380,local_108);
  pfVar9 = local_14c;
  local_148 = &local_d8;
  FUN_00036d10(local_14c,&local_380,param_7);
  FUN_000ed960(auStack_2a0,local_13c);
  FUN_00036d10(&local_2e0,auStack_2a0,param_7);
  pfVar2 = local_144;
  local_360 = -local_2c0;
  local_350 = -local_2b0;
  local_358 = -local_2b8;
  dVar26 = local_350 * local_2e0 - local_360 * local_2d0;
  dVar21 = local_360 * local_2d8 - local_358 * local_2e0;
  dVar24 = local_358 * local_2d0 - local_350 * local_2d8;
  dVar26 = dVar26 + dVar26;
  dVar21 = dVar21 + dVar21;
  dVar24 = dVar24 + dVar24;
  local_b0 = -((local_358 * dVar21 - local_350 * dVar26) + local_2e0 + local_2a8 * dVar24);
  local_a8 = -((local_350 * dVar24 - local_360 * dVar21) + local_2d8 + local_2a8 * dVar26);
  dVar21 = -((local_360 * dVar26 - local_358 * dVar24) + local_2d0 + local_2a8 * dVar21);
  local_380 = *local_144;
  fStack_37c = local_144[1];
  local_378 = local_144[2];
  fStack_374 = local_144[3];
  local_370 = local_144[4];
  fStack_36c = local_144[5];
  local_348 = local_2a8;
  local_a0 = dVar21;
  FUN_00036d10(local_260,&local_380,pfVar9);
  pfVar9 = local_148;
  dVar24 = local_238 + local_238;
  dVar26 = local_230 + local_230;
  dVar27 = local_240 * (local_240 + local_240);
  local_88 = (local_240 + local_240) * local_228;
  local_90 = 1.0 - (dVar27 + local_230 * dVar26);
  local_b0 = 1.0 - (local_238 * dVar24 + local_230 * dVar26);
  local_70 = 1.0 - (dVar27 + local_238 * dVar24);
  local_78 = local_238 * dVar26 - local_88;
  local_88 = local_88 + local_238 * dVar26;
  local_98 = local_240 * dVar24 - dVar26 * local_228;
  local_a8 = dVar26 * local_228 + local_240 * dVar24;
  local_80 = dVar24 * local_228 + local_240 * dVar26;
  local_a0 = local_240 * dVar26 - dVar24 * local_228;
  FUN_0006aaa0(local_148,pfVar2,0,1);
  FUN_00222218((float)local_260[0],(int)((ulonglong)dVar21 >> 0x20),
               (float)(double)CONCAT44(fStack_c4,local_c8),param_2);
  FUN_00210d4c(auStack_2a0,*(undefined4 *)(param_2 + 0x3c8));
  dVar21 = local_278 + local_278;
  dVar24 = local_270 + local_270;
  dVar26 = local_280 * (local_280 + local_280);
  local_88 = (local_280 + local_280) * local_268;
  local_b0 = 1.0 - (local_278 * dVar21 + local_270 * dVar24);
  local_70 = 1.0 - (dVar26 + local_278 * dVar21);
  local_78 = local_278 * dVar24 - local_88;
  local_98 = local_280 * dVar21 - dVar24 * local_268;
  local_88 = local_88 + local_278 * dVar24;
  local_a8 = dVar24 * local_268 + local_280 * dVar21;
  local_80 = dVar21 * local_268 + local_280 * dVar24;
  local_90 = 1.0 - (dVar26 + local_270 * dVar24);
  local_a0 = local_280 * dVar24 - dVar21 * local_268;
  FUN_0006aaa0(pfVar9,pfVar2,0,1);
  dVar21 = (double)CONCAT44(fStack_1fc,local_200);
  dVar24 = (double)CONCAT44(fStack_1f4,local_1f8);
  dVar26 = (double)CONCAT44(fStack_1ec,local_1f0);
  dVar27 = (double)CONCAT44(fStack_1e4,local_1e8);
  dVar25 = dVar24 + dVar24;
  dVar28 = dVar26 + dVar26;
  dVar22 = dVar21 * (dVar21 + dVar21);
  dVar23 = (dVar21 + dVar21) * dVar27;
  dVar31 = dVar21 * dVar25 - dVar28 * dVar27;
  dVar29 = 1.0 - (dVar24 * dVar25 + dVar26 * dVar28);
  dVar32 = dVar25 * dVar27 + dVar21 * dVar28;
  dVar30 = atan2(dVar24 * dVar28 - dVar23,1.0 - (dVar22 + dVar24 * dVar25));
  dVar29 = dVar31 * dVar31 + dVar29 * dVar29;
  uVar19 = in_fpscr & 0xfffffff | (uint)(dVar29 < 0.0) << 0x1f | (uint)(dVar29 == 0.0) << 0x1e |
           (uint)(0.0 <= dVar29) << 0x1d;
  if ((int)uVar19 < 0) {
    sqrt(dVar29);
  }
  uVar19 = uVar19 & 0xfffffff | (uint)(dVar30 < 0.0) << 0x1f | (uint)(dVar30 == 0.0) << 0x1e;
  uVar20 = uVar19 | (uint)NAN(dVar30) << 0x1c;
  bVar1 = (byte)(uVar19 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar20 >> 0x1c) & 1)) {
    atan2(-dVar32,SQRT(dVar29));
  }
  else {
    dVar30 = dVar30 - 3.141592653589793;
    atan2(-dVar32,-SQRT(dVar29));
  }
  sincos(dVar30,&local_118,&local_120);
  atan2(local_118 * (dVar21 * dVar28 - dVar25 * dVar27) -
        local_120 * (dVar28 * dVar27 + dVar21 * dVar25),
        local_120 * (1.0 - (dVar22 + dVar26 * dVar28)) - local_118 * (dVar23 + dVar24 * dVar28));
  FUN_000ed960(&local_2e0,local_13c);
  FUN_00036d10(&local_380,&local_2e0,param_7);
  dVar21 = local_358 + local_358;
  dVar27 = local_350 + local_350;
  dVar26 = local_360 * (local_360 + local_360);
  dVar31 = local_350 * dVar27;
  dVar22 = dVar27 * local_348;
  dVar32 = local_360 * dVar21;
  dVar28 = (local_360 + local_360) * local_348;
  dVar29 = local_358 * dVar27;
  dVar30 = dVar21 * local_348;
  dVar25 = dVar32 - dVar22;
  dVar27 = local_360 * dVar27;
  dVar24 = 1.0 - (local_358 * dVar21 + dVar31);
  dVar23 = dVar30 + dVar27;
  dVar21 = atan2(dVar29 - dVar28,1.0 - (dVar26 + local_358 * dVar21));
  dVar24 = dVar25 * dVar25 + dVar24 * dVar24;
  uVar19 = uVar20 & 0xfffffff | (uint)(dVar24 < 0.0) << 0x1f | (uint)(dVar24 == 0.0) << 0x1e |
           (uint)(0.0 <= dVar24) << 0x1d;
  if ((int)uVar19 < 0) {
    sqrt(dVar24);
  }
  uVar19 = uVar19 & 0xfffffff | (uint)(dVar21 < 0.0) << 0x1f | (uint)(dVar21 == 0.0) << 0x1e;
  uVar20 = uVar19 | (uint)NAN(dVar21) << 0x1c;
  bVar1 = (byte)(uVar19 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar20 >> 0x1c) & 1)) {
    atan2(-dVar23,SQRT(dVar24));
  }
  else {
    dVar21 = dVar21 - 3.141592653589793;
    atan2(-dVar23,-SQRT(dVar24));
  }
  sincos(dVar21,&local_118,&local_120);
  atan2(local_118 * (dVar27 - dVar30) - local_120 * (dVar22 + dVar32),
        local_120 * (1.0 - (dVar26 + dVar31)) - local_118 * (dVar28 + dVar29));
  dVar30 = local_238 + local_238;
  dVar27 = local_230 + local_230;
  dVar26 = local_240 * (local_240 + local_240);
  dVar28 = (local_240 + local_240) * local_228;
  dVar22 = local_240 * dVar30 - dVar27 * local_228;
  dVar24 = 1.0 - (local_238 * dVar30 + local_230 * dVar27);
  dVar29 = dVar30 * local_228 + local_240 * dVar27;
  dVar21 = atan2(local_238 * dVar27 - dVar28,1.0 - (dVar26 + local_238 * dVar30));
  dVar24 = dVar22 * dVar22 + dVar24 * dVar24;
  if ((int)(uVar20 & 0xfffffff | (uint)(dVar24 < 0.0) << 0x1f | (uint)(dVar24 == 0.0) << 0x1e |
           (uint)(0.0 <= dVar24) << 0x1d) < 0) {
    sqrt(dVar24);
  }
  if (dVar21 <= 0.0) {
    atan2(-dVar29,SQRT(dVar24));
  }
  else {
    dVar21 = dVar21 - 3.141592653589793;
    atan2(-dVar29,-SQRT(dVar24));
  }
  sincos(dVar21,&local_118,&local_120);
  atan2(local_118 * (local_240 * dVar27 - dVar30 * local_228) -
        local_120 * (dVar27 * local_228 + local_240 * dVar30),
        local_120 * (1.0 - (dVar26 + local_230 * dVar27)) -
        local_118 * (dVar28 + local_238 * dVar27));
  FUN_00210d4c(&local_2e0,*(undefined4 *)(param_2 + 0x3c8));
  FUN_00210d4c(&local_380,*(undefined4 *)(param_2 + 0x3c8));
  puVar3 = local_13c;
  FUN_000ed960(&local_2e0,local_13c);
  FUN_00036d10(&local_380,&local_2e0,param_7);
  FUN_000ed960(&local_2e0,puVar3);
  FUN_00036d10(&local_380,&local_2e0,param_7);
  *(double *)(param_2 + 0x558) = local_f8;
  FUN_002125d8(*(undefined4 *)(param_2 + 0x3c8),local_14c,local_138,fStack_134);
  local_378 = 0.0;
  local_380 = (float)*local_108;
  fStack_37c = (float)local_108[1];
  sincosf((float)local_108[2] * 0.5,&local_124,&local_128);
  pfVar9 = local_148;
  local_368 = local_124;
  local_370 = local_124 * 0.0;
  fStack_364 = local_128;
  fStack_36c = local_370;
  FUN_002199e8(local_148,param_5,&local_380);
  local_378 = 0.0;
  local_380 = (float)*local_108;
  fStack_37c = (float)local_108[1];
  sincosf((float)local_108[2] * 0.5,&local_124,&local_128);
  local_368 = local_124;
  local_370 = local_124 * 0.0;
  fStack_364 = local_128;
  fStack_36c = local_370;
  FUN_002199e8(local_144,param_6,&local_380);
  uVar33 = FUN_00201e90(local_138,fStack_134);
  local_f0 = __aeabi_ldivmod((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),10,0);
  if (*(int *)(param_2 + 0x5a0) != 0) {
    local_fc = (float)local_f8;
    iVar6 = (**(code **)(param_2 + 0x5a4))(param_2 + 0x598,pfVar9,&local_fc,&local_f0);
    if (iVar6 != 0) {
      *(undefined8 *)(param_2 + 0x5a8) = local_f0;
    }
  }
  local_104 = (void *)0x0;
  FUN_0024f8a8(auStack_e0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,0x2dc);
  poVar7 = (ostream *)FUN_0024ffcc(auStack_e0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"score=",6);
  poVar7 = std::ostream::_M_insert<double>(local_f8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,", good_match=",0xd);
  poVar7 = std::ostream::_M_insert<bool>(SUB41(poVar7,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,",map_hold=",10);
  std::ostream::_M_insert<bool>(SUB41(poVar7,0));
  FUN_0024ff84(auStack_e0);
  FUN_00225520(SUB84(local_f8,0),param_2);
  if (0.800000011920929 < local_f8) {
    uVar8 = 0x40000000;
  }
  else if (0.75 < local_f8) {
    uVar8 = 0x40400000;
  }
  else {
    uVar8 = 0x40800000;
  }
  FUN_0022510c(uVar8,&local_100,param_2,local_138,fStack_134);
  pvVar15 = local_100;
  pvVar5 = local_104;
  local_100 = (void *)0x0;
  local_104 = pvVar15;
  if (pvVar5 != (void *)0x0) {
    pvVar15 = *(void **)((int)pvVar5 + 8);
    pvVar16 = *(void **)((int)pvVar5 + 0xc);
    if (pvVar15 != pvVar16) {
      if (local_140[0x3bb] == (undefined *)0x0) {
        do {
          piVar17 = *(int **)((int)pvVar15 + 4);
          if ((piVar17 != (int *)0x0) && (iVar6 = piVar17[1], piVar17[1] = iVar6 + -1, iVar6 == 1))
          {
            (**(code **)(*piVar17 + 8))(piVar17);
            iVar6 = piVar17[2];
            piVar17[2] = iVar6 + -1;
            if (iVar6 == 1) {
              (**(code **)(*piVar17 + 0xc))(piVar17);
            }
          }
          pvVar15 = (void *)((int)pvVar15 + 8);
        } while (pvVar16 != pvVar15);
      }
      else {
        do {
          piVar17 = *(int **)((int)pvVar15 + 4);
          HintPreloadData((int)pvVar15 + 0x1c);
          if (piVar17 != (int *)0x0) {
            piVar13 = piVar17 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar6 = *piVar13;
              bVar18 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar18);
            *piVar13 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 1) {
              (**(code **)(*piVar17 + 8))(piVar17);
              DataMemoryBarrier(0x1b);
              piVar13 = piVar17 + 2;
              do {
                ExclusiveAccess(piVar13);
                iVar6 = *piVar13;
                bVar18 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar18);
              *piVar13 = iVar6 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar6 == 1) {
                (**(code **)(*piVar17 + 0xc))(piVar17);
              }
            }
          }
          pvVar15 = (void *)((int)pvVar15 + 8);
        } while (pvVar16 != pvVar15);
      }
      pvVar16 = *(void **)((int)pvVar5 + 8);
    }
    if (pvVar16 != (void *)0x0) {
      operator_delete(pvVar16);
    }
    piVar17 = *(int **)((int)pvVar5 + 4);
    if (piVar17 != (int *)0x0) {
      if (local_140[0x3bb] == (undefined *)0x0) {
        iVar6 = piVar17[1];
        piVar17[1] = iVar6 + -1;
        if (iVar6 == 1) {
          (**(code **)(*piVar17 + 8))(piVar17);
          iVar6 = piVar17[2];
          piVar17[2] = iVar6 + -1;
          goto LAB_0022681a;
        }
      }
      else {
        piVar13 = piVar17 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar13);
          iVar6 = *piVar13;
          bVar18 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar18);
        *piVar13 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 1) {
          (**(code **)(*piVar17 + 8))(piVar17);
          DataMemoryBarrier(0x1b);
          piVar13 = piVar17 + 2;
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar18 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar18);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
LAB_0022681a:
          if (iVar6 == 1) {
            (**(code **)(*piVar17 + 0xc))(piVar17);
          }
        }
      }
    }
    operator_delete(pvVar5);
    pvVar5 = local_100;
    if (local_100 != (void *)0x0) {
      pvVar15 = *(void **)((int)local_100 + 8);
      pvVar16 = *(void **)((int)local_100 + 0xc);
      if (pvVar15 != pvVar16) {
        if (local_140[0x3bb] == (undefined *)0x0) {
          do {
            piVar17 = *(int **)((int)pvVar15 + 4);
            if ((piVar17 != (int *)0x0) && (iVar6 = piVar17[1], piVar17[1] = iVar6 + -1, iVar6 == 1)
               ) {
              (**(code **)(*piVar17 + 8))(piVar17);
              iVar6 = piVar17[2];
              piVar17[2] = iVar6 + -1;
              if (iVar6 == 1) {
                (**(code **)(*piVar17 + 0xc))(piVar17);
              }
            }
            pvVar15 = (void *)((int)pvVar15 + 8);
          } while (pvVar16 != pvVar15);
        }
        else {
          do {
            piVar17 = *(int **)((int)pvVar15 + 4);
            HintPreloadData((int)pvVar15 + 0x1c);
            if (piVar17 != (int *)0x0) {
              piVar13 = piVar17 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar13);
                iVar6 = *piVar13;
                bVar18 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar18);
              *piVar13 = iVar6 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar6 == 1) {
                (**(code **)(*piVar17 + 8))(piVar17);
                DataMemoryBarrier(0x1b);
                piVar13 = piVar17 + 2;
                do {
                  ExclusiveAccess(piVar13);
                  iVar6 = *piVar13;
                  bVar18 = (bool)hasExclusiveAccess(piVar13);
                } while (!bVar18);
                *piVar13 = iVar6 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar6 == 1) {
                  (**(code **)(*piVar17 + 0xc))(piVar17);
                }
              }
            }
            pvVar15 = (void *)((int)pvVar15 + 8);
          } while (pvVar16 != pvVar15);
        }
        pvVar16 = *(void **)((int)pvVar5 + 8);
      }
      if (pvVar16 != (void *)0x0) {
        operator_delete(pvVar16);
      }
      piVar17 = *(int **)((int)pvVar5 + 4);
      if (piVar17 != (int *)0x0) {
        if (local_140[0x3bb] == (undefined *)0x0) {
          iVar6 = piVar17[1];
          piVar17[1] = iVar6 + -1;
          if (iVar6 == 1) {
            (**(code **)(*piVar17 + 8))(piVar17);
            iVar6 = piVar17[2];
            piVar17[2] = iVar6 + -1;
            goto LAB_0022689a;
          }
        }
        else {
          piVar13 = piVar17 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar18 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar18);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 1) {
            (**(code **)(*piVar17 + 8))(piVar17);
            DataMemoryBarrier(0x1b);
            piVar13 = piVar17 + 2;
            do {
              ExclusiveAccess(piVar13);
              iVar6 = *piVar13;
              bVar18 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar18);
            *piVar13 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
LAB_0022689a:
            if (iVar6 == 1) {
              (**(code **)(*piVar17 + 0xc))(piVar17);
            }
          }
        }
      }
      operator_delete(pvVar5);
    }
  }
  std::chrono::_V2::steady_clock::now();
  piVar17 = DAT_004d6ab0;
  __aeabi_ldivmod(local_130 - *(uint *)(param_2 + 0x3f8),
                  (iStack_12c - *(int *)(param_2 + 0x3fc)) -
                  (uint)(local_130 < *(uint *)(param_2 + 0x3f8)),1000000000,0);
  uVar8 = __aeabi_l2d();
  (**(code **)(*piVar17 + 0x18))(uVar8,piVar17);
  local_2e8 = local_104;
  local_370 = *local_14c;
  fStack_36c = local_14c[1];
  local_368 = local_14c[2];
  fStack_364 = local_14c[3];
  local_380 = local_138;
  fStack_37c = fStack_134;
  local_360 = *(double *)(local_14c + 4);
  local_350._0_4_ = local_200;
  local_350._4_4_ = fStack_1fc;
  local_348._0_4_ = local_1f8;
  local_348._4_4_ = fStack_1f4;
  local_340 = local_1f0;
  fStack_33c = fStack_1ec;
  fStack_338 = local_1e8;
  fStack_334 = fStack_1e4;
  local_330 = local_d8;
  local_320 = local_c8;
  local_32c = local_d4;
  local_324 = (float)local_cc;
  local_328 = local_d0;
  local_318 = (float)local_c0;
  local_31c = fStack_c4;
  local_cc = (void *)0x0;
  local_c8 = 0.0;
  local_314 = local_bc;
  local_310 = local_b8;
  local_300 = (float)local_a8._4_4_;
  local_30c = (float)local_b0;
  local_2e4 = (float)local_f8;
  local_2fc = (float)local_a0;
  local_2f8 = local_a0._4_4_;
  local_2ec = local_90._0_4_;
  local_2f0 = local_98._4_4_;
  local_304 = (float)local_a8;
  fStack_c4 = 0.0;
  local_c0 = (void *)0x0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_2f4 = (float)(void *)local_98;
  local_a8 = (double)((ulonglong)local_a8 & 0xffffffff);
  local_a0 = 0.0;
  local_98 = 0.0;
  local_90 = (double)((ulonglong)local_90 & 0xffffffff00000000);
  local_104 = (void *)0x0;
  local_308 = local_b0._4_4_;
  pfVar9 = operator_new(0xa0);
  pvVar5 = local_104;
  *pfVar9 = local_380;
  pfVar9[1] = fStack_37c;
  pfVar9[4] = local_370;
  pfVar9[5] = fStack_36c;
  pfVar9[6] = local_368;
  pfVar9[7] = fStack_364;
  pfVar9[8] = (float)local_360;
  pfVar9[9] = local_360._4_4_;
  *(ulonglong *)(pfVar9 + 6) = CONCAT44(fStack_364,local_368);
  *(ulonglong *)(pfVar9 + 4) = CONCAT44(fStack_36c,local_370);
  *(double *)(pfVar9 + 8) = local_360;
  pfVar9[0xc] = (float)local_350;
  pfVar9[0xd] = local_350._4_4_;
  pfVar9[0xe] = (float)local_348;
  pfVar9[0xf] = local_348._4_4_;
  pfVar9[0x10] = local_340;
  pfVar9[0x11] = fStack_33c;
  pfVar9[0x12] = fStack_338;
  pfVar9[0x13] = fStack_334;
  pfVar9[0x14] = local_330;
  pfVar9[0x15] = local_32c;
  pfVar9[0x16] = local_328;
  pfVar9[0x17] = local_324;
  pfVar9[0x19] = local_31c;
  pfVar9[0x15] = local_32c;
  pfVar9[0x16] = local_328;
  pfVar9[0x1a] = local_318;
  pfVar9[0x18] = local_320;
  pfVar9[0x14] = local_330;
  pfVar9[0x1b] = local_314;
  pfVar9[0x1c] = local_310;
  pfVar9[0x1d] = local_30c;
  pfVar9[0x1e] = local_308;
  pfVar9[0x1f] = local_304;
  local_138 = local_2f8;
  pfVar9[0x25] = local_2ec;
  pfVar9[0x26] = (float)local_2e8;
  pfVar9[0x1d] = local_30c;
  pfVar9[0x1e] = local_308;
  *local_150 = pfVar9;
  pfVar9[0x1f] = local_304;
  pfVar9[0x20] = local_300;
  pfVar9[0x21] = local_2fc;
  pfVar9[0x22] = local_2f8;
  pfVar9[0x23] = local_2f4;
  pfVar9[0x24] = local_2f0;
  pfVar9[0x27] = local_2e4;
  if (local_104 == (void *)0x0) goto LAB_0022634a;
  pvVar15 = *(void **)((int)local_104 + 8);
  pvVar16 = *(void **)((int)local_104 + 0xc);
  if (pvVar15 != pvVar16) {
    if (local_140[0x3bb] == (undefined *)0x0) {
      do {
        piVar17 = *(int **)((int)pvVar15 + 4);
        if ((piVar17 != (int *)0x0) && (iVar6 = piVar17[1], piVar17[1] = iVar6 + -1, iVar6 == 1)) {
          (**(code **)(*piVar17 + 8))(piVar17);
          iVar6 = piVar17[2];
          piVar17[2] = iVar6 + -1;
          if (iVar6 == 1) {
            (**(code **)(*piVar17 + 0xc))(piVar17);
          }
        }
        pvVar15 = (void *)((int)pvVar15 + 8);
      } while (pvVar16 != pvVar15);
    }
    else {
      do {
        piVar17 = *(int **)((int)pvVar15 + 4);
        HintPreloadData((int)pvVar15 + 0x1c);
        if (piVar17 != (int *)0x0) {
          piVar13 = piVar17 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar6 = *piVar13;
            bVar18 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar18);
          *piVar13 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 1) {
            (**(code **)(*piVar17 + 8))(piVar17);
            DataMemoryBarrier(0x1b);
            piVar13 = piVar17 + 2;
            do {
              ExclusiveAccess(piVar13);
              iVar6 = *piVar13;
              bVar18 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar18);
            *piVar13 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 == 1) {
              (**(code **)(*piVar17 + 0xc))(piVar17);
            }
          }
        }
        pvVar15 = (void *)((int)pvVar15 + 8);
      } while (pvVar16 != pvVar15);
    }
    pvVar16 = *(void **)((int)pvVar5 + 8);
  }
  if (pvVar16 != (void *)0x0) {
    operator_delete(pvVar16);
  }
  piVar17 = *(int **)((int)pvVar5 + 4);
  if (piVar17 != (int *)0x0) {
    if (local_140[0x3bb] == (undefined *)0x0) {
      iVar6 = piVar17[1];
      piVar17[1] = iVar6 + -1;
      if (iVar6 == 1) {
        (**(code **)(*piVar17 + 8))(piVar17);
        iVar6 = piVar17[2];
        piVar17[2] = iVar6 + -1;
        goto LAB_0022684e;
      }
    }
    else {
      piVar13 = piVar17 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar6 = *piVar13;
        bVar18 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar18);
      *piVar13 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 == 1) {
        (**(code **)(*piVar17 + 8))(piVar17);
        DataMemoryBarrier(0x1b);
        piVar13 = piVar17 + 2;
        do {
          ExclusiveAccess(piVar13);
          iVar6 = *piVar13;
          bVar18 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar18);
        *piVar13 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
LAB_0022684e:
        if (iVar6 == 1) {
          (**(code **)(*piVar17 + 0xc))(piVar17);
        }
      }
    }
  }
  operator_delete(pvVar5);
LAB_0022634a:
  if ((void *)local_98 != (void *)0x0) {
    operator_delete((void *)local_98);
  }
  if (local_a8._4_4_ != (void *)0x0) {
    operator_delete(local_a8._4_4_);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete(local_c0);
  }
  if (local_cc != (void *)0x0) {
    operator_delete(local_cc);
  }
  if (local_108 != (double *)0x0) {
    operator_delete(local_108);
  }
  return local_150;
}

