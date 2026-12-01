// rea decompile_all
// name: FUN_000863d0
// address: 0x863d0
// body: available
// range: 0x863d0-0x86bc3 inclusive
// range: 0x86bf4-0x876cb inclusive
// range: 0x876e8-0x87a61 inclusive
// range: 0x87a90-0x8802f inclusive
// range: 0x880b4-0x8829f inclusive
// range: 0x8833e-0x88341 inclusive
// range: 0x88482-0x88485 inclusive
// range: 0x8848a-0x8848d inclusive
// range: 0x88494-0x88497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8829c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8833e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x88482 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8848a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_000863d0(undefined4 param_1,int param_2,float *param_3,int param_4,float *param_5,char param_6)

{
  char *****pppppcVar1;
  char *****pppppcVar2;
  char *****pppppcVar3;
  byte bVar4;
  byte bVar5;
  ostream *poVar6;
  string *psVar7;
  undefined4 uVar8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  char *******pppppppcVar11;
  byte bVar12;
  char ***pppcVar13;
  uint uVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  char ******ppppppcVar18;
  int iVar19;
  char ****ppppcVar20;
  char ******ppppppcVar21;
  byte *pbVar22;
  byte *pbVar23;
  char *pcVar24;
  undefined4 *puVar25;
  char ****ppppcVar26;
  int iVar27;
  byte bVar28;
  uint uVar29;
  char *****pppppcVar30;
  void *pvVar31;
  uint uVar32;
  int *piVar33;
  undefined1 *puVar34;
  byte bVar35;
  byte bVar36;
  char ***pppcVar37;
  char *****pppppcVar38;
  void *pvVar39;
  int iVar40;
  char ****ppppcVar41;
  char ****ppppcVar42;
  void *pvVar43;
  int **ppiVar44;
  uint *puVar45;
  uint uVar46;
  char ***pppcVar47;
  char *******pppppppcVar48;
  byte bVar49;
  byte **ppbVar50;
  byte **ppbVar51;
  undefined4 *puVar52;
  int *piVar53;
  undefined4 *puVar54;
  int iVar55;
  char ****ppppcVar56;
  undefined4 *puVar57;
  bool bVar58;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar59;
  double dVar60;
  double __y;
  int iVar61;
  float fVar62;
  int iVar63;
  float fVar64;
  double dVar65;
  undefined **ppuVar66;
  float fVar67;
  int iVar68;
  int iVar69;
  float fVar70;
  undefined8 uVar71;
  char *****local_3e8;
  char *****local_3e4;
  undefined4 *local_3d8;
  int local_3c0;
  void *local_3b8;
  char *local_388;
  undefined1 auStack_370 [8];
  undefined1 auStack_368 [8];
  undefined1 auStack_360 [8];
  undefined1 auStack_358 [8];
  undefined1 auStack_350 [8];
  undefined1 auStack_348 [8];
  undefined1 auStack_340 [8];
  undefined1 auStack_338 [8];
  undefined1 auStack_330 [8];
  undefined1 auStack_328 [8];
  undefined1 auStack_320 [8];
  undefined1 auStack_318 [8];
  undefined1 auStack_310 [8];
  uint *local_308;
  uint uStack_304;
  byte *local_300;
  int local_2fc;
  byte *local_2f8;
  byte *local_2f4;
  byte *local_2f0;
  char *****local_2ec;
  char *****local_2e8;
  char *****local_2e4;
  char ******local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  int *local_2d4;
  int *local_2d0;
  undefined4 local_2cc;
  byte *local_2c8;
  byte *local_2c4;
  byte *local_2c0;
  char *****local_2bc;
  char *****local_2b8;
  char *****local_2b4;
  undefined4 *local_2b0;
  undefined4 *local_2ac;
  undefined4 *local_2a8;
  undefined4 *local_2a4;
  undefined4 *local_2a0;
  int local_29c;
  int *local_298 [2];
  code *local_290;
  undefined1 *local_28c;
  uint *local_288;
  uint local_284;
  uint *local_280;
  uint local_27c;
  uint *local_278;
  undefined **local_274;
  undefined4 local_270;
  string *local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined1 *local_260 [2];
  undefined1 auStack_258 [16];
  undefined1 *local_248 [2];
  undefined1 auStack_240 [16];
  undefined1 *local_230 [2];
  undefined1 auStack_228 [16];
  undefined1 *local_218 [2];
  undefined1 auStack_210 [16];
  undefined1 *local_200 [2];
  undefined1 auStack_1f8 [16];
  int *local_1e8;
  int local_1e4 [2];
  int *local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined1 *local_1d0 [2];
  undefined1 auStack_1c8 [16];
  undefined1 *local_1b8;
  undefined4 local_1b4;
  undefined1 auStack_1b0 [16];
  undefined1 *local_1a0;
  undefined4 local_19c;
  undefined1 auStack_198 [16];
  char ******local_188;
  undefined4 local_184;
  char ******local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined **local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int local_160;
  char ******local_15c;
  byte *local_158;
  undefined4 local_154;
  byte *local_150;
  undefined **local_14c;
  float local_148;
  char ******local_144;
  undefined4 local_140;
  int local_13c;
  char ******local_138;
  byte *local_134;
  byte *local_130;
  byte *local_12c;
  void *local_128;
  undefined4 local_124;
  undefined4 local_120;
  void *local_11c;
  void *local_118;
  undefined4 local_114;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  int local_fc;
  char ******local_f8;
  int local_f4;
  byte *local_f0;
  int *local_ec;
  byte *local_e8;
  byte *local_e4;
  byte *local_e0;
  undefined4 local_dc;
  char ******local_d8;
  int *local_d4;
  int local_d0;
  undefined4 local_cc;
  char *******local_c8;
  int local_c4;
  char ******local_c0;
  int local_bc;
  char *local_b8;
  int *local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8;
  undefined4 local_a4;
  char ******local_a0;
  int *local_9c;
  int local_98;
  undefined4 local_94;
  char *******local_90;
  char *******local_8c;
  char *******local_88;
  int local_84;
  byte *local_80;
  int *local_7c;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  undefined4 local_6c;
  char *******local_68;
  int *local_64;
  int local_60;
  undefined4 local_5c;
  
  FUN_0005e8c4((string *)&local_90,"FindWallFollowEntrance begin vm:");
  FUN_0004ad6c((string *)&local_90);
  if ((char ********)local_90 != &local_88) {
    operator_delete(local_90);
  }
  if ((*(int *)(param_2 + 0x34) == 0) || (*(int *)(param_2 + 0x38) == 0)) {
    FUN_0024f8a8((string *)&local_90,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1c15);
    poVar6 = (ostream *)FUN_0024ffcc((string *)&local_90);
    std::operator<<(poVar6,"  map size 0");
    FUN_0024ff84((string *)&local_90);
    return (undefined4 *)0x0;
  }
  local_128 = (void *)0x0;
  local_124 = 0;
  local_120 = 0;
  local_11c = (void *)0x0;
  local_118 = (void *)0x0;
  local_114 = 0;
  uVar71 = FUN_0004be44();
  local_110 = __aeabi_uldivmod((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),1000,0);
  local_108 = 0;
  uStack_104 = 0;
  if (param_6 == '\0') {
    FUN_0004d808(local_260);
    FUN_0004bec4(local_248);
    FUN_0002c208(local_230,local_260,local_248);
    psVar7 = (string *)std::__cxx11::string::append((char *)local_230);
    std::__cxx11::string::string((string *)&local_90,psVar7);
    FUN_0006348c(param_1,(string *)&local_90,param_2,param_3,param_4);
    if ((char ********)local_90 != &local_88) {
      operator_delete(local_90);
    }
    if (local_230[0] != auStack_228) {
      operator_delete(local_230[0]);
    }
    if (local_248[0] != auStack_240) {
      operator_delete(local_248[0]);
    }
    if (local_260[0] != auStack_258) {
      operator_delete(local_260[0]);
    }
  }
  FUN_0005e8c4(local_218,&DAT_003efd10);
  FUN_000723e8(&local_128,local_218);
  if (local_218[0] != auStack_210) {
    operator_delete(local_218[0]);
  }
  ppppppcVar21 = *(char *******)(param_2 + 0x38);
  ppuVar66 = *(undefined ***)(param_2 + 0x3c);
  fVar67 = (float)VectorSignedToFloat((int)ppppppcVar21 + -1,(byte)(in_fpscr >> 0x16) & 3);
  iVar55 = *(int *)(param_2 + 0x34);
  iVar69 = (int)*(float *)(param_2 + 0x2c);
  iVar68 = (int)(fVar67 - *(float *)(param_2 + 0x30));
  fVar67 = (float)VectorSignedToFloat(iVar69,(byte)(in_fpscr >> 0x16) & 3);
  fVar70 = (float)VectorSignedToFloat(iVar68,(byte)(in_fpscr >> 0x16) & 3);
  iVar63 = (int)(*param_3 / (float)ppuVar66 + fVar67);
  iVar61 = (int)(-param_3[1] / (float)ppuVar66 + fVar70);
  FUN_0002d528(&local_2f8,param_2);
  if (local_2f8 != local_2f4) {
    pbVar16 = local_2f8 + 1;
    pbVar22 = local_2f8;
    pbVar23 = local_2f8;
    if ((byte *)0x1e < local_2f4 && local_2f8 + 1 < local_2f4 + -0x1f) {
      do {
        pbVar22 = pbVar23 + 0x20;
        pbVar16 = pbVar23 + 0x21;
        if (*pbVar23 < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        if (pbVar23[1] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        if (pbVar23[2] < 0x81) {
          bVar49 = 0;
        }
        else {
          bVar49 = 0xff;
        }
        if (pbVar23[3] < 0x81) {
          bVar12 = 0;
        }
        else {
          bVar12 = 0xff;
        }
        if (pbVar23[4] < 0x81) {
          bVar36 = 0;
        }
        else {
          bVar36 = 0xff;
        }
        if (pbVar23[5] < 0x81) {
          bVar35 = 0;
        }
        else {
          bVar35 = 0xff;
        }
        if (pbVar23[6] < 0x81) {
          bVar28 = 0;
        }
        else {
          bVar28 = 0xff;
        }
        *pbVar23 = bVar4;
        if (pbVar23[7] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar23[1] = bVar5;
        if (pbVar23[8] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        pbVar23[3] = bVar12;
        if (pbVar23[9] < 0x81) {
          bVar12 = 0;
        }
        else {
          bVar12 = 0xff;
        }
        pbVar23[4] = bVar36;
        if (pbVar23[10] < 0x81) {
          bVar36 = 0;
        }
        else {
          bVar36 = 0xff;
        }
        pbVar23[7] = bVar4;
        pbVar23[5] = bVar35;
        if (pbVar23[0xb] < 0x81) {
          bVar35 = 0;
        }
        pbVar23[6] = bVar28;
        if (0x80 < pbVar23[0xb]) {
          bVar35 = 0xff;
        }
        if (pbVar23[0xc] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar23[8] = bVar5;
        if (pbVar23[0xd] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        pbVar23[0xd] = bVar5;
        if (pbVar23[0xe] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        pbVar23[9] = bVar12;
        if (pbVar23[0xf] < 0x81) {
          bVar12 = 0;
        }
        else {
          bVar12 = 0xff;
        }
        pbVar23[10] = bVar36;
        pbVar23[2] = bVar49;
        pbVar23[0xb] = bVar35;
        pbVar23[0xc] = bVar4;
        pbVar23[0xe] = bVar5;
        HintPreloadData(pbVar23 + 0x22);
        pbVar23[0xf] = bVar12;
        if (pbVar23[0x10] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        if (pbVar23[0x11] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        if (pbVar23[0x12] < 0x81) {
          bVar49 = 0;
        }
        else {
          bVar49 = 0xff;
        }
        if (pbVar23[0x13] < 0x81) {
          bVar12 = 0;
        }
        else {
          bVar12 = 0xff;
        }
        if (pbVar23[0x14] < 0x81) {
          bVar36 = 0;
        }
        else {
          bVar36 = 0xff;
        }
        if (pbVar23[0x15] < 0x81) {
          bVar35 = 0;
        }
        else {
          bVar35 = 0xff;
        }
        if (pbVar23[0x16] < 0x81) {
          bVar28 = 0;
        }
        else {
          bVar28 = 0xff;
        }
        pbVar23[0x10] = bVar4;
        if (pbVar23[0x17] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar23[0x12] = bVar49;
        if (pbVar23[0x18] < 0x81) {
          bVar49 = 0;
        }
        else {
          bVar49 = 0xff;
        }
        pbVar23[0x14] = bVar36;
        pbVar23[0x13] = bVar12;
        if (pbVar23[0x19] < 0x81) {
          bVar12 = 0;
        }
        else {
          bVar12 = 0xff;
        }
        pbVar23[0x16] = bVar28;
        pbVar23[0x15] = bVar35;
        if (pbVar23[0x1a] < 0x81) {
          bVar36 = 0;
        }
        else {
          bVar36 = 0xff;
        }
        pbVar23[0x17] = bVar4;
        if (pbVar23[0x1b] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        if (pbVar23[0x1c] < 0x81) {
          bVar35 = 0;
        }
        else {
          bVar35 = 0xff;
        }
        pbVar23[0x1b] = bVar4;
        if (pbVar23[0x1d] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar23[0x1d] = bVar4;
        if (pbVar23[0x1e] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar23[0x1e] = bVar4;
        if (pbVar23[0x1f] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar23[0x11] = bVar5;
        pbVar23[0x18] = bVar49;
        pbVar23[0x19] = bVar12;
        pbVar23[0x1a] = bVar36;
        pbVar23[0x1c] = bVar35;
        pbVar23[0x1f] = bVar4;
        pbVar23 = pbVar22;
      } while (pbVar16 < local_2f4 + -0x1f);
    }
    while( true ) {
      pbVar23 = pbVar16;
      if (*pbVar22 < 0x81) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0xff;
      }
      *pbVar22 = bVar4;
      if (local_2f4 == pbVar23) break;
      pbVar16 = pbVar23 + 1;
      pbVar22 = pbVar23;
    }
  }
  uVar8 = FUN_0002a2a8();
  local_290 = (code *)0x0;
  local_298[0] = operator_new(0x14);
  local_298[0][1] = (int)ppppppcVar21;
  *local_298[0] = iVar55;
  local_298[0][2] = iVar69;
  local_298[0][4] = (int)&local_2f8;
  local_298[0][3] = iVar68;
  local_28c = &LAB_0005d204_1;
  local_290 = FUN_0005e718 + 1;
  FUN_000a73dc(uVar8,0,local_298);
  if (local_290 != (code *)0x0) {
    (*local_290)(local_298,local_298,3);
  }
  local_158 = local_2f8;
  fVar62 = (float)VectorSignedToFloat(iVar63,(byte)(in_fpscr >> 0x16) & 3);
  fVar64 = (float)VectorSignedToFloat(iVar61,(byte)(in_fpscr >> 0x16) & 3);
  local_150 = local_2f0;
  local_90 = (char *******)(fVar62 * (float)ppuVar66);
  local_8c = (char *******)(fVar64 * (float)ppuVar66);
  local_168 = 0;
  local_164 = 0;
  local_2f8 = (byte *)0x0;
  local_2f4 = (byte *)0x0;
  local_2f0 = (byte *)0x0;
  local_170 = ppuVar66;
  local_16c = 1.0 / (float)ppuVar66;
  local_160 = iVar55;
  local_15c = ppppppcVar21;
  fVar62 = (float)FUN_000a2ae0();
  local_c8 = (char *******)CONCAT31(local_c8._1_3_,0xff);
  uVar29 = iVar55 * (int)ppppppcVar21;
  FUN_0006aec8(fVar62 / 2000.0,&local_170,(string *)&local_90,&local_c8);
  pbVar22 = local_150;
  local_f0 = local_158;
  pbVar16 = local_2f8;
  local_2f8 = local_158;
  local_158 = pbVar16;
  local_154 = local_2f4;
  local_e4 = local_f0 + uVar29;
  local_100 = 0x42ff4000;
  local_e8 = local_f0;
  local_fc = 2;
  local_150 = local_2f0;
  local_2f0 = pbVar22;
  local_ec = (int *)0x0;
  local_dc = 0;
  local_2ec = (char *****)0x0;
  local_2e8 = (char *****)0x0;
  local_2e4 = (char *****)0x0;
  local_2e0 = (char ******)0x0;
  local_2dc = 0;
  local_2d8 = 0;
  local_d8 = (char ******)&local_f8;
  local_d4 = &local_d0;
  local_cc = 1;
  local_f8 = ppppppcVar21;
  local_f4 = iVar55;
  local_e0 = local_e4;
  local_d0 = iVar55;
  FUN_002829f4(&local_14c,&local_100);
  local_c4 = -0x7ffbfff4;
  local_bc = 0;
  local_b8 = (char *)0x0;
  local_c8 = (char *******)&DAT_004651c8;
  local_188 = (char ******)0x0;
  local_184 = 0;
  local_84 = 0;
  local_80 = (byte *)0x0;
  local_8c = (char *******)0x8003001c;
  local_c0 = &local_2ec;
  local_90 = local_c8;
  local_88 = &local_2e0;
  FUN_0035aa14(&local_14c,&local_c8,(string *)&local_90,0,1,&local_188);
  FUN_00060490(&local_100);
  if (local_2f0 != local_2f8) {
    FUN_000741c0(&local_2f8);
  }
  pppppcVar38 = local_2e8;
  local_3e8 = local_2ec;
  local_2d4 = (int *)0x0;
  local_2d0 = (int *)0x0;
  local_2cc = 0;
  if (local_2e8 != local_2ec) {
    local_3e4 = local_2ec + 0xc;
LAB_00086a60:
    ppppcVar56 = local_3e4[-0xc];
    HintPreloadData(local_3e4);
    iVar17 = (int)local_3e8[1] - (int)ppppcVar56 >> 3;
    if (0 < iVar17) {
      puVar52 = (undefined4 *)0x0;
      ppppcVar41 = ppppcVar56 + 0xd;
      iVar40 = iVar17 + -1;
      pppcVar13 = ppppcVar56[(iVar17 + -1) * 2 + 1];
      iVar9 = 0;
      do {
        pppcVar37 = ppppcVar41[-0xc];
        HintPreloadData(ppppcVar41);
        if (iVar61 < (int)pppcVar37) {
          if ((int)pppcVar13 <= iVar61) goto LAB_00086a9c;
        }
        else if (iVar61 < (int)pppcVar13) {
LAB_00086a9c:
          pppcVar47 = ppppcVar41[-0xd];
          iVar40 = __aeabi_idiv((iVar61 - (int)pppcVar37) *
                                ((int)ppppcVar56[iVar40 * 2] - (int)pppcVar47),
                                (int)pppcVar13 - (int)pppcVar37);
          if (iVar63 < (int)pppcVar47 + iVar40) {
            puVar52 = (undefined4 *)((uint)puVar52 ^ 1);
          }
        }
        if (iVar17 == iVar9 + 1) goto LAB_00086aec;
        ppppcVar41 = ppppcVar41 + 2;
        iVar40 = iVar9;
        pppcVar13 = pppcVar37;
        iVar9 = iVar9 + 1;
      } while( true );
    }
    goto LAB_00086af4;
  }
LAB_00086b06:
  FUN_0024f8a8(auStack_370,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1c5a);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_370);
  std::operator<<(poVar6,"  has no contour which contains current pose");
  FUN_0024ff84(auStack_370);
  local_3d8 = (undefined4 *)0x0;
  goto LAB_00086b2e;
LAB_00087bfe:
  iVar17 = iVar9;
  pbVar16 = pbVar22;
  goto LAB_00087a1c;
LAB_00087c12:
  iVar17 = iVar19;
  pbVar16 = pbVar22;
LAB_00087a1c:
  local_3c0 = (int)puVar54 - (int)local_2b0 >> 3;
  puVar54 = puVar52;
  goto LAB_0008776e;
LAB_00086aec:
  if (puVar52 == (undefined4 *)0x0) {
LAB_00086af4:
    local_3e4 = local_3e4 + 3;
    local_3e8 = local_3e8 + 3;
    if (pppppcVar38 == local_3e8) goto LAB_00086b06;
    goto LAB_00086a60;
  }
  FUN_0006b020(&local_2d4,local_3e8);
  FUN_0005e8c4(local_200,"1");
  FUN_000723e8(&local_128,local_200);
  pppppcVar38 = local_2ec;
  pppppcVar30 = local_2ec;
  pppppcVar1 = local_2e8;
  if (local_200[0] != auStack_1f8) {
    operator_delete(local_200[0]);
    pppppcVar38 = local_2ec;
    pppppcVar30 = local_2ec;
    pppppcVar1 = local_2e8;
  }
  while( true ) {
    pppppcVar3 = local_2e8;
    pppppcVar2 = local_2ec;
    if (pppppcVar38 == local_2e8) break;
    local_2ec = pppppcVar30;
    local_2e8 = pppppcVar1;
    if (*pppppcVar38 != (char ****)0x0) {
      operator_delete(*pppppcVar38);
    }
    pppppcVar38 = pppppcVar38 + 3;
    pppppcVar30 = local_2ec;
    pppppcVar1 = local_2e8;
    local_2e8 = pppppcVar3;
    local_2ec = pppppcVar2;
  }
  local_2e8 = local_2ec;
  if (local_2e4 == local_2ec) {
    local_2ec = pppppcVar30;
    FUN_000542d8(&local_2ec,&local_2d4);
  }
  else {
    if (local_2ec == (char *****)0x0) {
      local_2ec = pppppcVar30;
    }
    else {
      local_2ec[2] = (char ****)0x0;
      local_2ec[1] = (char ****)0x0;
      *local_2ec = (char ****)0x0;
      uVar32 = (int)local_2d0 - (int)local_2d4;
      if ((int)uVar32 >> 3 == 0) {
        ppppcVar56 = (char ****)0x0;
        local_2ec = pppppcVar30;
      }
      else {
        if (0x1fffffff < (uint)((int)uVar32 >> 3)) {
          local_2ec = pppppcVar30;
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_2ec = pppppcVar30;
        ppppcVar56 = operator_new(uVar32);
      }
      *pppppcVar2 = ppppcVar56;
      pppppcVar2[1] = ppppcVar56;
      pppppcVar2[2] = (char ****)(uVar32 + (int)ppppcVar56);
      if (local_2d4 != local_2d0) {
        ppppcVar41 = ppppcVar56;
        piVar53 = local_2d4;
        do {
          if (ppppcVar41 != (char ****)0x0) {
            *ppppcVar41 = (char ***)*piVar53;
            ppppcVar41[1] = (char ***)piVar53[1];
          }
          piVar53 = piVar53 + 2;
          ppppcVar41 = ppppcVar41 + 2;
        } while (local_2d0 != piVar53);
        ppppcVar56 = (char ****)
                     ((int)ppppcVar56 + ((int)local_2d0 - (int)(local_2d4 + 2) & 0xfffffff8U) + 8);
      }
      pppppcVar2[1] = ppppcVar56;
    }
    local_2e8 = local_2e8 + 3;
  }
  if (uVar29 == 0) {
    local_3b8 = (void *)0x0;
  }
  else {
    local_3b8 = operator_new(uVar29);
    memset(local_3b8,0,uVar29);
  }
  local_b4 = (int *)0x0;
  local_a4 = 0;
  local_c8 = (char *******)0x42ff4000;
  local_ac = (char *)((int)local_3b8 + uVar29);
  local_a0 = (char ******)&local_c0;
  local_b8 = local_3b8;
  local_b0 = local_3b8;
  local_c4 = 2;
  local_9c = &local_98;
  local_94 = 1;
  local_c0 = ppppppcVar21;
  local_bc = iVar55;
  local_a8 = local_ac;
  local_98 = iVar55;
  FUN_002829f4(&local_188,&local_c8);
  local_148 = -3.67359e-40;
  local_140 = 0;
  local_14c = &PTR_DAT_00465190;
  local_13c = 0;
  local_144 = &local_2ec;
  memset((string *)&local_90,0,0x20);
  local_90 = (char *******)0x0;
  local_8c = (char *******)0x406fe000;
  uVar8 = FUN_00282bf4();
  local_1a0 = (undefined1 *)0x0;
  local_19c = 0;
  FUN_0035b1b0(&local_188,&local_14c,0xffffffff,(string *)&local_90,1,8,uVar8,0x7fffffff,&local_1a0)
  ;
  FUN_00060490(&local_c8);
  FUN_0002d528(&local_2c8,param_2 + 0xc);
  pbVar16 = local_2c8;
  if (local_2c4 == local_2c8) {
    local_130 = local_2c8;
  }
  else {
    do {
      if ((*pbVar16 & 0x20) == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0xff;
      }
      pbVar22 = pbVar16 + 1;
      *pbVar16 = bVar4;
      pbVar16 = pbVar22;
    } while (pbVar22 != local_2c4);
    local_130 = local_2c4;
  }
  local_12c = local_2c0;
  local_134 = local_2c8;
  local_144 = (char ******)0x0;
  local_140 = 0;
  local_2c8 = (byte *)0x0;
  local_2c4 = (byte *)0x0;
  local_2c0 = (byte *)0x0;
  local_188 = (char ******)CONCAT31(local_188._1_3_,0xff);
  local_90 = (char *******)CONCAT31(local_90._1_3_,0xff);
  local_14c = ppuVar66;
  local_148 = 1.0 / (float)ppuVar66;
  local_13c = iVar55;
  local_138 = ppppppcVar21;
  FUN_00085018((float)ppuVar66 * 3.0,&local_14c,&local_188,(string *)&local_90);
  pbVar23 = local_130;
  pbVar22 = local_2c0;
  pbVar16 = local_2c8;
  local_2c8 = local_134;
  local_134 = pbVar16;
  local_2c0 = local_12c;
  local_12c = pbVar22;
  local_130 = local_2c4;
  local_2c4 = pbVar23;
  if (uVar29 == 0) {
    local_388 = (char *)0x0;
  }
  else {
    local_388 = operator_new(uVar29);
    memset(local_388,0,uVar29);
  }
  local_8c = (char *******)0x2;
  local_7c = (int *)0x0;
  local_6c = 0;
  local_74 = (byte *)(local_388 + uVar29);
  local_90 = (char *******)0x42ff4000;
  local_5c = 1;
  local_88 = (char *******)ppppppcVar21;
  local_84 = iVar55;
  local_80 = (byte *)local_388;
  local_78 = (byte *)local_388;
  local_70 = local_74;
  local_68 = (char *******)&local_88;
  local_64 = &local_60;
  local_60 = iVar55;
  if (local_b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b4);
      iVar17 = *local_b4;
      bVar58 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar58);
    *local_b4 = iVar17 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar17 == 1) {
      FUN_0028289c(&local_c8);
    }
  }
  piVar53 = local_64;
  iVar17 = 0;
  local_a8 = (char *)0x0;
  local_ac = (char *)0x0;
  local_b0 = (char *)0x0;
  local_b8 = (char *)0x0;
  if (local_c4 < 1) {
LAB_00086ebe:
    local_c8 = local_90;
    if (2 < (int)local_8c) goto LAB_000874c0;
    local_c4 = (int)local_8c;
    local_bc = local_84;
    local_c0 = (char ******)local_88;
    *local_9c = *local_64;
    local_9c[1] = piVar53[1];
  }
  else {
    ppppppcVar18 = local_a0 + -1;
    do {
      ppppppcVar18 = ppppppcVar18 + 1;
      *ppppppcVar18 = (char *****)0x0;
      iVar17 = iVar17 + 1;
    } while (iVar17 < local_c4);
    if (local_c4 < 3) goto LAB_00086ebe;
LAB_000874c0:
    local_c8 = local_90;
    local_b4 = (int *)0x0;
    FUN_00288510(&local_c8,(string *)&local_90);
  }
  local_b8 = (char *)local_80;
  local_b0 = (char *)local_78;
  local_ac = (char *)local_74;
  local_a8 = (char *)local_70;
  local_b4 = local_7c;
  local_a4 = local_6c;
  FUN_00050150((string *)&local_90);
  FUN_002829f4(&local_1a0,&local_c8);
  local_184 = 0x8004000c;
  local_17c = 0;
  local_178 = 0;
  local_188 = (char ******)&PTR_DAT_00465190;
  local_180 = &local_2ec;
  memset((string *)&local_90,0,0x20);
  local_90 = (char *******)0x0;
  local_8c = (char *******)0x406fe000;
  uVar8 = FUN_00282bf4();
  local_1b8 = (undefined1 *)0x0;
  local_1b4 = 0;
  FUN_0035b1b0(&local_1a0,&local_188,0xffffffff,(string *)&local_90,0xffffffff,8,uVar8,0x7fffffff,
               &local_1b8);
  FUN_00060490(&local_c8);
  if (0 < (int)uVar29) {
    pcVar15 = local_388;
    do {
      pcVar24 = pcVar15 + 1;
      if (*pcVar15 == '\0') {
        local_2c8[(int)pcVar15 - (int)local_388] = 0;
      }
      pcVar15 = pcVar24;
    } while (local_388 + uVar29 != pcVar24);
  }
  local_80 = local_2c8;
  local_78 = local_2c8;
  local_90 = (char *******)0x42ff4000;
  local_74 = local_2c8 + uVar29;
  local_8c = (char *******)0x2;
  local_7c = (int *)0x0;
  local_6c = 0;
  local_5c = 1;
  local_88 = (char *******)ppppppcVar21;
  local_84 = iVar55;
  local_70 = local_74;
  local_68 = (char *******)&local_88;
  local_64 = &local_60;
  local_60 = iVar55;
  if (local_ec != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_ec);
      iVar17 = *local_ec;
      bVar58 = (bool)hasExclusiveAccess(local_ec);
    } while (!bVar58);
    *local_ec = iVar17 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar17 == 1) {
      FUN_0028289c(&local_100);
    }
  }
  piVar53 = local_64;
  iVar17 = 0;
  local_e0 = (byte *)0x0;
  local_e4 = (byte *)0x0;
  local_e8 = (byte *)0x0;
  local_f0 = (byte *)0x0;
  if (local_fc < 1) {
LAB_00087014:
    local_100 = local_90;
    if (2 < (int)local_8c) goto LAB_000874ca;
    local_fc = (int)local_8c;
    local_f4 = local_84;
    local_f8 = (char ******)local_88;
    *local_d4 = *local_64;
    local_d4[1] = piVar53[1];
  }
  else {
    ppppppcVar18 = local_d8 + -1;
    do {
      ppppppcVar18 = ppppppcVar18 + 1;
      *ppppppcVar18 = (char *****)0x0;
      iVar17 = iVar17 + 1;
    } while (iVar17 < local_fc);
    if (local_fc < 3) goto LAB_00087014;
LAB_000874ca:
    local_100 = local_90;
    local_ec = (int *)0x0;
    FUN_00288510(&local_100,(string *)&local_90);
  }
  local_f0 = local_80;
  local_e8 = local_78;
  local_e4 = local_74;
  local_e0 = local_70;
  local_ec = local_7c;
  local_dc = local_6c;
  FUN_00050150((string *)&local_90);
  FUN_002829f4(&local_1a0,&local_100);
  iVar17 = 0;
  local_90 = (char *******)&DAT_004651c8;
  local_188 = (char ******)&DAT_004651c8;
  local_184 = 0x8004000c;
  local_17c = 0;
  local_178 = 0;
  local_8c = (char *******)0x8003001c;
  local_84 = 0;
  local_1b8 = (undefined1 *)0x0;
  local_1b4 = 0;
  local_80 = (byte *)0x0;
  local_88 = &local_2e0;
  local_180 = &local_2ec;
  FUN_0035aa14(&local_1a0,&local_188,(string *)&local_90,0);
  iVar40 = 0;
  local_2bc = (char *****)0x0;
  local_2b8 = (char *****)0x0;
  local_2b4 = (char *****)0x0;
  if ((int)local_2e8 - (int)local_2ec < 0xc) {
LAB_00087f74:
    FUN_0024f8a8(auStack_368,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1c98);
    poVar6 = (ostream *)FUN_0024ffcc(auStack_368);
    std::operator<<(poVar6,"  no contour?");
    FUN_0024ff84(auStack_368);
    local_3d8 = (undefined4 *)0x0;
  }
  else {
    dVar65 = -1.0;
    local_3e8 = (char *****)0xffffffff;
    do {
      local_88 = (char *******)((int)local_2ec + iVar40);
      local_8c = (char *******)0x8003000c;
      local_90 = (char *******)&PTR_DAT_00465190;
      local_84 = 0;
      local_80 = (byte *)0x0;
      uVar8 = FUN_0035c1c8((string *)&local_90,0);
      pppppcVar38 = local_2b8;
      dVar59 = (double)CONCAT44(extraout_s1,uVar8);
      if (dVar65 < dVar59) {
        local_3e8 = (char *****)iVar17;
      }
      uVar32 = in_fpscr & 0xfffffff | (uint)(dVar59 < 10.0) << 0x1f | (uint)(dVar59 == 10.0) << 0x1e
      ;
      in_fpscr = uVar32 | (uint)NAN(dVar59) << 0x1c;
      if (dVar65 < dVar59) {
        dVar65 = dVar59;
      }
      bVar4 = (byte)(uVar32 >> 0x18);
      if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        piVar53 = (int *)((int)local_2ec + iVar40);
        if (local_2b8 == local_2b4) {
          FUN_000542d8(&local_2bc,piVar53);
        }
        else if (local_2b8 != (char *****)0x0) {
          iVar9 = piVar53[1];
          iVar19 = *piVar53;
          *local_2b8 = (char ****)0x0;
          local_2b8[1] = (char ****)0x0;
          uVar32 = iVar9 - iVar19;
          local_2b8[2] = (char ****)0x0;
          if ((int)uVar32 >> 3 == 0) {
            ppppcVar56 = (char ****)0x0;
          }
          else {
            if (0x1fffffff < (uint)((int)uVar32 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            ppppcVar56 = operator_new(uVar32);
          }
          *pppppcVar38 = ppppcVar56;
          pppppcVar38[2] = (char ****)((int)ppppcVar56 + uVar32);
          pppppcVar38[1] = ppppcVar56;
          puVar57 = (undefined4 *)*piVar53;
          puVar54 = (undefined4 *)piVar53[1];
          if (puVar57 != puVar54) {
            ppppcVar41 = ppppcVar56;
            puVar25 = puVar57;
            do {
              if (ppppcVar41 != (char ****)0x0) {
                *ppppcVar41 = (char ***)*puVar25;
                ppppcVar41[1] = (char ***)puVar25[1];
              }
              puVar25 = puVar25 + 2;
              ppppcVar41 = ppppcVar41 + 2;
            } while (puVar54 != puVar25);
            ppppcVar56 = (char ****)
                         ((int)ppppcVar56 + ((int)puVar54 - (int)(puVar57 + 2) & 0xfffffff8U) + 8);
          }
          pppppcVar38[1] = ppppcVar56;
        }
      }
      pppppcVar38 = local_2b8;
      iVar17 = iVar17 + 1;
      iVar40 = iVar40 + 0xc;
    } while (iVar17 < ((int)local_2e8 - (int)local_2ec >> 2) * -0x55555555);
    if (local_2bc == local_2b8 && local_3e8 != (char *****)0xffffffff) {
      pppppcVar30 = local_2ec + (int)local_3e8 * 3;
      if (local_2b8 == local_2b4) {
        FUN_000542d8(&local_2bc,pppppcVar30);
      }
      else {
        if (local_2b8 != (char *****)0x0) {
          ppppcVar41 = pppppcVar30[1];
          ppppcVar56 = *pppppcVar30;
          *local_2b8 = (char ****)0x0;
          local_2b8[1] = (char ****)0x0;
          uVar32 = (int)ppppcVar41 - (int)ppppcVar56;
          local_2b8[2] = (char ****)0x0;
          if ((int)uVar32 >> 3 == 0) {
            ppppcVar56 = (char ****)0x0;
          }
          else {
            if (0x1fffffff < (uint)((int)uVar32 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            ppppcVar56 = operator_new(uVar32);
          }
          *pppppcVar38 = ppppcVar56;
          pppppcVar38[2] = (char ****)((int)ppppcVar56 + uVar32);
          pppppcVar38[1] = ppppcVar56;
          ppppcVar42 = *pppppcVar30;
          ppppcVar41 = pppppcVar30[1];
          if (ppppcVar42 != ppppcVar41) {
            ppppcVar20 = ppppcVar56;
            ppppcVar26 = ppppcVar42;
            do {
              if (ppppcVar20 != (char ****)0x0) {
                *ppppcVar20 = *ppppcVar26;
                ppppcVar20[1] = ppppcVar26[1];
              }
              ppppcVar26 = ppppcVar26 + 2;
              ppppcVar20 = ppppcVar20 + 2;
            } while (ppppcVar41 != ppppcVar26);
            ppppcVar56 = (char ****)
                         ((int)ppppcVar56 +
                         ((int)ppppcVar41 - (int)(ppppcVar42 + 2) & 0xfffffff8U) + 8);
          }
          pppppcVar38[1] = ppppcVar56;
        }
        local_2b8 = local_2b8 + 3;
      }
    }
    if (local_2bc == local_2b8) goto LAB_00087f74;
    memset(local_2c8,0,uVar29);
    FUN_002829f4(&local_1a0,&local_100);
    local_184 = 0x8004000c;
    local_17c = 0;
    local_178 = 0;
    local_188 = (char ******)&PTR_DAT_00465190;
    local_180 = &local_2bc;
    memset((string *)&local_90,0,0x20);
    local_90 = (char *******)0x0;
    local_8c = (char *******)0x406fe000;
    uVar8 = FUN_00282bf4();
    local_1b8 = (undefined1 *)0x0;
    local_1b4 = 0;
    FUN_0035b1b0(&local_1a0,&local_188,0xffffffff,(string *)&local_90,0xffffffff,8,uVar8,0x7fffffff,
                 &local_1b8);
    FUN_00060490(&local_100);
    piVar53 = local_2d0;
    local_288 = (uint *)0x0;
    local_284 = 0;
    local_280 = (uint *)0x0;
    local_27c = 0;
    local_278 = (uint *)0x0;
    if (local_2d0 == local_2d4) {
      local_1e8 = (int *)0x0;
      local_1e4[0] = 0;
      local_1e4[1] = 0;
      local_1dc = (int *)0x0;
      local_1d8 = 0;
      local_1d4 = 0;
LAB_00087c8a:
      FUN_0024f8a8(auStack_360,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1cb6
                  );
      poVar6 = (ostream *)FUN_0024ffcc(auStack_360);
      std::operator<<(poVar6,"  no edge left, finish");
      FUN_0024ff84(auStack_360);
      local_3d8 = (undefined4 *)0x0;
    }
    else {
      piVar33 = local_2d4;
      while( true ) {
        uVar29 = local_27c;
        puVar45 = local_280;
        if (local_280 == local_278) {
          local_308 = local_280;
          uStack_304 = local_27c;
          FUN_00074218(&local_288,local_280,local_27c,local_2c8[*piVar33 + piVar33[1] * iVar55] != 0
                      );
        }
        else {
          bVar58 = local_27c == 0x1f;
          local_27c = local_27c + 1;
          if (bVar58) {
            local_280 = local_280 + 1;
            local_27c = 0;
          }
          uVar29 = 1 << (uVar29 & 0xff);
          if (local_2c8[*piVar33 + piVar33[1] * iVar55] == 0) {
            *puVar45 = *puVar45 & ~uVar29;
          }
          else {
            *puVar45 = uVar29 | *puVar45;
          }
        }
        if (piVar53 == piVar33 + 2) break;
        piVar33 = piVar33 + 2;
      }
      local_1e8 = (int *)0x0;
      local_1e4[0] = 0;
      local_1e4[1] = 0;
      local_1dc = (int *)0x0;
      local_1d8 = 0;
      local_1d4 = 0;
      if (local_284 == local_27c && local_288 == local_280) goto LAB_00087c8a;
      local_3d8 = (undefined4 *)0x0;
      uVar29 = *local_288;
      puVar54 = (undefined4 *)((local_27c - local_284) + ((int)local_280 - (int)local_288) * 8);
      local_29c = 1;
      uVar32 = uVar29 & 1;
      local_2a4 = local_3d8;
      local_2a0 = local_3d8;
      uVar71 = local_110;
      if (puVar54 != (undefined4 *)0x0) {
        puVar57 = (undefined4 *)0x1;
        do {
          if (puVar54 == puVar57) {
            if (uVar32 == 0) {
              ppiVar44 = &local_1e8;
            }
            else {
              ppiVar44 = &local_1dc;
            }
            piVar53 = ppiVar44[1];
            if (piVar53 == ppiVar44[2]) {
              local_2a0 = puVar57;
              FUN_00071950(ppiVar44,&local_2a4);
            }
            else {
              if (piVar53 != (int *)0x0) {
                *piVar53 = (int)local_2a4;
                piVar53[1] = (int)puVar57;
                piVar53[2] = local_29c;
              }
              ppiVar44[1] = piVar53 + 3;
              local_2a0 = puVar57;
            }
          }
          else {
            uVar29 = 1 << ((uint)puVar57 & 0x1f);
            if (((uVar29 & local_288[(uint)puVar57 >> 5]) != 0) == uVar32) {
              local_29c = local_29c + 1;
            }
            else {
              if (uVar32 == 0) {
                ppiVar44 = &local_1e8;
              }
              else {
                ppiVar44 = &local_1dc;
              }
              piVar53 = ppiVar44[1];
              if (piVar53 == ppiVar44[2]) {
                local_2a0 = puVar57;
                FUN_00071950(ppiVar44,&local_2a4);
              }
              else {
                if (piVar53 != (int *)0x0) {
                  *piVar53 = (int)local_2a4;
                  piVar53[1] = (int)puVar57;
                  piVar53[2] = local_29c;
                }
                ppiVar44[1] = piVar53 + 3;
                local_2a0 = puVar57;
              }
              local_29c = 1;
              local_2a4 = puVar57;
              if ((uVar29 & local_288[(uint)puVar57 >> 5]) == 0) {
                uVar32 = 0;
              }
              else {
                uVar32 = 1;
              }
            }
          }
          puVar57 = (undefined4 *)((int)puVar57 + 1);
          puVar54 = (undefined4 *)((local_27c - local_284) + ((int)local_280 - (int)local_288) * 8);
        } while (puVar57 <= puVar54);
        uVar29 = *local_288;
        uVar71 = local_110;
      }
      uVar46 = (uint)((1 << (local_284 & 0xff) & uVar29) != 0);
      uVar32 = local_27c - 1;
      uVar29 = local_27c + 0x1e;
      if (-1 < (int)uVar32) {
        uVar29 = uVar32;
      }
      uVar14 = uVar32 & 0x1f;
      puVar45 = local_280 + ((int)uVar29 >> 5);
      if (-1 < (int)-uVar32) {
        uVar14 = -(-uVar32 & 0x1f);
      }
      if ((int)uVar14 < 0) {
        puVar45 = puVar45 + -1;
        uVar14 = uVar14 + 0x20;
      }
      if (((1 << (uVar14 & 0xff) & *puVar45) != 0) == uVar46) {
        piVar53 = (&local_1e8)[uVar46 * 3];
        iVar17 = local_1e4[uVar46 * 3];
        if (1 < (uint)((iVar17 - (int)piVar53 >> 2) * -0x55555555)) {
          iVar40 = *(int *)(iVar17 + -0xc);
          piVar53[2] = piVar53[2] + *(int *)(iVar17 + -4);
          *piVar53 = iVar40;
          local_1e4[uVar46 * 3] = iVar17 + -0xc;
        }
      }
      local_110 = uVar71;
      if ((int *)local_1e4[0] == local_1e8) goto LAB_00087c8a;
      FUN_0005e8c4(local_1d0,"2");
      FUN_000723e8(&local_128,local_1d0);
      if (local_1d0[0] != auStack_1c8) {
        operator_delete(local_1d0[0]);
      }
      puVar54 = (undefined4 *)0x0;
      local_2b0 = (undefined4 *)0x0;
      local_2ac = (undefined4 *)0x0;
      local_2a8 = (undefined4 *)0x0;
      if ((_Rb_tree_node_base *)(param_4 + 4) == *(_Rb_tree_node_base **)(param_4 + 0xc)) {
        pbVar16 = (byte *)0xffffffff;
        iVar17 = -1;
        local_3c0 = -1;
      }
      else {
        p_Var10 = (_Rb_tree_node_base *)
                  std::_Rb_tree_increment(*(_Rb_tree_node_base **)(param_4 + 0xc));
        while ((_Rb_tree_node_base *)(param_4 + 4) != p_Var10) {
          local_188 = (char ******)(int)(-*(float *)(p_Var10 + 0x18) / (float)ppuVar66 + fVar67);
          local_90 = (char *******)(int)(-*(float *)(p_Var10 + 0x14) / (float)ppuVar66 + fVar70);
          if (local_2a8 == puVar54) {
            FUN_000719f4(&local_2b0,&local_188,(string *)&local_90);
          }
          else {
            if (puVar54 != (undefined4 *)0x0) {
              *puVar54 = local_188;
              puVar54[1] = local_90;
            }
            local_2ac = puVar54 + 2;
          }
          puVar54 = local_2ac;
          p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
        }
        if (local_2b0 != puVar54) {
          fVar67 = (float)FUN_000a2ae0();
          iVar40 = (int)((fVar67 / 2000.0) / (float)ppuVar66 + 3.0);
          if (local_2b0 != local_2ac) {
            puVar57 = local_2b0 + 5;
            puVar54 = local_2b0;
            do {
              while( true ) {
                HintPreloadData(puVar57);
                pbVar22 = (byte *)(puVar54[1] - iVar40);
                local_2fc = puVar54[1] + iVar40;
                local_300 = pbVar22;
                iVar19 = puVar57[-5] - iVar40;
                iVar9 = puVar57[-5] + iVar40;
                ppbVar50 = &local_300;
                do {
                  ppbVar51 = ppbVar50 + 1;
                  pbVar16 = *ppbVar50;
                  if ((iVar19 <= iVar9) && ((int)pbVar16 < (int)ppppppcVar21)) {
                    iVar17 = iVar19;
                    do {
                      if (-1 < iVar17) {
                        if (iVar17 < iVar55) {
                          uVar29 = ~(uint)pbVar16 >> 0x1f;
                        }
                        else {
                          uVar29 = 0;
                        }
                        if (((uVar29 != 0) &&
                            (*(char *)((int)local_3b8 + iVar17 + iVar55 * (int)pbVar16) != '\0')) &&
                           (local_2c8[iVar17 + iVar55 * (int)pbVar16] != 0)) goto LAB_00087a1c;
                      }
                      iVar17 = iVar17 + 1;
                    } while (iVar17 <= iVar9);
                  }
                  ppbVar50 = ppbVar51;
                } while (&local_2f8 != ppbVar51);
                if ((int)pbVar22 <= local_2fc) break;
joined_r0x000879ce:
                puVar57 = puVar57 + 2;
                puVar54 = puVar54 + 2;
                if (puVar54 == local_2ac) goto LAB_00087756;
              }
              if (iVar19 < 0) {
                if (-1 < iVar9) {
                  iVar17 = iVar55 * (int)pbVar22 + iVar9;
                  do {
                    bVar58 = pbVar22 == (byte *)0x0;
                    if (-1 < (int)pbVar22) {
                      bVar58 = iVar55 == iVar9;
                    }
                    if (((!bVar58 && (-1 < (int)pbVar22 && iVar9 <= iVar55)) &&
                        ((int)pbVar22 < (int)ppppppcVar21)) &&
                       ((*(char *)((int)local_3b8 + iVar17) != '\0' && (local_2c8[iVar17] != 0))))
                    goto LAB_00087bfe;
                    pbVar22 = pbVar22 + 1;
                    iVar17 = iVar17 + iVar55;
                  } while ((int)pbVar22 <= local_2fc);
                }
                goto joined_r0x000879ce;
              }
              if (-1 < iVar9) {
                iVar17 = iVar55 * (int)pbVar22 + iVar19;
                pcVar15 = (char *)((int)local_3b8 + iVar17);
                pbVar16 = local_2c8 + iVar17;
                do {
                  while( true ) {
                    bVar58 = pbVar22 == (byte *)0x0;
                    if (-1 < (int)pbVar22) {
                      bVar58 = iVar55 == iVar19;
                    }
                    uVar29 = ~(uint)pbVar22 >> 0x1f;
                    if (bVar58 || (-1 >= (int)pbVar22 || iVar55 < iVar19)) break;
                    if ((int)pbVar22 < (int)ppppppcVar21) {
                      HintPreloadData(pcVar15 + iVar55 * 6);
                      if ((*pcVar15 != '\0') && (*pbVar16 != 0)) goto LAB_00087c12;
                      if (iVar9 < iVar55) {
LAB_00087700:
                        if ((pcVar15[iVar9 - iVar19] != '\0') && (pbVar16[iVar9 - iVar19] != 0))
                        goto LAB_00087bfe;
                      }
                    }
LAB_00087710:
                    pbVar22 = pbVar22 + 1;
                    pcVar15 = pcVar15 + iVar55;
                    pbVar16 = pbVar16 + iVar55;
                    if (local_2fc < (int)pbVar22) goto joined_r0x000879ce;
                  }
                  if (iVar55 <= iVar9) {
                    uVar29 = 0;
                  }
                  if (uVar29 == 0) goto LAB_00087710;
                  if ((int)pbVar22 < (int)ppppppcVar21) goto LAB_00087700;
                  pbVar22 = pbVar22 + 1;
                  pcVar15 = pcVar15 + iVar55;
                  pbVar16 = pbVar16 + iVar55;
                } while ((int)pbVar22 <= local_2fc);
                goto joined_r0x000879ce;
              }
              iVar17 = iVar55 * (int)pbVar22 + iVar19;
              do {
                bVar58 = pbVar22 == (byte *)0x0;
                if (-1 < (int)pbVar22) {
                  bVar58 = iVar55 == iVar19;
                }
                if ((((!bVar58 && (-1 < (int)pbVar22 && iVar19 <= iVar55)) &&
                     ((int)pbVar22 < (int)ppppppcVar21)) &&
                    (*(char *)((int)local_3b8 + iVar17) != '\0')) && (local_2c8[iVar17] != 0))
                goto LAB_00087c12;
                pbVar22 = pbVar22 + 1;
                iVar17 = iVar17 + iVar55;
              } while ((int)pbVar22 <= local_2fc);
              puVar54 = puVar54 + 2;
              puVar57 = puVar57 + 2;
            } while (puVar54 != local_2ac);
LAB_00087756:
            pbVar16 = (byte *)0xffffffff;
            iVar17 = -1;
            local_3c0 = -1;
            puVar54 = (undefined4 *)0x0;
            goto LAB_0008776e;
          }
        }
        pbVar16 = (byte *)0xffffffff;
        iVar17 = -1;
        local_3c0 = -1;
        puVar54 = (undefined4 *)0x0;
      }
LAB_0008776e:
      local_2c4 = local_2c8;
      if (local_2c0 != local_2c8) {
        FUN_000741c0(&local_2c8);
      }
      FUN_0005e8c4(&local_1b8,"3");
      FUN_000723e8(&local_128,&local_1b8);
      if (local_1b8 != auStack_1b0) {
        operator_delete(local_1b8);
      }
      if (puVar54 == (undefined4 *)0x0) {
        if ((int)local_2d0 - (int)local_2d4 < 8) goto LAB_00087f9e;
        fVar67 = 3.4028235e+38;
        iVar9 = -1;
        iVar55 = 0;
        do {
          dVar65 = (double)VectorSignedToFloat(iVar63 - local_2d4[iVar55 * 2],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar59 = (double)VectorSignedToFloat(iVar61 - local_2d4[iVar55 * 2 + 1],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar65 = hypot(dVar65,dVar59);
          in_fpscr = in_fpscr & 0xfffffff;
          if ((float)dVar65 < fVar67) {
            fVar67 = (float)dVar65;
            iVar9 = iVar55;
          }
          iVar55 = iVar55 + 1;
        } while (iVar55 < (int)local_2d0 - (int)local_2d4 >> 3);
LAB_00087808:
        FUN_0005e8c4(&local_1a0,"4");
        FUN_000723e8(&local_128,&local_1a0);
        if (local_1a0 != auStack_198) {
          operator_delete(local_1a0);
        }
        if (iVar9 != -1) {
          fVar67 = (float)VectorSignedToFloat(local_2d4[iVar9 * 2] - iVar69,
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar70 = (float)VectorSignedToFloat(iVar68 - local_2d4[iVar9 * 2 + 1],
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_5 = fVar67 * (float)ppuVar66;
          param_5[1] = fVar70 * (float)ppuVar66;
          FUN_0005e8c4(&local_188,"FindWallFollowEntrance end vm:");
          FUN_0004ad6c(&local_188);
          if ((char *******)local_188 != &local_180) {
            operator_delete(local_188);
          }
          FUN_0024f8a8(auStack_318,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x1d6b);
          poVar6 = (ostream *)FUN_0024ffcc(auStack_318);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,"  entrance=(",0xc);
          poVar6 = std::ostream::_M_insert<double>((double)*param_5);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,",",1);
          poVar6 = std::ostream::_M_insert<double>((double)param_5[1]);
          std::operator<<(poVar6,")");
          FUN_0024ff84(auStack_318);
          FUN_0024f8a8(auStack_310,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x1d6c);
          poVar6 = (ostream *)FUN_0024ffcc(auStack_310);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar6,"  FindWallFollowEntrance, t=",0x1c);
          FUN_00029584((string *)&local_90,&local_128);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,(char *)local_90,(int)local_8c);
          if ((char ********)local_90 != &local_88) {
            operator_delete(local_90);
          }
          FUN_0024ff84(auStack_310);
          local_3d8 = puVar52;
        }
      }
      else {
        iVar55 = (int)local_2d0 - (int)local_2d4 >> 3;
        if (iVar55 < 1) {
          iVar61 = -1;
        }
        else {
          iVar63 = 0;
          iVar61 = -1;
          piVar53 = local_2d4;
          do {
            if ((local_2d4[iVar63 * 2] == iVar17) && ((byte *)piVar53[1] == pbVar16)) {
              iVar61 = iVar63;
            }
            iVar63 = iVar63 + 1;
            piVar53 = piVar53 + 2;
          } while (iVar63 != iVar55);
        }
        if ((int *)local_1e4[0] == local_1e8) {
LAB_00087f9e:
          iVar9 = -1;
          goto LAB_00087808;
        }
        iVar63 = 0;
        iVar19 = 0x7fffffff;
        iVar40 = 0;
        iVar9 = 0;
        piVar53 = local_1e8;
        do {
          piVar33 = piVar53 + 3;
          iVar27 = piVar53[1] + -1;
          if (iVar27 < 0) {
            iVar27 = iVar55 + -1;
          }
          iVar27 = iVar61 - iVar27;
          if (iVar27 < 0) {
            iVar27 = iVar27 + iVar55;
          }
          if (iVar27 < iVar19) {
            iVar9 = *piVar53;
            iVar63 = piVar53[2];
            iVar19 = iVar27;
            iVar40 = piVar53[1];
          }
          piVar53 = piVar33;
        } while ((int *)local_1e4[0] != piVar33);
        if (iVar19 == 0x7fffffff) goto LAB_00087f9e;
        iVar40 = iVar40 + -1;
        if (iVar40 < 0) {
          iVar40 = iVar55 + -1;
        }
        dVar65 = (double)VectorSignedToFloat(iVar17 - local_2d4[iVar40 * 2],
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar59 = (double)VectorSignedToFloat((int)pbVar16 - local_2d4[iVar40 * 2 + 1],
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar65 = hypot(dVar65,dVar59);
        dVar59 = (double)(float)ppuVar66;
        fVar70 = (float)(dVar59 * dVar65);
        fVar67 = (float)FUN_000a2ae0();
        fVar67 = fVar67 / 1000.0 + fVar67 / 1000.0 + 0.25;
        FUN_0024f8a8(auStack_358,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x1d32);
        poVar6 = (ostream *)FUN_0024ffcc(auStack_358);
        std::__ostream_insert<char,std::char_traits<char>>(poVar6,"  dist=",7);
        poVar6 = std::ostream::_M_insert<double>((double)fVar70);
        std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
        std::ostream::_M_insert<double>((double)fVar67);
        FUN_0024ff84(auStack_358);
        uVar32 = in_fpscr & 0xfffffff | (uint)(fVar70 < fVar67) << 0x1f |
                 (uint)(fVar70 == fVar67) << 0x1e;
        uVar29 = uVar32 | (uint)(NAN(fVar70) || NAN(fVar67)) << 0x1c;
        bVar4 = (byte)(uVar32 >> 0x18);
        if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(uVar29 >> 0x1c) & 1)) {
          fVar70 = (float)VectorSignedToFloat(iVar63,(byte)(uVar29 >> 0x16) & 3);
          fVar67 = 0.0;
          if (0 < iVar63) {
            iVar55 = 0;
            do {
              iVar61 = (int)local_2d0 - (int)local_2d4 >> 3;
              if (iVar55 < iVar61) {
                iVar17 = iVar55;
              }
              else {
                iVar17 = iVar55 - iVar61;
              }
              iVar55 = iVar55 + 1;
              if (iVar55 < iVar61) {
                iVar61 = iVar55;
              }
              else {
                iVar61 = iVar55 - iVar61;
              }
              dVar65 = (double)VectorSignedToFloat(local_2d4[iVar17 * 2] - local_2d4[iVar61 * 2],
                                                   (byte)(uVar29 >> 0x16) & 3);
              dVar60 = (double)VectorSignedToFloat(local_2d4[iVar17 * 2 + 1] -
                                                   local_2d4[iVar61 * 2 + 1],
                                                   (byte)(uVar29 >> 0x16) & 3);
              dVar65 = hypot(dVar65,dVar60);
              fVar67 = (float)((double)fVar67 + dVar65);
            } while (iVar63 != iVar55);
          }
          FUN_0024f8a8(auStack_348,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x1d3a);
          poVar6 = (ostream *)FUN_0024ffcc(auStack_348);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,"  uncover=",10);
          poVar6 = std::ostream::_M_insert<double>((double)(fVar70 * (float)ppuVar66));
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
          dVar65 = (double)((float)ppuVar66 * fVar67);
          poVar6 = std::ostream::_M_insert<double>(dVar65);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
          std::ostream::_M_insert<double>(1.0);
          FUN_0024ff84(auStack_348);
          uVar29 = uVar29 & 0xfffffff;
          if (fVar70 * (float)ppuVar66 < 1.0) {
            puVar34 = auStack_340;
            FUN_0024f8a8(puVar34,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x1d3c);
            poVar6 = (ostream *)FUN_0024ffcc(puVar34);
            std::operator<<(poVar6,"  last uncover too short, finish");
            goto LAB_00087bf6;
          }
          dVar60 = (double)VectorSignedToFloat(local_2d4[iVar9 * 2] - local_2d4[iVar40 * 2],
                                               (byte)(uVar29 >> 0x16) & 3);
          __y = (double)VectorSignedToFloat(local_2d4[iVar9 * 2 + 1] - local_2d4[iVar40 * 2 + 1],
                                            (byte)(uVar29 >> 0x16) & 3);
          dVar60 = hypot(dVar60,__y);
          FUN_0024f8a8(auStack_338,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x1d45);
          poVar6 = (ostream *)FUN_0024ffcc(auStack_338);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,"  length=",9);
          poVar6 = std::ostream::_M_insert<double>((double)(float)(dVar59 * dVar60));
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
          poVar6 = std::ostream::_M_insert<double>(1.0);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,",",1);
          poVar6 = std::ostream::_M_insert<double>(dVar65);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
          std::ostream::_M_insert<double>(1.5707963705062866);
          FUN_0024ff84(auStack_338);
          uVar29 = uVar29 & 0xfffffff;
          if (((float)(dVar59 * dVar60) < 1.0) && ((float)ppuVar66 * fVar67 < 1.5707964)) {
            puVar34 = auStack_330;
            FUN_0024f8a8(puVar34,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x1d47);
            poVar6 = (ostream *)FUN_0024ffcc(puVar34);
            std::operator<<(poVar6,"  uncover length too short, finish");
            goto LAB_00087bf6;
          }
          fVar67 = (float)FUN_000a2ae0();
          local_90 = (char *******)0x0;
          local_8c = (char *******)0x0;
          local_88 = (char *******)0x0;
          iVar55 = ((int)local_2ac - (int)local_2b0 >> 3) + -1;
          if (local_3c0 < iVar55 && -1 < local_3c0) {
            dVar65 = (double)VectorSignedToFloat(local_2b0[local_3c0 * 2] - local_2b0[iVar55 * 2],
                                                 (byte)(uVar29 >> 0x16) & 3);
            dVar60 = (double)VectorSignedToFloat(local_2b0[local_3c0 * 2 + 1] -
                                                 local_2b0[iVar55 * 2 + 1],
                                                 (byte)(uVar29 >> 0x16) & 3);
            dVar65 = hypot(dVar65,dVar60);
            puVar54 = local_2ac;
            dVar60 = (double)VectorSignedToFloat((int)((fVar67 / 1000.0) / (float)ppuVar66 + 2.0),
                                                 (byte)(uVar29 >> 0x16) & 3);
            uVar29 = uVar29 & 0xfffffff;
            if (dVar60 <= dVar65) {
              uVar32 = (int)local_8c - (int)local_90 >> 3;
            }
            else {
              puVar57 = local_2b0 + local_3c0 * 2;
              uVar14 = (int)local_2ac - (int)puVar57;
              uVar46 = (int)uVar14 >> 3;
              if ((uint)((int)local_88 - (int)local_90 >> 3) < uVar46) {
                pppppppcVar11 = (char *******)0x0;
                pppppppcVar48 = pppppppcVar11;
                if (uVar46 != 0) {
                  if (0x1fffffff < uVar46) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  pppppppcVar11 = operator_new(uVar14);
                  pppppppcVar48 = pppppppcVar11;
                }
                for (; puVar57 != puVar54; puVar57 = puVar57 + 2) {
                  if (pppppppcVar11 != (char *******)0x0) {
                    *pppppppcVar11 = (char ******)*puVar57;
                    pppppppcVar11[1] = (char ******)puVar57[1];
                  }
                  pppppppcVar11 = pppppppcVar11 + 2;
                }
                if (local_90 != (char *******)0x0) {
                  operator_delete(local_90);
                }
                local_8c = (char *******)((int)pppppppcVar48 + uVar14);
                uVar32 = (int)local_8c - (int)pppppppcVar48 >> 3;
                local_90 = pppppppcVar48;
                local_88 = local_8c;
              }
              else {
                uVar32 = (int)local_8c - (int)local_90 >> 3;
                if (uVar32 < uVar46) {
                  puVar54 = (undefined4 *)((int)puVar57 + ((int)local_8c - (int)local_90));
                  uVar46 = uVar32;
                  pppppppcVar11 = local_90;
                  if (0 < (int)uVar32) {
                    do {
                      uVar46 = uVar46 - 1;
                      *pppppppcVar11 = (char ******)*puVar57;
                      pppppppcVar11[1] = (char ******)puVar57[1];
                      pppppppcVar11 = pppppppcVar11 + 2;
                      puVar57 = puVar57 + 2;
                    } while (uVar46 != 0);
                  }
                  puVar57 = puVar54;
                  pppppppcVar11 = local_8c;
                  if (local_2ac != puVar54) {
                    do {
                      if (pppppppcVar11 != (char *******)0x0) {
                        *pppppppcVar11 = (char ******)*puVar57;
                        pppppppcVar11[1] = (char ******)puVar57[1];
                      }
                      puVar57 = puVar57 + 2;
                      pppppppcVar11 = pppppppcVar11 + 2;
                    } while (local_2ac != puVar57);
                    local_8c = (char *******)
                               ((int)local_8c +
                               ((int)local_2ac - (int)(puVar54 + 2) & 0xfffffff8U) + 8);
                    uVar32 = (int)local_8c - (int)local_90 >> 3;
                  }
                }
                else {
                  uVar32 = uVar46;
                  pppppppcVar11 = local_90;
                  if ((int)uVar46 < 1) {
                    uVar32 = 0;
                    local_8c = local_90;
                  }
                  else {
                    do {
                      uVar32 = uVar32 - 1;
                      *pppppppcVar11 = (char ******)*puVar57;
                      pppppppcVar11[1] = (char ******)puVar57[1];
                      pppppppcVar11 = pppppppcVar11 + 2;
                      puVar57 = puVar57 + 2;
                    } while (uVar32 != 0);
                    local_8c = (char *******)((int)local_90 + uVar14);
                    uVar32 = uVar46;
                  }
                }
              }
            }
            if (uVar32 < 4) goto LAB_00087eac;
            local_274 = &PTR_DAT_00465190;
            local_270 = 0x8003000c;
            local_268 = 0;
            local_264 = 0;
            local_26c = (string *)&local_90;
            uVar8 = FUN_0035c1c8(&local_274,0);
            dVar65 = (double)CONCAT44(extraout_s1_00,uVar8);
          }
          else {
LAB_00087eac:
            dVar65 = 0.0;
          }
          dVar59 = dVar65 * dVar59 * dVar59;
          FUN_0024f8a8(auStack_328,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x1d4f);
          poVar6 = (ostream *)FUN_0024ffcc(auStack_328);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,"  area=",7);
          poVar6 = std::ostream::_M_insert<double>(dVar59);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,"/",1);
          poVar6 = std::ostream::_M_insert<double>(2.0);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,", loop.size=",0xc);
          std::ostream::_M_insert<unsigned_long>((ulong)poVar6);
          FUN_0024ff84(auStack_328);
          uVar29 = uVar29 & 0xfffffff | (uint)(dVar59 < 2.0) << 0x1f | (uint)(dVar59 == 2.0) << 0x1e
          ;
          in_fpscr = uVar29 | (uint)NAN(dVar59) << 0x1c;
          bVar4 = (byte)(uVar29 >> 0x18);
          if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            if (local_90 != (char *******)0x0) {
              operator_delete(local_90);
            }
            goto LAB_00087808;
          }
          FUN_0024f8a8(auStack_320,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x1d51);
          poVar6 = (ostream *)FUN_0024ffcc(auStack_320);
          std::operator<<(poVar6,"  loop to begin, cover enough area, finish");
          FUN_0024ff84(auStack_320);
          if (local_90 != (char *******)0x0) {
            operator_delete(local_90);
          }
        }
        else {
          puVar34 = auStack_350;
          FUN_0024f8a8(puVar34,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x1d34);
          poVar6 = (ostream *)FUN_0024ffcc(puVar34);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar6,"  loop to begin, finish, dist=",0x1e);
          poVar6 = std::ostream::_M_insert<double>((double)fVar70);
          std::__ostream_insert<char,std::char_traits<char>>(poVar6,",thres=",7);
          std::ostream::_M_insert<double>((double)fVar67);
LAB_00087bf6:
          FUN_0024ff84(puVar34);
        }
      }
      if (local_2b0 != (undefined4 *)0x0) {
        operator_delete(local_2b0);
      }
    }
    if (local_1dc != (int *)0x0) {
      operator_delete(local_1dc);
    }
    if (local_1e8 != (int *)0x0) {
      operator_delete(local_1e8);
    }
    FUN_00035f88(&local_288);
  }
  FUN_00051af0(&local_2bc);
  if (local_388 != (char *)0x0) {
    operator_delete(local_388);
  }
  if (local_134 != (byte *)0x0) {
    operator_delete(local_134);
  }
  if (local_2c8 != (byte *)0x0) {
    operator_delete(local_2c8);
  }
  FUN_00050150(&local_c8);
  if (local_3b8 != (void *)0x0) {
    operator_delete(local_3b8);
  }
LAB_00086b2e:
  if (local_2d4 != (int *)0x0) {
    operator_delete(local_2d4);
  }
  if (local_2e0 != (char ******)0x0) {
    operator_delete(local_2e0);
  }
  pppppcVar38 = local_2e8;
  pppppcVar30 = local_2ec;
  if (local_2ec != local_2e8) {
    do {
      if (*pppppcVar30 != (char ****)0x0) {
        operator_delete(*pppppcVar30);
      }
      pppppcVar30 = pppppcVar30 + 3;
    } while (pppppcVar38 != pppppcVar30);
    pppppcVar38 = local_2ec;
  }
  if (pppppcVar38 != (char *****)0x0) {
    operator_delete(pppppcVar38);
  }
  FUN_00050150(&local_100);
  if (local_158 != (byte *)0x0) {
    operator_delete(local_158);
  }
  if (local_2f8 != (byte *)0x0) {
    operator_delete(local_2f8);
  }
  pvVar43 = local_118;
  if (local_11c != local_118) {
    pvVar31 = (void *)((int)local_11c + 8);
    pvVar39 = local_11c;
    do {
      if (*(void **)((int)pvVar31 + -8) != pvVar31) {
        operator_delete(*(void **)((int)pvVar31 + -8));
      }
      pvVar39 = (void *)((int)pvVar39 + 0x18);
      pvVar31 = (void *)((int)pvVar31 + 0x18);
    } while (pvVar43 != pvVar39);
    pvVar43 = local_11c;
  }
  if (pvVar43 != (void *)0x0) {
    operator_delete(pvVar43);
  }
  if (local_128 == (void *)0x0) {
    return local_3d8;
  }
  operator_delete(local_128);
  return local_3d8;
}

