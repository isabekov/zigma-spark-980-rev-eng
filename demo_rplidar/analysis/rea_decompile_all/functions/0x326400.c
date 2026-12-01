// rea decompile_all
// name: FUN_00326400
// address: 0x326400
// body: available
// range: 0x326400-0x3266bb inclusive
// range: 0x3266d4-0x32738b inclusive
// range: 0x3273b8-0x328741 inclusive
// range: 0x328784-0x3287a3 inclusive
// range: 0x3287e8-0x32881d inclusive
// range: 0x328848-0x32885b inclusive
// range: 0x32887a-0x328881 inclusive
// range: 0x32889a-0x3288c7 inclusive
// range: 0x32891e-0x328959 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00326400(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,int *param_7,undefined8 *param_8,double param_9,
                 double param_10,double param_11,undefined4 param_12,undefined4 param_13,
                 uint param_14,int param_15)

{
  char cVar1;
  undefined2 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  byte bVar9;
  short sVar10;
  float fVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined2 *puVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int *piVar31;
  undefined2 *puVar32;
  int *piVar33;
  float *pfVar34;
  int *piVar35;
  double *pdVar36;
  undefined1 *__s;
  double *pdVar37;
  undefined4 *puVar38;
  int *piVar39;
  float *pfVar40;
  undefined4 *puVar41;
  int *piVar42;
  int *piVar43;
  int iVar44;
  float *pfVar45;
  double *pdVar46;
  int *piVar47;
  float *extraout_r12;
  int iVar48;
  int iVar49;
  bool bVar50;
  uint in_fpscr;
  undefined4 uVar51;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  double in_d4;
  double dVar52;
  double in_d5;
  double in_d6;
  undefined8 uVar53;
  undefined8 uVar54;
  float fVar55;
  float fVar56;
  double dVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float *local_814;
  float *local_80c;
  int *local_804;
  int *local_800;
  int local_7f8;
  float *local_7f4;
  float *local_7f0;
  int *local_7e8;
  int *local_7e4;
  int *local_7e0;
  float *local_7dc;
  int *local_7d4;
  int *local_7cc;
  int *local_7c4;
  float *local_7c0;
  int *local_7bc;
  float *local_7b8;
  int *local_7b4;
  double local_7a8 [4];
  undefined8 local_788;
  undefined8 local_780;
  int *local_768;
  int *local_764;
  undefined2 local_75c;
  char local_75a;
  int local_758;
  int local_754;
  int local_750;
  uint *local_74c;
  int *local_748;
  uint *local_744;
  int *local_740;
  float *local_73c;
  float *local_738;
  undefined4 local_734;
  undefined1 *local_730 [2];
  undefined1 auStack_728 [16];
  undefined1 *local_718 [2];
  undefined1 auStack_710 [16];
  undefined1 *local_700 [2];
  undefined1 auStack_6f8 [16];
  undefined1 *local_6e8 [2];
  undefined1 auStack_6e0 [16];
  int *local_6d0;
  int local_6cc;
  int local_6c8 [4];
  int *local_6b8;
  int local_6b4;
  int local_6b0 [4];
  undefined1 *local_6a0 [2];
  undefined1 auStack_698 [16];
  int *local_688;
  int local_684;
  int local_680 [4];
  undefined1 *local_670 [2];
  undefined1 auStack_668 [16];
  undefined1 *local_658 [2];
  undefined1 auStack_650 [16];
  undefined1 *local_640 [2];
  undefined1 auStack_638 [16];
  undefined1 *local_628 [2];
  undefined1 auStack_620 [16];
  undefined1 *local_610 [2];
  undefined1 auStack_608 [16];
  undefined1 *local_5f8 [2];
  undefined1 auStack_5f0 [16];
  undefined1 *local_5e0 [2];
  undefined1 auStack_5d8 [16];
  undefined1 *local_5c8 [2];
  undefined1 auStack_5c0 [16];
  undefined1 *local_5b0 [2];
  undefined1 auStack_5a8 [16];
  undefined1 *local_598 [2];
  undefined1 auStack_590 [16];
  byte local_580;
  byte local_57f;
  byte local_57e;
  int local_57c;
  int local_578;
  int local_574;
  float local_570;
  float local_56c;
  float local_568;
  byte local_564;
  byte local_563;
  byte local_562;
  int local_560;
  int local_55c;
  int local_558;
  float local_554;
  float local_550;
  float local_54c;
  undefined1 auStack_548 [28];
  undefined1 auStack_52c [28];
  undefined4 local_510;
  float local_50c;
  float local_508;
  undefined4 uStack_504;
  undefined4 local_500;
  undefined4 uStack_4fc;
  undefined4 local_4f8;
  undefined4 uStack_4f4;
  int local_4ec [6];
  int local_4d4;
  int local_4d0;
  int local_4cc;
  int local_4c8 [6];
  int local_4b0;
  int local_4ac;
  int local_4a8;
  int local_4a4 [6];
  int local_48c;
  int local_488;
  int local_484;
  int local_480 [6];
  int local_468;
  int local_464;
  int local_460;
  int local_45c [6];
  int local_444;
  int local_440;
  int local_43c;
  int local_438 [6];
  int local_420;
  int local_41c;
  int local_418;
  undefined1 auStack_414 [108];
  undefined1 auStack_3a8 [108];
  undefined1 auStack_33c [108];
  undefined1 auStack_2d0 [108];
  undefined1 auStack_264 [108];
  undefined1 auStack_1f8 [108];
  undefined4 local_18c;
  float local_188;
  float local_184;
  undefined1 local_120 [8];
  double local_118;
  double local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  
  pdVar37 = local_7a8;
  local_788 = CONCAT44(param_2,param_1);
  local_780 = CONCAT44(param_4,param_3);
  local_74c = (uint *)0x0;
  local_748 = (int *)0x0;
  local_73c = (float *)0x0;
  local_738 = (float *)0x0;
  local_734 = 0;
  local_7a8[0] = in_d4;
  local_7a8[1] = in_d5;
  local_7a8[2] = in_d6;
  local_768 = param_6;
  local_764 = param_7;
  if (param_8 != (undefined8 *)0x0) {
    memset(param_8,0,0x40);
  }
  local_510 = 0;
  local_510._1_1_ = 0;
  local_510._2_1_ = 0;
  local_510._3_1_ = '\0';
  local_50c = 0.0;
  local_500 = 0;
  uStack_4fc = 0;
  local_508 = 0.0;
  uStack_504 = 0;
  local_4f8 = 0;
  uStack_4f4 = 0;
  local_570 = 0.0;
  local_56c = 0.0;
  local_568 = 0.0;
  local_580 = 0;
  local_57f = 0;
  local_57e = 0;
  local_57c = 0;
  local_578 = 0;
  local_574 = 0;
  local_564 = 0;
  local_563 = 0;
  local_562 = 0;
  local_560 = 0;
  local_55c = 0;
  local_558 = 0;
  local_554 = 0.0;
  local_550 = 0.0;
  local_54c = 0.0;
  puVar15 = (uint *)FUN_002d6c68(param_5,auStack_548,0,0);
  uVar29 = local_510;
  uVar26 = *puVar15;
  uVar27 = uVar26 & 0xfff;
  local_510 = uVar29;
  if (((int)uVar27 >> 3 & 0xfffffffdU) != 0) {
    local_730[0] = auStack_728;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320eec(local_730,"Number of channels in input image must be 1 or 3","");
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f64(&local_b0);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f94(local_718);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfcc8(auStack_414,0xfffffffb,local_730,&local_b0,local_718,0x1db);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002c01e0(auStack_414);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfaa0(auStack_414);
    uVar29 = local_510;
    if (local_718[0] != auStack_710) {
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar29;
      uVar29 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      operator_delete(local_718[0]);
      uVar29 = local_510;
    }
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    uVar29 = local_510;
    if ((undefined8 *)local_b0 != &local_a8) {
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete((undefined8 *)local_b0);
      uVar29 = local_510;
      bVar12 = local_510._1_1_;
      bVar13 = local_510._2_1_;
      cVar1 = local_510._3_1_;
    }
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    local_670[0] = local_730[0];
    uVar29 = local_510;
    if (local_730[0] == auStack_728) goto LAB_00326d82;
LAB_00326d78:
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    uVar29 = local_510;
    local_510._1_1_ = bVar12;
    local_510._2_1_ = bVar13;
    local_510._3_1_ = cVar1;
    operator_delete(local_670[0]);
    uVar29 = local_510;
    bVar12 = local_510._1_1_;
    bVar13 = local_510._2_1_;
    cVar1 = local_510._3_1_;
    goto LAB_00326d82;
  }
  uVar28 = param_14 & 0xff;
  bVar12 = local_510._1_1_;
  bVar13 = local_510._2_1_;
  cVar1 = local_510._3_1_;
  if (((param_14 & 0xfb) != 0) && (uVar28 != 8)) {
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320fd4(local_700,"Connectivity must be 4, 0(=4) or 8");
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f64(&local_b0);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f94(local_6e8);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfcc8(auStack_3a8,0xffffff32,local_700,&local_b0,local_6e8,0x1e2);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002c01e0(auStack_3a8);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfaa0(auStack_3a8);
    uVar29 = local_510;
    if (local_6e8[0] != auStack_6e0) {
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar29;
      uVar29 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      operator_delete(local_6e8[0]);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
    }
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    if ((undefined8 *)local_b0 != &local_a8) {
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete((undefined8 *)local_b0);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
    }
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    uVar29 = local_510;
    if (local_700[0] != auStack_6f8) {
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete(local_700[0]);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      uVar29 = local_510;
    }
  }
  local_510._3_1_ = cVar1;
  local_510._2_1_ = bVar13;
  local_510._1_1_ = bVar12;
  local_510 = uVar29;
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  if (param_15 == 0) {
    uVar29 = ((param_14 ^ 0x20000) & 0x3ffff) >> 0x11;
  }
  else {
    uVar29 = 0;
  }
  iVar20 = ((int)uVar27 >> 3) + 1;
  pdVar46 = pdVar37 + iVar20;
  pdVar36 = (double *)register0x00000054;
  do {
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    dVar57 = *pdVar37;
    pdVar37 = pdVar37 + 1;
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar57 < 0.0) {
LAB_0032657c:
      local_758 = 0x28;
      local_6d0 = local_6c8;
      uVar22 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      local_6d0 = (int *)std::__cxx11::string::_M_create((uint *)&local_6d0,(uint)&local_758);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      local_6c8[0] = local_758;
      piVar31 = local_6d0;
      piVar47 = (int *)"lo_diff and up_diff must be non-negative";
      do {
        piVar25 = piVar31;
        iVar17 = piVar47[1];
        iVar21 = piVar47[2];
        iVar30 = piVar47[3];
        bVar50 = piVar47 != (int *)0x40f628;
        *piVar25 = *piVar47;
        piVar25[1] = iVar17;
        piVar25[2] = iVar21;
        piVar25[3] = iVar30;
        piVar31 = piVar25 + 4;
        piVar47 = piVar47 + 4;
      } while (bVar50);
      piVar25[4] = 0x6167656e;
      piVar25[5] = 0x65766974;
      local_a8 = (double)0x46646f6f6c467663;
      local_6cc = local_758;
      *(char *)((int)local_6d0 + local_758) = '\0';
      local_a0 = (double)CONCAT44(local_a0._4_4_,0x6c6c69);
      local_754 = 0x67;
      local_b0 = (double)CONCAT44(0xb,&local_a8);
      local_6b8 = local_6b0;
      uVar22 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      local_6b8 = (int *)std::__cxx11::string::_M_create((uint *)&local_6b8,(uint)&local_754);
      uVar22 = local_510;
      local_6b0[0] = local_754;
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar22;
      uVar22 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      memcpy(local_6b8,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/floodfill.cpp"
             ,0x67);
      uVar22 = local_510;
      local_6b4 = local_754;
      *(undefined1 *)((int)local_6b8 + local_754) = 0;
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar22;
      uVar22 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      FUN_002bfcc8(auStack_33c,0xfffffffb,&local_6d0,&local_b0,&local_6b8,0x1e9);
      uVar22 = local_510;
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar22;
      uVar22 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      FUN_002c01e0(auStack_33c);
      uVar22 = local_510;
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar22;
      uVar22 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      FUN_002bfaa0(auStack_33c);
      uVar22 = local_510;
      if (local_6b8 != local_6b0) {
        bVar12 = local_510._2_1_;
        bVar13 = local_510._1_1_;
        cVar1 = local_510._3_1_;
        local_510 = uVar22;
        uVar22 = local_510;
        local_510._1_1_ = bVar13;
        local_510._2_1_ = bVar12;
        local_510._3_1_ = cVar1;
        operator_delete(local_6b8);
        cVar1 = local_510._3_1_;
        bVar13 = local_510._2_1_;
        bVar12 = local_510._1_1_;
        uVar22 = local_510;
        local_510._1_1_ = bVar12;
        local_510._2_1_ = bVar13;
        local_510._3_1_ = cVar1;
      }
      local_510 = uVar22;
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      if ((undefined8 *)local_b0 != &local_a8) {
        uVar22 = local_510;
        local_510._1_1_ = bVar12;
        local_510._2_1_ = bVar13;
        local_510._3_1_ = cVar1;
        operator_delete((undefined8 *)local_b0);
        cVar1 = local_510._3_1_;
        bVar13 = local_510._2_1_;
        bVar12 = local_510._1_1_;
      }
      local_510._3_1_ = cVar1;
      local_510._2_1_ = bVar13;
      local_510._1_1_ = bVar12;
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      if (local_6d0 != local_6c8) {
        uVar22 = local_510;
        local_510._1_1_ = bVar12;
        local_510._2_1_ = bVar13;
        local_510._3_1_ = cVar1;
        operator_delete(local_6d0);
        cVar1 = local_510._3_1_;
        bVar13 = local_510._2_1_;
        bVar12 = local_510._1_1_;
      }
    }
    else if (*pdVar36 < 0.0) goto LAB_0032657c;
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    in_fpscr = in_fpscr & 0xfffffff;
    if (2.220446049250313e-16 <= ABS(dVar57)) {
      uVar29 = 0;
    }
    else if (2.220446049250313e-16 <= ABS(*pdVar36)) {
      uVar29 = 0;
    }
    pdVar36 = pdVar36 + 1;
  } while (pdVar46 != pdVar37);
  piVar47 = (int *)puVar15[6];
  piVar31 = (int *)puVar15[5];
  if (param_6 < piVar47) {
    if (piVar31 <= param_7) goto LAB_003266ea;
  }
  else {
LAB_003266ea:
    local_6a0[0] = auStack_698;
    uVar22 = local_510;
    local_510._1_1_ = bVar12;
    local_510._2_1_ = bVar13;
    local_510._3_1_ = cVar1;
    FUN_00320eec(local_6a0,"Seed point is outside of image","");
    uVar22 = local_510;
    local_750 = 0x67;
    local_a8 = 1.295240630765453e+31;
    local_a0 = (double)CONCAT44(local_a0._4_4_,0x6c6c69);
    local_b0 = (double)CONCAT44(0xb,&local_a8);
    local_688 = local_680;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar22;
    uVar22 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    local_688 = (int *)std::__cxx11::string::_M_create((uint *)&local_688,(uint)&local_750);
    uVar22 = local_510;
    local_680[0] = local_750;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar22;
    uVar22 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    memcpy(local_688,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/floodfill.cpp"
           ,0x67);
    uVar22 = local_510;
    local_684 = local_750;
    *(undefined1 *)((int)local_688 + local_750) = 0;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar22;
    uVar22 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfcc8(auStack_2d0,0xffffff2d,local_6a0,&local_b0,&local_688,0x1f1);
    uVar22 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar22;
    uVar22 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002c01e0(auStack_2d0);
    uVar22 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar22;
    uVar22 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfaa0(auStack_2d0);
    uVar22 = local_510;
    if (local_688 != local_680) {
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar22;
      uVar22 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      operator_delete(local_688);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      uVar22 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
    }
    local_510 = uVar22;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    if ((undefined8 *)local_b0 != &local_a8) {
      uVar22 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete((undefined8 *)local_b0);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
    }
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    if (local_6a0[0] != auStack_698) {
      uVar22 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete(local_6a0[0]);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
    }
  }
  local_510._3_1_ = cVar1;
  local_510._2_1_ = bVar13;
  local_510._1_1_ = bVar12;
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  uVar22 = local_510;
  local_510._1_1_ = bVar12;
  local_510._2_1_ = bVar13;
  local_510._3_1_ = cVar1;
  FUN_002d5c74(&local_788,&local_510,uVar27,0);
  uVar22 = local_510;
  piVar25 = piVar31;
  if ((int)piVar31 <= (int)piVar47) {
    piVar25 = piVar47;
  }
  bVar12 = local_510._2_1_;
  bVar13 = local_510._1_1_;
  cVar1 = local_510._3_1_;
  local_510 = uVar22;
  uVar22 = local_510;
  local_510._1_1_ = bVar13;
  local_510._2_1_ = bVar12;
  local_510._3_1_ = cVar1;
  FUN_003211c8(&local_73c,(int)piVar25 << 1);
  fVar55 = local_18c;
  fVar59 = local_508;
  fVar11 = local_50c;
  cVar1 = local_510._3_1_;
  bVar14 = local_510._2_1_;
  bVar9 = local_510._1_1_;
  uVar22 = local_510;
  uVar26 = uVar26 & 7;
  local_510 = uVar22;
  local_510._1_1_ = bVar9;
  local_510._2_1_ = bVar14;
  local_510._3_1_ = cVar1;
  if (uVar29 != 0) {
    uVar23 = puVar15[1];
    uVar29 = puVar15[4];
    local_7e8 = (int *)(uint)uVar22;
    iVar30 = (int)param_7 * uVar23;
    iVar21 = iVar20 << (0xba50U >> (uVar26 << 1) & 3);
    iVar17 = (int)param_6 * iVar21 + iVar30;
    if ((int *)(uint)*(byte *)(uVar29 + iVar17) == local_7e8) {
      if (iVar21 == 1) {
LAB_00327278:
        iVar17 = iVar21;
      }
      else {
        iVar17 = iVar17 + uVar29;
        if (bVar9 != *(byte *)(iVar17 + 1)) goto LAB_00326bf8;
        if (iVar21 == 2) goto LAB_00327278;
        if (bVar14 != *(byte *)(iVar17 + 2)) goto LAB_00326bf8;
        if (iVar21 == 3) goto LAB_00327278;
        if (*(char *)(iVar17 + 3) != cVar1) goto LAB_00326bf8;
        iVar17 = 4;
      }
      if (iVar21 == iVar17) goto LAB_003267e4;
    }
LAB_00326bf8:
    local_800._0_2_ = (short)param_7;
    local_800 = param_7;
    local_804 = param_6;
    if (uVar27 == 0) {
      iVar30 = iVar30 + uVar29;
      cVar1 = *(char *)(iVar30 + (int)param_6);
      iVar20 = (int)param_6 + 1;
      *(uint *)(iVar30 + (int)param_6) = uVar22;
      local_7e0 = param_6;
      if ((iVar20 < (int)piVar47) && (*(char *)(iVar30 + iVar20) == cVar1)) {
        puVar15 = (uint *)(iVar20 + iVar30);
        do {
          local_7e0 = (int *)((int)puVar15 - iVar30);
          puVar16 = (uint *)((int)puVar15 + 1);
          *puVar15 = uVar22;
          if (puVar16 == (uint *)(iVar30 + (int)piVar47)) break;
          puVar15 = puVar16;
        } while (*(char *)puVar16 == cVar1);
      }
      param_6 = (int *)((int)param_6 - 1);
      if ((-1 < (int)param_6) && (*(char *)(iVar30 + (int)param_6) == cVar1)) {
        puVar15 = (uint *)(iVar30 + (int)param_6);
        local_804 = param_6;
        while( true ) {
          *puVar15 = uVar22;
          if (local_804 == (int *)0x0) break;
          puVar15 = (uint *)((int)puVar15 + -1);
          if (*(char *)puVar15 != cVar1) goto LAB_003273c8;
          local_804 = (int *)((int)local_804 - 1);
        }
        local_804 = (int *)0x0;
      }
LAB_003273c8:
      pfVar40 = local_73c + 3;
      *(short *)(local_73c + 1) = (short)local_7e0;
      *(short *)(local_73c + 2) = (short)local_7e0;
      *(short *)((int)local_73c + 6) = (short)local_7e0 + 1;
      *(short *)local_73c = (short)local_800;
      *(short *)((int)local_73c + 2) = (short)local_804;
      *(short *)((int)local_73c + 10) = 1;
      uVar27 = uVar22;
      if (local_738 == pfVar40) {
        uVar27 = local_510;
        FUN_003211c8(&local_73c,((int)local_738 - (int)local_73c >> 2) * 0x55555556);
        uVar27 = local_510;
        pfVar40 = local_73c + 3;
      }
      local_510 = uVar27;
      cVar5 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      local_7f0 = (float *)0x0;
      local_7d4 = param_7;
      if (pfVar40 == local_73c) {
      }
      else {
        local_814 = local_738;
        local_7dc = local_73c;
        do {
          local_510._3_1_ = cVar5;
          local_510._2_1_ = bVar13;
          local_510._1_1_ = bVar12;
          cVar5 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          local_4ec[3] = (int)*(short *)((int)pfVar40 + -2);
          pfVar45 = pfVar40 + -3;
          uVar6 = *(ushort *)((int)pfVar40 + -10);
          piVar33 = (int *)(uint)uVar6;
          uVar7 = *(ushort *)(pfVar40 + -2);
          piVar39 = (int *)(uint)uVar7;
          uVar8 = *(ushort *)(pfVar40 + -3);
          piVar25 = (int *)(uint)uVar8;
          local_4ec[1] = (int)piVar33 - (uint)(uVar28 == 8);
          local_4ec[2] = (uint)(uVar28 == 8) + (int)piVar39;
          local_4ec[4] = local_4ec[1];
          local_4d4 = local_4ec[3];
          local_4ec[5] = *(ushort *)((int)pfVar40 + -6) - 1;
          local_4d0 = *(ushort *)(pfVar40 + -1) + 1;
          local_4ec[0] = -local_4ec[3];
          local_4cc = local_4ec[2];
          if (param_8 != (undefined8 *)0x0) {
            if ((int)local_7e0 < (int)piVar39) {
              local_7e0 = piVar39;
            }
            if ((int)piVar33 <= (int)local_804) {
              local_804 = piVar33;
            }
            if ((int)local_800 < (int)piVar25) {
              local_800 = piVar25;
            }
            if ((int)piVar25 <= (int)local_7d4) {
              local_7d4 = piVar25;
            }
            local_7f0 = (float *)((int)piVar39 + (int)local_7f0 + (1 - (int)piVar33));
          }
          local_7f8 = 0;
          do {
            local_510._3_1_ = cVar5;
            local_510._2_1_ = bVar13;
            local_510._1_1_ = bVar12;
            cVar5 = local_510._3_1_;
            bVar13 = local_510._2_1_;
            bVar12 = local_510._1_1_;
            piVar33 = (int *)((int)piVar25 + *(int *)((int)local_4ec + local_7f8));
            uVar27 = local_510;
            if (piVar33 < piVar31) {
              iVar20 = *(int *)((int)local_4ec + local_7f8 + 8);
              piVar39 = *(int **)((int)local_4ec + local_7f8 + 4);
              if ((int)piVar39 <= iVar20) {
                sVar10 = (short)*(int *)((int)local_4ec + local_7f8);
                iVar17 = (int)piVar33 * uVar23 + uVar29;
                local_510._1_1_ = bVar12;
                local_510._2_1_ = bVar13;
                local_510._3_1_ = cVar5;
LAB_003274ca:
                do {
                  local_510 = uVar27;
                  cVar5 = local_510._3_1_;
                  bVar13 = local_510._2_1_;
                  bVar12 = local_510._1_1_;
                  local_510._1_1_ = bVar12;
                  local_510._2_1_ = bVar13;
                  local_510._3_1_ = cVar5;
                  if ((piVar39 < piVar47) && (*(char *)(iVar17 + (int)piVar39) == cVar1)) {
                    *(uint *)(iVar17 + (int)piVar39) = uVar22;
                    iVar21 = (int)piVar39 - 1;
                    if ((-1 < iVar21) && (*(char *)(iVar17 + iVar21) == cVar1)) {
                      puVar15 = (uint *)(iVar17 + iVar21);
                      iVar30 = iVar21;
                      do {
                        iVar21 = iVar30 + -1;
                        *puVar15 = uVar22;
                        if (iVar30 == 0) break;
                        puVar15 = (uint *)((int)puVar15 + -1);
                        iVar30 = iVar21;
                      } while (*(char *)puVar15 == cVar1);
                    }
                    piVar39 = (int *)((int)piVar39 + 1);
                    if ((int)piVar39 < (int)piVar47) {
                      cVar3 = *(char *)(iVar17 + (int)piVar39);
                      puVar15 = (uint *)(iVar17 + (int)piVar39);
                      while (cVar3 == cVar1) {
                        piVar39 = (int *)((int)piVar39 + 1);
                        *puVar15 = uVar22;
                        if (piVar47 == piVar39) break;
                        cVar3 = *(char *)((int)puVar15 + 1);
                        puVar15 = (uint *)((int)puVar15 + 1);
                      }
                    }
                    *(short *)((int)pfVar45 + 2) = (short)iVar21 + 1;
                    *(short *)((int)pfVar45 + 10) = -sVar10;
                    pfVar40 = pfVar45 + 3;
                    *(ushort *)pfVar45 = uVar8 + sVar10;
                    *(ushort *)((int)pfVar45 + 6) = uVar6;
                    *(ushort *)(pfVar45 + 2) = uVar7;
                    *(short *)(pfVar45 + 1) = (short)piVar39 + -1;
                    pfVar45 = pfVar40;
                    if (pfVar40 == local_814) {
                      uVar27 = local_510;
                      FUN_003211c8(&local_73c,((int)local_738 - (int)local_73c >> 2) * 0x55555556);
                      uVar27 = local_510;
                      piVar39 = (int *)((int)piVar39 + 1);
                      pfVar45 = (float *)(((int)local_814 - (int)local_7dc) + (int)local_73c);
                      local_814 = local_738;
                      local_7dc = local_73c;
                      bVar12 = local_510._1_1_;
                      bVar13 = local_510._2_1_;
                      cVar5 = local_510._3_1_;
                      if (iVar20 < (int)piVar39) break;
                      goto LAB_003274ca;
                    }
                  }
                  piVar39 = (int *)((int)piVar39 + 1);
                  uVar27 = local_510;
                } while ((int)piVar39 <= iVar20);
              }
            }
            local_510._3_1_ = cVar5;
            local_510._2_1_ = bVar13;
            local_510._1_1_ = bVar12;
            local_510 = uVar27;
            cVar5 = local_510._3_1_;
            bVar13 = local_510._2_1_;
            bVar12 = local_510._1_1_;
            local_7f8 = local_7f8 + 0xc;
          } while (local_7f8 != 0x24);
          pfVar40 = pfVar45;
        } while (local_7dc != pfVar45);
      }
      local_510._3_1_ = cVar5;
      local_510._2_1_ = bVar13;
      local_510._1_1_ = bVar12;
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      uVar29 = local_510;
      if (param_8 == (undefined8 *)0x0) goto LAB_00326d82;
      uVar53 = VectorSignedToFloat(local_7f0,(byte)(in_fpscr >> 0x16) & 3);
      *(int *)((int)param_8 + 0x34) = (int)local_800 + (1 - (int)local_7d4);
      uVar54 = VectorUnsignedToFloat(local_7e8,(byte)(in_fpscr >> 0x16) & 3);
      *(int *)(param_8 + 6) = (int)local_7e0 + (1 - (int)local_804);
      *(int **)(param_8 + 5) = local_804;
      *(int **)((int)param_8 + 0x2c) = local_7d4;
LAB_00327596:
      local_510._3_1_ = cVar1;
      local_510._2_1_ = bVar13;
      local_510._1_1_ = bVar12;
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      *param_8 = uVar53;
      param_8[1] = uVar54;
      *(undefined4 *)(param_8 + 2) = 0;
      *(undefined4 *)((int)param_8 + 0x14) = 0;
      *(undefined4 *)(param_8 + 3) = 0;
      *(undefined4 *)((int)param_8 + 0x1c) = 0;
      *(undefined4 *)(param_8 + 4) = 0;
      *(undefined4 *)((int)param_8 + 0x24) = 0;
      uVar29 = local_510;
    }
    else {
      local_7d4 = (int *)0x0;
      if (uVar27 == 0x10) {
        iVar30 = (int)param_6 * 3 + iVar30;
        local_18c._0_2_ = CONCAT14(bVar9,uVar22);
        local_18c._3_1_ = SUB41(fVar55,3);
        local_18c._0_3_ = CONCAT12(bVar14,(undefined2)local_18c);
        puVar32 = (undefined2 *)(uVar29 + iVar30);
        local_75a = *(char *)(puVar32 + 1);
        uVar2 = *puVar32;
        *(undefined2 *)(uVar29 + iVar30) = (undefined2)local_18c;
        *(byte *)(puVar32 + 1) = bVar14;
        local_75c._0_1_ = (char)uVar2;
        local_75c._1_1_ = (char)((ushort)uVar2 >> 8);
        if ((int)((int)param_6 + 1U) < (int)piVar47) {
          puVar24 = puVar32;
          piVar25 = (int *)((int)param_6 + 1U);
          while( true ) {
            local_7c4 = (int *)((int)piVar25 - 1);
            if (((*(char *)((int)puVar24 + 3) != (char)local_75c) ||
                (*(char *)(puVar24 + 2) != local_75c._1_1_)) ||
               (*(char *)((int)puVar24 + 5) != local_75a)) goto LAB_00327606;
            *(undefined2 *)((int)puVar24 + 3) = (undefined2)local_18c;
            *(byte *)((int)puVar24 + 5) = bVar14;
            if (piVar47 == (int *)((int)piVar25 + 1U)) break;
            puVar24 = (undefined2 *)((int)puVar24 + 3);
            piVar25 = (int *)((int)piVar25 + 1U);
          }
          local_7c4 = piVar25;
        }
        else {
          local_7c4 = param_6;
        }
LAB_00327606:
        iVar20 = (int)param_6 - 1;
        if (-1 < iVar20) {
          do {
            local_804 = (int *)(iVar20 + 1);
            if (((*(char *)((int)puVar32 + -3) != (char)local_75c) ||
                (*(char *)(puVar32 + -1) != local_75c._1_1_)) ||
               (local_75a != *(char *)((int)puVar32 + -1))) goto LAB_0032764a;
            *(undefined2 *)((int)puVar32 + -3) = (undefined2)local_18c;
            bVar50 = iVar20 != 0;
            *(byte *)((int)puVar32 + -1) = bVar14;
            iVar20 = iVar20 + -1;
            puVar32 = (undefined2 *)((int)puVar32 + -3);
          } while (bVar50);
          local_804 = (int *)0x0;
        }
LAB_0032764a:
        pfVar40 = local_73c + 3;
        *(short *)((int)local_73c + 10) = 1;
        *(short *)(local_73c + 1) = (short)local_7c4;
        *(short *)(local_73c + 2) = (short)local_7c4;
        *(short *)((int)local_73c + 6) = (short)local_7c4 + 1;
        *(short *)local_73c = (short)local_800;
        *(short *)((int)local_73c + 2) = (short)local_804;
        local_75c = uVar2;
        bVar12 = bVar9;
        bVar13 = bVar14;
        if (local_738 == pfVar40) {
          uVar27 = local_510;
          FUN_003211c8(&local_73c,2);
          cVar1 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          pfVar40 = local_73c + 3;
        }
        local_510._3_1_ = cVar1;
        local_510._2_1_ = bVar13;
        local_510._1_1_ = bVar12;
        cVar1 = local_510._3_1_;
        bVar13 = local_510._2_1_;
        bVar12 = local_510._1_1_;
        local_7bc = param_7;
        if (local_73c == pfVar40) {
        }
        else {
          local_7f0 = local_738;
          local_7c0 = local_73c;
          do {
            local_510._3_1_ = cVar1;
            local_510._2_1_ = bVar13;
            local_510._1_1_ = bVar12;
            cVar1 = local_510._3_1_;
            bVar13 = local_510._2_1_;
            bVar12 = local_510._1_1_;
            uVar6 = *(ushort *)(pfVar40 + -2);
            piVar33 = (int *)(uint)uVar6;
            pfVar45 = pfVar40 + -3;
            uVar7 = *(ushort *)((int)pfVar40 + -10);
            piVar39 = (int *)(uint)uVar7;
            local_4c8[1] = (int)piVar39 - (uint)(uVar28 == 8);
            local_4c8[3] = (int)*(short *)((int)pfVar40 + -2);
            local_4c8[2] = (uint)(uVar28 == 8) + (int)piVar33;
            uVar8 = *(ushort *)(pfVar40 + -3);
            piVar25 = (int *)(uint)uVar8;
            local_4c8[4] = local_4c8[1];
            local_4c8[0] = -local_4c8[3];
            local_4c8[5] = *(ushort *)((int)pfVar40 + -6) - 1;
            local_4ac = *(ushort *)(pfVar40 + -1) + 1;
            local_4b0 = local_4c8[3];
            local_4a8 = local_4c8[2];
            if (param_8 != (undefined8 *)0x0) {
              if ((int)local_7c4 < (int)piVar33) {
                local_7c4 = piVar33;
              }
              if ((int)piVar39 <= (int)local_804) {
                local_804 = piVar39;
              }
              if ((int)local_800 < (int)piVar25) {
                local_800 = piVar25;
              }
              if ((int)piVar25 <= (int)local_7bc) {
                local_7bc = piVar25;
              }
              local_7d4 = (int *)((int)piVar33 + (int)local_7d4 + (1 - (int)piVar39));
            }
            local_80c = (float *)0x0;
            do {
              local_510._3_1_ = cVar1;
              local_510._2_1_ = bVar13;
              local_510._1_1_ = bVar12;
              cVar1 = local_510._3_1_;
              bVar13 = local_510._2_1_;
              bVar12 = local_510._1_1_;
              piVar33 = (int *)((int)piVar25 + *(int *)((int)local_4c8 + (int)local_80c));
              if (piVar33 < piVar31) {
                piVar39 = *(int **)((int)local_4c8 + (int)local_80c + 4);
                iVar20 = *(int *)((int)local_4c8 + (int)local_80c + 8);
                if ((int)piVar39 <= iVar20) {
                  sVar10 = (short)*(int *)((int)local_4c8 + (int)local_80c);
                  local_7dc._0_2_ = uVar8 + sVar10;
                  pfVar40 = pfVar45;
                  do {
                    local_510._3_1_ = cVar1;
                    local_510._2_1_ = bVar13;
                    local_510._1_1_ = bVar12;
                    cVar1 = local_510._3_1_;
                    bVar13 = local_510._2_1_;
                    bVar12 = local_510._1_1_;
                    pfVar45 = pfVar40;
                    if (piVar39 < piVar47) {
                      iVar21 = (int)piVar39 * 3 + (int)piVar33 * uVar23;
                      cVar5 = *(char *)(uVar29 + iVar21);
                      iVar17 = uVar29 + iVar21;
                      if ((char)local_75c == cVar5) {
                        cVar3 = *(char *)(iVar17 + 1);
                        if (local_75c._1_1_ == cVar3) {
                          cVar4 = *(char *)(iVar17 + 2);
                          if (local_75a == cVar4) {
                            *(undefined2 *)(uVar29 + iVar21) = (undefined2)local_18c;
                            *(undefined1 *)(iVar17 + 2) = local_18c._2_1_;
                            iVar21 = (int)piVar39 - 1;
                            if (-1 < iVar21) {
                              iVar30 = iVar21;
                              iVar18 = iVar17;
                              do {
                                iVar21 = iVar30;
                                if (((*(char *)(iVar18 + -3) != cVar5) ||
                                    (*(char *)(iVar18 + -2) != cVar3)) ||
                                   (*(char *)(iVar18 + -1) != cVar4)) break;
                                iVar21 = iVar30 + -1;
                                *(undefined2 *)(iVar18 + -3) = (undefined2)local_18c;
                                *(undefined1 *)(iVar18 + -1) = local_18c._2_1_;
                                bVar50 = iVar30 != 0;
                                iVar30 = iVar21;
                                iVar18 = iVar18 + -3;
                              } while (bVar50);
                            }
                            piVar39 = (int *)((int)piVar39 + 1);
                            if ((int)piVar39 < (int)piVar47) {
                              do {
                                if (((*(char *)(iVar17 + 3) != cVar5) ||
                                    (*(char *)(iVar17 + 4) != cVar3)) ||
                                   (*(char *)(iVar17 + 5) != cVar4)) break;
                                piVar39 = (int *)((int)piVar39 + 1);
                                *(undefined2 *)(iVar17 + 3) = (undefined2)local_18c;
                                *(undefined1 *)(iVar17 + 5) = local_18c._2_1_;
                                iVar17 = iVar17 + 3;
                              } while (piVar47 != piVar39);
                            }
                            *(short *)((int)pfVar40 + 2) = (short)iVar21 + 1;
                            pfVar45 = pfVar40 + 3;
                            *(short *)(pfVar40 + 1) = (short)piVar39 + -1;
                            *(short *)((int)pfVar40 + 10) = -sVar10;
                            *(short *)pfVar40 = (short)local_7dc;
                            *(ushort *)((int)pfVar40 + 6) = uVar7;
                            *(ushort *)(pfVar40 + 2) = uVar6;
                            if (local_7f0 == pfVar45) {
                              uVar27 = local_510;
                              local_510._1_1_ = bVar12;
                              local_510._2_1_ = bVar13;
                              local_510._3_1_ = cVar1;
                              FUN_003211c8(&local_73c,
                                           ((int)local_738 - (int)local_73c >> 2) * 0x55555556);
                              cVar1 = local_510._3_1_;
                              bVar13 = local_510._2_1_;
                              bVar12 = local_510._1_1_;
                              pfVar45 = (float *)(((int)local_7f0 - (int)local_7c0) + (int)local_73c
                                                 );
                              local_7f0 = local_738;
                              local_7c0 = local_73c;
                            }
                          }
                        }
                      }
                    }
                    local_510._3_1_ = cVar1;
                    local_510._2_1_ = bVar13;
                    local_510._1_1_ = bVar12;
                    cVar1 = local_510._3_1_;
                    bVar13 = local_510._2_1_;
                    bVar12 = local_510._1_1_;
                    piVar39 = (int *)((int)piVar39 + 1);
                    pfVar40 = pfVar45;
                  } while ((int)piVar39 <= iVar20);
                }
              }
              local_510._3_1_ = cVar1;
              local_510._2_1_ = bVar13;
              local_510._1_1_ = bVar12;
              cVar1 = local_510._3_1_;
              bVar13 = local_510._2_1_;
              bVar12 = local_510._1_1_;
              local_80c = (float *)((int)local_80c + 0xc);
            } while (local_80c != (float *)0x24);
            pfVar40 = pfVar45;
          } while (local_7c0 != pfVar45);
        }
        local_510._3_1_ = cVar1;
        local_510._2_1_ = bVar13;
        local_510._1_1_ = bVar12;
        cVar1 = local_510._3_1_;
        bVar13 = local_510._2_1_;
        bVar12 = local_510._1_1_;
        uVar29 = local_510;
        if (param_8 == (undefined8 *)0x0) goto LAB_00326d82;
        uVar53 = VectorSignedToFloat(local_7d4,(byte)(in_fpscr >> 0x16) & 3);
        *(int **)(param_8 + 5) = local_804;
        *(int *)((int)param_8 + 0x34) = (int)local_800 + (1 - (int)local_7bc);
        *param_8 = uVar53;
        *(int *)(param_8 + 6) = (int)local_7c4 + (1 - (int)local_804);
        *(int **)((int)param_8 + 0x2c) = local_7bc;
        local_510._1_1_ = bVar12;
        local_510._2_1_ = bVar13;
        local_510._3_1_ = cVar1;
        memset(&local_b0,0,0x20);
        uVar29 = local_510;
        local_b0 = (double)VectorUnsignedToFloat(local_7e8,(byte)(in_fpscr >> 0x16) & 3);
        dVar57 = (double)VectorUnsignedToFloat((uint)bVar9,(byte)(in_fpscr >> 0x16) & 3);
        local_a8._0_4_ = SUB84(dVar57,0);
        local_a8._4_4_ = (undefined4)((ulonglong)dVar57 >> 0x20);
        local_a0 = (double)VectorUnsignedToFloat((uint)bVar14,(byte)(in_fpscr >> 0x16) & 3);
        local_108 = (undefined4)local_98;
        uStack_104 = local_98._4_4_;
        *(undefined4 *)(param_8 + 2) = (undefined4)local_a8;
        *(undefined4 *)((int)param_8 + 0x14) = local_a8._4_4_;
        local_a8 = dVar57;
      }
      else {
        local_7cc = param_7;
        if (uVar27 == 4) {
          iVar20 = CONCAT13(cVar1,CONCAT12(bVar14,CONCAT14(bVar9,uVar22)));
          iVar30 = iVar30 + uVar29;
          iVar17 = *(int *)(iVar30 + (int)param_6 * 4);
          *(int *)(iVar30 + (int)param_6 * 4) = iVar20;
          local_7e4 = param_6;
          if (((int)((int)param_6 + 1U) < (int)piVar47) &&
             (iVar21 = (int)param_6 * 4 + 4, iVar17 == *(int *)(iVar30 + iVar21))) {
            piVar25 = (int *)(iVar21 + iVar30);
            local_7e4 = (int *)((int)param_6 + 1U);
            while( true ) {
              *piVar25 = iVar20;
              if ((piVar47 == (int *)((int)local_7e4 + 1U)) || (iVar17 != piVar25[1])) break;
              piVar25 = piVar25 + 1;
              local_7e4 = (int *)((int)local_7e4 + 1U);
            }
          }
          if (-1 < (int)((int)param_6 - 1U)) {
            iVar18 = (int)param_6 * 4 + -4;
            iVar21 = *(int *)(iVar30 + iVar18);
            if (iVar21 == iVar17) {
              piVar25 = (int *)(iVar30 + iVar18);
              local_804 = (int *)((int)param_6 - 1U);
              while( true ) {
                *piVar25 = iVar20;
                if (local_804 == (int *)0x0) break;
                piVar25 = piVar25 + -1;
                if (iVar21 != *piVar25) goto LAB_00328170;
                local_804 = (int *)((int)local_804 - 1);
              }
              local_804 = (int *)0x0;
            }
          }
LAB_00328170:
          pfVar40 = local_73c + 3;
          *(short *)(local_73c + 1) = (short)local_7e4;
          *(short *)(local_73c + 2) = (short)local_7e4;
          *(short *)local_73c = (short)local_800;
          *(short *)((int)local_73c + 2) = (short)local_804;
          *(short *)((int)local_73c + 6) = (short)local_7e4 + 1;
          *(short *)((int)local_73c + 10) = 1;
          if (local_738 == pfVar40) {
            uVar27 = local_510;
            FUN_003211c8(&local_73c,2);
            uVar22 = local_510;
            pfVar40 = local_73c + 3;
          }
          local_510 = uVar22;
          cVar1 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          if (pfVar40 == local_73c) {
          }
          else {
            pfVar45 = local_738;
            local_7f4 = local_73c;
            do {
              local_510._3_1_ = cVar1;
              local_510._2_1_ = bVar13;
              local_510._1_1_ = bVar12;
              cVar1 = local_510._3_1_;
              bVar13 = local_510._2_1_;
              bVar12 = local_510._1_1_;
              pfVar19 = pfVar40 + -3;
              uVar6 = *(ushort *)((int)pfVar40 + -10);
              piVar39 = (int *)(uint)uVar6;
              uVar7 = *(ushort *)(pfVar40 + -2);
              piVar33 = (int *)(uint)uVar7;
              local_4a4[3] = (int)*(short *)((int)pfVar40 + -2);
              uVar8 = *(ushort *)(pfVar40 + -3);
              piVar25 = (int *)(uint)uVar8;
              local_488 = *(ushort *)(pfVar40 + -1) + 1;
              local_4a4[1] = (int)piVar39 - (uint)(uVar28 == 8);
              local_4a4[2] = (uint)(uVar28 == 8) + (int)piVar33;
              local_4a4[4] = local_4a4[1];
              local_4a4[5] = *(ushort *)((int)pfVar40 + -6) - 1;
              local_48c = local_4a4[3];
              local_4a4[0] = -local_4a4[3];
              local_484 = local_4a4[2];
              if (param_8 != (undefined8 *)0x0) {
                if ((int)local_7e4 < (int)piVar33) {
                  local_7e4 = piVar33;
                }
                if ((int)piVar39 <= (int)local_804) {
                  local_804 = piVar39;
                }
                if ((int)local_800 < (int)piVar25) {
                  local_800 = piVar25;
                }
                if ((int)piVar25 <= (int)local_7cc) {
                  local_7cc = piVar25;
                }
                local_7d4 = (int *)((int)piVar33 + (int)local_7d4 + (1 - (int)piVar39));
              }
              local_7e8 = (int *)0x0;
              do {
                local_510._3_1_ = cVar1;
                local_510._2_1_ = bVar13;
                local_510._1_1_ = bVar12;
                cVar1 = local_510._3_1_;
                bVar13 = local_510._2_1_;
                bVar12 = local_510._1_1_;
                piVar33 = (int *)((int)piVar25 + *(int *)((int)local_4a4 + (int)local_7e8));
                if (piVar33 < piVar31) {
                  piVar39 = *(int **)((int)local_4a4 + (int)local_7e8 + 4);
                  iVar21 = *(int *)((int)local_4a4 + (int)local_7e8 + 8);
                  if ((int)piVar39 <= iVar21) {
                    sVar10 = (short)*(int *)((int)local_4a4 + (int)local_7e8);
                    local_7f8._0_2_ = uVar8 + sVar10;
                    iVar30 = (int)piVar33 * uVar23 + uVar29;
                    pfVar40 = pfVar19;
                    do {
                      local_510._3_1_ = cVar1;
                      local_510._2_1_ = bVar13;
                      local_510._1_1_ = bVar12;
                      cVar1 = local_510._3_1_;
                      bVar13 = local_510._2_1_;
                      bVar12 = local_510._1_1_;
                      pfVar19 = pfVar40;
                      uVar27 = local_510;
                      if (piVar39 < piVar47) {
                        iVar18 = (int)piVar39 * 4;
                        if (iVar17 == *(int *)(iVar30 + (int)piVar39 * 4)) {
                          *(int *)(iVar30 + (int)piVar39 * 4) = iVar20;
                          iVar49 = (int)piVar39 - 1;
                          if ((-1 < iVar49) &&
                             (iVar44 = iVar18 + -4, iVar17 == *(int *)(iVar30 + iVar44))) {
                            piVar33 = (int *)(iVar44 + iVar30);
                            do {
                              iVar49 = iVar49 + -1;
                              *piVar33 = iVar20;
                              if (iVar49 == -1) break;
                              piVar33 = piVar33 + -1;
                            } while (iVar17 == *piVar33);
                          }
                          piVar39 = (int *)((int)piVar39 + 1);
                          if ((int)piVar39 < (int)piVar47) {
                            iVar18 = iVar18 + 4;
                            iVar44 = *(int *)(iVar30 + iVar18);
                            piVar33 = (int *)(iVar18 + iVar30);
                            while (iVar17 == iVar44) {
                              piVar39 = (int *)((int)piVar39 + 1);
                              *piVar33 = iVar20;
                              if (piVar47 == piVar39) break;
                              iVar44 = piVar33[1];
                              piVar33 = piVar33 + 1;
                            }
                          }
                          *(short *)((int)pfVar40 + 2) = (short)iVar49 + 1;
                          pfVar19 = pfVar40 + 3;
                          *(short *)pfVar40 = (short)local_7f8;
                          *(ushort *)((int)pfVar40 + 6) = uVar6;
                          *(ushort *)(pfVar40 + 2) = uVar7;
                          *(short *)(pfVar40 + 1) = (short)piVar39 + -1;
                          *(short *)((int)pfVar40 + 10) = -sVar10;
                          if (pfVar19 == pfVar45) {
                            local_510._1_1_ = bVar12;
                            local_510._2_1_ = bVar13;
                            local_510._3_1_ = cVar1;
                            FUN_003211c8(&local_73c,
                                         ((int)local_738 - (int)local_73c >> 2) * 0x55555556);
                            uVar27 = local_510;
                            pfVar19 = (float *)(((int)pfVar45 - (int)local_7f4) + (int)local_73c);
                            pfVar45 = local_738;
                            local_7f4 = local_73c;
                            bVar12 = local_510._1_1_;
                            bVar13 = local_510._2_1_;
                            cVar1 = local_510._3_1_;
                          }
                        }
                      }
                      local_510._3_1_ = cVar1;
                      local_510._2_1_ = bVar13;
                      local_510._1_1_ = bVar12;
                      local_510 = uVar27;
                      cVar1 = local_510._3_1_;
                      bVar13 = local_510._2_1_;
                      bVar12 = local_510._1_1_;
                      piVar39 = (int *)((int)piVar39 + 1);
                      pfVar40 = pfVar19;
                    } while ((int)piVar39 <= iVar21);
                  }
                }
                local_510._3_1_ = cVar1;
                local_510._2_1_ = bVar13;
                local_510._1_1_ = bVar12;
                cVar1 = local_510._3_1_;
                bVar13 = local_510._2_1_;
                bVar12 = local_510._1_1_;
                local_7e8 = (int *)((int)local_7e8 + 0xc);
              } while (local_7e8 != (int *)0x24);
              pfVar40 = pfVar19;
            } while (local_7f4 != pfVar19);
          }
          local_510._3_1_ = cVar1;
          local_510._2_1_ = bVar13;
          local_510._1_1_ = bVar12;
          cVar1 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          uVar29 = local_510;
          if (param_8 == (undefined8 *)0x0) goto LAB_00326d82;
          uVar53 = VectorSignedToFloat(local_7d4,(byte)(in_fpscr >> 0x16) & 3);
          *(int *)(param_8 + 6) = (int)local_7e4 + (1 - (int)local_804);
          *(int *)((int)param_8 + 0x34) = (int)local_800 + (1 - (int)local_7cc);
          uVar54 = VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
          *(int **)(param_8 + 5) = local_804;
          *(int **)((int)param_8 + 0x2c) = local_7cc;
          goto LAB_00327596;
        }
        if (uVar27 == 5) {
          fVar11 = (float)CONCAT13(cVar1,CONCAT12(bVar14,CONCAT14(bVar9,uVar22)));
          piVar25 = (int *)((int)param_6 + 1);
          pfVar40 = (float *)((int *)(iVar30 + uVar29) + (int)param_6);
          piVar33 = (int *)(iVar30 + uVar29);
          if ((int)piVar47 <= (int)piVar25) {
            piVar33 = param_6;
          }
          fVar59 = *pfVar40;
          if ((int)piVar47 <= (int)piVar25) {
            local_7e8 = piVar33;
          }
          *pfVar40 = fVar11;
          if ((int)piVar25 < (int)piVar47) {
            pfVar45 = (float *)(piVar33 + (int)param_6 + 1);
            in_fpscr = in_fpscr & 0xfffffff;
            if (*pfVar45 == fVar59) {
              do {
                local_7e8 = piVar25;
                *pfVar45 = fVar11;
                pfVar45 = pfVar45 + 1;
                if ((int *)((int)piVar47 - 1U) == local_7e8) break;
                piVar25 = (int *)((int)local_7e8 + 1);
              } while (fVar59 == *pfVar45);
              piVar33 = param_6;
            }
            else {
              piVar33 = param_6;
              local_7e8 = param_6;
            }
          }
          if ((-1 < (int)((int)piVar33 - 1U)) &&
             (in_fpscr = in_fpscr & 0xfffffff, pfVar40[-1] == fVar59)) {
            pfVar40 = pfVar40 + -1;
            *pfVar40 = fVar11;
            local_804 = (int *)((int)piVar33 - 1U);
            piVar25 = (int *)((int)piVar33 - 2);
            while ((local_804 != (int *)0x0 && (fVar59 == pfVar40[-1]))) {
              pfVar40 = pfVar40 + -1;
              *pfVar40 = fVar11;
              local_804 = piVar25;
              piVar25 = (int *)((int)piVar25 - 1);
            }
          }
          pfVar40 = local_73c + 3;
          *(short *)(local_73c + 1) = (short)local_7e8;
          *(short *)(local_73c + 2) = (short)local_7e8;
          *(short *)local_73c = (short)local_800;
          *(short *)((int)local_73c + 2) = (short)local_804;
          *(short *)((int)local_73c + 6) = (short)local_7e8 + 1;
          *(short *)((int)local_73c + 10) = 1;
          if (local_738 == pfVar40) {
            uVar27 = local_510;
            FUN_003211c8(&local_73c,2);
            uVar22 = local_510;
            pfVar40 = local_73c + 3;
          }
          local_510 = uVar22;
          cVar1 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          local_7e4 = param_7;
          if (local_73c == pfVar40) {
          }
          else {
            pfVar45 = local_738;
            local_7f4 = local_73c;
            do {
              local_510._3_1_ = cVar1;
              local_510._2_1_ = bVar13;
              local_510._1_1_ = bVar12;
              cVar1 = local_510._3_1_;
              bVar13 = local_510._2_1_;
              bVar12 = local_510._1_1_;
              uVar6 = *(ushort *)((int)pfVar40 + -10);
              piVar33 = (int *)(uint)uVar6;
              pfVar19 = pfVar40 + -3;
              uVar7 = *(ushort *)(pfVar40 + -2);
              piVar39 = (int *)(uint)uVar7;
              local_480[3] = (int)*(short *)((int)pfVar40 + -2);
              uVar8 = *(ushort *)(pfVar40 + -3);
              piVar25 = (int *)(uint)uVar8;
              local_480[1] = (int)piVar33 - (uint)(uVar28 == 8);
              local_480[2] = (uint)(uVar28 == 8) + (int)piVar39;
              local_480[4] = local_480[1];
              local_464 = *(ushort *)(pfVar40 + -1) + 1;
              local_480[5] = *(ushort *)((int)pfVar40 + -6) - 1;
              local_468 = local_480[3];
              local_480[0] = -local_480[3];
              local_460 = local_480[2];
              if (param_8 != (undefined8 *)0x0) {
                if ((int)local_7e8 < (int)piVar39) {
                  local_7e8 = piVar39;
                }
                if ((int)piVar33 <= (int)local_804) {
                  local_804 = piVar33;
                }
                if ((int)local_800 < (int)piVar25) {
                  local_800 = piVar25;
                }
                if ((int)piVar25 <= (int)local_7e4) {
                  local_7e4 = piVar25;
                }
                local_7d4 = (int *)((int)piVar39 + (int)local_7d4 + (1 - (int)piVar33));
              }
              local_80c = (float *)0x0;
              do {
                local_510._3_1_ = cVar1;
                local_510._2_1_ = bVar13;
                local_510._1_1_ = bVar12;
                cVar1 = local_510._3_1_;
                bVar13 = local_510._2_1_;
                bVar12 = local_510._1_1_;
                piVar33 = (int *)((int)piVar25 + *(int *)((int)local_480 + (int)local_80c));
                if (piVar33 < piVar31) {
                  iVar20 = *(int *)((int)local_480 + (int)local_80c + 8);
                  piVar39 = *(int **)((int)local_480 + (int)local_80c + 4);
                  if ((int)piVar39 <= iVar20) {
                    sVar10 = (short)*(int *)((int)local_480 + (int)local_80c);
                    iVar17 = (int)piVar33 * uVar23 + uVar29;
                    pfVar40 = pfVar19;
                    do {
                      local_510._3_1_ = cVar1;
                      local_510._2_1_ = bVar13;
                      local_510._1_1_ = bVar12;
                      cVar1 = local_510._3_1_;
                      bVar13 = local_510._2_1_;
                      bVar12 = local_510._1_1_;
                      pfVar19 = pfVar40;
                      if (piVar39 < piVar47) {
                        iVar21 = (int)piVar39 * 4;
                        pfVar34 = (float *)(iVar17 + iVar21);
                        in_fpscr = in_fpscr & 0xfffffff;
                        if (fVar59 == *pfVar34) {
                          iVar30 = (int)piVar39 - 1;
                          *pfVar34 = fVar11;
                          if (-1 < iVar30) {
                            fVar55 = pfVar34[-1];
                            while (fVar55 == fVar59) {
                              iVar30 = iVar30 + -1;
                              pfVar34[-1] = fVar11;
                              if (iVar30 == -1) break;
                              fVar55 = pfVar34[-2];
                              pfVar34 = pfVar34 + -1;
                            }
                          }
                          piVar39 = (int *)((int)piVar39 + 1);
                          if ((int)piVar39 < (int)piVar47) {
                            pfVar19 = (float *)(iVar21 + 4 + iVar17);
                            fVar55 = *pfVar19;
                            while (fVar59 == fVar55) {
                              piVar39 = (int *)((int)piVar39 + 1);
                              *pfVar19 = fVar11;
                              pfVar19 = pfVar19 + 1;
                              if (piVar47 == piVar39) break;
                              fVar55 = *pfVar19;
                            }
                          }
                          *(short *)((int)pfVar40 + 2) = (short)iVar30 + 1;
                          *(ushort *)pfVar40 = uVar8 + sVar10;
                          pfVar19 = pfVar40 + 3;
                          *(ushort *)((int)pfVar40 + 6) = uVar6;
                          *(ushort *)(pfVar40 + 2) = uVar7;
                          *(short *)(pfVar40 + 1) = (short)piVar39 + -1;
                          *(short *)((int)pfVar40 + 10) = -sVar10;
                          if (pfVar45 == pfVar19) {
                            uVar27 = local_510;
                            local_510._1_1_ = bVar12;
                            local_510._2_1_ = bVar13;
                            local_510._3_1_ = cVar1;
                            FUN_003211c8(&local_73c,
                                         ((int)local_738 - (int)local_73c >> 2) * 0x55555556);
                            cVar1 = local_510._3_1_;
                            bVar13 = local_510._2_1_;
                            bVar12 = local_510._1_1_;
                            pfVar19 = (float *)(((int)pfVar45 - (int)local_7f4) + (int)local_73c);
                            pfVar45 = local_738;
                            local_7f4 = local_73c;
                          }
                        }
                      }
                      local_510._3_1_ = cVar1;
                      local_510._2_1_ = bVar13;
                      local_510._1_1_ = bVar12;
                      cVar1 = local_510._3_1_;
                      bVar13 = local_510._2_1_;
                      bVar12 = local_510._1_1_;
                      piVar39 = (int *)((int)piVar39 + 1);
                      pfVar40 = pfVar19;
                    } while ((int)piVar39 <= iVar20);
                  }
                }
                local_510._3_1_ = cVar1;
                local_510._2_1_ = bVar13;
                local_510._1_1_ = bVar12;
                cVar1 = local_510._3_1_;
                bVar13 = local_510._2_1_;
                bVar12 = local_510._1_1_;
                local_80c = (float *)((int)local_80c + 0xc);
              } while (local_80c != (float *)0x24);
              pfVar40 = pfVar19;
            } while (local_7f4 != pfVar19);
          }
          local_510._3_1_ = cVar1;
          local_510._2_1_ = bVar13;
          local_510._1_1_ = bVar12;
          cVar1 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          uVar29 = local_510;
          if (param_8 != (undefined8 *)0x0) {
            uVar53 = VectorSignedToFloat(local_7d4,(byte)(in_fpscr >> 0x16) & 3);
            *(int *)(param_8 + 6) = (int)local_7e8 + (1 - (int)local_804);
            *(int *)((int)param_8 + 0x34) = (int)local_800 + (1 - (int)local_7e4);
            *(int **)(param_8 + 5) = local_804;
            *(int **)((int)param_8 + 0x2c) = local_7e4;
            *param_8 = uVar53;
            param_8[1] = (double)fVar11;
            *(undefined4 *)(param_8 + 2) = 0;
            *(undefined4 *)((int)param_8 + 0x14) = 0;
            *(undefined4 *)(param_8 + 3) = 0;
            *(undefined4 *)((int)param_8 + 0x1c) = 0;
            *(undefined4 *)(param_8 + 4) = 0;
            *(undefined4 *)((int)param_8 + 0x24) = 0;
          }
          goto LAB_00326d82;
        }
        if (uVar27 == 0x14) {
          uVar51 = CONCAT13(cVar1,CONCAT12(bVar14,CONCAT14(bVar9,uVar22)));
          local_120 = (undefined1  [8])CONCAT44(local_50c,uVar51);
          iVar30 = iVar30 + (int)param_6 * 0xc;
          local_118 = (double)CONCAT44(local_118._4_4_,local_508);
          puVar41 = (undefined4 *)(uVar29 + iVar30);
          iVar20 = *(int *)(uVar29 + iVar30);
          iVar17 = puVar41[1];
          iVar21 = puVar41[2];
          *puVar41 = uVar51;
          puVar41[1] = local_50c;
          puVar41[2] = local_508;
          if ((int)((int)param_6 + 1U) < (int)piVar47) {
            puVar38 = puVar41;
            piVar25 = (int *)((int)param_6 + 1U);
            while( true ) {
              local_7c0 = (float *)((int)piVar25 - 1);
              if (((puVar38[3] != iVar20) || (puVar38[4] != iVar17)) || (puVar38[5] != iVar21))
              goto LAB_00327e40;
              puVar38[3] = uVar51;
              puVar38[4] = local_50c;
              puVar38[5] = local_508;
              if (piVar47 == (int *)((int)piVar25 + 1U)) break;
              puVar38 = puVar38 + 3;
              piVar25 = (int *)((int)piVar25 + 1U);
            }
            local_7c0 = (float *)piVar25;
          }
          else {
            local_7c0 = (float *)param_6;
          }
LAB_00327e40:
          if (-1 < (int)((int)param_6 - 1U)) {
            iVar30 = (int)param_6 - 1U;
            do {
              local_804 = (int *)(iVar30 + 1);
              if (((puVar41[-3] != iVar20) || (puVar41[-2] != iVar17)) || (puVar41[-1] != iVar21))
              goto LAB_00327e84;
              puVar41[-3] = uVar51;
              puVar41[-2] = local_50c;
              puVar41[-1] = local_508;
              bVar50 = iVar30 != 0;
              iVar30 = iVar30 + -1;
              puVar41 = puVar41 + -3;
            } while (bVar50);
            local_804 = (int *)0x0;
          }
LAB_00327e84:
          pfVar40 = local_73c + 3;
          *(short *)((int)local_73c + 10) = 1;
          *(short *)(local_73c + 1) = (short)local_7c0;
          *(short *)(local_73c + 2) = (short)local_7c0;
          *(short *)((int)local_73c + 6) = (short)local_7c0 + 1;
          *(short *)local_73c = (short)local_800;
          *(short *)((int)local_73c + 2) = (short)local_804;
          if (local_738 == pfVar40) {
            uVar27 = local_510;
            FUN_003211c8(&local_73c,2);
            cVar1 = local_510._3_1_;
            bVar14 = local_510._2_1_;
            bVar9 = local_510._1_1_;
            pfVar40 = local_73c + 3;
          }
          local_510._3_1_ = cVar1;
          local_510._2_1_ = bVar14;
          local_510._1_1_ = bVar9;
          cVar1 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          local_7b4 = param_7;
          if (local_73c == pfVar40) {
          }
          else {
            local_80c = local_738;
            local_7b8 = local_73c;
            do {
              local_510._3_1_ = cVar1;
              local_510._2_1_ = bVar13;
              local_510._1_1_ = bVar12;
              cVar1 = local_510._3_1_;
              bVar13 = local_510._2_1_;
              bVar12 = local_510._1_1_;
              uVar6 = *(ushort *)(pfVar40 + -2);
              piVar33 = (int *)(uint)uVar6;
              pfVar45 = pfVar40 + -3;
              uVar7 = *(ushort *)((int)pfVar40 + -10);
              piVar39 = (int *)(uint)uVar7;
              local_45c[1] = (int)piVar39 - (uint)(uVar28 == 8);
              local_45c[2] = (uint)(uVar28 == 8) + (int)piVar33;
              uVar8 = *(ushort *)(pfVar40 + -3);
              piVar42 = (int *)(uint)uVar8;
              local_45c[3] = (int)*(short *)((int)pfVar40 + -2);
              local_45c[5] = *(ushort *)((int)pfVar40 + -6) - 1;
              local_45c[4] = local_45c[1];
              local_440 = *(ushort *)(pfVar40 + -1) + 1;
              local_444 = local_45c[3];
              local_45c[0] = -local_45c[3];
              local_43c = local_45c[2];
              piVar25 = local_45c;
              if (param_8 != (undefined8 *)0x0) {
                if ((int)local_7c0 < (int)piVar33) {
                  local_7c0 = (float *)piVar33;
                }
                if ((int)piVar39 <= (int)local_804) {
                  local_804 = piVar39;
                }
                if ((int)local_800 < (int)piVar42) {
                  local_800 = piVar42;
                }
                if ((int)piVar42 <= (int)local_7b4) {
                  local_7b4 = piVar42;
                }
                local_7d4 = (int *)((int)piVar33 + (int)local_7d4 + (1 - (int)piVar39));
                piVar25 = piVar42;
              }
              local_7f8 = 0;
              do {
                local_510._3_1_ = cVar1;
                local_510._2_1_ = bVar13;
                local_510._1_1_ = bVar12;
                cVar1 = local_510._3_1_;
                bVar13 = local_510._2_1_;
                bVar12 = local_510._1_1_;
                iVar30 = *(int *)((int)local_45c + local_7f8);
                piVar33 = (int *)((int)piVar42 + iVar30);
                if (piVar33 < piVar31) {
                  piVar39 = *(int **)((int)local_45c + local_7f8 + 4);
                  iVar18 = *(int *)((int)local_45c + local_7f8 + 8);
                  if ((int)piVar39 <= iVar18) {
                    sVar10 = (short)iVar30;
                    local_7cc._0_2_ = uVar8 + sVar10;
                    pfVar40 = pfVar45;
                    do {
                      local_510._3_1_ = cVar1;
                      local_510._2_1_ = bVar13;
                      local_510._1_1_ = bVar12;
                      cVar1 = local_510._3_1_;
                      bVar13 = local_510._2_1_;
                      bVar12 = local_510._1_1_;
                      uVar27 = local_510;
                      pfVar45 = pfVar40;
                      local_510._1_1_ = bVar12;
                      local_510._2_1_ = bVar13;
                      local_510._3_1_ = cVar1;
                      if (piVar39 < piVar47) {
                        iVar30 = (int)piVar33 * uVar23 + (int)piVar39 * 0xc;
                        iVar49 = *(int *)(uVar29 + iVar30);
                        piVar35 = (int *)(iVar30 + uVar29);
                        if (iVar49 == iVar20) {
                          iVar30 = piVar35[1];
                          if (iVar30 == iVar17) {
                            iVar44 = piVar35[2];
                            if (iVar44 == iVar21) {
                              iVar48 = (int)piVar39 - 1;
                              if (-1 < iVar48) {
                                piVar25 = piVar35;
                              }
                              *piVar35 = local_120._0_4_;
                              piVar35[1] = local_120._4_4_;
                              piVar35[2] = local_118._0_4_;
                              piVar43 = piVar25;
                              if (-1 < iVar48) {
                                do {
                                  piVar25 = piVar43;
                                  if (((piVar43[-3] != iVar49) || (iVar30 != piVar43[-2])) ||
                                     (iVar44 != piVar43[-1])) break;
                                  iVar48 = iVar48 + -1;
                                  piVar25 = piVar43 + -3;
                                  *piVar25 = local_120._0_4_;
                                  piVar43[-2] = local_120._4_4_;
                                  piVar43[-1] = local_118._0_4_;
                                  piVar43 = piVar25;
                                } while (iVar48 != -1);
                              }
                              piVar39 = (int *)((int)piVar39 + 1);
                              if ((int)piVar39 < (int)piVar47) {
                                do {
                                  if (((iVar49 != piVar35[3]) || (iVar30 != piVar35[4])) ||
                                     (piVar35[5] != iVar44)) break;
                                  piVar39 = (int *)((int)piVar39 + 1);
                                  piVar35[3] = local_120._0_4_;
                                  piVar35[4] = local_120._4_4_;
                                  piVar35[5] = local_118._0_4_;
                                  piVar35 = piVar35 + 3;
                                } while (piVar47 != piVar39);
                              }
                              *(short *)((int)pfVar40 + 2) = (short)iVar48 + 1;
                              pfVar45 = pfVar40 + 3;
                              *(short *)pfVar40 = (short)local_7cc;
                              *(short *)((int)pfVar40 + 10) = -sVar10;
                              *(ushort *)((int)pfVar40 + 6) = uVar7;
                              *(short *)(pfVar40 + 1) = (short)piVar39 + -1;
                              *(ushort *)(pfVar40 + 2) = uVar6;
                              if (local_80c == pfVar45) {
                                bVar12 = local_510._2_1_;
                                bVar13 = local_510._1_1_;
                                cVar1 = local_510._3_1_;
                                local_510 = uVar27;
                                uVar27 = local_510;
                                local_510._1_1_ = bVar13;
                                local_510._2_1_ = bVar12;
                                local_510._3_1_ = cVar1;
                                FUN_003211c8(&local_73c,
                                             ((int)local_738 - (int)local_73c >> 2) * 0x55555556);
                                cVar1 = local_510._3_1_;
                                bVar13 = local_510._2_1_;
                                bVar12 = local_510._1_1_;
                                pfVar45 = (float *)(((int)local_80c - (int)local_7b8) +
                                                   (int)local_73c);
                                local_80c = local_738;
                                local_7b8 = local_73c;
                                uVar27 = local_510;
                                local_510._1_1_ = bVar12;
                                local_510._2_1_ = bVar13;
                                local_510._3_1_ = cVar1;
                              }
                            }
                          }
                        }
                      }
                      local_510 = uVar27;
                      cVar1 = local_510._3_1_;
                      bVar13 = local_510._2_1_;
                      bVar12 = local_510._1_1_;
                      piVar39 = (int *)((int)piVar39 + 1);
                      pfVar40 = pfVar45;
                    } while ((int)piVar39 <= iVar18);
                  }
                }
                local_510._3_1_ = cVar1;
                local_510._2_1_ = bVar13;
                local_510._1_1_ = bVar12;
                cVar1 = local_510._3_1_;
                bVar13 = local_510._2_1_;
                bVar12 = local_510._1_1_;
                local_7f8 = local_7f8 + 0xc;
              } while (local_7f8 != 0x24);
              pfVar40 = pfVar45;
            } while (local_7b8 != pfVar45);
          }
          local_510._3_1_ = cVar1;
          local_510._2_1_ = bVar13;
          local_510._1_1_ = bVar12;
          cVar1 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          uVar29 = local_510;
          if (param_8 != (undefined8 *)0x0) {
            uVar53 = VectorSignedToFloat(local_7d4,(byte)(in_fpscr >> 0x16) & 3);
            *(int *)((int)param_8 + 0x34) = (int)local_800 + (1 - (int)local_7b4);
            *(int *)(param_8 + 6) = (int)local_7c0 + (1 - (int)local_804);
            *(int **)(param_8 + 5) = local_804;
            *(int **)((int)param_8 + 0x2c) = local_7b4;
            *param_8 = uVar53;
            local_510._1_1_ = bVar12;
            local_510._2_1_ = bVar13;
            local_510._3_1_ = cVar1;
            uVar51 = FUN_003263a0(local_120);
            uVar29 = local_510;
            local_98 = CONCAT44(extraout_s7,extraout_s6);
            local_a0 = (double)CONCAT44(extraout_s5,extraout_s4);
            local_b0 = (double)CONCAT44(extraout_s1,uVar51);
            local_a8 = (double)CONCAT44(extraout_s3,extraout_s2);
            param_8[1] = CONCAT44(extraout_s1,uVar51);
            param_8[2] = CONCAT44(extraout_s3,extraout_s2);
            param_8[3] = local_a0;
            param_8[4] = local_98;
            bVar12 = local_510._1_1_;
            bVar13 = local_510._2_1_;
            cVar1 = local_510._3_1_;
          }
          goto LAB_00326d82;
        }
        if (uVar27 != 0x15) {
          uVar29 = local_510;
          FUN_00320fd4(local_670,"");
          uVar29 = local_510;
          bVar12 = local_510._2_1_;
          bVar13 = local_510._1_1_;
          cVar1 = local_510._3_1_;
          local_510 = uVar29;
          uVar29 = local_510;
          local_510._1_1_ = bVar13;
          local_510._2_1_ = bVar12;
          local_510._3_1_ = cVar1;
          FUN_00320f64(&local_b0);
          uVar29 = local_510;
          bVar12 = local_510._2_1_;
          bVar13 = local_510._1_1_;
          cVar1 = local_510._3_1_;
          local_510 = uVar29;
          uVar29 = local_510;
          local_510._1_1_ = bVar13;
          local_510._2_1_ = bVar12;
          local_510._3_1_ = cVar1;
          FUN_00320f94(local_658);
          uVar29 = local_510;
          bVar12 = local_510._2_1_;
          bVar13 = local_510._1_1_;
          cVar1 = local_510._3_1_;
          local_510 = uVar29;
          uVar29 = local_510;
          local_510._1_1_ = bVar13;
          local_510._2_1_ = bVar12;
          local_510._3_1_ = cVar1;
          FUN_002bfcc8(auStack_264,0xffffff2e,local_670,&local_b0,local_658,0x215);
          uVar29 = local_510;
          bVar12 = local_510._2_1_;
          bVar13 = local_510._1_1_;
          cVar1 = local_510._3_1_;
          local_510 = uVar29;
          uVar29 = local_510;
          local_510._1_1_ = bVar13;
          local_510._2_1_ = bVar12;
          local_510._3_1_ = cVar1;
          FUN_002c01e0(auStack_264);
          uVar29 = local_510;
          bVar12 = local_510._2_1_;
          bVar13 = local_510._1_1_;
          cVar1 = local_510._3_1_;
          local_510 = uVar29;
          uVar29 = local_510;
          local_510._1_1_ = bVar13;
          local_510._2_1_ = bVar12;
          local_510._3_1_ = cVar1;
          FUN_002bfaa0(auStack_264);
          uVar29 = local_510;
          if (local_658[0] != auStack_650) {
            bVar12 = local_510._2_1_;
            bVar13 = local_510._1_1_;
            cVar1 = local_510._3_1_;
            local_510 = uVar29;
            uVar29 = local_510;
            local_510._1_1_ = bVar13;
            local_510._2_1_ = bVar12;
            local_510._3_1_ = cVar1;
            operator_delete(local_658[0]);
            uVar29 = local_510;
          }
          local_510 = uVar29;
          cVar1 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          uVar29 = local_510;
          if ((undefined8 *)local_b0 != &local_a8) {
            local_510._1_1_ = bVar12;
            local_510._2_1_ = bVar13;
            local_510._3_1_ = cVar1;
            operator_delete((undefined8 *)local_b0);
            uVar29 = local_510;
            bVar12 = local_510._1_1_;
            bVar13 = local_510._2_1_;
            cVar1 = local_510._3_1_;
          }
          local_510._3_1_ = cVar1;
          local_510._2_1_ = bVar13;
          local_510._1_1_ = bVar12;
          local_510 = uVar29;
          cVar1 = local_510._3_1_;
          bVar13 = local_510._2_1_;
          bVar12 = local_510._1_1_;
          uVar29 = local_510;
          if (local_670[0] == auStack_668) goto LAB_00326d82;
          goto LAB_00326d78;
        }
        fVar55 = (float)CONCAT13(cVar1,CONCAT12(bVar14,CONCAT14(bVar9,uVar22)));
        pfVar40 = (float *)(uVar29 + iVar30 + (int)param_6 * 0xc);
        local_18c = fVar55;
        local_188 = local_50c;
        local_184 = local_508;
        uVar53 = *(undefined8 *)pfVar40;
        fVar60 = pfVar40[2];
        *pfVar40 = fVar55;
        pfVar40[1] = local_50c;
        pfVar40[2] = local_508;
        fVar56 = (float)uVar53;
        fVar58 = (float)((ulonglong)uVar53 >> 0x20);
        if ((int)((int)param_6 + 1U) < (int)piVar47) {
          pfVar45 = pfVar40;
          piVar25 = (int *)((int)param_6 + 1U);
          while( true ) {
            local_7e4 = (int *)((int)piVar25 - 1);
            in_fpscr = in_fpscr & 0xfffffff;
            if (((pfVar45[3] != fVar56) || (pfVar45[4] != fVar58)) || (pfVar45[5] != fVar60))
            goto LAB_003279bc;
            pfVar45[3] = fVar55;
            pfVar45[4] = local_50c;
            pfVar45[5] = local_508;
            if (piVar47 == (int *)((int)piVar25 + 1U)) break;
            pfVar45 = pfVar45 + 3;
            piVar25 = (int *)((int)piVar25 + 1U);
          }
          local_7e4 = piVar25;
        }
        else {
          local_7e4 = param_6;
        }
LAB_003279bc:
        iVar20 = (int)param_6 - 1U;
        if (-1 < (int)((int)param_6 - 1U)) {
          do {
            local_804 = (int *)(iVar20 + 1);
            in_fpscr = in_fpscr & 0xfffffff;
            if (((pfVar40[-3] != fVar56) || (pfVar40[-2] != fVar58)) || (pfVar40[-1] != fVar60))
            goto LAB_00327a0c;
            pfVar40[-3] = fVar55;
            pfVar40[-2] = local_50c;
            pfVar40[-1] = local_508;
            bVar50 = iVar20 != 0;
            iVar20 = iVar20 + -1;
            pfVar40 = pfVar40 + -3;
          } while (bVar50);
          local_804 = (int *)0x0;
        }
LAB_00327a0c:
        pfVar40 = local_73c + 3;
        *(short *)((int)local_73c + 10) = 1;
        *(short *)(local_73c + 1) = (short)local_7e4;
        *(short *)(local_73c + 2) = (short)local_7e4;
        *(short *)((int)local_73c + 6) = (short)local_7e4 + 1;
        *(short *)local_73c = (short)local_800;
        *(short *)((int)local_73c + 2) = (short)local_804;
        if (local_738 == pfVar40) {
          uVar27 = local_510;
          FUN_003211c8(&local_73c,2);
          cVar1 = local_510._3_1_;
          bVar14 = local_510._2_1_;
          bVar9 = local_510._1_1_;
          pfVar40 = local_73c + 3;
        }
        local_510._3_1_ = cVar1;
        local_510._2_1_ = bVar14;
        local_510._1_1_ = bVar9;
        cVar1 = local_510._3_1_;
        bVar13 = local_510._2_1_;
        bVar12 = local_510._1_1_;
        if (local_73c == pfVar40) {
        }
        else {
          local_80c = local_738;
          local_7dc = local_73c;
          do {
            local_510._3_1_ = cVar1;
            local_510._2_1_ = bVar13;
            local_510._1_1_ = bVar12;
            cVar1 = local_510._3_1_;
            bVar13 = local_510._2_1_;
            bVar12 = local_510._1_1_;
            uVar6 = *(ushort *)((int)pfVar40 + -10);
            piVar33 = (int *)(uint)uVar6;
            pfVar45 = pfVar40 + -3;
            uVar7 = *(ushort *)(pfVar40 + -2);
            piVar25 = (int *)(uint)uVar7;
            local_438[1] = (int)piVar33 - (uint)(uVar28 == 8);
            local_438[3] = (int)*(short *)((int)pfVar40 + -2);
            local_438[2] = (uint)(uVar28 == 8) + (int)piVar25;
            uVar8 = *(ushort *)(pfVar40 + -3);
            piVar39 = (int *)(uint)uVar8;
            local_438[4] = local_438[1];
            local_420 = local_438[3];
            local_438[5] = *(ushort *)((int)pfVar40 + -6) - 1;
            local_41c = *(ushort *)(pfVar40 + -1) + 1;
            local_438[0] = -local_438[3];
            local_418 = local_438[2];
            if (param_8 != (undefined8 *)0x0) {
              if ((int)local_7e4 < (int)piVar25) {
                local_7e4 = piVar25;
              }
              if ((int)piVar33 <= (int)local_804) {
                local_804 = piVar33;
              }
              if ((int)local_800 < (int)piVar39) {
                local_800 = piVar39;
              }
              if ((int)piVar39 <= (int)local_7cc) {
                local_7cc = piVar39;
              }
              local_7d4 = (int *)((int)piVar25 + (int)local_7d4 + (1 - (int)piVar33));
            }
            iVar20 = 0;
            pfVar40 = pfVar45;
            do {
              local_510._3_1_ = cVar1;
              local_510._2_1_ = bVar13;
              local_510._1_1_ = bVar12;
              cVar1 = local_510._3_1_;
              bVar13 = local_510._2_1_;
              bVar12 = local_510._1_1_;
              piVar25 = (int *)((int)piVar39 + *(int *)((int)local_438 + iVar20));
              if (piVar25 < piVar31) {
                piVar33 = *(int **)((int)local_438 + iVar20 + 4);
                iVar17 = *(int *)((int)local_438 + iVar20 + 8);
                if ((int)piVar33 <= iVar17) {
                  sVar10 = (short)*(int *)((int)local_438 + iVar20);
                  local_7f0._0_2_ = uVar8 + sVar10;
                  pfVar19 = pfVar45;
                  do {
                    local_510._3_1_ = cVar1;
                    local_510._2_1_ = bVar13;
                    local_510._1_1_ = bVar12;
                    cVar1 = local_510._3_1_;
                    bVar13 = local_510._2_1_;
                    bVar12 = local_510._1_1_;
                    pfVar45 = pfVar19;
                    if (piVar33 < piVar47) {
                      pfVar34 = (float *)((int)piVar25 * uVar23 + (int)piVar33 * 0xc + uVar29);
                      in_fpscr = in_fpscr & 0xfffffff;
                      if (*pfVar34 == fVar56) {
                        if (pfVar34[1] == fVar58) {
                          if (pfVar34[2] == fVar60) {
                            iVar21 = (int)piVar33 - 1;
                            if (-1 < iVar21) {
                              pfVar40 = pfVar34;
                            }
                            *pfVar34 = local_18c;
                            pfVar34[1] = local_188;
                            pfVar34[2] = local_184;
                            pfVar45 = pfVar40;
                            if (-1 < iVar21) {
                              do {
                                pfVar40 = pfVar45;
                                if (((pfVar45[-3] != fVar56) || (pfVar45[-2] != fVar58)) ||
                                   (pfVar45[-1] != fVar60)) break;
                                iVar21 = iVar21 + -1;
                                pfVar40 = pfVar45 + -3;
                                *pfVar40 = local_18c;
                                pfVar45[-2] = local_188;
                                pfVar45[-1] = local_184;
                                pfVar45 = pfVar40;
                              } while (iVar21 != -1);
                            }
                            piVar33 = (int *)((int)piVar33 + 1);
                            if ((int)piVar33 < (int)piVar47) {
                              do {
                                if (((pfVar34[3] != fVar56) || (pfVar34[4] != fVar58)) ||
                                   (pfVar34[5] != fVar60)) break;
                                piVar33 = (int *)((int)piVar33 + 1);
                                pfVar34[3] = local_18c;
                                pfVar34[4] = local_188;
                                pfVar34[5] = local_184;
                                pfVar34 = pfVar34 + 3;
                              } while (piVar47 != piVar33);
                            }
                            *(short *)((int)pfVar19 + 2) = (short)iVar21 + 1;
                            pfVar45 = pfVar19 + 3;
                            *(short *)pfVar19 = (short)local_7f0;
                            *(short *)((int)pfVar19 + 10) = -sVar10;
                            *(ushort *)((int)pfVar19 + 6) = uVar6;
                            *(short *)(pfVar19 + 1) = (short)piVar33 + -1;
                            *(ushort *)(pfVar19 + 2) = uVar7;
                            if (pfVar45 == local_80c) {
                              uVar27 = local_510;
                              local_510._1_1_ = bVar12;
                              local_510._2_1_ = bVar13;
                              local_510._3_1_ = cVar1;
                              FUN_003211c8(&local_73c,
                                           ((int)local_738 - (int)local_73c >> 2) * 0x55555556);
                              cVar1 = local_510._3_1_;
                              bVar13 = local_510._2_1_;
                              bVar12 = local_510._1_1_;
                              pfVar45 = (float *)(((int)local_80c - (int)local_7dc) + (int)local_73c
                                                 );
                              pfVar40 = extraout_r12;
                              local_80c = local_738;
                              local_7dc = local_73c;
                            }
                          }
                        }
                      }
                    }
                    local_510._3_1_ = cVar1;
                    local_510._2_1_ = bVar13;
                    local_510._1_1_ = bVar12;
                    cVar1 = local_510._3_1_;
                    bVar13 = local_510._2_1_;
                    bVar12 = local_510._1_1_;
                    piVar33 = (int *)((int)piVar33 + 1);
                    pfVar19 = pfVar45;
                  } while ((int)piVar33 <= iVar17);
                }
              }
              local_510._3_1_ = cVar1;
              local_510._2_1_ = bVar13;
              local_510._1_1_ = bVar12;
              cVar1 = local_510._3_1_;
              bVar13 = local_510._2_1_;
              bVar12 = local_510._1_1_;
              iVar20 = iVar20 + 0xc;
            } while (iVar20 != 0x24);
            pfVar40 = pfVar45;
          } while (local_7dc != pfVar45);
        }
        local_510._3_1_ = cVar1;
        local_510._2_1_ = bVar13;
        local_510._1_1_ = bVar12;
        cVar1 = local_510._3_1_;
        bVar13 = local_510._2_1_;
        bVar12 = local_510._1_1_;
        uVar29 = local_510;
        if (param_8 == (undefined8 *)0x0) goto LAB_00326d82;
        uVar53 = VectorSignedToFloat(local_7d4,(byte)(in_fpscr >> 0x16) & 3);
        *(int **)(param_8 + 5) = local_804;
        *(int *)((int)param_8 + 0x34) = (int)local_800 + (1 - (int)local_7cc);
        *(int *)(param_8 + 6) = (int)local_7e4 + (1 - (int)local_804);
        *(int **)((int)param_8 + 0x2c) = local_7cc;
        *param_8 = uVar53;
        local_510._1_1_ = bVar12;
        local_510._2_1_ = bVar13;
        local_510._3_1_ = cVar1;
        memset(local_120,0,0x20);
        uVar29 = local_510;
        local_b0 = (double)fVar55;
        local_a0 = (double)fVar59;
        param_8[2] = (double)fVar11;
        local_98 = CONCAT44(uStack_104,local_108);
        local_a8 = (double)fVar11;
      }
      local_510 = uVar29;
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      param_8[3] = local_a0;
      param_8[1] = local_b0;
      *(undefined4 *)(param_8 + 4) = local_108;
      *(undefined4 *)((int)param_8 + 0x24) = uStack_104;
      uVar29 = local_510;
      local_120 = (undefined1  [8])local_b0;
      local_118 = local_a8;
      local_110 = local_a0;
    }
LAB_00326d82:
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    if (local_73c != (float *)0x0) {
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete(local_73c);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
    }
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    if (local_748 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_748);
        iVar20 = *local_748;
        bVar50 = (bool)hasExclusiveAccess(local_748);
      } while (!bVar50);
      *local_748 = iVar20 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar20 == 1) {
        uVar29 = local_510;
        local_510._1_1_ = bVar12;
        local_510._2_1_ = bVar13;
        local_510._3_1_ = cVar1;
        thunk_FUN_002d389c(&local_74c);
        uVar29 = local_510;
        bVar12 = local_510._2_1_;
        bVar13 = local_510._1_1_;
        cVar1 = local_510._3_1_;
        local_510 = uVar29;
        uVar29 = local_510;
        local_510._1_1_ = bVar13;
        local_510._2_1_ = bVar12;
        local_510._3_1_ = cVar1;
        FUN_0027f94c(local_748);
      }
    }
    return;
  }
