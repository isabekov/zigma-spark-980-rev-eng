// rea decompile_all
// name: FUN_00144888
// address: 0x144888
// body: available
// range: 0x144888-0x144c47 inclusive
// range: 0x144c8c-0x145151 inclusive
// range: 0x145174-0x145627 inclusive
// range: 0x145648-0x145ae9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00144972 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00144888(undefined4 *param_1,int *param_2,int param_3,double *param_4,double *param_5)

{
  _Rb_tree_node_base *p_Var1;
  undefined8 uVar2;
  bool bVar3;
  void *pvVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  ostream *poVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int extraout_r1;
  _Rb_tree_node_base *p_Var13;
  undefined4 uVar14;
  undefined4 uVar15;
  void *pvVar16;
  _Rb_tree_node_base *p_Var17;
  _Rb_tree_node_base *p_Var18;
  _Rb_tree_node_base *p_Var19;
  int iVar20;
  uint uVar21;
  int iVar22;
  ushort *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  uint in_fpscr;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 in_d0;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  float fVar41;
  double dVar40;
  float fVar42;
  float fVar43;
  double dVar44;
  double dVar45;
  float fVar46;
  double dVar47;
  double dVar48;
  float fVar49;
  double dVar50;
  double dVar51;
  float fVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  undefined8 uVar56;
  float local_1d8;
  float local_1d4;
  double local_1d0;
  double local_1c8;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  undefined4 *local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  _Rb_tree_node_base a_Stack_18c [4];
  undefined4 local_188;
  _Rb_tree_node_base *local_184;
  _Rb_tree_node_base *local_180;
  _Rb_tree_node_base *local_17c;
  int local_178;
  void *local_174 [3];
  void *local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 *local_15c;
  undefined4 *local_158;
  undefined4 *local_154;
  undefined8 local_150;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_138;
  undefined4 *local_128;
  undefined4 *local_124;
  undefined4 *local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  void *local_100 [2];
  float local_f8;
  float local_f4;
  float local_f0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined8 local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 uStack_b4;
  float local_b0;
  uint local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  void *local_84;
  undefined4 *local_78;
  undefined4 *local_74;
  
  iVar7 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR",0);
  if (iVar7 == 0) {
    return;
  }
  FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR",1);
  cVar5 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_INTENSITY",0);
  FUN_0024f8a8(&local_c8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc"
               ,0x17);
  poVar8 = (ostream *)FUN_0024ffcc(&local_c8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,"intensity_config_retval=",0x18);
  poVar8 = std::ostream::_M_insert<bool>(SUB41(poVar8,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,", ",2);
  std::ostream::_M_insert<bool>(SUB41(poVar8,0));
  FUN_0024ff84(&local_c8);
  cVar6 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR",1);
  if (cVar5 == '\0' && cVar6 == '\x01') {
    FUN_0024f8a8(&local_c8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc"
                 ,0x19);
    poVar8 = (ostream *)FUN_0024ffcc(&local_c8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar8,"HandleLidarFrame, c=",0x14);
    std::ostream::operator<<(poVar8,*(int *)(param_3 + 0x5c4));
    FUN_0024ff84(&local_c8);
    FUN_000fad28(0x3d99999a,(int)((ulonglong)in_d0 >> 0x20),0x3fc00000,local_174,param_3 + 0x5c8,
                 param_3 + 0xd98,*(undefined4 *)(param_3 + 0x5c4));
    FUN_000c9dfc(&local_150,local_174);
    pvVar4 = local_150._4_4_;
    local_128 = (undefined4 *)0x0;
    local_124 = (undefined4 *)0x0;
    local_120 = (undefined4 *)0x0;
    if ((void *)local_150 != local_150._4_4_) {
      iVar7 = (int)(void *)local_150 + 100;
      do {
        while( true ) {
          fVar41 = *(float *)(iVar7 + -0x60);
          HintPreloadData(iVar7);
          in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar41 < 0.15) << 0x1f |
                     (uint)(fVar41 == 0.15) << 0x1e | (uint)(0.15 <= fVar41) << 0x1d;
          if ((int)in_fpscr < 0) break;
LAB_0014499c:
          pvVar16 = (void *)(iVar7 + -0x54);
          iVar7 = iVar7 + 0x10;
          if (pvVar4 == pvVar16) goto LAB_001449ee;
        }
        puVar11 = (undefined4 *)((int)local_174[0] + *(int *)(iVar7 + -100) * 0x10);
        if (local_124 == local_120) {
          FUN_00144228(&local_128);
          goto LAB_0014499c;
        }
        if (local_124 != (undefined4 *)0x0) {
          uVar12 = puVar11[1];
          uVar14 = puVar11[2];
          uVar15 = puVar11[3];
          *local_124 = *puVar11;
          local_124[1] = uVar12;
          local_124[2] = uVar14;
          local_124[3] = uVar15;
        }
        local_124 = local_124 + 4;
        pvVar16 = (void *)(iVar7 + -0x54);
        iVar7 = iVar7 + 0x10;
      } while (pvVar4 != pvVar16);
    }
LAB_001449ee:
    FUN_000c9dfc(local_100,&local_128);
    dVar40 = param_4[4];
    dVar38 = param_4[5];
    dVar36 = param_4[6];
    dVar50 = param_4[7];
    dVar37 = dVar38 + dVar38;
    dVar33 = dVar36 + dVar36;
    dVar54 = param_4[1];
    dVar44 = dVar40 * (dVar40 + dVar40);
    dVar35 = (dVar40 + dVar40) * dVar50;
    dVar45 = dVar40 * dVar37 - dVar33 * dVar50;
    dVar47 = dVar37 * dVar50 + dVar40 * dVar33;
    dVar39 = *param_4;
    dVar48 = 1.0 - (dVar38 * dVar37 + dVar36 * dVar33);
    dVar34 = atan2(dVar38 * dVar33 - dVar35,1.0 - (dVar44 + dVar38 * dVar37));
    dVar45 = dVar45 * dVar45 + dVar48 * dVar48;
    uVar21 = in_fpscr & 0xfffffff | (uint)(dVar45 < 0.0) << 0x1f | (uint)(dVar45 == 0.0) << 0x1e |
             (uint)(0.0 <= dVar45) << 0x1d;
    if ((int)uVar21 < 0) {
      sqrt(dVar45);
    }
    uVar21 = uVar21 & 0xfffffff | (uint)(dVar34 < 0.0) << 0x1f | (uint)(dVar34 == 0.0) << 0x1e;
    uVar26 = uVar21 | (uint)NAN(dVar34) << 0x1c;
    bVar29 = (byte)(uVar21 >> 0x18);
    if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
      atan2(-dVar47,SQRT(dVar45));
    }
    else {
      dVar34 = dVar34 - 3.141592653589793;
      atan2(-dVar47,-SQRT(dVar45));
    }
    sincos(dVar34,&local_1c8,&local_1d0);
    dVar33 = atan2(local_1c8 * (dVar40 * dVar33 - dVar37 * dVar50) -
                   local_1d0 * (dVar33 * dVar50 + dVar40 * dVar37),
                   local_1d0 * (1.0 - (dVar44 + dVar36 * dVar33)) -
                   local_1c8 * (dVar35 + dVar38 * dVar33));
    dVar48 = param_5[6];
    dVar47 = param_5[4];
    dVar40 = param_5[5];
    dVar50 = param_5[7];
    dVar36 = dVar48 + dVar48;
    dVar35 = dVar40 + dVar40;
    dVar55 = dVar47 * (dVar47 + dVar47);
    dVar53 = param_5[1];
    dVar37 = (dVar47 + dVar47) * dVar50;
    dVar44 = *param_5;
    dVar51 = 1.0 - (dVar40 * dVar35 + dVar48 * dVar36);
    dVar38 = dVar35 * dVar50 + dVar47 * dVar36;
    dVar45 = dVar47 * dVar35 - dVar36 * dVar50;
    dVar34 = atan2(dVar40 * dVar36 - dVar37,1.0 - (dVar55 + dVar40 * dVar35));
    dVar45 = dVar45 * dVar45 + dVar51 * dVar51;
    uVar21 = uVar26 & 0xfffffff | (uint)(dVar45 < 0.0) << 0x1f | (uint)(dVar45 == 0.0) << 0x1e |
             (uint)(0.0 <= dVar45) << 0x1d;
    if ((int)uVar21 < 0) {
      sqrt(dVar45);
    }
    uVar21 = uVar21 & 0xfffffff | (uint)(dVar34 < 0.0) << 0x1f | (uint)(dVar34 == 0.0) << 0x1e;
    in_fpscr = uVar21 | (uint)NAN(dVar34) << 0x1c;
    bVar29 = (byte)(uVar21 >> 0x18);
    if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      atan2(-dVar38,SQRT(dVar45));
    }
    else {
      dVar34 = dVar34 - 3.141592653589793;
      atan2(-dVar38,-SQRT(dVar45));
    }
    sincos(dVar34,&local_1c8,&local_1d0);
    atan2(local_1c8 * (dVar47 * dVar36 - dVar35 * dVar50) -
          local_1d0 * (dVar36 * dVar50 + dVar47 * dVar35),
          local_1d0 * (1.0 - (dVar55 + dVar48 * dVar36)) - local_1c8 * (dVar37 + dVar40 * dVar36));
    puVar11 = local_128;
    if ((uint)((int)local_124 - (int)local_128) >> 4 != 0) {
      uVar21 = 0;
      sincosf((float)-dVar33,&local_1d4,&local_1d8);
      fVar42 = local_1d4;
      fVar41 = local_1d8;
      do {
        pvVar4 = local_100[0];
        uVar56 = *(undefined8 *)(puVar11 + uVar21 * 4);
        uVar2 = *(undefined8 *)((int)(puVar11 + uVar21 * 4) + 8);
        fVar43 = ((float)uVar56 + (float)uVar2) * 0.5;
        fVar46 = ((float)((ulonglong)uVar56 >> 0x20) + (float)((ulonglong)uVar2 >> 0x20)) * 0.5;
        fVar31 = atan2f(fVar46,fVar43);
        fVar49 = *(float *)((int)pvVar4 + uVar21 * 0x10 + 8);
        fVar52 = fVar49 + 1.5707964 + 3.1415927;
        uVar26 = in_fpscr & 0xfffffff | (uint)(fVar52 < 6.2831855) << 0x1f |
                 (uint)(fVar52 == 6.2831855) << 0x1e;
        uVar28 = uVar26 | (uint)NAN(fVar52) << 0x1c;
        bVar29 = (byte)(uVar26 >> 0x18);
        if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar28 >> 0x1c) & 1)) {
          uVar28 = in_fpscr & 0xfffffff | (uint)(fVar52 < 0.0) << 0x1f |
                   (uint)(fVar52 == 0.0) << 0x1e | (uint)(0.0 <= fVar52) << 0x1d;
          if ((int)uVar28 < 0) {
            fVar32 = floorf(-fVar52 / 6.2831855);
            fVar52 = fVar52 + (fVar32 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar32 = floorf(fVar52 / 6.2831855);
          fVar52 = fVar52 - fVar32 * 6.2831855;
        }
        fVar49 = (fVar49 - 1.5707964) + 3.1415927;
        uVar26 = uVar28 & 0xfffffff | (uint)(fVar49 < 6.2831855) << 0x1f |
                 (uint)(fVar49 == 6.2831855) << 0x1e;
        uVar27 = uVar26 | (uint)NAN(fVar49) << 0x1c;
        bVar29 = (byte)(uVar26 >> 0x18);
        if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar27 >> 0x1c) & 1)) {
          uVar27 = uVar28 & 0xfffffff | (uint)(fVar49 < 0.0) << 0x1f | (uint)(fVar49 == 0.0) << 0x1e
                   | (uint)(0.0 <= fVar49) << 0x1d;
          if ((int)uVar27 < 0) {
            fVar32 = floorf(-fVar49 / 6.2831855);
            fVar49 = fVar49 + (fVar32 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar32 = floorf(fVar49 / 6.2831855);
          fVar49 = fVar49 - fVar32 * 6.2831855;
        }
        fVar32 = ((fVar31 + 3.1415927) - (fVar52 - 3.1415927)) + 3.1415927;
        uVar26 = uVar27 & 0xfffffff | (uint)(fVar32 < 6.2831855) << 0x1f |
                 (uint)(fVar32 == 6.2831855) << 0x1e;
        uVar28 = uVar26 | (uint)NAN(fVar32) << 0x1c;
        bVar29 = (byte)(uVar26 >> 0x18);
        if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar28 >> 0x1c) & 1)) {
          uVar28 = uVar27 & 0xfffffff | (uint)(fVar32 < 0.0) << 0x1f | (uint)(fVar32 == 0.0) << 0x1e
                   | (uint)(0.0 <= fVar32) << 0x1d;
          if ((int)uVar28 < 0) {
            fVar30 = floorf(-fVar32 / 6.2831855);
            fVar32 = fVar32 + (fVar30 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar30 = floorf(fVar32 / 6.2831855);
          fVar32 = fVar32 - fVar30 * 6.2831855;
        }
        fVar31 = ((fVar31 + 3.1415927) - (fVar49 - 3.1415927)) + 3.1415927;
        fVar32 = ABS(fVar32 - 3.1415927);
        uVar27 = uVar28 & 0xfffffff | (uint)(fVar31 < 6.2831855) << 0x1f |
                 (uint)(fVar31 == 6.2831855) << 0x1e;
        uVar26 = uVar27 | (uint)NAN(fVar31) << 0x1c;
        bVar29 = (byte)(uVar27 >> 0x18);
        if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
          uVar26 = uVar28 & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f | (uint)(fVar31 == 0.0) << 0x1e
                   | (uint)(0.0 <= fVar31) << 0x1d;
          if ((int)uVar26 < 0) {
            fVar30 = floorf(-fVar31 / 6.2831855);
            fVar31 = fVar31 + (fVar30 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar30 = floorf(fVar31 / 6.2831855);
          fVar31 = fVar31 - fVar30 * 6.2831855;
        }
        fVar30 = ABS(fVar31 - 3.1415927);
        uVar26 = uVar26 & 0xfffffff;
        fVar31 = fVar49 - 3.1415927;
        if ((int)(uVar26 | (uint)(fVar32 < fVar30) << 0x1f | (uint)(fVar32 == fVar30) << 0x1e |
                 (uint)(fVar30 <= fVar32) << 0x1d) < 0) {
          fVar31 = fVar52 - 3.1415927;
        }
        fVar31 = fVar31 + (float)-dVar33 + 3.1415927;
        uVar28 = uVar26 | (uint)(fVar31 < 6.2831855) << 0x1f | (uint)(fVar31 == 6.2831855) << 0x1e;
        uVar27 = uVar28 | (uint)NAN(fVar31) << 0x1c;
        bVar29 = (byte)(uVar28 >> 0x18);
        fVar49 = (fVar43 * fVar41 - fVar46 * fVar42) - (float)dVar54;
        fVar43 = fVar46 * fVar41 + fVar43 * fVar42 + (float)dVar39;
        if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar27 >> 0x1c) & 1)) {
          uVar27 = uVar26 | (uint)(fVar31 < 0.0) << 0x1f | (uint)(fVar31 == 0.0) << 0x1e |
                   (uint)(0.0 <= fVar31) << 0x1d;
          if ((int)uVar27 < 0) {
            fVar46 = floorf(-fVar31 / 6.2831855);
            fVar31 = fVar31 + (fVar46 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar46 = floorf(fVar31 / 6.2831855);
          fVar31 = fVar31 - fVar46 * 6.2831855;
        }
        fVar52 = -(float)dVar53 - fVar49;
        fVar32 = (float)dVar44 - fVar43;
        fVar46 = hypotf(fVar52,fVar32);
        fVar52 = atan2f(fVar32,fVar52);
        fVar52 = (fVar52 - (fVar31 - 3.1415927)) + 3.1415927;
        uVar26 = uVar27 & 0xfffffff | (uint)(fVar52 < 6.2831855) << 0x1f |
                 (uint)(fVar52 == 6.2831855) << 0x1e;
        in_fpscr = uVar26 | (uint)NAN(fVar52) << 0x1c;
        bVar29 = (byte)(uVar26 >> 0x18);
        if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          in_fpscr = uVar27 & 0xfffffff | (uint)(fVar52 < 0.0) << 0x1f |
                     (uint)(fVar52 == 0.0) << 0x1e | (uint)(0.0 <= fVar52) << 0x1d;
          if ((int)in_fpscr < 0) {
            fVar32 = floorf(-fVar52 / 6.2831855);
            fVar52 = fVar52 + (fVar32 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar32 = floorf(fVar52 / 6.2831855);
          fVar52 = fVar52 - fVar32 * 6.2831855;
        }
        memset(&local_c8,0,0x28);
        uVar56 = FUN_0004be44();
        local_b0 = (1.0 - ABS(fVar52 - 3.1415927) / 1.5707964) * 0.5 +
                   (1.0 - (fVar46 - 0.15) / 1.35) * 0.5;
        local_c0 = fVar49;
        local_bc = fVar43;
        local_b8 = fVar31 - 3.1415927;
        local_c8 = uVar56;
        FUN_00144540(param_1,&local_c8,param_1);
        uVar21 = uVar21 + 1;
        puVar11 = local_128;
      } while (uVar21 < (uint)((int)local_124 - (int)local_128 >> 4));
    }
    if (local_128 != local_124) {
      FUN_00143560(param_1);
    }
    if (local_100[0] != (void *)0x0) {
      operator_delete(local_100[0]);
    }
    if (local_128 != (undefined4 *)0x0) {
      operator_delete(local_128);
    }
    if ((void *)local_150 != (void *)0x0) {
      operator_delete((void *)local_150);
    }
    if (local_174[0] != (void *)0x0) {
      operator_delete(local_174[0]);
    }
  }
  iVar7 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR",1);
  if (iVar7 == 0) {
    return;
  }
  iVar7 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_INTENSITY",1);
  if (iVar7 == 0) {
    return;
  }
  FUN_0024f8a8(&local_c8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc"
               ,0x5f);
  poVar8 = (ostream *)FUN_0024ffcc(&local_c8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,"HandleLidarFrameIntensity, c=",0x1d);
  std::ostream::operator<<(poVar8,*(int *)(param_3 + 0x5c4));
  iVar22 = 0;
  FUN_0024ff84(&local_c8);
  FUN_0004be44();
  iVar20 = *param_2;
  p_Var1 = (_Rb_tree_node_base *)&local_188;
  local_1bc = (undefined4 *)0x0;
  local_1b8 = (undefined4 *)0x0;
  local_1b4 = (undefined4 *)0x0;
  local_188 = 0;
  local_184 = (_Rb_tree_node_base *)0x0;
  local_178 = 0;
  local_180 = p_Var1;
  local_17c = p_Var1;
  if (iVar20 != param_2[1]) {
    puVar23 = (ushort *)(param_3 + 0x156e);
    do {
      memset(&local_c8,0,0x38);
      fVar41 = *(float *)(iVar20 + iVar22 * 4);
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar41 < 1e-06) << 0x1f |
                 (uint)(fVar41 == 1e-06) << 0x1e | (uint)(1e-06 <= fVar41) << 0x1d;
      if ((-1 < (int)in_fpscr) && (uVar21 = (uint)*puVar23, uVar21 < 0x12d)) {
        fVar42 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
        fVar42 = (fVar42 * 3.1415927) / 180.0;
        p_Var17 = local_184;
        p_Var10 = p_Var1;
        if (local_184 == (_Rb_tree_node_base *)0x0) {
LAB_0014503e:
          p_Var18 = operator_new(0x4c);
          *(float *)(p_Var18 + 0x10) = fVar42;
          memset(p_Var18 + 0x14,0,0x38);
          p_Var17 = local_180;
          *(undefined4 *)(p_Var18 + 0x14) = 0;
          *(undefined4 *)(p_Var18 + 0x30) = 0;
          p_Var18[0x34] = (_Rb_tree_node_base)0x0;
          *(undefined4 *)(p_Var18 + 0x38) = 0;
          *(undefined4 *)(p_Var18 + 0x18) = 0;
          *(undefined4 *)(p_Var18 + 0x1c) = 0;
          *(undefined4 *)(p_Var18 + 0x20) = 0;
          *(undefined4 *)(p_Var18 + 0x24) = 0;
          *(undefined4 *)(p_Var18 + 0x28) = 0;
          *(undefined4 *)(p_Var18 + 0x2c) = 0;
          *(undefined4 *)(p_Var18 + 0x3c) = 0;
          *(undefined4 *)(p_Var18 + 0x40) = 0;
          *(undefined4 *)(p_Var18 + 0x44) = 0;
          *(undefined4 *)(p_Var18 + 0x48) = 0;
          if (p_Var10 == p_Var1) {
            if (local_178 == 0) {
LAB_0014586c:
              iVar20 = extraout_r1;
              p_Var13 = local_184;
              p_Var10 = a_Stack_18c;
              if (local_184 != (_Rb_tree_node_base *)0x0) {
                while( true ) {
                  fVar31 = *(float *)(p_Var13 + 0x10);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar31) << 0x1f |
                             (uint)(fVar42 == fVar31) << 0x1e | (uint)(fVar31 <= fVar42) << 0x1d;
                  if ((int)in_fpscr < 0) {
                    iVar20 = iVar7;
                  }
                  if (-1 < (int)in_fpscr) {
                    iVar20 = 0;
                  }
                  if ((int)in_fpscr < 0) {
                    p_Var10 = *(_Rb_tree_node_base **)(p_Var13 + 8);
                  }
                  if (-1 < (int)in_fpscr) {
                    p_Var10 = *(_Rb_tree_node_base **)(p_Var13 + 0xc);
                  }
                  if (p_Var10 == (_Rb_tree_node_base *)0x0) break;
                  p_Var13 = p_Var10;
                }
                if (iVar20 != 0) goto LAB_00145a50;
LAB_0014589e:
                p_Var10 = p_Var13;
LAB_001458a0:
                uVar26 = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar31) << 0x1f |
                         (uint)(fVar42 == fVar31) << 0x1e;
                in_fpscr = uVar26 | (uint)(NAN(fVar42) || NAN(fVar31)) << 0x1c;
                bVar29 = (byte)(uVar26 >> 0x18);
                if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                goto LAB_001458aa;
                goto LAB_001458b0;
              }
              p_Var13 = p_Var1;
LAB_00145a50:
              if (p_Var13 != local_180) goto LAB_00145a56;
            }
            else {
              fVar31 = *(float *)(local_17c + 0x10);
              uVar26 = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar31) << 0x1f |
                       (uint)(fVar42 == fVar31) << 0x1e;
              in_fpscr = uVar26 | (uint)(NAN(fVar42) || NAN(fVar31)) << 0x1c;
              bVar29 = (byte)(uVar26 >> 0x18);
              p_Var13 = local_17c;
              if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
              goto LAB_0014586c;
            }
LAB_00145960:
            p_Var19 = (_Rb_tree_node_base *)0x0;
LAB_001450d4:
            bVar3 = p_Var13 == p_Var1 || p_Var19 != (_Rb_tree_node_base *)0x0;
            p_Var10 = p_Var13;
            if (p_Var13 != p_Var1 && p_Var19 == (_Rb_tree_node_base *)0x0) {
              fVar31 = *(float *)(p_Var13 + 0x10);
LAB_001450ea:
              in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar31) << 0x1f |
                         (uint)(fVar42 == fVar31) << 0x1e | (uint)(fVar31 <= fVar42) << 0x1d;
              if ((int)in_fpscr < 0) {
                bVar3 = true;
              }
              else {
                bVar3 = false;
              }
            }
            std::_Rb_tree_insert_and_rebalance(bVar3,p_Var18,p_Var10,p_Var1);
            local_178 = local_178 + 1;
            p_Var10 = p_Var18;
          }
          else {
            fVar31 = *(float *)(p_Var10 + 0x10);
            uVar26 = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar31) << 0x1f |
                     (uint)(fVar42 == fVar31) << 0x1e | (uint)(fVar31 <= fVar42) << 0x1d;
            in_fpscr = uVar26 | (uint)(NAN(fVar42) || NAN(fVar31)) << 0x1c;
            if ((int)uVar26 < 0) {
              p_Var13 = local_180;
              p_Var19 = p_Var10;
              if (local_180 == p_Var10) goto LAB_001450d4;
              uVar56 = std::_Rb_tree_decrement(p_Var10);
              p_Var9 = (_Rb_tree_node_base *)uVar56;
              fVar31 = *(float *)(p_Var9 + 0x10);
              uVar26 = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar31) << 0x1f |
                       (uint)(fVar42 == fVar31) << 0x1e;
              in_fpscr = uVar26 | (uint)(NAN(fVar42) || NAN(fVar31)) << 0x1c;
              bVar29 = (byte)(uVar26 >> 0x18);
              if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                p_Var13 = p_Var10;
                if (*(int *)(p_Var9 + 0xc) == 0) {
                  p_Var13 = p_Var9;
                  p_Var19 = (_Rb_tree_node_base *)0x0;
                }
                goto LAB_001450d4;
              }
              p_Var10 = local_184;
              if (local_184 == (_Rb_tree_node_base *)0x0) {
                p_Var19 = p_Var1;
LAB_001459d0:
                p_Var13 = p_Var17;
                if (p_Var17 == p_Var19) goto LAB_00145960;
                p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var19);
                fVar31 = *(float *)(p_Var10 + 0x10);
                p_Var13 = p_Var19;
              }
              else {
                while( true ) {
                  p_Var13 = (_Rb_tree_node_base *)((ulonglong)uVar56 >> 0x20);
                  fVar31 = *(float *)(p_Var10 + 0x10);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar31) << 0x1f |
                             (uint)(fVar42 == fVar31) << 0x1e | (uint)(fVar31 <= fVar42) << 0x1d;
                  iVar20 = (int)uVar56;
                  if ((int)in_fpscr < 0) {
                    iVar20 = iVar7;
                  }
                  if (-1 < (int)in_fpscr) {
                    iVar20 = 0;
                  }
                  if ((int)in_fpscr < 0) {
                    p_Var13 = *(_Rb_tree_node_base **)(p_Var10 + 8);
                  }
                  if (-1 < (int)in_fpscr) {
                    p_Var13 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
                  }
                  uVar56 = CONCAT44(p_Var13,iVar20);
                  if (p_Var13 == (_Rb_tree_node_base *)0x0) break;
                  p_Var10 = p_Var13;
                }
                p_Var19 = p_Var10;
                p_Var13 = p_Var10;
                if (iVar20 != 0) goto LAB_001459d0;
              }
              uVar26 = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar31) << 0x1f |
                       (uint)(fVar42 == fVar31) << 0x1e;
              in_fpscr = uVar26 | (uint)(NAN(fVar42) || NAN(fVar31)) << 0x1c;
              bVar29 = (byte)(uVar26 >> 0x18);
              if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
              goto LAB_001458b0;
