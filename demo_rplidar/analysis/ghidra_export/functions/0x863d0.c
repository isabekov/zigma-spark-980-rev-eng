/* REVIEW(float-cast): pcode has 38 int->float and 2 float->int reinterpret casts; rewrote 41 and 2 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_000863d0(undefined4 param_1,int *param_2,float *param_3,int param_4,float *param_5,char param_6)

{
  int *****pppppiVar1;
  int *****pppppiVar2;
  int *****pppppiVar3;
  byte bVar4;
  byte bVar5;
  ostream *poVar6;
  string *psVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  int *******pppppppiVar12;
  byte bVar13;
  int ***pppiVar14;
  uint uVar15;
  char *pcVar16;
  byte *pbVar17;
  int iVar18;
  int ******ppppppiVar19;
  int iVar20;
  int ****ppppiVar21;
  int ******ppppppiVar22;
  byte *pbVar23;
  byte *pbVar24;
  char *pcVar25;
  undefined4 *puVar26;
  int ****ppppiVar27;
  int iVar28;
  byte bVar29;
  uint uVar30;
  int *****pppppiVar31;
  void *pvVar32;
  uint uVar33;
  int *piVar34;
  byte bVar35;
  byte bVar36;
  int ***pppiVar37;
  int *****pppppiVar38;
  void *pvVar39;
  int iVar40;
  int ****ppppiVar41;
  int ****ppppiVar42;
  void *pvVar43;
  int **ppiVar44;
  uint *puVar45;
  uint uVar46;
  int ***pppiVar47;
  int *******pppppppiVar48;
  byte bVar49;
  byte **ppbVar50;
  byte **ppbVar51;
  undefined4 *puVar52;
  int iVar53;
  int ****ppppiVar54;
  undefined4 *puVar55;
  bool bVar56;
  uint in_fpscr;
  undefined4 uVar57;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1;
  undefined8 extraout_d0_01;
  undefined4 extraout_s1_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  double dVar58;
  double dVar59;
  double __y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  int iVar60;
  float fVar61;
  int iVar62;
  float fVar63;
  double dVar64;
  undefined1 **ppuVar65;
  float fVar66;
  int iVar67;
  int iVar68;
  float fVar69;
  ulonglong a;
  int *****local_3e8;
  int *****local_3e4;
  undefined4 *local_3d8;
  int local_3c0;
  void *local_3b8;
  char *local_388;
  undefined4 auStack_370 [2];
  undefined4 auStack_368 [2];
  undefined4 auStack_360 [2];
  undefined4 auStack_358 [2];
  undefined4 auStack_350 [2];
  undefined4 auStack_348 [2];
  undefined4 auStack_340 [2];
  undefined4 auStack_338 [2];
  undefined4 auStack_330 [2];
  undefined4 auStack_328 [2];
  undefined4 auStack_320 [2];
  undefined4 auStack_318 [2];
  undefined4 auStack_310 [2];
  uint *local_308;
  uint uStack_304;
  byte *local_300;
  int local_2fc;
  byte *local_2f8;
  byte *local_2f4;
  byte *local_2f0;
  int *****local_2ec;
  int *****local_2e8;
  int *****local_2e4;
  int ******local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  int *local_2d4;
  int *local_2d0;
  undefined4 local_2cc;
  byte *local_2c8;
  byte *local_2c4;
  byte *local_2c0;
  int *****local_2bc;
  int *****local_2b8;
  int *****local_2b4;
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
  undefined1 **local_274;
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
  int ******local_188;
  undefined4 local_184;
  int ******local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined1 **local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int local_160;
  int ******local_15c;
  byte *local_158;
  undefined4 local_154;
  byte *local_150;
  undefined1 **local_14c;
  float local_148;
  int ******local_144;
  undefined4 local_140;
  int local_13c;
  int ******local_138;
  byte *local_134;
  byte *local_130;
  byte *local_12c;
  void *local_128;
  undefined4 local_124;
  undefined4 local_120;
  void *local_11c;
  void *local_118;
  undefined4 local_114;
  ulonglong local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  int local_fc;
  int ******local_f8;
  int local_f4;
  byte *local_f0;
  int *local_ec;
  byte *local_e8;
  byte *local_e4;
  byte *local_e0;
  undefined4 local_dc;
  int ******local_d8;
  int *local_d4;
  int local_d0;
  undefined4 local_cc;
  int *******local_c8;
  int local_c4;
  int ******local_c0;
  int local_bc;
  char *local_b8;
  int *local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8;
  undefined4 local_a4;
  int ******local_a0;
  int *local_9c;
  int local_98;
  undefined4 local_94;
  int *******local_90;
  int *******local_8c;
  int *******local_88;
  int local_84;
  byte *local_80;
  int *local_7c;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  undefined4 local_6c;
  int *******local_68;
  int *local_64;
  int local_60;
  undefined4 local_5c;
  
  FUN_0005e8c4((uint *)((uint *)&local_90),(char *)("FindWallFollowEntrance begin vm:"));
  FUN_0004ad6c((undefined4 *)((undefined4 *)&local_90));
  if ((int ********)local_90 != &local_88) {
    operator_delete(local_90);
  }
  if ((param_2[0xd] == 0) || (param_2[0xe] == 0)) {
    ceres_24f8a8((undefined4 *)((undefined4 *)&local_90),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1c15));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_90)));
    std__operator(poVar6,"  map size 0");
    ceres_24ff84((undefined4 *)((undefined4 *)&local_90));
    return (undefined4 *)((undefined4 *)0x0);
  }
  local_128 = (void *)((void *)0x0);
  local_124 = 0;
  local_120 = 0;
  local_11c = (void *)((void *)0x0);
  local_118 = (void *)((void *)0x0);
  local_114 = 0;
  a = FUN_0004be44();
  local_110 = __aeabi_uldivmod(a,1000);
  local_108 = 0;
  uStack_104 = 0;
  if (param_6 == '\0') {
    FUN_0004d808((uint *)((uint *)local_260));
    FUN_0004bec4((uint *)((uint *)local_248));
    FUN_0002c208((int *)((int *)local_230),(char *)((char *)local_260),(uint *)((uint *)local_248));
    psVar7 = (string *)((string *)std____cxx11__string__append((char *)local_230));
    std____cxx11__string__string((string *)&local_90,psVar7);
    FUN_0006348c((undefined4)(param_1),(undefined4 *)((undefined4 *)&local_90),(int *)(param_2),(undefined4 *)(param_3),(int)(param_4));
    if ((int ********)local_90 != &local_88) {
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
  FUN_0005e8c4((uint *)((uint *)local_218),(char *)("0"));
  FUN_000723e8((int *)((int *)&local_128),(undefined4 *)(local_218));
  if (local_218[0] != auStack_210) {
    operator_delete(local_218[0]);
  }
  ppppppiVar22 = (int ******)((int ******)param_2[0xe]);
  ppuVar65 = (undefined1 **)((undefined1 **)param_2[0xf]);
  fVar66 = BITCAST(float, VCVT_S32_TO_F32((int)ppppppiVar22 + -1,(byte)(in_fpscr >> 0x16) & 3));
  iVar53 = param_2[0xd];
  iVar68 = (int)BITCAST(float, param_2[0xb]);
  iVar67 = (int)(fVar66 - BITCAST(float, param_2[0xc]));
  fVar66 = BITCAST(float, VCVT_S32_TO_F32(iVar68,(byte)(in_fpscr >> 0x16) & 3));
  fVar69 = BITCAST(float, VCVT_S32_TO_F32(iVar67,(byte)(in_fpscr >> 0x16) & 3));
  iVar62 = (int)(*param_3 / BITCAST(float, ppuVar65) + fVar66);
  iVar60 = (int)(-param_3[1] / BITCAST(float, ppuVar65) + fVar69);
  FUN_0002d528((undefined4 *)(&local_2f8),(int *)(param_2));
  if (local_2f8 != local_2f4) {
    pbVar17 = (byte *)(local_2f8 + 1);
    pbVar23 = (byte *)(local_2f8);
    pbVar24 = (byte *)(local_2f8);
    if ((byte *)0x1e < local_2f4 && local_2f8 + 1 < local_2f4 + -0x1f) {
      do {
        pbVar23 = (byte *)(pbVar24 + 0x20);
        pbVar17 = (byte *)(pbVar24 + 0x21);
        if (*pbVar24 < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        if (pbVar24[1] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        if (pbVar24[2] < 0x81) {
          bVar49 = 0;
        }
        else {
          bVar49 = 0xff;
        }
        if (pbVar24[3] < 0x81) {
          bVar13 = 0;
        }
        else {
          bVar13 = 0xff;
        }
        if (pbVar24[4] < 0x81) {
          bVar36 = 0;
        }
        else {
          bVar36 = 0xff;
        }
        if (pbVar24[5] < 0x81) {
          bVar35 = 0;
        }
        else {
          bVar35 = 0xff;
        }
        if (pbVar24[6] < 0x81) {
          bVar29 = 0;
        }
        else {
          bVar29 = 0xff;
        }
        *pbVar24 = bVar4;
        if (pbVar24[7] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar24[1] = bVar5;
        if (pbVar24[8] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        pbVar24[3] = bVar13;
        if (pbVar24[9] < 0x81) {
          bVar13 = 0;
        }
        else {
          bVar13 = 0xff;
        }
        pbVar24[4] = bVar36;
        if (pbVar24[10] < 0x81) {
          bVar36 = 0;
        }
        else {
          bVar36 = 0xff;
        }
        pbVar24[7] = bVar4;
        pbVar24[5] = bVar35;
        if (pbVar24[0xb] < 0x81) {
          bVar35 = 0;
        }
        pbVar24[6] = bVar29;
        if (0x80 < pbVar24[0xb]) {
          bVar35 = 0xff;
        }
        if (pbVar24[0xc] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar24[8] = bVar5;
        if (pbVar24[0xd] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        pbVar24[0xd] = bVar5;
        if (pbVar24[0xe] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        pbVar24[9] = bVar13;
        if (pbVar24[0xf] < 0x81) {
          bVar13 = 0;
        }
        else {
          bVar13 = 0xff;
        }
        pbVar24[10] = bVar36;
        pbVar24[2] = bVar49;
        pbVar24[0xb] = bVar35;
        pbVar24[0xc] = bVar4;
        pbVar24[0xe] = bVar5;
        HintPreloadData(pbVar24 + 0x22);
        pbVar24[0xf] = bVar13;
        if (pbVar24[0x10] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        if (pbVar24[0x11] < 0x81) {
          bVar5 = 0;
        }
        else {
          bVar5 = 0xff;
        }
        if (pbVar24[0x12] < 0x81) {
          bVar49 = 0;
        }
        else {
          bVar49 = 0xff;
        }
        if (pbVar24[0x13] < 0x81) {
          bVar13 = 0;
        }
        else {
          bVar13 = 0xff;
        }
        if (pbVar24[0x14] < 0x81) {
          bVar36 = 0;
        }
        else {
          bVar36 = 0xff;
        }
        if (pbVar24[0x15] < 0x81) {
          bVar35 = 0;
        }
        else {
          bVar35 = 0xff;
        }
        if (pbVar24[0x16] < 0x81) {
          bVar29 = 0;
        }
        else {
          bVar29 = 0xff;
        }
        pbVar24[0x10] = bVar4;
        if (pbVar24[0x17] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar24[0x12] = bVar49;
        if (pbVar24[0x18] < 0x81) {
          bVar49 = 0;
        }
        else {
          bVar49 = 0xff;
        }
        pbVar24[0x14] = bVar36;
        pbVar24[0x13] = bVar13;
        if (pbVar24[0x19] < 0x81) {
          bVar13 = 0;
        }
        else {
          bVar13 = 0xff;
        }
        pbVar24[0x16] = bVar29;
        pbVar24[0x15] = bVar35;
        if (pbVar24[0x1a] < 0x81) {
          bVar36 = 0;
        }
        else {
          bVar36 = 0xff;
        }
        pbVar24[0x17] = bVar4;
        if (pbVar24[0x1b] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        if (pbVar24[0x1c] < 0x81) {
          bVar35 = 0;
        }
        else {
          bVar35 = 0xff;
        }
        pbVar24[0x1b] = bVar4;
        if (pbVar24[0x1d] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar24[0x1d] = bVar4;
        if (pbVar24[0x1e] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar24[0x1e] = bVar4;
        if (pbVar24[0x1f] < 0x81) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0xff;
        }
        pbVar24[0x11] = bVar5;
        pbVar24[0x18] = bVar49;
        pbVar24[0x19] = bVar13;
        pbVar24[0x1a] = bVar36;
        pbVar24[0x1c] = bVar35;
        pbVar24[0x1f] = bVar4;
        pbVar24 = (byte *)(pbVar23);
      } while (pbVar17 < local_2f4 + -0x1f);
    }
    while( true ) {
      pbVar24 = (byte *)(pbVar17);
      if (*pbVar23 < 0x81) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0xff;
      }
      *pbVar23 = bVar4;
      if (local_2f4 == pbVar24) break;
      pbVar17 = (byte *)(pbVar24 + 1);
      pbVar23 = (byte *)(pbVar24);
    }
  }
  piVar8 = (int *)(FUN_0002a2a8());
  local_290 = (undefined1 *)((code *)0x0);
  local_298[0] = (int *)(operator_new(0x14));
  local_298[0][1] = (int)ppppppiVar22;
  *local_298[0] = iVar53;
  local_298[0][2] = iVar68;
  local_298[0][4] = (int)&local_2f8;
  local_298[0][3] = iVar67;
  local_28c = (undefined1 *)(&LAB_0005d204_1);
  local_290 = (undefined1 *)(FUN_0005e718 + 1);
  FUN_000a73dc((int *)(piVar8),(int)(0),(int)((int)local_298));
  if (local_290 != (code *)0x0) {
    (*local_290)(local_298,local_298,3);
  }
  local_158 = (byte *)(local_2f8);
  fVar61 = BITCAST(float, VCVT_S32_TO_F32(iVar62,(byte)(in_fpscr >> 0x16) & 3));
  fVar63 = BITCAST(float, VCVT_S32_TO_F32(iVar60,(byte)(in_fpscr >> 0x16) & 3));
  local_150 = (byte *)(local_2f0);
  local_90 = (int *******)(BITCAST(int *******, (fVar61 * BITCAST(float, ppuVar65))));
  local_8c = (int *******)(BITCAST(int *******, (fVar63 * BITCAST(float, ppuVar65))));
  local_168 = 0;
  local_164 = 0;
  local_2f8 = (byte *)((byte *)0x0);
  local_2f4 = (byte *)((byte *)0x0);
  local_2f0 = (byte *)((byte *)0x0);
  local_170 = (undefined1 **)(ppuVar65);
  local_16c = 1.0 / BITCAST(float, ppuVar65);
  local_160 = iVar53;
  local_15c = (int ******)(ppppppiVar22);
  fVar61 = FUN_000a2ae0();
  local_c8 = (int *******)((int *******)CONCAT31(local_c8._1_3_,0xff));
  uVar30 = iVar53 * (int)ppppppiVar22;
  FUN_0006aec8(fVar61 / 2000.0,(int)((int)&local_170),(float *)((float *)&local_90),(undefined1 *)((undefined1 *)&local_c8));
  pbVar23 = (byte *)(local_150);
  local_f0 = (byte *)(local_158);
  pbVar17 = (byte *)(local_2f8);
  local_2f8 = (byte *)(local_158);
  local_158 = (byte *)(pbVar17);
  local_154 = local_2f4;
  local_e4 = (byte *)(local_f0 + uVar30);
  local_100 = 0x42ff4000;
  local_e8 = (byte *)(local_f0);
  local_fc = 2;
  local_150 = (byte *)(local_2f0);
  local_2f0 = (byte *)(pbVar23);
  local_ec = (int *)((int *)0x0);
  local_dc = 0;
  local_2ec = (int *****)((int *****)0x0);
  local_2e8 = (int *****)((int *****)0x0);
  local_2e4 = (int *****)((int *****)0x0);
  local_2e0 = (int ******)((int ******)0x0);
  local_2dc = 0;
  local_2d8 = 0;
  local_d8 = (int ******)((int ******)&local_f8);
  local_d4 = (int *)(&local_d0);
  local_cc = 1;
  local_f8 = (int ******)(ppppppiVar22);
  local_f4 = iVar53;
  local_e0 = (byte *)(local_e4);
  local_d0 = iVar53;
  opencv_2829f4((undefined4 *)(&local_14c),(undefined4)(&local_100));
  local_c4 = -0x7ffbfff4;
  local_bc = 0;
  local_b8 = (char *)((char *)0x0);
  local_c8 = (int *******)((int *******)&DAT_004651c8);
  local_188 = (int ******)((int ******)0x0);
  local_184 = 0;
  local_84 = 0;
  local_80 = (byte *)((byte *)0x0);
  local_8c = (int *******)((int *******)0x8003001c);
  local_c0 = (int ******)(&local_2ec);
  local_90 = (int *******)(local_c8);
  local_88 = (int *******)(&local_2e0);
  opencv_35aa14((undefined4 *)(&local_14c),(int *)((int *)&local_c8),(int *)((int *)&local_90),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_188));
  FUN_00060490((int)((int)&local_100));
  if (local_2f0 != local_2f8) {
    FUN_000741c0((undefined4 *)(&local_2f8));
  }
  pppppiVar38 = (int *****)(local_2e8);
  local_3e8 = (int *****)(local_2ec);
  local_2d4 = (int *)((int *)0x0);
  local_2d0 = (int *)((int *)0x0);
  local_2cc = 0;
  if (local_2e8 != local_2ec) {
    local_3e4 = (int *****)(local_2ec + 0xc);
LAB_00086a60:
    ppppiVar54 = (int ****)(local_3e4[-0xc]);
    HintPreloadData(local_3e4);
    iVar18 = (int)local_3e8[1] - (int)ppppiVar54 >> 3;
    if (0 < iVar18) {
      puVar52 = (undefined4 *)((undefined4 *)0x0);
      ppppiVar41 = (int ****)(ppppiVar54 + 0xd);
      iVar40 = iVar18 + -1;
      pppiVar14 = (int ***)(ppppiVar54[(iVar18 + -1) * 2 + 1]);
      iVar10 = 0;
      do {
        pppiVar37 = (int ***)(ppppiVar41[-0xc]);
        HintPreloadData(ppppiVar41);
        if (iVar60 < (int)pppiVar37) {
          if ((int)pppiVar14 <= iVar60) goto LAB_00086a9c;
        }
        else if (iVar60 < (int)pppiVar14) {
LAB_00086a9c:
          pppiVar47 = (int ***)(ppppiVar41[-0xd]);
          iVar40 = __aeabi_idiv((iVar60 - (int)pppiVar37) *
                                ((int)ppppiVar54[iVar40 * 2] - (int)pppiVar47),
                                (int)pppiVar14 - (int)pppiVar37);
          if (iVar62 < iVar40 + (int)pppiVar47) {
            puVar52 = (undefined4 *)((undefined4 *)((uint)puVar52 ^ 1));
          }
        }
        if (iVar18 == iVar10 + 1) goto LAB_00086aec;
        ppppiVar41 = (int ****)(ppppiVar41 + 2);
        iVar40 = iVar10;
        pppiVar14 = (int ***)(pppiVar37);
        iVar10 = iVar10 + 1;
      } while( true );
    }
    goto LAB_00086af4;
  }
LAB_00086b06:
  ceres_24f8a8((undefined4 *)(auStack_370),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1c5a));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_370)));
  std__operator(poVar6,"  has no contour which contains current pose");
  ceres_24ff84((undefined4 *)(auStack_370));
  local_3d8 = (undefined4 *)((undefined4 *)0x0);
  goto LAB_00086b2e;
LAB_00087bfe:
  iVar18 = iVar10;
  pbVar17 = (byte *)(pbVar23);
  goto LAB_00087a1c;
LAB_00087c12:
  iVar18 = iVar20;
  pbVar17 = (byte *)(pbVar23);
LAB_00087a1c:
  local_3c0 = (int)puVar9 - (int)local_2b0 >> 3;
  puVar9 = (undefined4 *)(puVar52);
  goto LAB_0008776e;
LAB_00086aec:
  if (puVar52 == (undefined4 *)0x0) {
LAB_00086af4:
    local_3e4 = (int *****)(local_3e4 + 3);
    local_3e8 = (int *****)(local_3e8 + 3);
    if (pppppiVar38 == local_3e8) goto LAB_00086b06;
    goto LAB_00086a60;
  }
  FUN_0006b020((int *)((int *)&local_2d4),(int *)((int *)local_3e8));
  FUN_0005e8c4((uint *)((uint *)local_200),(char *)("1"));
  FUN_000723e8((int *)((int *)&local_128),(undefined4 *)(local_200));
  pppppiVar38 = (int *****)(local_2ec);
  pppppiVar31 = (int *****)(local_2ec);
  pppppiVar1 = (int *****)(local_2e8);
  if (local_200[0] != auStack_1f8) {
    operator_delete(local_200[0]);
    pppppiVar38 = (int *****)(local_2ec);
    pppppiVar31 = (int *****)(local_2ec);
    pppppiVar1 = (int *****)(local_2e8);
  }
  while( true ) {
    pppppiVar3 = (int *****)(local_2e8);
    pppppiVar2 = (int *****)(local_2ec);
    if (pppppiVar38 == local_2e8) break;
    local_2ec = (int *****)(pppppiVar31);
    local_2e8 = (int *****)(pppppiVar1);
    if (*pppppiVar38 != (int ****)0x0) {
      operator_delete(*pppppiVar38);
    }
    pppppiVar38 = (int *****)(pppppiVar38 + 3);
    pppppiVar31 = (int *****)(local_2ec);
    pppppiVar1 = (int *****)(local_2e8);
    local_2e8 = (int *****)(pppppiVar3);
    local_2ec = (int *****)(pppppiVar2);
  }
  local_2e8 = (int *****)(local_2ec);
  if (local_2e4 == local_2ec) {
    local_2ec = (int *****)(pppppiVar31);
    FUN_000542d8((undefined4 *)(&local_2ec),(undefined4 *)(&local_2d4));
  }
  else {
    if (local_2ec == (int *****)0x0) {
      local_2ec = (int *****)(pppppiVar31);
    }
    else {
      local_2ec[2] = (int ****)((int ****)0x0);
      local_2ec[1] = (int ****)((int ****)0x0);
      *local_2ec = (int ****)((int ****)0x0);
      uVar33 = (int)local_2d0 - (int)local_2d4;
      if ((int)uVar33 >> 3 == 0) {
        ppppiVar54 = (int ****)((int ****)0x0);
        local_2ec = (int *****)(pppppiVar31);
      }
      else {
        if (0x1fffffff < (uint)((int)uVar33 >> 3)) {
          local_2ec = (int *****)(pppppiVar31);
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_2ec = (int *****)(pppppiVar31);
        ppppiVar54 = (int ****)(operator_new(uVar33));
      }
      *pppppiVar2 = (int ****)(ppppiVar54);
      pppppiVar2[1] = (int ****)(ppppiVar54);
      pppppiVar2[2] = (int ****)((int ****)(uVar33 + (int)ppppiVar54));
      if (local_2d4 != local_2d0) {
        ppppiVar41 = (int ****)(ppppiVar54);
        piVar8 = (int *)(local_2d4);
        do {
          if (ppppiVar41 != (int ****)0x0) {
            *ppppiVar41 = (int ***)((int ***)*piVar8);
            ppppiVar41[1] = (int ***)((int ***)piVar8[1]);
          }
          piVar8 = (int *)(piVar8 + 2);
          ppppiVar41 = (int ****)(ppppiVar41 + 2);
        } while (local_2d0 != piVar8);
        ppppiVar54 = (int ****)((int ****)
                     ((int)ppppiVar54 + ((int)local_2d0 - (int)(local_2d4 + 2) & 0xfffffff8U) + 8));
      }
      pppppiVar2[1] = (int ****)(ppppiVar54);
    }
    local_2e8 = (int *****)(local_2e8 + 3);
  }
  if (uVar30 == 0) {
    local_3b8 = (void *)((void *)0x0);
  }
  else {
    local_3b8 = (void *)(operator_new(uVar30));
    memset(local_3b8,0,uVar30);
  }
  local_b4 = (int *)((int *)0x0);
  local_a4 = 0;
  local_c8 = (int *******)((int *******)0x42ff4000);
  local_ac = (char *)((char *)((int)local_3b8 + uVar30));
  local_a0 = (int ******)((int ******)&local_c0);
  local_b8 = (char *)(local_3b8);
  local_b0 = (char *)(local_3b8);
  local_c4 = 2;
  local_9c = (int *)(&local_98);
  local_94 = 1;
  local_c0 = (int ******)(ppppppiVar22);
  local_bc = iVar53;
  local_a8 = (char *)(local_ac);
  local_98 = iVar53;
  opencv_2829f4((undefined4 *)(&local_188),(undefined4)(&local_c8));
  local_148 = -3.67359e-40;
  local_140 = 0;
  local_14c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_13c = 0;
  local_144 = (int ******)(&local_2ec);
  memset((string *)&local_90,0,0x20);
  local_90 = (int *******)((int *******)0x0);
  local_8c = (int *******)((int *******)0x406fe000);
  puVar9 = (undefined4 *)(opencv_282bf4());
  local_1a0 = (undefined1 *)((undefined1 *)0x0);
  local_19c = 0;
  opencv_35b1b0((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4)((int)extraout_d1),
                (undefined4)((int)((ulonglong)extraout_d1 >> 0x20)),(undefined4)(extraout_s4),(undefined4)(extraout_s5),(undefined4)(extraout_s6),
                (undefined4)(extraout_s7),(undefined4 *)(&local_188),(int *)((int *)&local_14c),(void **)((void **)0xffffffff),(undefined8 *)((undefined8 *)&local_90)
                ,(undefined4)(1),(undefined4)(8),(undefined4 *)(puVar9),(int)(0x7fffffff),(undefined4 *)(&local_1a0));
  FUN_00060490((int)((int)&local_c8));
  FUN_0002d528((undefined4 *)(&local_2c8),(int *)(param_2 + 3));
  pbVar17 = (byte *)(local_2c8);
  if (local_2c4 == local_2c8) {
    local_130 = (byte *)(local_2c8);
  }
  else {
    do {
      if ((*pbVar17 & 0x20) == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0xff;
      }
      pbVar23 = (byte *)(pbVar17 + 1);
      *pbVar17 = bVar4;
      pbVar17 = (byte *)(pbVar23);
    } while (pbVar23 != local_2c4);
    local_130 = (byte *)(local_2c4);
  }
  local_12c = (byte *)(local_2c0);
  local_134 = (byte *)(local_2c8);
  local_144 = (int ******)((int ******)0x0);
  local_140 = 0;
  local_2c8 = (byte *)((byte *)0x0);
  local_2c4 = (byte *)((byte *)0x0);
  local_2c0 = (byte *)((byte *)0x0);
  local_188 = (int ******)((int ******)CONCAT31(local_188._1_3_,0xff));
  local_90 = (int *******)((int *******)CONCAT31(local_90._1_3_,0xff));
  local_14c = (undefined1 **)(ppuVar65);
  local_148 = 1.0 / BITCAST(float, ppuVar65);
  local_13c = iVar53;
  local_138 = (int ******)(ppppppiVar22);
  FUN_00085018(BITCAST(float, ppuVar65) * 3.0,(int)((int)&local_14c),(char *)((char *)&local_188),(undefined1 *)((string *)&local_90));
  pbVar24 = (byte *)(local_130);
  pbVar23 = (byte *)(local_2c0);
  pbVar17 = (byte *)(local_2c8);
  local_2c8 = (byte *)(local_134);
  local_134 = (byte *)(pbVar17);
  local_2c0 = (byte *)(local_12c);
  local_12c = (byte *)(pbVar23);
  local_130 = (byte *)(local_2c4);
  local_2c4 = (byte *)(pbVar24);
  if (uVar30 == 0) {
    local_388 = (char *)((char *)0x0);
  }
  else {
    local_388 = (char *)(operator_new(uVar30));
    memset(local_388,0,uVar30);
  }
  local_8c = (int *******)((int *******)0x2);
  local_7c = (int *)((int *)0x0);
  local_6c = 0;
  local_74 = (byte *)((byte *)(local_388 + uVar30));
  local_90 = (int *******)((int *******)0x42ff4000);
  local_5c = 1;
  local_88 = (int *******)((int *******)ppppppiVar22);
  local_84 = iVar53;
  local_80 = (byte *)((byte *)local_388);
  local_78 = (byte *)((byte *)local_388);
  local_70 = (byte *)(local_74);
  local_68 = (int *******)((int *******)&local_88);
  local_64 = (int *)(&local_60);
  local_60 = iVar53;
  if (local_b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b4);
      iVar18 = *local_b4;
      bVar56 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar56);
    *local_b4 = iVar18 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar18 == 1) {
      opencv_28289c((int)((int)&local_c8));
    }
  }
  piVar8 = (int *)(local_64);
  iVar18 = 0;
  local_a8 = (char *)((char *)0x0);
  local_ac = (char *)((char *)0x0);
  local_b0 = (char *)((char *)0x0);
  local_b8 = (char *)((char *)0x0);
  if (local_c4 < 1) {
LAB_00086ebe:
    local_c8 = (int *******)(local_90);
    if (2 < (int)local_8c) goto LAB_000874c0;
    local_c4 = (int)local_8c;
    local_bc = local_84;
    local_c0 = (int ******)((int ******)local_88);
    *local_9c = *local_64;
    local_9c[1] = piVar8[1];
  }
  else {
    ppppppiVar19 = (int ******)(local_a0 + -1);
    do {
      ppppppiVar19 = (int ******)(ppppppiVar19 + 1);
      *ppppppiVar19 = (int *****)((int *****)0x0);
      iVar18 = iVar18 + 1;
    } while (iVar18 < local_c4);
    if (local_c4 < 3) goto LAB_00086ebe;
LAB_000874c0:
    local_c8 = (int *******)(local_90);
    local_b4 = (int *)((int *)0x0);
    opencv_288510((int)((int)&local_c8),(int)((int)&local_90));
  }
  local_b8 = (char *)((char *)local_80);
  local_b0 = (char *)((char *)local_78);
  local_ac = (char *)((char *)local_74);
  local_a8 = (char *)((char *)local_70);
  local_b4 = (int *)(local_7c);
  local_a4 = local_6c;
  FUN_00050150((int)((int)&local_90));
  opencv_2829f4((undefined4 *)(&local_1a0),(undefined4)(&local_c8));
  local_184 = 0x8004000c;
  local_17c = 0;
  local_178 = 0;
  local_188 = (int ******)((int ******)&PTR_FUN_0028c4bc_1_00465190);
  local_180 = (int ******)(&local_2ec);
  memset((string *)&local_90,0,0x20);
  local_90 = (int *******)((int *******)0x0);
  local_8c = (int *******)((int *******)0x406fe000);
  puVar9 = (undefined4 *)(opencv_282bf4());
  local_1b8 = (undefined1 *)((undefined1 *)0x0);
  local_1b4 = 0;
  opencv_35b1b0((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),(undefined4)((int)extraout_d1_00),
                (undefined4)((int)((ulonglong)extraout_d1_00 >> 0x20)),(undefined4)(extraout_s4_00),(undefined4)(extraout_s5_00),
                (undefined4)(extraout_s6_00),(undefined4)(extraout_s7_00),(undefined4 *)(&local_1a0),(int *)((int *)&local_188),(void **)((void **)0xffffffff),
                (undefined8 *)((undefined8 *)&local_90),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar9),(int)(0x7fffffff),(undefined4 *)(&local_1b8));
  FUN_00060490((int)((int)&local_c8));
  if (0 < (int)uVar30) {
    pcVar16 = (char *)(local_388);
    do {
      pcVar25 = (char *)(pcVar16 + 1);
      if (*pcVar16 == '\0') {
        local_2c8[(int)pcVar16 - (int)local_388] = 0;
      }
      pcVar16 = (char *)(pcVar25);
    } while (local_388 + uVar30 != pcVar25);
  }
  local_80 = (byte *)(local_2c8);
  local_78 = (byte *)(local_2c8);
  local_90 = (int *******)((int *******)0x42ff4000);
  local_74 = (byte *)(local_2c8 + uVar30);
  local_8c = (int *******)((int *******)0x2);
  local_7c = (int *)((int *)0x0);
  local_6c = 0;
  local_5c = 1;
  local_88 = (int *******)((int *******)ppppppiVar22);
  local_84 = iVar53;
  local_70 = (byte *)(local_74);
  local_68 = (int *******)((int *******)&local_88);
  local_64 = (int *)(&local_60);
  local_60 = iVar53;
  if (local_ec != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_ec);
      iVar18 = *local_ec;
      bVar56 = (bool)hasExclusiveAccess(local_ec);
    } while (!bVar56);
    *local_ec = iVar18 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar18 == 1) {
      opencv_28289c((int)((int)&local_100));
    }
  }
  piVar8 = (int *)(local_64);
  iVar18 = 0;
  local_e0 = (byte *)((byte *)0x0);
  local_e4 = (byte *)((byte *)0x0);
  local_e8 = (byte *)((byte *)0x0);
  local_f0 = (byte *)((byte *)0x0);
  if (local_fc < 1) {
LAB_00087014:
    local_100 = local_90;
    if (2 < (int)local_8c) goto LAB_000874ca;
    local_fc = (int)local_8c;
    local_f4 = local_84;
    local_f8 = (int ******)((int ******)local_88);
    *local_d4 = *local_64;
    local_d4[1] = piVar8[1];
  }
  else {
    ppppppiVar19 = (int ******)(local_d8 + -1);
    do {
      ppppppiVar19 = (int ******)(ppppppiVar19 + 1);
      *ppppppiVar19 = (int *****)((int *****)0x0);
      iVar18 = iVar18 + 1;
    } while (iVar18 < local_fc);
    if (local_fc < 3) goto LAB_00087014;
LAB_000874ca:
    local_100 = local_90;
    local_ec = (int *)((int *)0x0);
    opencv_288510((int)((int)&local_100),(int)((int)&local_90));
  }
  local_f0 = (byte *)(local_80);
  local_e8 = (byte *)(local_78);
  local_e4 = (byte *)(local_74);
  local_e0 = (byte *)(local_70);
  local_ec = (int *)(local_7c);
  local_dc = local_6c;
  FUN_00050150((int)((int)&local_90));
  opencv_2829f4((undefined4 *)(&local_1a0),(undefined4)(&local_100));
  iVar18 = 0;
  local_90 = (int *******)((int *******)&DAT_004651c8);
  local_188 = (int ******)((int ******)&DAT_004651c8);
  local_184 = 0x8004000c;
  local_17c = 0;
  local_178 = 0;
  local_8c = (int *******)((int *******)0x8003001c);
  local_84 = 0;
  local_1b8 = (undefined1 *)((undefined1 *)0x0);
  local_1b4 = 0;
  local_80 = (byte *)((byte *)0x0);
  local_88 = (int *******)(&local_2e0);
  local_180 = (int ******)(&local_2ec);
  opencv_35aa14((undefined4 *)(&local_1a0),(int *)((int *)&local_188),(int *)((int *)&local_90),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_1b8));
  iVar40 = 0;
  local_2bc = (int *****)((int *****)0x0);
  local_2b8 = (int *****)((int *****)0x0);
  local_2b4 = (int *****)((int *****)0x0);
  if ((int)local_2e8 - (int)local_2ec < 0xc) {
LAB_00087f74:
    ceres_24f8a8((undefined4 *)(auStack_368),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1c98));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_368)));
    std__operator(poVar6,"  no contour?");
    ceres_24ff84((undefined4 *)(auStack_368));
    local_3d8 = (undefined4 *)((undefined4 *)0x0);
  }
  else {
    dVar64 = -1.0;
    local_3e8 = (int *****)((int *****)0xffffffff);
    do {
      local_88 = (int *******)((int *******)((int)local_2ec + iVar40));
      local_8c = (int *******)((int *******)0x8003000c);
      local_90 = (int *******)((int *******)&PTR_FUN_0028c4bc_1_00465190);
      local_84 = 0;
      local_80 = (byte *)((byte *)0x0);
      uVar57 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_90),(undefined4)(0));
      pppppiVar38 = (int *****)(local_2b8);
      dVar58 = BITCAST(double, CONCAT44(extraout_s1,uVar57));
      if (dVar64 < dVar58) {
        local_3e8 = (int *****)((int *****)iVar18);
      }
      uVar33 = in_fpscr & 0xfffffff | (uint)(dVar58 < 10.0) << 0x1f | (uint)(dVar58 == 10.0) << 0x1e
      ;
      in_fpscr = uVar33 | (uint)NAN(dVar58) << 0x1c;
      if (dVar64 < dVar58) {
        dVar64 = dVar58;
      }
      bVar4 = (byte)(uVar33 >> 0x18);
      if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        piVar8 = (int *)((int *)((int)local_2ec + iVar40));
        if (local_2b8 == local_2b4) {
          FUN_000542d8((undefined4 *)(&local_2bc),(undefined4 *)(piVar8));
        }
        else if (local_2b8 != (int *****)0x0) {
          iVar10 = piVar8[1];
          iVar20 = *piVar8;
          *local_2b8 = (int ****)((int ****)0x0);
          local_2b8[1] = (int ****)((int ****)0x0);
          uVar33 = iVar10 - iVar20;
          local_2b8[2] = (int ****)((int ****)0x0);
          if ((int)uVar33 >> 3 == 0) {
            ppppiVar54 = (int ****)((int ****)0x0);
          }
          else {
            if (0x1fffffff < (uint)((int)uVar33 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            ppppiVar54 = (int ****)(operator_new(uVar33));
          }
          *pppppiVar38 = (int ****)(ppppiVar54);
          pppppiVar38[2] = (int ****)((int ****)(uVar33 + (int)ppppiVar54));
          pppppiVar38[1] = (int ****)(ppppiVar54);
          puVar55 = (undefined4 *)((undefined4 *)*piVar8);
          puVar9 = (undefined4 *)((undefined4 *)piVar8[1]);
          if (puVar55 != puVar9) {
            ppppiVar41 = (int ****)(ppppiVar54);
            puVar26 = (undefined4 *)(puVar55);
            do {
              if (ppppiVar41 != (int ****)0x0) {
                *ppppiVar41 = (int ***)((int ***)*puVar26);
                ppppiVar41[1] = (int ***)((int ***)puVar26[1]);
              }
              puVar26 = (undefined4 *)(puVar26 + 2);
              ppppiVar41 = (int ****)(ppppiVar41 + 2);
            } while (puVar9 != puVar26);
            ppppiVar54 = (int ****)((int ****)
                         ((int)ppppiVar54 + ((int)puVar9 - (int)(puVar55 + 2) & 0xfffffff8U) + 8));
          }
          pppppiVar38[1] = (int ****)(ppppiVar54);
        }
      }
      pppppiVar38 = (int *****)(local_2b8);
      iVar18 = iVar18 + 1;
      iVar40 = iVar40 + 0xc;
    } while (iVar18 < ((int)local_2e8 - (int)local_2ec >> 2) * -0x55555555);
    if (local_2bc == local_2b8 && local_3e8 != (int *****)0xffffffff) {
      pppppiVar31 = (int *****)(local_2ec + (int)local_3e8 * 3);
      if (local_2b8 == local_2b4) {
        FUN_000542d8((undefined4 *)(&local_2bc),(undefined4 *)(pppppiVar31));
      }
      else {
        if (local_2b8 != (int *****)0x0) {
          ppppiVar41 = (int ****)(pppppiVar31[1]);
          ppppiVar54 = (int ****)(*pppppiVar31);
          *local_2b8 = (int ****)((int ****)0x0);
          local_2b8[1] = (int ****)((int ****)0x0);
          uVar33 = (int)ppppiVar41 - (int)ppppiVar54;
          local_2b8[2] = (int ****)((int ****)0x0);
          if ((int)uVar33 >> 3 == 0) {
            ppppiVar54 = (int ****)((int ****)0x0);
          }
          else {
            if (0x1fffffff < (uint)((int)uVar33 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            ppppiVar54 = (int ****)(operator_new(uVar33));
          }
          *pppppiVar38 = (int ****)(ppppiVar54);
          pppppiVar38[2] = (int ****)((int ****)(uVar33 + (int)ppppiVar54));
          pppppiVar38[1] = (int ****)(ppppiVar54);
          ppppiVar42 = (int ****)(*pppppiVar31);
          ppppiVar41 = (int ****)(pppppiVar31[1]);
          if (ppppiVar42 != ppppiVar41) {
            ppppiVar21 = (int ****)(ppppiVar54);
            ppppiVar27 = (int ****)(ppppiVar42);
            do {
              if (ppppiVar21 != (int ****)0x0) {
                *ppppiVar21 = (int ***)(*ppppiVar27);
                ppppiVar21[1] = (int ***)(ppppiVar27[1]);
              }
              ppppiVar27 = (int ****)(ppppiVar27 + 2);
              ppppiVar21 = (int ****)(ppppiVar21 + 2);
            } while (ppppiVar41 != ppppiVar27);
            ppppiVar54 = (int ****)((int ****)
                         ((int)ppppiVar54 +
                         ((int)ppppiVar41 - (int)(ppppiVar42 + 2) & 0xfffffff8U) + 8));
          }
          pppppiVar38[1] = (int ****)(ppppiVar54);
        }
        local_2b8 = (int *****)(local_2b8 + 3);
      }
    }
    if (local_2bc == local_2b8) goto LAB_00087f74;
    memset(local_2c8,0,uVar30);
    opencv_2829f4((undefined4 *)(&local_1a0),(undefined4)(&local_100));
    local_184 = 0x8004000c;
    local_17c = 0;
    local_178 = 0;
    local_188 = (int ******)((int ******)&PTR_FUN_0028c4bc_1_00465190);
    local_180 = (int ******)(&local_2bc);
    memset((string *)&local_90,0,0x20);
    local_90 = (int *******)((int *******)0x0);
    local_8c = (int *******)((int *******)0x406fe000);
    puVar9 = (undefined4 *)(opencv_282bf4());
    local_1b8 = (undefined1 *)((undefined1 *)0x0);
    local_1b4 = 0;
    opencv_35b1b0((undefined4)((int)extraout_d0_01),(undefined4)((int)((ulonglong)extraout_d0_01 >> 0x20)),(undefined4)((int)extraout_d1_01),
                  (undefined4)((int)((ulonglong)extraout_d1_01 >> 0x20)),(undefined4)(extraout_s4_01),(undefined4)(extraout_s5_01),
                  (undefined4)(extraout_s6_01),(undefined4)(extraout_s7_01),(undefined4 *)(&local_1a0),(int *)((int *)&local_188),(void **)((void **)0xffffffff),
                  (undefined8 *)((undefined8 *)&local_90),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar9),(int)(0x7fffffff),(undefined4 *)(&local_1b8));
    FUN_00060490((int)((int)&local_100));
    piVar8 = (int *)(local_2d0);
    local_288 = (uint *)((uint *)0x0);
    local_284 = 0;
    local_280 = (uint *)((uint *)0x0);
    local_27c = 0;
    local_278 = (uint *)((uint *)0x0);
    if (local_2d0 == local_2d4) {
      local_1e8 = (int *)((int *)0x0);
      local_1e4[0] = 0;
      local_1e4[1] = 0;
      local_1dc = (int *)((int *)0x0);
      local_1d8 = 0;
      local_1d4 = 0;
LAB_00087c8a:
      ceres_24f8a8((undefined4 *)(auStack_360),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1cb6)
                  );
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_360)));
      std__operator(poVar6,"  no edge left, finish");
      ceres_24ff84((undefined4 *)(auStack_360));
      local_3d8 = (undefined4 *)((undefined4 *)0x0);
    }
    else {
      piVar34 = (int *)(local_2d4);
      while( true ) {
        uVar30 = local_27c;
        puVar45 = (uint *)(local_280);
        if (local_280 == local_278) {
          local_308 = (uint *)(local_280);
          uStack_304 = local_27c;
          FUN_00074218((int *)((int *)&local_288),(uint *)(local_280),(uint)(local_27c),
                       (int)((uint)(local_2c8[*piVar34 + piVar34[1] * iVar53] != 0)));
        }
        else {
          bVar56 = local_27c == 0x1f;
          local_27c = local_27c + 1;
          if (bVar56) {
            local_280 = (uint *)(local_280 + 1);
            local_27c = 0;
          }
          uVar30 = 1 << (uVar30 & 0xff);
          if (local_2c8[*piVar34 + piVar34[1] * iVar53] == 0) {
            *puVar45 = *puVar45 & ~uVar30;
          }
          else {
            *puVar45 = uVar30 | *puVar45;
          }
        }
        if (piVar8 == piVar34 + 2) break;
        piVar34 = (int *)(piVar34 + 2);
      }
      local_1e8 = (int *)((int *)0x0);
      local_1e4[0] = 0;
      local_1e4[1] = 0;
      local_1dc = (int *)((int *)0x0);
      local_1d8 = 0;
      local_1d4 = 0;
      if (local_284 == local_27c && local_288 == local_280) goto LAB_00087c8a;
      local_3d8 = (undefined4 *)((undefined4 *)0x0);
      uVar30 = *local_288;
      puVar9 = (undefined4 *)((undefined4 *)((local_27c - local_284) + ((int)local_280 - (int)local_288) * 8));
      local_29c = 1;
      uVar33 = uVar30 & 1;
      local_2a4 = (undefined4 *)(local_3d8);
      local_2a0 = (undefined4 *)(local_3d8);
      if (puVar9 != (undefined4 *)0x0) {
        puVar55 = (undefined4 *)((undefined4 *)0x1);
        do {
          if (puVar9 == puVar55) {
            if (uVar33 == 0) {
              ppiVar44 = (int **)(&local_1e8);
            }
            else {
              ppiVar44 = (int **)(&local_1dc);
            }
            piVar8 = (int *)(ppiVar44[1]);
            if (piVar8 == ppiVar44[2]) {
              local_2a0 = (undefined4 *)(puVar55);
              FUN_00071950((int *)((int *)ppiVar44),(undefined4 *)(&local_2a4));
            }
            else {
              if (piVar8 != (int *)0x0) {
                *piVar8 = (int)local_2a4;
                piVar8[1] = (int)puVar55;
                piVar8[2] = local_29c;
              }
              ppiVar44[1] = (int *)(piVar8 + 3);
              local_2a0 = (undefined4 *)(puVar55);
            }
          }
          else {
            uVar30 = 1 << ((uint)puVar55 & 0x1f);
            if (((uVar30 & local_288[(uint)puVar55 >> 5]) != 0) == uVar33) {
              local_29c = local_29c + 1;
            }
            else {
              if (uVar33 == 0) {
                ppiVar44 = (int **)(&local_1e8);
              }
              else {
                ppiVar44 = (int **)(&local_1dc);
              }
              piVar8 = (int *)(ppiVar44[1]);
              if (piVar8 == ppiVar44[2]) {
                local_2a0 = (undefined4 *)(puVar55);
                FUN_00071950((int *)((int *)ppiVar44),(undefined4 *)(&local_2a4));
              }
              else {
                if (piVar8 != (int *)0x0) {
                  *piVar8 = (int)local_2a4;
                  piVar8[1] = (int)puVar55;
                  piVar8[2] = local_29c;
                }
                ppiVar44[1] = (int *)(piVar8 + 3);
                local_2a0 = (undefined4 *)(puVar55);
              }
              local_29c = 1;
              local_2a4 = (undefined4 *)(puVar55);
              if ((uVar30 & local_288[(uint)puVar55 >> 5]) == 0) {
                uVar33 = 0;
              }
              else {
                uVar33 = 1;
              }
            }
          }
          puVar55 = (undefined4 *)((undefined4 *)((int)puVar55 + 1));
          puVar9 = (undefined4 *)((undefined4 *)((local_27c - local_284) + ((int)local_280 - (int)local_288) * 8));
        } while (puVar55 <= puVar9);
        uVar30 = *local_288;
      }
      uVar46 = (uint)((1 << (local_284 & 0xff) & uVar30) != 0);
      uVar33 = local_27c - 1;
      uVar30 = local_27c + 0x1e;
      if (-1 < (int)uVar33) {
        uVar30 = uVar33;
      }
      uVar15 = uVar33 & 0x1f;
      puVar45 = (uint *)(local_280 + ((int)uVar30 >> 5));
      if (-1 < (int)-uVar33) {
        uVar15 = -(-uVar33 & 0x1f);
      }
      if ((int)uVar15 < 0) {
        puVar45 = (uint *)(puVar45 + -1);
        uVar15 = uVar15 + 0x20;
      }
      if (((1 << (uVar15 & 0xff) & *puVar45) != 0) == uVar46) {
        piVar8 = (int *)((&local_1e8)[uVar46 * 3]);
        iVar18 = local_1e4[uVar46 * 3];
        if (1 < (uint)((iVar18 - (int)piVar8 >> 2) * -0x55555555)) {
          iVar40 = *(int *)(iVar18 + -0xc);
          piVar8[2] = piVar8[2] + *(int *)(iVar18 + -4);
          *piVar8 = iVar40;
          local_1e4[uVar46 * 3] = iVar18 + -0xc;
        }
      }
      if ((int *)local_1e4[0] == local_1e8) goto LAB_00087c8a;
      FUN_0005e8c4((uint *)((uint *)local_1d0),(char *)("2"));
      FUN_000723e8((int *)((int *)&local_128),(undefined4 *)(local_1d0));
      if (local_1d0[0] != auStack_1c8) {
        operator_delete(local_1d0[0]);
      }
      puVar9 = (undefined4 *)((undefined4 *)0x0);
      local_2b0 = (undefined4 *)((undefined4 *)0x0);
      local_2ac = (undefined4 *)((undefined4 *)0x0);
      local_2a8 = (undefined4 *)((undefined4 *)0x0);
      if ((_Rb_tree_node_base *)(param_4 + 4) == *(_Rb_tree_node_base **)(param_4 + 0xc)) {
        pbVar17 = (byte *)((byte *)0xffffffff);
        iVar18 = -1;
        local_3c0 = -1;
      }
      else {
        for (p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)
                       std___Rb_tree_increment(*(_Rb_tree_node_base **)(param_4 + 0xc)));
            (_Rb_tree_node_base *)(param_4 + 4) != p_Var11;
            p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var11))) {
          local_188 = (int ******)((int ******)(int)(-*(float *)(p_Var11 + 0x18) / BITCAST(float, ppuVar65) + fVar66));
          local_90 = (int *******)((int *******)(int)(-*(float *)(p_Var11 + 0x14) / BITCAST(float, ppuVar65) + fVar69));
          if (local_2a8 == puVar9) {
            FUN_000719f4((undefined4 *)(&local_2b0),(undefined4 *)(&local_188),(undefined4 *)((undefined4 *)&local_90));
          }
          else {
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = local_188;
              puVar9[1] = local_90;
            }
            local_2ac = (undefined4 *)(puVar9 + 2);
          }
          puVar9 = (undefined4 *)(local_2ac);
        }
        if (local_2b0 != puVar9) {
          fVar66 = FUN_000a2ae0();
          iVar40 = (int)((fVar66 / 2000.0) / BITCAST(float, ppuVar65) + 3.0);
          if (local_2b0 != local_2ac) {
            puVar55 = (undefined4 *)(local_2b0 + 5);
            puVar9 = (undefined4 *)(local_2b0);
            do {
              while( true ) {
                HintPreloadData(puVar55);
                pbVar23 = (byte *)((byte *)(puVar9[1] - iVar40));
                local_2fc = puVar9[1] + iVar40;
                local_300 = (byte *)(pbVar23);
                iVar20 = puVar55[-5] - iVar40;
                iVar10 = puVar55[-5] + iVar40;
                ppbVar50 = (byte **)(&local_300);
                do {
                  ppbVar51 = (byte **)(ppbVar50 + 1);
                  pbVar17 = (byte *)(*ppbVar50);
                  if ((iVar20 <= iVar10) && ((int)pbVar17 < (int)ppppppiVar22)) {
                    iVar18 = iVar20;
                    do {
                      if (-1 < iVar18) {
                        if (iVar18 < iVar53) {
                          uVar30 = ~(uint)pbVar17 >> 0x1f;
                        }
                        else {
                          uVar30 = 0;
                        }
                        if (((uVar30 != 0) &&
                            (*(char *)((int)local_3b8 + iVar18 + iVar53 * (int)pbVar17) != '\0')) &&
                           (local_2c8[iVar18 + iVar53 * (int)pbVar17] != 0)) goto LAB_00087a1c;
                      }
                      iVar18 = iVar18 + 1;
                    } while (iVar18 <= iVar10);
                  }
                  ppbVar50 = (byte **)(ppbVar51);
                } while (&local_2f8 != ppbVar51);
                if ((int)pbVar23 <= local_2fc) break;
joined_r0x000879ce:
                puVar55 = (undefined4 *)(puVar55 + 2);
                puVar9 = (undefined4 *)(puVar9 + 2);
                if (puVar9 == local_2ac) goto LAB_00087756;
              }
              if (iVar20 < 0) {
                if (-1 < iVar10) {
                  iVar18 = iVar53 * (int)pbVar23 + iVar10;
                  do {
                    bVar56 = pbVar23 == (byte *)0x0;
                    if (-1 < (int)pbVar23) {
                      bVar56 = iVar53 == iVar10;
                    }
                    if (((!bVar56 && (-1 < (int)pbVar23 && iVar10 <= iVar53)) &&
                        ((int)pbVar23 < (int)ppppppiVar22)) &&
                       ((*(char *)((int)local_3b8 + iVar18) != '\0' && (local_2c8[iVar18] != 0))))
                    goto LAB_00087bfe;
                    pbVar23 = (byte *)(pbVar23 + 1);
                    iVar18 = iVar18 + iVar53;
                  } while ((int)pbVar23 <= local_2fc);
                }
                goto joined_r0x000879ce;
              }
              if (-1 < iVar10) {
                iVar18 = iVar53 * (int)pbVar23 + iVar20;
                pcVar16 = (char *)((char *)((int)local_3b8 + iVar18));
                pbVar17 = (byte *)(local_2c8 + iVar18);
                do {
                  while( true ) {
                    bVar56 = pbVar23 == (byte *)0x0;
                    if (-1 < (int)pbVar23) {
                      bVar56 = iVar53 == iVar20;
                    }
                    uVar30 = ~(uint)pbVar23 >> 0x1f;
                    if (bVar56 || (-1 >= (int)pbVar23 || iVar53 < iVar20)) break;
                    if ((int)pbVar23 < (int)ppppppiVar22) {
                      HintPreloadData(pcVar16 + iVar53 * 6);
                      if ((*pcVar16 != '\0') && (*pbVar17 != 0)) goto LAB_00087c12;
                      if (iVar10 < iVar53) {
LAB_00087700:
                        if ((pcVar16[iVar10 - iVar20] != '\0') && (pbVar17[iVar10 - iVar20] != 0))
                        goto LAB_00087bfe;
                      }
                    }
LAB_00087710:
                    pbVar23 = (byte *)(pbVar23 + 1);
                    pcVar16 = (char *)(pcVar16 + iVar53);
                    pbVar17 = (byte *)(pbVar17 + iVar53);
                    if (local_2fc < (int)pbVar23) goto joined_r0x000879ce;
                  }
                  if (iVar53 <= iVar10) {
                    uVar30 = 0;
                  }
                  if (uVar30 == 0) goto LAB_00087710;
                  if ((int)pbVar23 < (int)ppppppiVar22) goto LAB_00087700;
                  pbVar23 = (byte *)(pbVar23 + 1);
                  pcVar16 = (char *)(pcVar16 + iVar53);
                  pbVar17 = (byte *)(pbVar17 + iVar53);
                } while ((int)pbVar23 <= local_2fc);
                goto joined_r0x000879ce;
              }
              iVar18 = iVar53 * (int)pbVar23 + iVar20;
              do {
                bVar56 = pbVar23 == (byte *)0x0;
                if (-1 < (int)pbVar23) {
                  bVar56 = iVar53 == iVar20;
                }
                if ((((!bVar56 && (-1 < (int)pbVar23 && iVar20 <= iVar53)) &&
                     ((int)pbVar23 < (int)ppppppiVar22)) &&
                    (*(char *)((int)local_3b8 + iVar18) != '\0')) && (local_2c8[iVar18] != 0))
                goto LAB_00087c12;
                pbVar23 = (byte *)(pbVar23 + 1);
                iVar18 = iVar18 + iVar53;
              } while ((int)pbVar23 <= local_2fc);
              puVar9 = (undefined4 *)(puVar9 + 2);
              puVar55 = (undefined4 *)(puVar55 + 2);
            } while (puVar9 != local_2ac);
LAB_00087756:
            pbVar17 = (byte *)((byte *)0xffffffff);
            iVar18 = -1;
            local_3c0 = -1;
            puVar9 = (undefined4 *)((undefined4 *)0x0);
            goto LAB_0008776e;
          }
        }
        pbVar17 = (byte *)((byte *)0xffffffff);
        iVar18 = -1;
        local_3c0 = -1;
        puVar9 = (undefined4 *)((undefined4 *)0x0);
      }
LAB_0008776e:
      local_2c4 = (byte *)(local_2c8);
      if (local_2c0 != local_2c8) {
        FUN_000741c0((undefined4 *)(&local_2c8));
      }
      FUN_0005e8c4((uint *)((uint *)&local_1b8),(char *)("3"));
      FUN_000723e8((int *)((int *)&local_128),(undefined4 *)(&local_1b8));
      if (local_1b8 != auStack_1b0) {
        operator_delete(local_1b8);
      }
      if (puVar9 == (undefined4 *)0x0) {
        if ((int)local_2d0 - (int)local_2d4 < 8) goto LAB_00087f9e;
        fVar66 = 3.4028235e+38;
        iVar10 = -1;
        iVar53 = 0;
        do {
          dVar64 = BITCAST(double, VCVT_S32_TO_F64(iVar62 - local_2d4[iVar53 * 2],
                                               (byte)(in_fpscr >> 0x16) & 3));
          dVar58 = BITCAST(double, VCVT_S32_TO_F64(iVar60 - local_2d4[iVar53 * 2 + 1],
                                               (byte)(in_fpscr >> 0x16) & 3));
          dVar64 = hypot(dVar64,dVar58);
          in_fpscr = in_fpscr & 0xfffffff;
          if ((float)dVar64 < fVar66) {
            fVar66 = (float)dVar64;
            iVar10 = iVar53;
          }
          iVar53 = iVar53 + 1;
        } while (iVar53 < (int)local_2d0 - (int)local_2d4 >> 3);
LAB_00087808:
        FUN_0005e8c4((uint *)((uint *)&local_1a0),(char *)("4"));
        FUN_000723e8((int *)((int *)&local_128),(undefined4 *)(&local_1a0));
        if (local_1a0 != auStack_198) {
          operator_delete(local_1a0);
        }
        if (iVar10 != -1) {
          fVar66 = BITCAST(float, VCVT_S32_TO_F32(local_2d4[iVar10 * 2] - iVar68,
                                              (byte)(in_fpscr >> 0x16) & 3));
          fVar69 = BITCAST(float, VCVT_S32_TO_F32(iVar67 - local_2d4[iVar10 * 2 + 1],
                                              (byte)(in_fpscr >> 0x16) & 3));
          *param_5 = fVar66 * BITCAST(float, ppuVar65);
          param_5[1] = fVar69 * BITCAST(float, ppuVar65);
          FUN_0005e8c4((uint *)((uint *)&local_188),(char *)("FindWallFollowEntrance end vm:"));
          FUN_0004ad6c((undefined4 *)(&local_188));
          if ((int *******)local_188 != &local_180) {
            operator_delete(local_188);
          }
          ceres_24f8a8((undefined4 *)(auStack_318),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x1d6b));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_318)));
          std____ostream_insert_char_std__char_traits_char(poVar6,"  entrance=(",0xc);
          poVar6 = (ostream *)(std__ostream___M_insert_double((double)*param_5));
          std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
          poVar6 = (ostream *)(std__ostream___M_insert_double((double)param_5[1]));
          std__operator(poVar6,")");
          ceres_24ff84((undefined4 *)(auStack_318));
          ceres_24f8a8((undefined4 *)(auStack_310),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x1d6c));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_310)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar6,"  FindWallFollowEntrance, t=",0x1c);
          FUN_00029584((uint *)((uint *)&local_90),(int *)((int *)&local_128));
          std____ostream_insert_char_std__char_traits_char(poVar6,(char *)local_90,(int)local_8c);
          if ((int ********)local_90 != &local_88) {
            operator_delete(local_90);
          }
          ceres_24ff84((undefined4 *)(auStack_310));
          local_3d8 = (undefined4 *)(puVar52);
        }
      }
      else {
        iVar53 = (int)local_2d0 - (int)local_2d4 >> 3;
        if (iVar53 < 1) {
          iVar60 = -1;
        }
        else {
          iVar62 = 0;
          iVar60 = -1;
          piVar8 = (int *)(local_2d4);
          do {
            if ((local_2d4[iVar62 * 2] == iVar18) && ((byte *)piVar8[1] == pbVar17)) {
              iVar60 = iVar62;
            }
            iVar62 = iVar62 + 1;
            piVar8 = (int *)(piVar8 + 2);
          } while (iVar62 != iVar53);
        }
        if ((int *)local_1e4[0] == local_1e8) {
LAB_00087f9e:
          iVar10 = -1;
          goto LAB_00087808;
        }
        iVar62 = 0;
        iVar20 = 0x7fffffff;
        iVar40 = 0;
        iVar10 = 0;
        piVar8 = (int *)(local_1e8);
        do {
          piVar34 = (int *)(piVar8 + 3);
          iVar28 = piVar8[1] + -1;
          if (iVar28 < 0) {
            iVar28 = iVar53 + -1;
          }
          iVar28 = iVar60 - iVar28;
          if (iVar28 < 0) {
            iVar28 = iVar28 + iVar53;
          }
          if (iVar28 < iVar20) {
            iVar10 = *piVar8;
            iVar62 = piVar8[2];
            iVar20 = iVar28;
            iVar40 = piVar8[1];
          }
          piVar8 = (int *)(piVar34);
        } while ((int *)local_1e4[0] != piVar34);
        if (iVar20 == 0x7fffffff) goto LAB_00087f9e;
        iVar40 = iVar40 + -1;
        if (iVar40 < 0) {
          iVar40 = iVar53 + -1;
        }
        dVar64 = BITCAST(double, VCVT_S32_TO_F64(iVar18 - local_2d4[iVar40 * 2],
                                             (byte)(in_fpscr >> 0x16) & 3));
        dVar58 = BITCAST(double, VCVT_S32_TO_F64((int)pbVar17 - local_2d4[iVar40 * 2 + 1],
                                             (byte)(in_fpscr >> 0x16) & 3));
        dVar64 = hypot(dVar64,dVar58);
        dVar58 = (double)BITCAST(float, ppuVar65);
        fVar69 = (float)(dVar58 * dVar64);
        fVar66 = FUN_000a2ae0();
        fVar66 = fVar66 / 1000.0 + fVar66 / 1000.0 + 0.25;
        ceres_24f8a8((undefined4 *)(auStack_358),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x1d32));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_358)));
        std____ostream_insert_char_std__char_traits_char(poVar6,"  dist=",7);
        poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar69));
        std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
        std__ostream___M_insert_double((double)fVar66);
        ceres_24ff84((undefined4 *)(auStack_358));
        uVar33 = in_fpscr & 0xfffffff | (uint)(fVar69 < fVar66) << 0x1f |
                 (uint)(fVar69 == fVar66) << 0x1e;
        uVar30 = uVar33 | (uint)(NAN(fVar69) || NAN(fVar66)) << 0x1c;
        bVar4 = (byte)(uVar33 >> 0x18);
        if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(uVar30 >> 0x1c) & 1)) {
          fVar69 = BITCAST(float, VCVT_S32_TO_F32(iVar62,(byte)(uVar30 >> 0x16) & 3));
          fVar66 = 0.0;
          if (0 < iVar62) {
            iVar53 = 0;
            do {
              iVar60 = (int)local_2d0 - (int)local_2d4 >> 3;
              if (iVar53 < iVar60) {
                iVar18 = iVar53;
              }
              else {
                iVar18 = iVar53 - iVar60;
              }
              iVar53 = iVar53 + 1;
              if (iVar53 < iVar60) {
                iVar60 = iVar53;
              }
              else {
                iVar60 = iVar53 - iVar60;
              }
              dVar64 = BITCAST(double, VCVT_S32_TO_F64(local_2d4[iVar18 * 2] - local_2d4[iVar60 * 2],
                                                   (byte)(uVar30 >> 0x16) & 3));
              dVar59 = BITCAST(double, VCVT_S32_TO_F64(local_2d4[iVar18 * 2 + 1] -
                                                   local_2d4[iVar60 * 2 + 1],
                                                   (byte)(uVar30 >> 0x16) & 3));
              dVar64 = hypot(dVar64,dVar59);
              fVar66 = (float)((double)fVar66 + dVar64);
            } while (iVar62 != iVar53);
          }
          ceres_24f8a8((undefined4 *)(auStack_348),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x1d3a));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_348)));
          std____ostream_insert_char_std__char_traits_char(poVar6,"  uncover=",10);
          poVar6 = (ostream *)(std__ostream___M_insert_double((double)(fVar69 * BITCAST(float, ppuVar65))));
          std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
          dVar64 = (double)(BITCAST(float, ppuVar65) * fVar66);
          poVar6 = (ostream *)(std__ostream___M_insert_double(dVar64));
          std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
          std__ostream___M_insert_double(1.0);
          ceres_24ff84((undefined4 *)(auStack_348));
          uVar30 = uVar30 & 0xfffffff;
          if (fVar69 * BITCAST(float, ppuVar65) < 1.0) {
            puVar52 = (undefined4 *)(auStack_340);
            ceres_24f8a8((undefined4 *)(puVar52),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x1d3c));
            poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar52)));
            std__operator(poVar6,"  last uncover too short, finish");
            goto LAB_00087bf6;
          }
          dVar59 = BITCAST(double, VCVT_S32_TO_F64(local_2d4[iVar10 * 2] - local_2d4[iVar40 * 2],
                                               (byte)(uVar30 >> 0x16) & 3));
          __y = BITCAST(double, VCVT_S32_TO_F64(local_2d4[iVar10 * 2 + 1] - local_2d4[iVar40 * 2 + 1],
                                            (byte)(uVar30 >> 0x16) & 3));
          dVar59 = hypot(dVar59,__y);
          ceres_24f8a8((undefined4 *)(auStack_338),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x1d45));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_338)));
          std____ostream_insert_char_std__char_traits_char(poVar6,"  length=",9);
          poVar6 = (ostream *)(std__ostream___M_insert_double((double)(float)(dVar58 * dVar59)));
          std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
          poVar6 = (ostream *)(std__ostream___M_insert_double(1.0));
          std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
          poVar6 = (ostream *)(std__ostream___M_insert_double(dVar64));
          std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
          std__ostream___M_insert_double(1.5707963705062866);
          ceres_24ff84((undefined4 *)(auStack_338));
          uVar30 = uVar30 & 0xfffffff;
          if (((float)(dVar58 * dVar59) < 1.0) && (BITCAST(float, ppuVar65) * fVar66 < 1.5707964)) {
            puVar52 = (undefined4 *)(auStack_330);
            ceres_24f8a8((undefined4 *)(puVar52),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x1d47));
            poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar52)));
            std__operator(poVar6,"  uncover length too short, finish");
            goto LAB_00087bf6;
          }
          fVar66 = FUN_000a2ae0();
          local_90 = (int *******)((int *******)0x0);
          local_8c = (int *******)((int *******)0x0);
          local_88 = (int *******)((int *******)0x0);
          iVar53 = ((int)local_2ac - (int)local_2b0 >> 3) + -1;
          if (local_3c0 < iVar53 && -1 < local_3c0) {
            dVar64 = BITCAST(double, VCVT_S32_TO_F64(local_2b0[local_3c0 * 2] - local_2b0[iVar53 * 2],
                                                 (byte)(uVar30 >> 0x16) & 3));
            dVar59 = BITCAST(double, VCVT_S32_TO_F64(local_2b0[local_3c0 * 2 + 1] -
                                                 local_2b0[iVar53 * 2 + 1],
                                                 (byte)(uVar30 >> 0x16) & 3));
            dVar64 = hypot(dVar64,dVar59);
            puVar9 = (undefined4 *)(local_2ac);
            dVar59 = BITCAST(double, VCVT_S32_TO_F64((int)((fVar66 / 1000.0) / BITCAST(float, ppuVar65) + 2.0),
                                                 (byte)(uVar30 >> 0x16) & 3));
            uVar30 = uVar30 & 0xfffffff;
            if (dVar59 <= dVar64) {
              uVar33 = (int)local_8c - (int)local_90 >> 3;
            }
            else {
              puVar55 = (undefined4 *)(local_2b0 + local_3c0 * 2);
              uVar15 = (int)local_2ac - (int)puVar55;
              uVar46 = (int)uVar15 >> 3;
              if ((uint)((int)local_88 - (int)local_90 >> 3) < uVar46) {
                pppppppiVar12 = (int *******)((int *******)0x0);
                pppppppiVar48 = (int *******)(pppppppiVar12);
                if (uVar46 != 0) {
                  if (0x1fffffff < uVar46) {
                    /* WARNING: Subroutine does not return */
                    std____throw_bad_alloc();
                  }
                  pppppppiVar12 = (int *******)(operator_new(uVar15));
                  pppppppiVar48 = (int *******)(pppppppiVar12);
                }
                for (; puVar55 != puVar9; puVar55 = (undefined4 *)(puVar55 + 2)) {
                  if (pppppppiVar12 != (int *******)0x0) {
                    *pppppppiVar12 = (int ******)((int ******)*puVar55);
                    pppppppiVar12[1] = (int ******)((int ******)puVar55[1]);
                  }
                  pppppppiVar12 = (int *******)(pppppppiVar12 + 2);
                }
                if (local_90 != (int *******)0x0) {
                  operator_delete(local_90);
                }
                local_8c = (int *******)((int *******)((int)pppppppiVar48 + uVar15));
                uVar33 = (int)local_8c - (int)pppppppiVar48 >> 3;
                local_90 = (int *******)(pppppppiVar48);
                local_88 = (int *******)(local_8c);
              }
              else {
                uVar33 = (int)local_8c - (int)local_90 >> 3;
                if (uVar33 < uVar46) {
                  puVar9 = (undefined4 *)((undefined4 *)((int)puVar55 + ((int)local_8c - (int)local_90)));
                  uVar46 = uVar33;
                  pppppppiVar12 = (int *******)(local_90);
                  if (0 < (int)uVar33) {
                    do {
                      uVar46 = uVar46 - 1;
                      *pppppppiVar12 = (int ******)((int ******)*puVar55);
                      pppppppiVar12[1] = (int ******)((int ******)puVar55[1]);
                      pppppppiVar12 = (int *******)(pppppppiVar12 + 2);
                      puVar55 = (undefined4 *)(puVar55 + 2);
                    } while (uVar46 != 0);
                  }
                  puVar55 = (undefined4 *)(puVar9);
                  pppppppiVar12 = (int *******)(local_8c);
                  if (local_2ac != puVar9) {
                    do {
                      if (pppppppiVar12 != (int *******)0x0) {
                        *pppppppiVar12 = (int ******)((int ******)*puVar55);
                        pppppppiVar12[1] = (int ******)((int ******)puVar55[1]);
                      }
                      puVar55 = (undefined4 *)(puVar55 + 2);
                      pppppppiVar12 = (int *******)(pppppppiVar12 + 2);
                    } while (local_2ac != puVar55);
                    local_8c = (int *******)((int *******)
                               ((int)local_8c +
                               ((int)local_2ac - (int)(puVar9 + 2) & 0xfffffff8U) + 8));
                    uVar33 = (int)local_8c - (int)local_90 >> 3;
                  }
                }
                else {
                  uVar33 = uVar46;
                  pppppppiVar12 = (int *******)(local_90);
                  if ((int)uVar46 < 1) {
                    uVar33 = 0;
                    local_8c = (int *******)(local_90);
                  }
                  else {
                    do {
                      uVar33 = uVar33 - 1;
                      *pppppppiVar12 = (int ******)((int ******)*puVar55);
                      pppppppiVar12[1] = (int ******)((int ******)puVar55[1]);
                      pppppppiVar12 = (int *******)(pppppppiVar12 + 2);
                      puVar55 = (undefined4 *)(puVar55 + 2);
                    } while (uVar33 != 0);
                    local_8c = (int *******)((int *******)((int)local_90 + uVar15));
                    uVar33 = uVar46;
                  }
                }
              }
            }
            if (uVar33 < 4) goto LAB_00087eac;
            local_274 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
            local_270 = 0x8003000c;
            local_268 = 0;
            local_264 = 0;
            local_26c = (string *)((string *)&local_90);
            uVar57 = opencv_35c1c8((undefined4 *)(&local_274),(undefined4)(0));
            dVar64 = BITCAST(double, CONCAT44(extraout_s1_00,uVar57));
          }
          else {
LAB_00087eac:
            dVar64 = 0.0;
          }
          dVar58 = dVar64 * dVar58 * dVar58;
          ceres_24f8a8((undefined4 *)(auStack_328),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x1d4f));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_328)));
          std____ostream_insert_char_std__char_traits_char(poVar6,"  area=",7);
          poVar6 = (ostream *)(std__ostream___M_insert_double(dVar58));
          std____ostream_insert_char_std__char_traits_char(poVar6,"/",1);
          poVar6 = (ostream *)(std__ostream___M_insert_double(2.0));
          std____ostream_insert_char_std__char_traits_char(poVar6,", loop.size=",0xc);
          std__ostream___M_insert_unsigned_long((ulong)poVar6);
          ceres_24ff84((undefined4 *)(auStack_328));
          uVar30 = uVar30 & 0xfffffff | (uint)(dVar58 < 2.0) << 0x1f | (uint)(dVar58 == 2.0) << 0x1e
          ;
          in_fpscr = uVar30 | (uint)NAN(dVar58) << 0x1c;
          bVar4 = (byte)(uVar30 >> 0x18);
          if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            if (local_90 != (int *******)0x0) {
              operator_delete(local_90);
            }
            goto LAB_00087808;
          }
          ceres_24f8a8((undefined4 *)(auStack_320),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x1d51));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_320)));
          std__operator(poVar6,"  loop to begin, cover enough area, finish");
          ceres_24ff84((undefined4 *)(auStack_320));
          if (local_90 != (int *******)0x0) {
            operator_delete(local_90);
          }
        }
        else {
          puVar52 = (undefined4 *)(auStack_350);
          ceres_24f8a8((undefined4 *)(puVar52),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x1d34));
          poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar52)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar6,"  loop to begin, finish, dist=",0x1e);
          poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar69));
          std____ostream_insert_char_std__char_traits_char(poVar6,",thres=",7);
          std__ostream___M_insert_double((double)fVar66);