LAB_003267e4:
  if (param_15 == 0) {
    uVar29 = local_510;
    local_744 = (uint *)FUN_002d5058((int)piVar31 + 2,(int)piVar47 + 9U & 0xfffffff8,0);
    uVar29 = local_510;
    if (local_744 == (uint *)0x0) {
      local_740 = (int *)0x0;
    }
    else {
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar29;
      uVar29 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      local_740 = (int *)FUN_0027f95c(4);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      *local_740 = 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_740);
        bVar50 = (bool)hasExclusiveAccess(local_740);
      } while (!bVar50);
      *local_740 = *local_740 + 1;
      DataMemoryBarrier(0x1b);
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
    }
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    piVar25 = local_740;
    uVar29 = local_510;
    local_510._1_1_ = bVar12;
    local_510._2_1_ = bVar13;
    local_510._3_1_ = cVar1;
    FUN_0032103c(&local_74c);
    uVar29 = local_510;
    local_74c = local_744;
    local_748 = piVar25;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_0032103c(&local_744);
    uVar29 = local_510;
    puVar16 = local_74c;
    goto LAB_003268b0;
  }
  uVar29 = local_510;
  puVar16 = (uint *)FUN_002d6c68(param_15,auStack_52c,0);
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  if ((*puVar16 & 0xffe) != 0) {
    uVar29 = local_510;
    local_510._1_1_ = bVar12;
    local_510._2_1_ = bVar13;
    local_510._3_1_ = cVar1;
    FUN_00320fd4(local_640,"");
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f64(&local_b0);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f94(local_628);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfcc8(auStack_1f8,0xffffff30,local_640,&local_b0,local_628,0x224);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002c01e0(auStack_1f8);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfaa0(auStack_1f8);
    uVar29 = local_510;
    if (local_628[0] != auStack_620) {
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar29;
      uVar29 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      operator_delete(local_628[0]);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
    }
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    if ((undefined8 *)local_b0 != &local_a8) {
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete((undefined8 *)local_b0);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
    }
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    if (local_640[0] != auStack_638) {
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete(local_640[0]);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
    }
  }
  local_510._3_1_ = cVar1;
  local_510._2_1_ = bVar13;
  local_510._1_1_ = bVar12;
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  if (puVar16[6] == (int)piVar47 + 2U) {
    if (puVar16[5] != (int)piVar31 + 2U) goto LAB_00326814;
  }
  else {
LAB_00326814:
    local_610[0] = auStack_608;
    uVar29 = local_510;
    local_510._1_1_ = bVar12;
    local_510._2_1_ = bVar13;
    local_510._3_1_ = cVar1;
    FUN_00320eec(local_610,"mask must be 2 pixel wider and 2 pixel taller than filled image","");
    uVar29 = local_510;
    local_a8 = 1.295240630765453e+31;
    local_b0 = (double)CONCAT44(0xb,&local_a8);
    local_a0 = (double)CONCAT44(local_a0._4_4_,0x6c6c69);
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f94(local_5f8);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfcc8(&local_18c,0xffffff2f,local_610,&local_b0,local_5f8,0x228);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002c01e0(&local_18c);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfaa0(&local_18c);
    uVar29 = local_510;
    if (local_5f8[0] != auStack_5f0) {
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar29;
      uVar29 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      operator_delete(local_5f8[0]);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
    }
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    if ((undefined8 *)local_b0 != &local_a8) {
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete((undefined8 *)local_b0);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
    }
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    if (local_610[0] != auStack_608) {
      uVar29 = local_510;
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete(local_610[0]);
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
    }
  }
  local_510._3_1_ = cVar1;
  local_510._2_1_ = bVar13;
  local_510._1_1_ = bVar12;
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  uVar29 = local_510;
  local_510._1_1_ = bVar12;
  local_510._2_1_ = bVar13;
  local_510._3_1_ = cVar1;