LAB_001458aa:
              if (p_Var13 != (_Rb_tree_node_base *)0x0) goto LAB_00145960;
              p_Var10 = (_Rb_tree_node_base *)0x0;
            }
            else if (!(bool)((byte)(uVar26 >> 0x1e) & 1) && ((byte)(in_fpscr >> 0x1c) & 1) == 0) {
              if (local_17c != p_Var10) {
                uVar56 = std::_Rb_tree_increment(p_Var10);
                iVar20 = (int)((ulonglong)uVar56 >> 0x20);
                p_Var13 = (_Rb_tree_node_base *)uVar56;
                fVar43 = *(float *)(p_Var13 + 0x10);
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar43) << 0x1f |
                           (uint)(fVar42 == fVar43) << 0x1e | (uint)(fVar43 <= fVar42) << 0x1d;
                if ((int)in_fpscr < 0) {
                  if (*(int *)(p_Var10 + 0xc) != 0) {
                    p_Var19 = p_Var13;
                    goto LAB_001450d4;
                  }
                  goto LAB_001450ea;
                }
                p_Var13 = local_184;
                p_Var10 = a_Stack_18c;
                if (local_184 != (_Rb_tree_node_base *)0x0) {
                  while( true ) {
                    fVar31 = *(float *)(p_Var13 + 0x10);
                    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar31) << 0x1f |
                               (uint)(fVar42 == fVar31) << 0x1e | (uint)(fVar31 <= fVar42) << 0x1d;
                    if ((int)in_fpscr < 0) {
                      iVar20 = iVar7;
                    }
                    if (-1 < (int)in_fpscr) {
                      iVar20 = 0;
                    }
                    if ((int)in_fpscr < 0) {
                      p_Var10 = *(_Rb_tree_node_base **)(p_Var13 + 8);
                    }
                    if (-1 < (int)in_fpscr) {
                      p_Var10 = *(_Rb_tree_node_base **)(p_Var13 + 0xc);
                    }
                    if (p_Var10 == (_Rb_tree_node_base *)0x0) break;
                    p_Var13 = p_Var10;
                  }
                  if (iVar20 != 0) {
                    goto LAB_0014595a;
                  }
                  goto LAB_0014589e;
                }
                p_Var13 = p_Var1;