LAB_00087bf6:
          ceres_24ff84((undefined4 *)(puVar52));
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
    FUN_00035f88((undefined4 *)(&local_288));
  }
  FUN_00051af0((undefined4 *)(&local_2bc));
  if (local_388 != (char *)0x0) {
    operator_delete(local_388);
  }
  if (local_134 != (byte *)0x0) {
    operator_delete(local_134);
  }
  if (local_2c8 != (byte *)0x0) {
    operator_delete(local_2c8);
  }
  FUN_00050150((int)((int)&local_c8));
  if (local_3b8 != (void *)0x0) {
    operator_delete(local_3b8);
  }
LAB_00086b2e:
  if (local_2d4 != (int *)0x0) {
    operator_delete(local_2d4);
  }
  if (local_2e0 != (int ******)0x0) {
    operator_delete(local_2e0);
  }
  pppppiVar38 = (int *****)(local_2e8);
  pppppiVar31 = (int *****)(local_2ec);
  if (local_2ec != local_2e8) {
    do {
      if (*pppppiVar31 != (int ****)0x0) {
        operator_delete(*pppppiVar31);
      }
      pppppiVar31 = (int *****)(pppppiVar31 + 3);
    } while (pppppiVar38 != pppppiVar31);
    pppppiVar38 = (int *****)(local_2ec);
  }
  if (pppppiVar38 != (int *****)0x0) {
    operator_delete(pppppiVar38);
  }
  FUN_00050150((int)((int)&local_100));
  if (local_158 != (byte *)0x0) {
    operator_delete(local_158);
  }
  if (local_2f8 != (byte *)0x0) {
    operator_delete(local_2f8);
  }
  pvVar43 = (void *)(local_118);
  if (local_11c != local_118) {
    pvVar32 = (void *)((void *)((int)local_11c + 8));
    pvVar39 = (void *)(local_11c);
    do {
      if (*(void **)((int)pvVar32 + -8) != pvVar32) {
        operator_delete(*(void **)((int)pvVar32 + -8));
      }
      pvVar39 = (void *)((void *)((int)pvVar39 + 0x18));
      pvVar32 = (void *)((void *)((int)pvVar32 + 0x18));
    } while (pvVar43 != pvVar39);
    pvVar43 = (void *)(local_11c);
  }
  if (pvVar43 != (void *)0x0) {
    operator_delete(pvVar43);
  }
  if (local_128 == (void *)0x0) {
    return (undefined4 *)(local_3d8);
  }
  operator_delete(local_128);
  return (undefined4 *)(local_3d8);
}