LAB_003268b0:
  local_510 = uVar29;
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  if (local_74c == (uint *)0x0) {
    uVar28 = puVar16[1];
    uVar29 = (int)piVar47 + 2;
  }
  else {
    uVar28 = puVar16[1];
    uVar29 = uVar28;
  }
  __s = (undefined1 *)((int)puVar16[4] + uVar28);
  uVar28 = local_510;
  local_510._1_1_ = bVar12;
  local_510._2_1_ = bVar13;
  local_510._3_1_ = cVar1;
  memset((void *)puVar16[4],1,uVar29);
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  if (0 < (int)piVar31) {
    iVar17 = 1;
    do {
      local_510._3_1_ = cVar1;
      local_510._2_1_ = bVar13;
      local_510._1_1_ = bVar12;
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      if (local_74c != (uint *)0x0) {
        uVar28 = local_510;
        local_510._1_1_ = bVar12;
        local_510._2_1_ = bVar13;
        local_510._3_1_ = cVar1;
        memset(__s,0,uVar29);
        cVar1 = local_510._3_1_;
        bVar13 = local_510._2_1_;
        bVar12 = local_510._1_1_;
      }
      local_510._3_1_ = cVar1;
      local_510._2_1_ = bVar13;
      local_510._1_1_ = bVar12;
      cVar1 = local_510._3_1_;
      bVar13 = local_510._2_1_;
      bVar12 = local_510._1_1_;
      __s[(int)piVar47 + 1] = 1;
      iVar17 = iVar17 + 1;
      *__s = 1;
      __s = __s + puVar16[1];
    } while (iVar17 <= (int)piVar31);
  }
  local_510._3_1_ = cVar1;
  local_510._2_1_ = bVar13;
  local_510._1_1_ = bVar12;
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  uVar28 = local_510;
  local_510._1_1_ = bVar12;
  local_510._2_1_ = bVar13;
  local_510._3_1_ = cVar1;
  memset(__s,1,uVar29);
  uVar29 = local_510;
  bVar12 = local_510._1_1_;
  bVar13 = local_510._2_1_;
  cVar1 = local_510._3_1_;
  if (uVar26 == 0) {
    dVar52 = (double)VectorSignedToFloat((int)(longlong)param_9,(byte)(in_fpscr >> 0x16) & 3);
    dVar57 = (double)VectorSignedToFloat((int)(longlong)local_7a8[0],(byte)(in_fpscr >> 0x16) & 3);
    uVar28 = (int)(longlong)local_7a8[0] - (uint)(local_7a8[0] < dVar57);
    uVar26 = in_fpscr & 0xfffffff | (uint)(dVar52 < param_9) << 0x1f |
             (uint)(dVar52 == param_9) << 0x1e;
    uVar22 = 0xffffffff;
    if ((int)uVar28 < 1) {
      uVar22 = 0;
    }
    if ((uVar28 & 0xffffff00) != 0) {
      uVar28 = uVar22;
    }
    bVar9 = (byte)(uVar26 >> 0x18);
    local_580 = (byte)uVar28;
    uVar28 = (int)(longlong)param_9 -
             (uint)(!(bool)(bVar9 >> 6 & 1) && (bool)(bVar9 >> 7) == (NAN(dVar52) || NAN(param_9)));
    uVar22 = 0xffffffff;
    if ((int)uVar28 < 1) {
      uVar22 = 0;
    }
    if ((uVar28 & 0xffffff00) != 0) {
      uVar28 = uVar22;
    }
    local_564 = (byte)uVar28;
    if (iVar20 != 1) {
      dVar57 = (double)VectorSignedToFloat((int)(longlong)local_7a8[1],(byte)(uVar26 >> 0x16) & 3);
      dVar52 = (double)VectorSignedToFloat((int)(longlong)param_10,(byte)(uVar26 >> 0x16) & 3);
      uVar28 = (int)(longlong)local_7a8[1] - (uint)(local_7a8[1] < dVar57);
      uVar26 = in_fpscr & 0xfffffff | (uint)(dVar52 < param_10) << 0x1f |
               (uint)(dVar52 == param_10) << 0x1e;
      uVar22 = 0xffffffff;
      if ((int)uVar28 < 1) {
        uVar22 = 0;
      }
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = uVar22;
      }
      bVar9 = (byte)(uVar26 >> 0x18);
      local_57f = (byte)uVar28;
      uVar28 = (int)(longlong)param_10 -
               (uint)(!(bool)(bVar9 >> 6 & 1) &&
                     (bool)(bVar9 >> 7) == (NAN(dVar52) || NAN(param_10)));
      uVar22 = 0xffffffff;
      if ((int)uVar28 < 1) {
        uVar22 = 0;
      }
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = uVar22;
      }
      local_563 = (byte)uVar28;
      if (iVar20 != 2) {
        dVar57 = (double)VectorSignedToFloat((int)(longlong)local_7a8[2],(byte)(uVar26 >> 0x16) & 3)
        ;
        dVar52 = (double)VectorSignedToFloat((int)(longlong)param_11,(byte)(uVar26 >> 0x16) & 3);
        uVar26 = (int)(longlong)local_7a8[2] - (uint)(local_7a8[2] < dVar57);
        uVar28 = 0xffffffff;
        if ((int)uVar26 < 1) {
          uVar28 = 0;
        }
        if ((uVar26 & 0xffffff00) != 0) {
          uVar26 = uVar28;
        }
        local_57e = (byte)uVar26;
        uVar26 = (int)(longlong)param_11 - (uint)(param_11 < dVar52);
        uVar28 = 0xffffffff;
        if ((int)uVar26 < 1) {
          uVar28 = 0;
        }
        if ((uVar26 & 0xffffff00) != 0) {
          uVar26 = uVar28;
        }
        local_562 = (byte)uVar26;
      }
    }
  }
  else if (uVar26 == 4) {
    dVar52 = (double)VectorSignedToFloat((int)(longlong)param_9,(byte)(in_fpscr >> 0x16) & 3);
    dVar57 = (double)VectorSignedToFloat((int)(longlong)local_7a8[0],(byte)(in_fpscr >> 0x16) & 3);
    uVar26 = in_fpscr & 0xfffffff | (uint)(dVar52 < param_9) << 0x1f |
             (uint)(dVar52 == param_9) << 0x1e;
    local_57c = (int)(longlong)local_7a8[0] - (uint)(local_7a8[0] < dVar57);
    bVar9 = (byte)(uVar26 >> 0x18);
    local_560 = (int)(longlong)param_9 -
                (uint)(!(bool)(bVar9 >> 6 & 1) &&
                      (bool)(bVar9 >> 7) == (NAN(dVar52) || NAN(param_9)));
    if (iVar20 != 1) {
      dVar57 = (double)VectorSignedToFloat((int)(longlong)local_7a8[1],(byte)(uVar26 >> 0x16) & 3);
      dVar52 = (double)VectorSignedToFloat((int)(longlong)param_10,(byte)(uVar26 >> 0x16) & 3);
      uVar26 = in_fpscr & 0xfffffff | (uint)(dVar52 < param_10) << 0x1f |
               (uint)(dVar52 == param_10) << 0x1e;
      local_578 = (int)(longlong)local_7a8[1] - (uint)(local_7a8[1] < dVar57);
      bVar9 = (byte)(uVar26 >> 0x18);
      local_55c = (int)(longlong)param_10 -
                  (uint)(!(bool)(bVar9 >> 6 & 1) &&
                        (bool)(bVar9 >> 7) == (NAN(dVar52) || NAN(param_10)));
      if (iVar20 != 2) {
        dVar57 = (double)VectorSignedToFloat((int)(longlong)local_7a8[2],(byte)(uVar26 >> 0x16) & 3)
        ;
        dVar52 = (double)VectorSignedToFloat((int)(longlong)param_11,(byte)(uVar26 >> 0x16) & 3);
        local_574 = (int)(longlong)local_7a8[2] - (uint)(local_7a8[2] < dVar57);
        local_558 = (int)(longlong)param_11 - (uint)(param_11 < dVar52);
      }
    }
  }
  else if (uVar26 == 5) {
    local_554 = (float)param_9;
    local_570 = (float)local_7a8[0];
    if (iVar20 != 1) {
      local_56c = (float)local_7a8[1];
      local_550 = (float)param_10;
      if (iVar20 != 2) {
        local_568 = (float)local_7a8[2];
        local_54c = (float)param_11;
      }
    }
  }
  else {
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320fd4(local_5e0,"");
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f64(&local_b0);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f94(local_5c8);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfcc8(local_120,0xffffff2e,local_5e0,&local_b0,local_5c8,0x24e);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002c01e0(local_120);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfaa0(local_120);
    uVar29 = local_510;
    if (local_5c8[0] != auStack_5c0) {
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar29;
      uVar29 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      operator_delete(local_5c8[0]);
      uVar29 = local_510;
    }
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    uVar29 = local_510;
    if ((undefined8 *)local_b0 != &local_a8) {
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete((undefined8 *)local_b0);
      uVar29 = local_510;
      bVar12 = local_510._1_1_;
      bVar13 = local_510._2_1_;
      cVar1 = local_510._3_1_;
    }
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    uVar29 = local_510;
    if (local_5e0[0] != auStack_5d8) {
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete(local_5e0[0]);
      uVar29 = local_510;
      bVar12 = local_510._1_1_;
      bVar13 = local_510._2_1_;
      cVar1 = local_510._3_1_;
    }
  }
  local_510._3_1_ = cVar1;
  local_510._2_1_ = bVar13;
  local_510._1_1_ = bVar12;
  local_510 = uVar29;
  dVar57 = local_118;
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  local_510._1_1_ = bVar12;
  local_510._2_1_ = bVar13;
  local_510._3_1_ = cVar1;
  if (uVar27 == 0) {
    uVar27 = (uint)local_580;
    uVar26 = (uint)local_510;
    local_b0 = (double)CONCAT44(local_564 + uVar27,uVar27);
    local_768 = param_6;
    local_764 = param_7;
    uVar29 = local_510;
    FUN_00321200(puVar15[4],puVar15[1],puVar16[4],puVar16[1],param_6,param_7,uVar26,uVar27,
                 local_564 + uVar27,param_8,param_14,&local_73c);
    uVar29 = local_510;
    bVar12 = local_510._1_1_;
    bVar13 = local_510._2_1_;
    cVar1 = local_510._3_1_;
  }
  else if (uVar27 == 0x10) {
    uVar27 = (uint)local_580;
    uVar26 = (uint)local_57e;
    local_a8 = (double)CONCAT44(local_564 + uVar27,uVar26);
    local_b0 = (double)(ulonglong)CONCAT14(local_57f,uVar27);
    local_a0 = (double)CONCAT44(local_562 + uVar26,(uint)local_57f + (uint)local_563);
    unique0x10001a9b = local_120._3_5_;
    local_120[5] = bVar13;
    local_120[4] = bVar12;
    local_120._0_4_ = local_510;
    local_118 = dVar57;
    local_768 = param_6;
    local_764 = param_7;
    uVar29 = local_510;
    FUN_00323150(puVar15[4],puVar15[1],puVar16[4],puVar16[1],param_6,param_7,local_120,uVar27,
                 local_57f,uVar26,local_564 + uVar27,(uint)local_57f + (uint)local_563,
                 local_562 + uVar26,param_8,param_14,&local_73c);
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    uVar29 = local_510;
  }
  else if (uVar27 == 4) {
    local_b0 = (double)CONCAT44(local_560,-local_57c);
    uVar2 = CONCAT14(bVar12,local_510);
    local_768 = param_6;
    local_764 = param_7;
    uVar29 = local_510;
    FUN_00322670(puVar15[4],puVar15[1],puVar16[4],puVar16[1],param_6,param_7,
                 CONCAT13(cVar1,CONCAT12(bVar13,uVar2)),-local_57c,local_560,param_8,param_14,
                 &local_73c);
    uVar29 = local_510;
    bVar12 = local_510._1_1_;
    bVar13 = local_510._2_1_;
    cVar1 = local_510._3_1_;
  }
  else if (uVar27 == 0x14) {
    local_b0 = (double)CONCAT44(-local_578,-local_57c);
    local_120 = (undefined1  [8])
                CONCAT44(local_50c,CONCAT13(cVar1,CONCAT12(bVar13,CONCAT14(bVar12,local_510))));
    local_118 = (double)CONCAT44(local_118._4_4_,local_508);
    local_a8 = (double)CONCAT44(local_560,-local_574);
    local_a0 = (double)CONCAT44(local_558,local_55c);
    local_768 = param_6;
    local_764 = param_7;
    uVar29 = local_510;
    FUN_003253f8(puVar15[4],puVar15[1],puVar16[4],puVar16[1],param_6,param_7,local_120,&local_b0,
                 param_8,param_14,&local_73c);
    uVar29 = local_510;
    bVar12 = local_510._1_1_;
    bVar13 = local_510._2_1_;
    cVar1 = local_510._3_1_;
  }
  else if (uVar27 == 5) {
    uVar2 = CONCAT14(bVar12,local_510);
    local_b0 = (double)CONCAT44(local_554,-local_570);
    local_768 = param_6;
    local_764 = param_7;
    uVar29 = local_510;
    FUN_00321b48(CONCAT13(cVar1,CONCAT12(bVar13,uVar2)),-local_570,local_554,puVar15[4],puVar15[1],
                 puVar16[4],puVar16[1],param_6,param_7,param_8,param_14,&local_73c);
    uVar29 = local_510;
    bVar12 = local_510._1_1_;
    bVar13 = local_510._2_1_;
    cVar1 = local_510._3_1_;
  }
  else if (uVar27 == 0x15) {
    local_120 = (undefined1  [8])
                CONCAT44(local_50c,CONCAT13(cVar1,CONCAT12(bVar13,CONCAT14(bVar12,local_510))));
    local_b0 = (double)CONCAT44(-local_56c,-local_570);
    local_a0 = (double)CONCAT44(local_54c,local_550);
    local_118 = (double)CONCAT44(local_118._4_4_,local_508);
    local_a8 = (double)CONCAT44(local_554,-local_568);
    local_768 = param_6;
    local_764 = param_7;
    uVar29 = local_510;
    FUN_00324160(puVar15[4],puVar15[1],puVar16[4],puVar16[1],param_6,param_7,local_120,&local_b0,
                 param_8,param_14,&local_73c);
    uVar29 = local_510;
    bVar12 = local_510._1_1_;
    bVar13 = local_510._2_1_;
    cVar1 = local_510._3_1_;
  }
  else {
    uVar29 = local_510;
    FUN_00320fd4(local_5b0,"");
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f64(local_120);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_00320f94(local_598);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfcc8(&local_b0,0xffffff2e,local_5b0,local_120,local_598,0x275);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002c01e0(&local_b0);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_002bfaa0(&local_b0);
    uVar29 = local_510;
    if (local_598[0] != auStack_590) {
      bVar12 = local_510._2_1_;
      bVar13 = local_510._1_1_;
      cVar1 = local_510._3_1_;
      local_510 = uVar29;
      uVar29 = local_510;
      local_510._1_1_ = bVar13;
      local_510._2_1_ = bVar12;
      local_510._3_1_ = cVar1;
      operator_delete(local_598[0]);
      uVar29 = local_510;
    }
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    uVar29 = local_510;
    if ((double *)local_120._0_4_ != &local_118) {
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete((void *)local_120._0_4_);
      uVar29 = local_510;
      bVar12 = local_510._1_1_;
      bVar13 = local_510._2_1_;
      cVar1 = local_510._3_1_;
    }
    local_510._3_1_ = cVar1;
    local_510._2_1_ = bVar13;
    local_510._1_1_ = bVar12;
    local_510 = uVar29;
    cVar1 = local_510._3_1_;
    bVar13 = local_510._2_1_;
    bVar12 = local_510._1_1_;
    uVar29 = local_510;
    if (local_5b0[0] != auStack_5a8) {
      local_510._1_1_ = bVar12;
      local_510._2_1_ = bVar13;
      local_510._3_1_ = cVar1;
      operator_delete(local_5b0[0]);
      uVar29 = local_510;
      bVar12 = local_510._1_1_;
      bVar13 = local_510._2_1_;
      cVar1 = local_510._3_1_;
    }
  }
  local_510._3_1_ = cVar1;
  local_510._2_1_ = bVar13;
  local_510._1_1_ = bVar12;
  local_510 = uVar29;
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  uVar29 = local_510;
  if (local_73c != (float *)0x0) {
    local_510._1_1_ = bVar12;
    local_510._2_1_ = bVar13;
    local_510._3_1_ = cVar1;
    operator_delete(local_73c);
    uVar29 = local_510;
    bVar12 = local_510._1_1_;
    bVar13 = local_510._2_1_;
    cVar1 = local_510._3_1_;
  }
  local_510._3_1_ = cVar1;
  local_510._2_1_ = bVar13;
  local_510._1_1_ = bVar12;
  local_510 = uVar29;
  cVar1 = local_510._3_1_;
  bVar13 = local_510._2_1_;
  bVar12 = local_510._1_1_;
  if (local_748 == (int *)0x0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(local_748);
    iVar20 = *local_748;
    bVar50 = (bool)hasExclusiveAccess(local_748);
  } while (!bVar50);
  *local_748 = iVar20 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar20 == 1) {
    uVar29 = local_510;
    local_510._1_1_ = bVar12;
    local_510._2_1_ = bVar13;
    local_510._3_1_ = cVar1;
    thunk_FUN_002d389c(&local_74c);
    uVar29 = local_510;
    bVar12 = local_510._2_1_;
    bVar13 = local_510._1_1_;
    cVar1 = local_510._3_1_;
    local_510 = uVar29;
    uVar29 = local_510;
    local_510._1_1_ = bVar13;
    local_510._2_1_ = bVar12;
    local_510._3_1_ = cVar1;
    FUN_0027f94c(local_748);
    return;
  }
  return;
}