LAB_0014595a:
                if (local_180 == p_Var13) goto LAB_00145960;
LAB_00145a56:
                p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var13);
                fVar31 = *(float *)(p_Var10 + 0x10);
                goto LAB_001458a0;
              }
              goto LAB_001450ea;
            }
LAB_001458b0:
            operator_delete(p_Var18);
          }
        }
        else {
          do {
            fVar31 = *(float *)(p_Var17 + 0x10);
            uVar26 = in_fpscr & 0xfffffff;
            uVar28 = uVar26 | (uint)(fVar42 < fVar31) << 0x1f | (uint)(fVar42 == fVar31) << 0x1e;
            in_fpscr = uVar28 | (uint)(NAN(fVar42) || NAN(fVar31)) << 0x1c;
            bVar29 = (byte)(uVar28 >> 0x18);
            if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              p_Var18 = *(_Rb_tree_node_base **)(p_Var17 + 8);
              p_Var10 = p_Var17;
            }
            else {
              p_Var18 = *(_Rb_tree_node_base **)(p_Var17 + 0xc);
            }
            p_Var17 = p_Var18;
          } while (p_Var18 != (_Rb_tree_node_base *)0x0);
          if (p_Var10 == p_Var1) goto LAB_0014503e;
          fVar31 = *(float *)(p_Var10 + 0x10);
          in_fpscr = uVar26 | (uint)(fVar42 < fVar31) << 0x1f | (uint)(fVar42 == fVar31) << 0x1e |
                     (uint)(fVar31 <= fVar42) << 0x1d;
          if ((int)in_fpscr < 0) goto LAB_0014503e;
        }
        *(float *)(p_Var10 + 0x14) = fVar42;
        *(undefined4 *)(p_Var10 + 0x18) = local_c8._4_4_;
        *(float *)(p_Var10 + 0x1c) = fVar41;
        *(float *)(p_Var10 + 0x20) = local_bc;
        *(float *)(p_Var10 + 0x24) = local_b8;
        *(undefined4 *)(p_Var10 + 0x28) = uStack_b4;
        *(float *)(p_Var10 + 0x2c) = local_b0;
        *(uint *)(p_Var10 + 0x30) = uVar21;
        *(undefined4 *)(p_Var10 + 0x34) = local_a8;
        *(undefined4 *)(p_Var10 + 0x38) = uStack_a4;
        *(undefined4 *)(p_Var10 + 0x3c) = uStack_a0;
        *(undefined4 *)(p_Var10 + 0x40) = uStack_9c;
        *(undefined4 *)(p_Var10 + 0x44) = local_98;
        *(undefined4 *)(p_Var10 + 0x48) = uStack_94;
        local_c0 = fVar41;
        local_ac = uVar21;
        local_c8 = CONCAT44(local_c8._4_4_,fVar42);
      }
      puVar11 = local_1b8;
      p_Var10 = local_180;
      if (iVar22 == 0x167) goto joined_r0x0014514e;
      puVar23 = puVar23 + 1;
      iVar22 = iVar22 + 1;
      iVar20 = *param_2;
    } while( true );
  }
  FUN_001442ac(a_Stack_18c,0);
joined_r0x00145918:
  if (local_1bc == (undefined4 *)0x0) {
    return;
  }
  operator_delete(local_1bc);
  return;
joined_r0x0014514e:
  for (; p_Var10 != p_Var1; p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10)) {
    while (local_1b4 != puVar11) {
      if (puVar11 != (undefined4 *)0x0) {
        uVar12 = *(undefined4 *)(p_Var10 + 0x18);
        uVar14 = *(undefined4 *)(p_Var10 + 0x1c);
        uVar15 = *(undefined4 *)(p_Var10 + 0x20);
        *puVar11 = *(undefined4 *)(p_Var10 + 0x14);
        puVar11[1] = uVar12;
        puVar11[2] = uVar14;
        puVar11[3] = uVar15;
        uVar12 = *(undefined4 *)(p_Var10 + 0x28);
        uVar14 = *(undefined4 *)(p_Var10 + 0x2c);
        uVar15 = *(undefined4 *)(p_Var10 + 0x30);
        puVar11[4] = *(undefined4 *)(p_Var10 + 0x24);
        puVar11[5] = uVar12;
        puVar11[6] = uVar14;
        puVar11[7] = uVar15;
        uVar12 = *(undefined4 *)(p_Var10 + 0x38);
        uVar14 = *(undefined4 *)(p_Var10 + 0x3c);
        uVar15 = *(undefined4 *)(p_Var10 + 0x40);
        puVar11[8] = *(undefined4 *)(p_Var10 + 0x34);
        puVar11[9] = uVar12;
        puVar11[10] = uVar14;
        puVar11[0xb] = uVar15;
        uVar12 = *(undefined4 *)(p_Var10 + 0x48);
        puVar11[0xc] = *(undefined4 *)(p_Var10 + 0x44);
        puVar11[0xd] = uVar12;
      }
      puVar11 = puVar11 + 0xe;
      local_1b8 = puVar11;
      p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
      if (p_Var10 == p_Var1) goto LAB_001451ce;
    }
    FUN_00144394(&local_1bc,p_Var10 + 0x14);
    puVar11 = local_1b8;
  }
LAB_001451ce:
  if (local_1bc != puVar11) {
    local_198 = 0x3d4ccccd;
    local_1a0 = 800;
    local_19c = 800;
    local_1a8 = 0x3d23d70a;
    local_1ac = 0x32;
    local_194 = 0;
    local_190 = 0;
    local_1b0 = 0x3c;
    local_1a4 = 0x3da3d70a;
    memset(local_174,0,0x24);
    local_168 = (void *)0x0;
    local_164 = 0;
    local_160 = 0;
    local_15c = (undefined4 *)0x0;
    local_158 = (undefined4 *)0x0;
    local_154 = (undefined4 *)0x0;
    local_15c = operator_new(0x18);
    *local_15c = 0;
    local_15c[1] = 0;
    local_158 = local_15c + 6;
    local_15c[2] = 0;
    local_15c[3] = 0;
    local_15c[4] = 0;
    local_15c[5] = 0;
    local_154 = local_158;
    FUN_00146804(0x3d4ccccd,&local_c8,local_174,&local_1a0,&local_1bc);
    FUN_00147974(local_100,&local_c8,&local_1b0);
    dVar40 = param_4[4];
    dVar39 = param_4[5];
    dVar37 = param_4[6];
    dVar48 = param_4[7];
    dVar38 = dVar39 + dVar39;
    dVar33 = dVar37 + dVar37;
    dVar35 = dVar40 * (dVar40 + dVar40);
    dVar36 = (dVar40 + dVar40) * dVar48;
    dVar54 = dVar38 * dVar48 + dVar40 * dVar33;
    dVar50 = dVar40 * dVar38 - dVar33 * dVar48;
    dVar44 = param_4[1];
    dVar47 = *param_4;
    dVar45 = 1.0 - (dVar39 * dVar38 + dVar37 * dVar33);
    dVar34 = atan2(dVar39 * dVar33 - dVar36,1.0 - (dVar35 + dVar39 * dVar38));
    dVar45 = dVar50 * dVar50 + dVar45 * dVar45;
    uVar21 = in_fpscr & 0xfffffff | (uint)(dVar45 < 0.0) << 0x1f | (uint)(dVar45 == 0.0) << 0x1e |
             (uint)(0.0 <= dVar45) << 0x1d;
    if ((int)uVar21 < 0) {
      sqrt(dVar45);
    }
    uVar21 = uVar21 & 0xfffffff | (uint)(dVar34 < 0.0) << 0x1f | (uint)(dVar34 == 0.0) << 0x1e;
    uVar26 = uVar21 | (uint)NAN(dVar34) << 0x1c;
    bVar29 = (byte)(uVar21 >> 0x18);
    if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
      atan2(-dVar54,SQRT(dVar45));
    }
    else {
      dVar34 = dVar34 - 3.141592653589793;
      atan2(-dVar54,-SQRT(dVar45));
    }
    sincos(dVar34,&local_1c8,&local_1d0);
    dVar33 = atan2(local_1c8 * (dVar40 * dVar33 - dVar38 * dVar48) -
                   local_1d0 * (dVar33 * dVar48 + dVar40 * dVar38),
                   local_1d0 * (1.0 - (dVar35 + dVar37 * dVar33)) -
                   local_1c8 * (dVar36 + dVar39 * dVar33));
    dVar48 = param_5[4];
    dVar40 = param_5[5];
    dVar38 = param_5[6];
    dVar51 = param_5[7];
    dVar39 = dVar40 + dVar40;
    dVar34 = dVar38 + dVar38;
    dVar36 = dVar48 * (dVar48 + dVar48);
    dVar37 = (dVar48 + dVar48) * dVar51;
    dVar55 = dVar39 * dVar51 + dVar48 * dVar34;
    dVar53 = dVar48 * dVar39 - dVar34 * dVar51;
    dVar50 = param_5[1];
    dVar54 = *param_5;
    dVar35 = 1.0 - (dVar40 * dVar39 + dVar38 * dVar34);
    dVar45 = atan2(dVar40 * dVar34 - dVar37,1.0 - (dVar36 + dVar40 * dVar39));
    dVar35 = dVar53 * dVar53 + dVar35 * dVar35;
    uVar21 = uVar26 & 0xfffffff | (uint)(dVar35 < 0.0) << 0x1f | (uint)(dVar35 == 0.0) << 0x1e |
             (uint)(0.0 <= dVar35) << 0x1d;
    if ((int)uVar21 < 0) {
      sqrt(dVar35);
    }
    uVar21 = uVar21 & 0xfffffff | (uint)(dVar45 < 0.0) << 0x1f | (uint)(dVar45 == 0.0) << 0x1e;
    uVar26 = uVar21 | (uint)NAN(dVar45) << 0x1c;
    bVar29 = (byte)(uVar21 >> 0x18);
    if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
      atan2(-dVar55,SQRT(dVar35));
    }
    else {
      dVar45 = dVar45 - 3.141592653589793;
      atan2(-dVar55,-SQRT(dVar35));
    }
    sincos(dVar45,&local_1c8,&local_1d0);
    atan2(local_1c8 * (dVar48 * dVar34 - dVar39 * dVar51) -
          local_1d0 * (dVar34 * dVar51 + dVar48 * dVar39),
          local_1d0 * (1.0 - (dVar36 + dVar38 * dVar34)) - local_1c8 * (dVar37 + dVar40 * dVar34));
    uVar21 = uVar26 & 0xfffffff | (uint)(local_f8 < 0.0) << 0x1f | (uint)(local_f8 == 0.0) << 0x1e;
    uVar26 = uVar21 | (uint)NAN(local_f8) << 0x1c;
    bVar29 = (byte)(uVar21 >> 0x18);
    if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(uVar26 >> 0x1c) & 1)) {
      sincosf((float)-dVar33,&local_1d4,&local_1d8);
      fVar31 = (float)dVar44;
      fVar42 = (float)dVar47;
      fVar46 = local_f4 * local_1d8 + local_f0 * local_1d4 + fVar42;
      fVar43 = (local_f0 * local_1d8 - local_f4 * local_1d4) - fVar31;
      fVar41 = atan2f((float)dVar54 - fVar46,-(float)dVar50 - fVar43);
      fVar42 = atan2f((local_d0 * local_1d8 + local_cc * local_1d4 + fVar42) -
                      (local_d8 * local_1d8 + local_d4 * local_1d4 + fVar42),
                      ((local_cc * local_1d8 - local_d0 * local_1d4) - fVar31) -
                      ((local_d4 * local_1d8 - local_d8 * local_1d4) - fVar31));
      fVar31 = fVar42 + 1.5707964 + 3.1415927;
      uVar21 = uVar26 & 0xfffffff | (uint)(fVar31 < 6.2831855) << 0x1f |
               (uint)(fVar31 == 6.2831855) << 0x1e;
      uVar28 = uVar21 | (uint)NAN(fVar31) << 0x1c;
      bVar29 = (byte)(uVar21 >> 0x18);
      if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar28 >> 0x1c) & 1)) {
        uVar28 = uVar26 & 0xfffffff | (uint)(fVar31 < 0.0) << 0x1f | (uint)(fVar31 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar31) << 0x1d;
        if ((int)uVar28 < 0) {
          fVar49 = floorf(-fVar31 / 6.2831855);
          fVar31 = fVar31 + (fVar49 + 1.0) * 6.2831855;
        }
      }
      else {
        fVar49 = floorf(fVar31 / 6.2831855);
        fVar31 = fVar31 - fVar49 * 6.2831855;
      }
      fVar42 = (fVar42 - 1.5707964) + 3.1415927;
      uVar21 = uVar28 & 0xfffffff | (uint)(fVar42 < 6.2831855) << 0x1f |
               (uint)(fVar42 == 6.2831855) << 0x1e;
      uVar26 = uVar21 | (uint)NAN(fVar42) << 0x1c;
      bVar29 = (byte)(uVar21 >> 0x18);
      if ((bool)(bVar29 >> 6 & 1) || bVar29 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
        uVar26 = uVar28 & 0xfffffff | (uint)(fVar42 < 0.0) << 0x1f | (uint)(fVar42 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar42) << 0x1d;
        if ((int)uVar26 < 0) {
          fVar49 = floorf(-fVar42 / 6.2831855);
          fVar42 = fVar42 + (fVar49 + 1.0) * 6.2831855;
        }
      }
      else {
        fVar49 = floorf(fVar42 / 6.2831855);
        fVar42 = fVar42 - fVar49 * 6.2831855;
      }
      fVar49 = (fVar41 - (fVar31 - 3.1415927)) + 3.1415927;
      bVar29 = (byte)((uVar26 & 0xfffffff) >> 0x18);
      if (6.2831855 < fVar49) {
        fVar52 = floorf(fVar49 / 6.2831855);
        fVar49 = fVar49 - fVar52 * 6.2831855;
      }
      else {
        uVar21 = uVar26 & 0xfffffff | (uint)(fVar49 < 0.0) << 0x1f | (uint)(fVar49 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar49) << 0x1d;
        bVar29 = (byte)(uVar21 >> 0x18);
        if ((int)uVar21 < 0) {
          fVar52 = floorf(-fVar49 / 6.2831855);
          fVar49 = fVar49 + (fVar52 + 1.0) * 6.2831855;
        }
      }
      fVar41 = (fVar41 - (fVar42 - 3.1415927)) + 3.1415927;
      if (6.2831855 < fVar41) {
        fVar52 = floorf(fVar41 / 6.2831855);
        fVar41 = fVar41 - fVar52 * 6.2831855;
      }
      else if ((char)(bVar29 & 0xf | (byte)(((uint)(fVar41 < 0.0) << 0x1f) >> 0x18) |
                      (byte)(((uint)(fVar41 == 0.0) << 0x1e) >> 0x18) |
                     (byte)(((uint)(0.0 <= fVar41) << 0x1d) >> 0x18)) < '\0') {
        fVar52 = floorf(-fVar41 / 6.2831855);
        fVar41 = fVar41 + (fVar52 + 1.0) * 6.2831855;
      }
      fVar42 = fVar42 - 3.1415927;
      if (ABS(fVar49 - 3.1415927) < ABS(fVar41 - 3.1415927)) {
        fVar42 = fVar31 - 3.1415927;
      }
      FUN_0024f8a8(&local_128,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc"
                   ,0xc3);
      poVar8 = (ostream *)FUN_0024ffcc(&local_128);
      std::__ostream_insert<char,std::char_traits<char>>(poVar8,"dock_x/y/theta=(",0x10);
      poVar8 = std::ostream::_M_insert<double>((double)fVar43);
      std::__ostream_insert<char,std::char_traits<char>>(poVar8,",",1);
      poVar8 = std::ostream::_M_insert<double>((double)fVar46);
      std::__ostream_insert<char,std::char_traits<char>>(poVar8,",",1);
      poVar8 = std::ostream::_M_insert<double>((double)fVar42);
      std::__ostream_insert<char,std::char_traits<char>>(poVar8,"),",2);
      std::ostream::_M_insert<double>((double)((fVar42 * 180.0) / 3.1415927));
      FUN_0024ff84(&local_128);
      memset(&local_150,0,0x28);
      local_138 = 0x3f800000;
      local_150 = FUN_0004be44();
      local_148 = fVar43;
      local_144 = fVar46;
      local_140 = fVar42;
      FUN_00144738(param_1,&local_150,param_1);
      if (1 < (uint)(((int)(param_1[7] - param_1[6]) >> 3) * -0x55555555)) {
        FUN_001433a4(param_1);
        puVar11 = (undefined4 *)param_1[6];
        puVar24 = (undefined4 *)param_1[7];
        puVar25 = (undefined4 *)*param_1;
        param_1[1] = puVar25;
        if (puVar24 != puVar11) {
          while( true ) {
            local_120 = (undefined4 *)puVar11[2];
            local_128 = (undefined4 *)*puVar11;
            local_124 = (undefined4 *)puVar11[1];
            local_11c = puVar11[3];
            local_118 = puVar11[4];
            local_114 = 0;
            local_110 = 0;
            local_10c = 0;
            local_108 = 0;
            if ((undefined4 *)param_1[2] == puVar25) {
              FUN_00144484(param_1,&local_128);
            }
            else {
              if (puVar25 != (undefined4 *)0x0) {
                *puVar25 = local_128;
                puVar25[1] = local_124;
                puVar25[2] = local_120;
                puVar25[3] = local_11c;
                puVar25[4] = local_118;
                puVar25[5] = 0;
                puVar25[6] = 0;
                puVar25[7] = 0;
                puVar25[8] = 0;
                puVar25[9] = uStack_104;
              }
              param_1[1] = puVar25 + 10;
            }
            if (puVar24 == puVar11 + 6) break;
            puVar25 = (undefined4 *)param_1[1];
            puVar11 = puVar11 + 6;
          }
          puVar11 = (undefined4 *)param_1[6];
        }
        param_1[7] = puVar11;
      }
      FUN_00143c08(param_1);
    }
    puVar11 = local_78;
    if (local_78 != local_74) {
      do {
        if ((void *)*puVar11 != (void *)0x0) {
          operator_delete((void *)*puVar11);
        }
        puVar11 = puVar11 + 3;
      } while (local_74 != puVar11);
      local_74 = local_78;
    }
    if (local_74 != (undefined4 *)0x0) {
      operator_delete(local_74);
    }
    if (local_84 != (void *)0x0) {
      operator_delete(local_84);
    }
    if ((void *)local_c8 != (void *)0x0) {
      operator_delete((void *)local_c8);
    }
    if (local_15c != (undefined4 *)0x0) {
      operator_delete(local_15c);
    }
    if (local_168 != (void *)0x0) {
      operator_delete(local_168);
    }
  }
  FUN_001442ac(a_Stack_18c,local_184);
  goto joined_r0x00145918;
}

