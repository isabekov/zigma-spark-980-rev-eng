/* REVIEW(float-cast): pcode has 2 int->float and 0 float->int reinterpret casts; rewrote 6 and 0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00144888(int *param_1,int *param_2,int param_3,double *param_4,double *param_5)

{
  _Rb_tree_node_base *p_Var1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  void *pvVar6;
  uint uVar7;
  ostream *poVar8;
  uint uVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  _Rb_tree_node_base *p_Var15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  _Rb_tree_node_base *p_Var19;
  _Rb_tree_node_base *p_Var20;
  _Rb_tree_node_base *p_Var21;
  int iVar22;
  int iVar23;
  ushort *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  uint in_fpscr;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  double dVar42;
  float fVar43;
  float fVar44;
  double dVar45;
  double dVar46;
  float fVar47;
  double dVar48;
  double dVar49;
  float fVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  float local_1d8;
  float local_1d4;
  double local_1d0;
  double local_1c8;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  undefined4 *local_1b4;
  int local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 auStack_18c [4];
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
  
  uVar7 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR"),(uint)(0));
  if (uVar7 == 0) {
    return;
  }
  FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR"),(uint)(1));
  uVar7 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_INTENSITY"),(uint)(0));
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_c8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
               ,(undefined4)(0x17));
  poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_c8)));
  std____ostream_insert_char_std__char_traits_char(poVar8,"intensity_config_retval=",0x18);
  poVar8 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar8,0)));
  std____ostream_insert_char_std__char_traits_char(poVar8,", ",2);
  std__ostream___M_insert_bool(SUB41(poVar8,0));
  ceres_24ff84((undefined4 *)((undefined4 *)&local_c8));
  uVar9 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR"),(uint)(1));
  if (((uVar7 | uVar9 ^ 1) & 0xff) == 0) {
    ceres_24f8a8((undefined4 *)((undefined4 *)&local_c8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
                 ,(undefined4)(0x19));
    poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_c8)));
    std____ostream_insert_char_std__char_traits_char(poVar8,"HandleLidarFrame, c=",0x14);
    std__ostream__operator(poVar8,*(int *)(param_3 + 0x5c4));
    ceres_24ff84((undefined4 *)((undefined4 *)&local_c8));
    FUN_000fad28((undefined4)(0x3d99999a),(undefined4)(0x3d0f5c29),1.5,(undefined4 *)(local_174),(int)(param_3 + 0x5c8),(void *)((void *)(param_3 + 0xd98)),
                 (uint)(*(uint *)(param_3 + 0x5c4)),(undefined4)(3));
    FUN_000c9dfc((int *)((int *)&local_150),(int *)((int *)local_174));
    iVar23 = local_150._4_4_;
    local_128 = (undefined4 *)((undefined4 *)0x0);
    local_124 = (undefined4 *)((undefined4 *)0x0);
    local_120 = (undefined4 *)((undefined4 *)0x0);
    if ((void *)local_150 != (void *)local_150._4_4_) {
      iVar22 = (int)(void *)local_150 + 100;
      do {
        while( true ) {
          HintPreloadData(iVar22);
          in_fpscr = in_fpscr & 0xfffffff;
          if (*(float *)(iVar22 + -0x60) < 0.15) break;
LAB_0014499c:
          iVar18 = iVar22 + -0x54;
          iVar22 = iVar22 + 0x10;
          if (iVar23 == iVar18) goto LAB_001449ee;
        }
        puVar13 = (undefined4 *)((undefined4 *)((int)local_174[0] + *(int *)(iVar22 + -100) * 0x10));
        if (local_124 == local_120) {
          FUN_00144228((int *)((int *)&local_128),(undefined4 *)(puVar13));
          goto LAB_0014499c;
        }
        if (local_124 != (undefined4 *)0x0) {
          uVar14 = puVar13[1];
          uVar16 = puVar13[2];
          uVar17 = puVar13[3];
          *local_124 = *puVar13;
          local_124[1] = uVar14;
          local_124[2] = uVar16;
          local_124[3] = uVar17;
        }
        local_124 = (undefined4 *)(local_124 + 4);
        iVar18 = iVar22 + -0x54;
        iVar22 = iVar22 + 0x10;
      } while (iVar23 != iVar18);
    }
LAB_001449ee:
    FUN_000c9dfc((int *)((int *)local_100),(int *)((int *)&local_128));
    dVar38 = param_4[4];
    dVar36 = param_4[5];
    dVar34 = param_4[6];
    dVar48 = param_4[7];
    dVar35 = dVar36 + dVar36;
    dVar31 = dVar34 + dVar34;
    dVar52 = param_4[1];
    dVar41 = dVar38 * (dVar38 + dVar38);
    dVar33 = (dVar38 + dVar38) * dVar48;
    dVar42 = dVar38 * dVar35 - dVar31 * dVar48;
    dVar45 = dVar35 * dVar48 + dVar38 * dVar31;
    dVar37 = *param_4;
    dVar46 = 1.0 - (dVar36 * dVar35 + dVar34 * dVar31);
    dVar32 = atan2(dVar36 * dVar31 - dVar33,1.0 - (dVar41 + dVar36 * dVar35));
    dVar42 = dVar42 * dVar42 + dVar46 * dVar46;
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar42 < 0.0) {
      sqrt(dVar42);
    }
    uVar9 = in_fpscr & 0xfffffff | (uint)(dVar32 < 0.0) << 0x1f | (uint)(dVar32 == 0.0) << 0x1e;
    uVar7 = uVar9 | (uint)NAN(dVar32) << 0x1c;
    bVar2 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
      atan2(-dVar45,SQRT(dVar42));
    }
    else {
      dVar32 = dVar32 - 3.141592653589793;
      atan2(-dVar45,-SQRT(dVar42));
    }
    sincos(dVar32,&local_1c8,&local_1d0);
    dVar31 = atan2(local_1c8 * (dVar38 * dVar31 - dVar35 * dVar48) -
                   local_1d0 * (dVar31 * dVar48 + dVar38 * dVar35),
                   local_1d0 * (1.0 - (dVar41 + dVar34 * dVar31)) -
                   local_1c8 * (dVar33 + dVar36 * dVar31));
    dVar46 = param_5[6];
    dVar45 = param_5[4];
    dVar38 = param_5[5];
    dVar48 = param_5[7];
    dVar34 = dVar46 + dVar46;
    dVar33 = dVar38 + dVar38;
    dVar53 = dVar45 * (dVar45 + dVar45);
    dVar51 = param_5[1];
    dVar35 = (dVar45 + dVar45) * dVar48;
    dVar41 = *param_5;
    dVar49 = 1.0 - (dVar38 * dVar33 + dVar46 * dVar34);
    dVar36 = dVar33 * dVar48 + dVar45 * dVar34;
    dVar42 = dVar45 * dVar33 - dVar34 * dVar48;
    dVar32 = atan2(dVar38 * dVar34 - dVar35,1.0 - (dVar53 + dVar38 * dVar33));
    dVar42 = dVar42 * dVar42 + dVar49 * dVar49;
    uVar7 = uVar7 & 0xfffffff;
    if (dVar42 < 0.0) {
      sqrt(dVar42);
    }
    uVar7 = uVar7 & 0xfffffff | (uint)(dVar32 < 0.0) << 0x1f | (uint)(dVar32 == 0.0) << 0x1e;
    in_fpscr = uVar7 | (uint)NAN(dVar32) << 0x1c;
    bVar2 = (byte)(uVar7 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      atan2(-dVar36,SQRT(dVar42));
    }
    else {
      dVar32 = dVar32 - 3.141592653589793;
      atan2(-dVar36,-SQRT(dVar42));
    }
    sincos(dVar32,&local_1c8,&local_1d0);
    atan2(local_1c8 * (dVar45 * dVar34 - dVar33 * dVar48) -
          local_1d0 * (dVar34 * dVar48 + dVar45 * dVar33),
          local_1d0 * (1.0 - (dVar53 + dVar46 * dVar34)) - local_1c8 * (dVar35 + dVar38 * dVar34));
    puVar13 = (undefined4 *)(local_128);
    if ((uint)((int)local_124 - (int)local_128) >> 4 != 0) {
      uVar7 = 0;
      sincosf((float)-dVar31,&local_1d4,&local_1d8);
      fVar39 = local_1d4;
      fVar44 = local_1d8;
      do {
        pvVar6 = (void *)(local_100[0]);
        uVar3 = *(undefined8 *)(puVar13 + uVar7 * 4);
        uVar4 = *(undefined8 *)((int)(puVar13 + uVar7 * 4) + 8);
        fVar40 = (BITCAST(float, uVar3) + BITCAST(float, uVar4)) * 0.5;
        fVar43 = (BITCAST(float, ((ulonglong)uVar3 >> 0x20)) + BITCAST(float, ((ulonglong)uVar4 >> 0x20))) * 0.5;
        fVar29 = atan2f(fVar43,fVar40);
        fVar47 = *(float *)((int)pvVar6 + uVar7 * 0x10 + 8);
        fVar50 = fVar47 + 1.5707964 + 3.1415927;
        in_fpscr = in_fpscr & 0xfffffff;
        uVar9 = in_fpscr | (uint)(fVar50 < 6.2831855) << 0x1f | (uint)(fVar50 == 6.2831855) << 0x1e;
        uVar27 = uVar9 | (uint)NAN(fVar50) << 0x1c;
        bVar2 = (byte)(uVar9 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar27 >> 0x1c) & 1)) {
          if (fVar50 < 0.0) {
            fVar30 = floorf(-fVar50 / 6.2831855);
            fVar50 = fVar50 + (fVar30 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar30 = floorf(fVar50 / 6.2831855);
          fVar50 = fVar50 - fVar30 * 6.2831855;
          in_fpscr = uVar27;
        }
        fVar47 = (fVar47 - 1.5707964) + 3.1415927;
        in_fpscr = in_fpscr & 0xfffffff;
        uVar27 = in_fpscr | (uint)(fVar47 < 6.2831855) << 0x1f | (uint)(fVar47 == 6.2831855) << 0x1e
        ;
        uVar9 = uVar27 | (uint)NAN(fVar47) << 0x1c;
        bVar2 = (byte)(uVar27 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
          uVar9 = in_fpscr;
          if (fVar47 < 0.0) {
            fVar30 = floorf(-fVar47 / 6.2831855);
            fVar47 = fVar47 + (fVar30 + 1.0) * 6.2831855;
            uVar9 = in_fpscr;
          }
        }
        else {
          fVar30 = floorf(fVar47 / 6.2831855);
          fVar47 = fVar47 - fVar30 * 6.2831855;
        }
        fVar30 = ((fVar29 + 3.1415927) - (fVar50 - 3.1415927)) + 3.1415927;
        uVar9 = uVar9 & 0xfffffff;
        uVar12 = uVar9 | (uint)(fVar30 < 6.2831855) << 0x1f | (uint)(fVar30 == 6.2831855) << 0x1e;
        uVar27 = uVar12 | (uint)NAN(fVar30) << 0x1c;
        bVar2 = (byte)(uVar12 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar27 >> 0x1c) & 1)) {
          uVar27 = uVar9;
          if (fVar30 < 0.0) {
            fVar28 = floorf(-fVar30 / 6.2831855);
            fVar30 = fVar30 + (fVar28 + 1.0) * 6.2831855;
            uVar27 = uVar9;
          }
        }
        else {
          fVar28 = floorf(fVar30 / 6.2831855);
          fVar30 = fVar30 - fVar28 * 6.2831855;
        }
        fVar29 = ((fVar29 + 3.1415927) - (fVar47 - 3.1415927)) + 3.1415927;
        uVar27 = uVar27 & 0xfffffff;
        uVar12 = uVar27 | (uint)(fVar29 < 6.2831855) << 0x1f | (uint)(fVar29 == 6.2831855) << 0x1e;
        uVar9 = uVar12 | (uint)NAN(fVar29) << 0x1c;
        bVar2 = (byte)(uVar12 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
          uVar9 = uVar27;
          if (fVar29 < 0.0) {
            fVar28 = floorf(-fVar29 / 6.2831855);
            fVar29 = fVar29 + (fVar28 + 1.0) * 6.2831855;
            uVar9 = uVar27;
          }
        }
        else {
          fVar28 = floorf(fVar29 / 6.2831855);
          fVar29 = fVar29 - fVar28 * 6.2831855;
        }
        uVar9 = uVar9 & 0xfffffff;
        fVar47 = fVar47 - 3.1415927;
        if (ABS(fVar30 - 3.1415927) < ABS(fVar29 - 3.1415927)) {
          fVar47 = fVar50 - 3.1415927;
        }
        fVar29 = fVar47 + (float)-dVar31 + 3.1415927;
        uVar12 = uVar9 | (uint)(fVar29 < 6.2831855) << 0x1f | (uint)(fVar29 == 6.2831855) << 0x1e;
        uVar27 = uVar12 | (uint)NAN(fVar29) << 0x1c;
        bVar2 = (byte)(uVar12 >> 0x18);
        fVar47 = (fVar40 * fVar44 - fVar43 * fVar39) - (float)dVar52;
        fVar40 = fVar43 * fVar44 + fVar40 * fVar39 + (float)dVar37;
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar27 >> 0x1c) & 1)) {
          uVar27 = uVar9;
          if (fVar29 < 0.0) {
            fVar43 = floorf(-fVar29 / 6.2831855);
            fVar29 = fVar29 + (fVar43 + 1.0) * 6.2831855;
            uVar27 = uVar9;
          }
        }
        else {
          fVar43 = floorf(fVar29 / 6.2831855);
          fVar29 = fVar29 - fVar43 * 6.2831855;
        }
        fVar50 = -(float)dVar51 - fVar47;
        fVar30 = (float)dVar41 - fVar40;
        fVar43 = hypotf(fVar50,fVar30);
        fVar50 = atan2f(fVar30,fVar50);
        fVar50 = (fVar50 - (fVar29 - 3.1415927)) + 3.1415927;
        uVar27 = uVar27 & 0xfffffff;
        uVar9 = uVar27 | (uint)(fVar50 < 6.2831855) << 0x1f | (uint)(fVar50 == 6.2831855) << 0x1e;
        in_fpscr = uVar9 | (uint)NAN(fVar50) << 0x1c;
        bVar2 = (byte)(uVar9 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          in_fpscr = uVar27;
          if (fVar50 < 0.0) {
            fVar30 = floorf(-fVar50 / 6.2831855);
            fVar50 = fVar50 + (fVar30 + 1.0) * 6.2831855;
            in_fpscr = uVar27;
          }
        }
        else {
          fVar30 = floorf(fVar50 / 6.2831855);
          fVar50 = fVar50 - fVar30 * 6.2831855;
        }
        memset(&local_c8,0,0x28);
        local_c8 = FUN_0004be44();
        local_b0 = (1.0 - ABS(fVar50 - 3.1415927) / 1.5707964) * 0.5 +
                   (1.0 - (fVar43 - 0.15) / 1.35) * 0.5;
        local_c0 = fVar47;
        local_bc = fVar40;
        local_b8 = fVar29 - 3.1415927;
        FUN_00144540((undefined4)(param_1),(undefined4 *)((undefined4 *)&local_c8),(int *)(param_1));
        uVar7 = uVar7 + 1;
        puVar13 = (undefined4 *)(local_128);
      } while (uVar7 < (uint)((int)local_124 - (int)local_128 >> 4));
    }
    if (local_128 != local_124) {
      FUN_00143560((int *)(param_1));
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
  uVar7 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR"),(uint)(1));
  if (uVar7 == 0) {
    return;
  }
  uVar7 = FUN_0004badc((char *)("HOSLAM_ENABLE_LIDAR_DOCK_INTENSITY"),(uint)(1));
  if (uVar7 == 0) {
    return;
  }
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_c8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
               ,(undefined4)(0x5f));
  poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_c8)));
  std____ostream_insert_char_std__char_traits_char(poVar8,"HandleLidarFrameIntensity, c=",0x1d);
  std__ostream__operator(poVar8,*(int *)(param_3 + 0x5c4));
  iVar22 = 0;
  ceres_24ff84((undefined4 *)((undefined4 *)&local_c8));
  FUN_0004be44();
  iVar23 = *param_2;
  p_Var1 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_188);
  local_1bc = (undefined4 *)((undefined4 *)0x0);
  local_1b8 = (undefined4 *)((undefined4 *)0x0);
  local_1b4 = (undefined4 *)((undefined4 *)0x0);
  local_188 = 0;
  local_184 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_178 = 0;
  local_180 = (_Rb_tree_node_base *)(p_Var1);
  local_17c = (_Rb_tree_node_base *)(p_Var1);
  if (iVar23 != param_2[1]) {
    puVar24 = (ushort *)((ushort *)(param_3 + 0x156e));
    do {
      memset(&local_c8,0,0x38);
      fVar44 = *(float *)(iVar23 + iVar22 * 4);
      in_fpscr = in_fpscr & 0xfffffff;
      if ((1e-06 <= fVar44) && (uVar9 = (uint)*puVar24, uVar9 < 0x12d)) {
        fVar39 = BITCAST(float, VCVT_S32_TO_F32(iVar22,(byte)(in_fpscr >> 0x16) & 3));
        fVar39 = (fVar39 * 3.1415927) / 180.0;
        p_Var19 = (_Rb_tree_node_base *)(local_184);
        p_Var11 = (_Rb_tree_node_base *)(p_Var1);
        if (local_184 == (_Rb_tree_node_base *)0x0) {
LAB_0014503e:
          p_Var20 = (_Rb_tree_node_base *)(operator_new(0x4c));
          *(float *)(p_Var20 + 0x10) = fVar39;
          memset(p_Var20 + 0x14,0,0x38);
          p_Var19 = (_Rb_tree_node_base *)(local_180);
          *(undefined4 *)(p_Var20 + 0x14) = 0;
          *(undefined4 *)(p_Var20 + 0x30) = 0;
          p_Var20[0x34] = (_Rb_tree_node_base)0x0;
          *(undefined4 *)(p_Var20 + 0x38) = 0;
          *(undefined4 *)(p_Var20 + 0x18) = 0;
          *(undefined4 *)(p_Var20 + 0x1c) = 0;
          *(undefined4 *)(p_Var20 + 0x20) = 0;
          *(undefined4 *)(p_Var20 + 0x24) = 0;
          *(undefined4 *)(p_Var20 + 0x28) = 0;
          *(undefined4 *)(p_Var20 + 0x2c) = 0;
          *(undefined4 *)(p_Var20 + 0x3c) = 0;
          *(undefined4 *)(p_Var20 + 0x40) = 0;
          *(undefined4 *)(p_Var20 + 0x44) = 0;
          *(undefined4 *)(p_Var20 + 0x48) = 0;
          if (p_Var11 == p_Var1) {
            uVar27 = in_fpscr;
            if (local_178 == 0) {
LAB_0014586c:
              p_Var15 = (_Rb_tree_node_base *)(local_184);
              if (local_184 != (_Rb_tree_node_base *)0x0) {
                while( true ) {
                  fVar29 = *(float *)(p_Var15 + 0x10);
                  uVar27 = uVar27 & 0xfffffff;
                  if (fVar39 < fVar29) {
                    p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 8));
                    uVar12 = uVar7;
                  }
                  else {
                    uVar12 = 0;
                    p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 0xc));
                  }
                  if (p_Var11 == (_Rb_tree_node_base *)0x0) break;
                  p_Var15 = (_Rb_tree_node_base *)(p_Var11);
                }
                if (uVar12 != 0) goto LAB_00145a50;
LAB_0014589e:
                p_Var11 = (_Rb_tree_node_base *)(p_Var15);
LAB_001458a0:
                uVar12 = uVar27 & 0xfffffff | (uint)(fVar39 < fVar29) << 0x1f |
                         (uint)(fVar39 == fVar29) << 0x1e;
                uVar27 = uVar12 | (uint)(NAN(fVar39) || NAN(fVar29)) << 0x1c;
                bVar2 = (byte)(uVar12 >> 0x18);
                if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar27 >> 0x1c) & 1))
                goto LAB_001458aa;
                goto LAB_001458b0;
              }
              p_Var15 = (_Rb_tree_node_base *)(p_Var1);
LAB_00145a50:
              if (p_Var15 != local_180) goto LAB_00145a56;
            }
            else {
              fVar29 = *(float *)(local_17c + 0x10);
              uVar12 = in_fpscr & 0xfffffff | (uint)(fVar39 < fVar29) << 0x1f |
                       (uint)(fVar39 == fVar29) << 0x1e;
              uVar27 = uVar12 | (uint)(NAN(fVar39) || NAN(fVar29)) << 0x1c;
              bVar2 = (byte)(uVar12 >> 0x18);
              p_Var15 = (_Rb_tree_node_base *)(local_17c);
              if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar27 >> 0x1c) & 1))
              goto LAB_0014586c;
            }
LAB_00145960:
            p_Var21 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
LAB_001450d4:
            bVar5 = p_Var15 == p_Var1 || p_Var21 != (_Rb_tree_node_base *)0x0;
            p_Var11 = (_Rb_tree_node_base *)(p_Var15);
            if (p_Var15 != p_Var1 && p_Var21 == (_Rb_tree_node_base *)0x0) {
              fVar29 = *(float *)(p_Var15 + 0x10);
LAB_001450ea:
              uVar27 = uVar27 & 0xfffffff;
              if (fVar39 < fVar29) {
                bVar5 = true;
              }
              else {
                bVar5 = false;
              }
            }
            std___Rb_tree_insert_and_rebalance(bVar5,p_Var20,p_Var11,p_Var1);
            local_178 = local_178 + 1;
            p_Var11 = (_Rb_tree_node_base *)(p_Var20);
          }
          else {
            fVar29 = *(float *)(p_Var11 + 0x10);
            uVar12 = in_fpscr & 0xfffffff | (uint)(fVar39 < fVar29) << 0x1f |
                     (uint)(fVar39 == fVar29) << 0x1e;
            uVar27 = uVar12 | (uint)(NAN(fVar39) || NAN(fVar29)) << 0x1c;
            if ((int)uVar12 < 0) {
              p_Var15 = (_Rb_tree_node_base *)(local_180);
              p_Var21 = (_Rb_tree_node_base *)(p_Var11);
              if (local_180 == p_Var11) goto LAB_001450d4;
              p_Var10 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var11));
              fVar29 = *(float *)(p_Var10 + 0x10);
              uVar12 = uVar27 & 0xfffffff | (uint)(fVar39 < fVar29) << 0x1f |
                       (uint)(fVar39 == fVar29) << 0x1e;
              uVar27 = uVar12 | (uint)(NAN(fVar39) || NAN(fVar29)) << 0x1c;
              bVar2 = (byte)(uVar12 >> 0x18);
              if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar27 >> 0x1c) & 1)) {
                p_Var15 = (_Rb_tree_node_base *)(p_Var11);
                if (*(int *)(p_Var10 + 0xc) == 0) {
                  p_Var15 = (_Rb_tree_node_base *)(p_Var10);
                  p_Var21 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
                }
                goto LAB_001450d4;
              }
              p_Var11 = (_Rb_tree_node_base *)(local_184);
              if (local_184 == (_Rb_tree_node_base *)0x0) {
                p_Var21 = (_Rb_tree_node_base *)(p_Var1);
LAB_001459d0:
                p_Var15 = (_Rb_tree_node_base *)(p_Var19);
                if (p_Var19 == p_Var21) goto LAB_00145960;
                p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var21));
                fVar29 = *(float *)(p_Var11 + 0x10);
                p_Var15 = (_Rb_tree_node_base *)(p_Var21);
              }
              else {
                while( true ) {
                  fVar29 = *(float *)(p_Var11 + 0x10);
                  uVar27 = uVar27 & 0xfffffff;
                  if (fVar39 < fVar29) {
                    p_Var15 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 8));
                    uVar12 = uVar7;
                  }
                  else {
                    uVar12 = 0;
                    p_Var15 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var11 + 0xc));
                  }
                  if (p_Var15 == (_Rb_tree_node_base *)0x0) break;
                  p_Var11 = (_Rb_tree_node_base *)(p_Var15);
                }
                p_Var21 = (_Rb_tree_node_base *)(p_Var11);
                p_Var15 = (_Rb_tree_node_base *)(p_Var11);
                if (uVar12 != 0) goto LAB_001459d0;
              }
              uVar12 = uVar27 & 0xfffffff | (uint)(fVar39 < fVar29) << 0x1f |
                       (uint)(fVar39 == fVar29) << 0x1e;
              uVar27 = uVar12 | (uint)(NAN(fVar39) || NAN(fVar29)) << 0x1c;
              bVar2 = (byte)(uVar12 >> 0x18);
              if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar27 >> 0x1c) & 1))
              goto LAB_001458b0;
LAB_001458aa:
              if (p_Var15 != (_Rb_tree_node_base *)0x0) goto LAB_00145960;
              p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
            }
            else if (!(bool)((byte)(uVar12 >> 0x1e) & 1) && ((byte)(uVar27 >> 0x1c) & 1) == 0) {
              if (local_17c != p_Var11) {
                p_Var15 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var11));
                uVar27 = uVar27 & 0xfffffff;
                if (fVar39 < *(float *)(p_Var15 + 0x10)) {
                  if (*(int *)(p_Var11 + 0xc) != 0) {
                    p_Var21 = (_Rb_tree_node_base *)(p_Var15);
                    goto LAB_001450d4;
                  }
                  goto LAB_001450ea;
                }
                p_Var15 = (_Rb_tree_node_base *)(local_184);
                if (local_184 != (_Rb_tree_node_base *)0x0) {
                  while( true ) {
                    fVar29 = *(float *)(p_Var15 + 0x10);
                    if (fVar39 < fVar29) {
                      p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 8));
                      uVar12 = uVar7;
                    }
                    else {
                      uVar12 = 0;
                      p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var15 + 0xc));
                    }
                    if (p_Var11 == (_Rb_tree_node_base *)0x0) break;
                    p_Var15 = (_Rb_tree_node_base *)(p_Var11);
                  }
                  if (uVar12 != 0) {
                    goto LAB_0014595a;
                  }
                  goto LAB_0014589e;
                }
                p_Var15 = (_Rb_tree_node_base *)(p_Var1);
LAB_0014595a:
                if (local_180 == p_Var15) goto LAB_00145960;
LAB_00145a56:
                p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var15));
                fVar29 = *(float *)(p_Var11 + 0x10);
                goto LAB_001458a0;
              }
              goto LAB_001450ea;
            }
LAB_001458b0:
            operator_delete(p_Var20);
          }
        }
        else {
          do {
            fVar29 = *(float *)(p_Var19 + 0x10);
            uVar27 = in_fpscr & 0xfffffff;
            uVar12 = uVar27 | (uint)(fVar39 < fVar29) << 0x1f | (uint)(fVar39 == fVar29) << 0x1e;
            in_fpscr = uVar12 | (uint)(NAN(fVar39) || NAN(fVar29)) << 0x1c;
            bVar2 = (byte)(uVar12 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              p_Var20 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var19 + 8));
              p_Var11 = (_Rb_tree_node_base *)(p_Var19);
            }
            else {
              p_Var20 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var19 + 0xc));
            }
            p_Var19 = (_Rb_tree_node_base *)(p_Var20);
          } while (p_Var20 != (_Rb_tree_node_base *)0x0);
          if (p_Var11 == p_Var1) goto LAB_0014503e;
          in_fpscr = uVar27;
          if (fVar39 < *(float *)(p_Var11 + 0x10)) goto LAB_0014503e;
        }
        local_c8 = CONCAT44(local_c8._4_4_,fVar39);
        *(float *)(p_Var11 + 0x14) = fVar39;
        *(undefined4 *)(p_Var11 + 0x18) = local_c8._4_4_;
        *(float *)(p_Var11 + 0x1c) = fVar44;
        *(float *)(p_Var11 + 0x20) = local_bc;
        *(float *)(p_Var11 + 0x24) = local_b8;
        *(undefined4 *)(p_Var11 + 0x28) = uStack_b4;
        *(float *)(p_Var11 + 0x2c) = local_b0;
        *(uint *)(p_Var11 + 0x30) = uVar9;
        *(undefined4 *)(p_Var11 + 0x34) = local_a8;
        *(undefined4 *)(p_Var11 + 0x38) = uStack_a4;
        *(undefined4 *)(p_Var11 + 0x3c) = uStack_a0;
        *(undefined4 *)(p_Var11 + 0x40) = uStack_9c;
        *(undefined4 *)(p_Var11 + 0x44) = local_98;
        *(undefined4 *)(p_Var11 + 0x48) = uStack_94;
        in_fpscr = uVar27;
        local_c0 = fVar44;
        local_ac = uVar9;
      }
      puVar13 = (undefined4 *)(local_1b8);
      p_Var11 = (_Rb_tree_node_base *)(local_180);
      if (iVar22 == 0x167) goto joined_r0x0014514e;
      puVar24 = (ushort *)(puVar24 + 1);
      iVar22 = iVar22 + 1;
      iVar23 = *param_2;
    } while( true );
  }
  FUN_001442ac((undefined4)(auStack_18c),(void *)((void *)0x0));
joined_r0x00145918:
  if (local_1bc == (undefined4 *)0x0) {
    return;
  }
  operator_delete(local_1bc);
  return;
joined_r0x0014514e:
  for (; p_Var11 != p_Var1; p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var11))) {
    while (local_1b4 == puVar13) {
      FUN_00144394((undefined4 *)(&local_1bc),(undefined4 *)((undefined4 *)(p_Var11 + 0x14)));
      puVar13 = (undefined4 *)(local_1b8);
      p_Var11 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var11));
      if (p_Var11 == p_Var1) goto LAB_001451ce;
    }
    if (puVar13 != (undefined4 *)0x0) {
      uVar14 = *(undefined4 *)(p_Var11 + 0x18);
      uVar16 = *(undefined4 *)(p_Var11 + 0x1c);
      uVar17 = *(undefined4 *)(p_Var11 + 0x20);
      *puVar13 = *(undefined4 *)(p_Var11 + 0x14);
      puVar13[1] = uVar14;
      puVar13[2] = uVar16;
      puVar13[3] = uVar17;
      uVar14 = *(undefined4 *)(p_Var11 + 0x28);
      uVar16 = *(undefined4 *)(p_Var11 + 0x2c);
      uVar17 = *(undefined4 *)(p_Var11 + 0x30);
      puVar13[4] = *(undefined4 *)(p_Var11 + 0x24);
      puVar13[5] = uVar14;
      puVar13[6] = uVar16;
      puVar13[7] = uVar17;
      uVar14 = *(undefined4 *)(p_Var11 + 0x38);
      uVar16 = *(undefined4 *)(p_Var11 + 0x3c);
      uVar17 = *(undefined4 *)(p_Var11 + 0x40);
      puVar13[8] = *(undefined4 *)(p_Var11 + 0x34);
      puVar13[9] = uVar14;
      puVar13[10] = uVar16;
      puVar13[0xb] = uVar17;
      uVar14 = *(undefined4 *)(p_Var11 + 0x48);
      puVar13[0xc] = *(undefined4 *)(p_Var11 + 0x44);
      puVar13[0xd] = uVar14;
    }
    local_1b8 = (undefined4 *)(puVar13 + 0xe);
    puVar13 = (undefined4 *)(puVar13 + 0xe);
  }
LAB_001451ce:
  if (local_1bc != puVar13) {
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
    local_168 = (void *)((void *)0x0);
    local_164 = 0;
    local_160 = 0;
    local_15c = (undefined4 *)((undefined4 *)0x0);
    local_158 = (undefined4 *)((undefined4 *)0x0);
    local_154 = (undefined4 *)((undefined4 *)0x0);
    local_15c = (undefined4 *)(operator_new(0x18));
    *local_15c = 0;
    local_15c[1] = 0;
    local_158 = (undefined4 *)(local_15c + 6);
    local_15c[2] = 0;
    local_15c[3] = 0;
    local_15c[4] = 0;
    local_15c[5] = 0;
    local_154 = (undefined4 *)(local_158);
    FUN_00146804((int *)((int *)&local_c8),(float *)((float *)local_174),(int)((int)&local_1a0),(undefined4 *)(&local_1bc),
                 BITCAST(float, (((int)local_1b8 - (int)local_1bc >> 3) * -0x49249249)),4.2039e-45);
    FUN_00147974((float *)((float *)local_100),(int)((int)&local_c8),(int *)(&local_1b0));
    dVar38 = param_4[4];
    dVar37 = param_4[5];
    dVar35 = param_4[6];
    dVar46 = param_4[7];
    dVar36 = dVar37 + dVar37;
    dVar31 = dVar35 + dVar35;
    dVar33 = dVar38 * (dVar38 + dVar38);
    dVar34 = (dVar38 + dVar38) * dVar46;
    dVar52 = dVar36 * dVar46 + dVar38 * dVar31;
    dVar48 = dVar38 * dVar36 - dVar31 * dVar46;
    dVar41 = param_4[1];
    dVar45 = *param_4;
    dVar42 = 1.0 - (dVar37 * dVar36 + dVar35 * dVar31);
    dVar32 = atan2(dVar37 * dVar31 - dVar34,1.0 - (dVar33 + dVar37 * dVar36));
    dVar42 = dVar48 * dVar48 + dVar42 * dVar42;
    if (dVar42 < 0.0) {
      sqrt(dVar42);
    }
    if (dVar32 <= 0.0) {
      atan2(-dVar52,SQRT(dVar42));
    }
    else {
      dVar32 = dVar32 - 3.141592653589793;
      atan2(-dVar52,-SQRT(dVar42));
    }
    sincos(dVar32,&local_1c8,&local_1d0);
    dVar31 = atan2(local_1c8 * (dVar38 * dVar31 - dVar36 * dVar46) -
                   local_1d0 * (dVar31 * dVar46 + dVar38 * dVar36),
                   local_1d0 * (1.0 - (dVar33 + dVar35 * dVar31)) -
                   local_1c8 * (dVar34 + dVar37 * dVar31));
    dVar46 = param_5[4];
    dVar38 = param_5[5];
    dVar36 = param_5[6];
    dVar49 = param_5[7];
    dVar37 = dVar38 + dVar38;
    dVar32 = dVar36 + dVar36;
    dVar34 = dVar46 * (dVar46 + dVar46);
    dVar35 = (dVar46 + dVar46) * dVar49;
    dVar53 = dVar37 * dVar49 + dVar46 * dVar32;
    dVar51 = dVar46 * dVar37 - dVar32 * dVar49;
    dVar48 = param_5[1];
    dVar52 = *param_5;
    dVar33 = 1.0 - (dVar38 * dVar37 + dVar36 * dVar32);
    dVar42 = atan2(dVar38 * dVar32 - dVar35,1.0 - (dVar34 + dVar38 * dVar37));
    dVar33 = dVar51 * dVar51 + dVar33 * dVar33;
    if (dVar33 < 0.0) {
      sqrt(dVar33);
    }
    if (dVar42 <= 0.0) {
      atan2(-dVar53,SQRT(dVar33));
    }
    else {
      dVar42 = dVar42 - 3.141592653589793;
      atan2(-dVar53,-SQRT(dVar33));
    }
    sincos(dVar42,&local_1c8,&local_1d0);
    atan2(local_1c8 * (dVar46 * dVar32 - dVar37 * dVar49) -
          local_1d0 * (dVar32 * dVar49 + dVar46 * dVar37),
          local_1d0 * (1.0 - (dVar34 + dVar36 * dVar32)) - local_1c8 * (dVar35 + dVar38 * dVar32));
    if (0.0 < local_f8) {
      sincosf((float)-dVar31,&local_1d4,&local_1d8);
      fVar29 = (float)dVar41;
      fVar39 = (float)dVar45;
      fVar43 = local_f4 * local_1d8 + local_f0 * local_1d4 + fVar39;
      fVar40 = (local_f0 * local_1d8 - local_f4 * local_1d4) - fVar29;
      fVar44 = atan2f((float)dVar52 - fVar43,-(float)dVar48 - fVar40);
      fVar39 = atan2f((local_d0 * local_1d8 + local_cc * local_1d4 + fVar39) -
                      (local_d8 * local_1d8 + local_d4 * local_1d4 + fVar39),
                      ((local_cc * local_1d8 - local_d0 * local_1d4) - fVar29) -
                      ((local_d4 * local_1d8 - local_d8 * local_1d4) - fVar29));
      fVar29 = fVar39 + 1.5707964 + 3.1415927;
      if (6.2831855 < fVar29) {
        fVar47 = floorf(fVar29 / 6.2831855);
        fVar29 = fVar29 - fVar47 * 6.2831855;
      }
      else if (fVar29 < 0.0) {
        fVar47 = floorf(-fVar29 / 6.2831855);
        fVar29 = fVar29 + (fVar47 + 1.0) * 6.2831855;
      }
      fVar39 = (fVar39 - 1.5707964) + 3.1415927;
      if (6.2831855 < fVar39) {
        fVar47 = floorf(fVar39 / 6.2831855);
        fVar39 = fVar39 - fVar47 * 6.2831855;
      }
      else if (fVar39 < 0.0) {
        fVar47 = floorf(-fVar39 / 6.2831855);
        fVar39 = fVar39 + (fVar47 + 1.0) * 6.2831855;
      }
      fVar47 = (fVar44 - (fVar29 - 3.1415927)) + 3.1415927;
      if (6.2831855 < fVar47) {
        fVar50 = floorf(fVar47 / 6.2831855);
        fVar47 = fVar47 - fVar50 * 6.2831855;
      }
      else if (fVar47 < 0.0) {
        fVar50 = floorf(-fVar47 / 6.2831855);
        fVar47 = fVar47 + (fVar50 + 1.0) * 6.2831855;
      }
      fVar44 = (fVar44 - (fVar39 - 3.1415927)) + 3.1415927;
      if (6.2831855 < fVar44) {
        fVar50 = floorf(fVar44 / 6.2831855);
        fVar44 = fVar44 - fVar50 * 6.2831855;
      }
      else if (fVar44 < 0.0) {
        fVar50 = floorf(-fVar44 / 6.2831855);
        fVar44 = fVar44 + (fVar50 + 1.0) * 6.2831855;
      }
      fVar39 = fVar39 - 3.1415927;
      if (ABS(fVar47 - 3.1415927) < ABS(fVar44 - 3.1415927)) {
        fVar39 = fVar29 - 3.1415927;
      }
      ceres_24f8a8((undefined4 *)(&local_128),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/lidar_dock/lidar_dock_estimator.cc")
                   ,(undefined4)(0xc3));
      poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_128)));
      std____ostream_insert_char_std__char_traits_char(poVar8,"dock_x/y/theta=(",0x10);
      poVar8 = (ostream *)(std__ostream___M_insert_double((double)fVar40));
      std____ostream_insert_char_std__char_traits_char(poVar8,",",1);
      poVar8 = (ostream *)(std__ostream___M_insert_double((double)fVar43));
      std____ostream_insert_char_std__char_traits_char(poVar8,",",1);
      poVar8 = (ostream *)(std__ostream___M_insert_double((double)fVar39));
      std____ostream_insert_char_std__char_traits_char(poVar8,"),",2);
      std__ostream___M_insert_double((double)((fVar39 * 180.0) / 3.1415927));
      ceres_24ff84((undefined4 *)(&local_128));
      memset(&local_150,0,0x28);
      local_138 = 0x3f800000;
      local_150 = FUN_0004be44();
      local_148 = fVar40;
      local_144 = fVar43;
      local_140 = fVar39;
      FUN_00144738((int)((int)param_1),(undefined4 *)((undefined4 *)&local_150),(int *)(param_1));
      if (1 < (uint)((param_1[7] - param_1[6] >> 3) * -0x55555555)) {
        FUN_001433a4((int)((int)param_1));
        puVar13 = (undefined4 *)((undefined4 *)param_1[6]);
        puVar25 = (undefined4 *)((undefined4 *)param_1[7]);
        puVar26 = (undefined4 *)((undefined4 *)*param_1);
        param_1[1] = (int)puVar26;
        if (puVar25 != puVar13) {
          while( true ) {
            local_120 = (undefined4 *)((undefined4 *)puVar13[2]);
            local_128 = (undefined4 *)((undefined4 *)*puVar13);
            local_124 = (undefined4 *)((undefined4 *)puVar13[1]);
            local_11c = puVar13[3];
            local_118 = puVar13[4];
            local_114 = 0;
            local_110 = 0;
            local_10c = 0;
            local_108 = 0;
            if ((undefined4 *)param_1[2] == puVar26) {
              FUN_00144484((int *)(param_1),(undefined4 *)(&local_128));
            }
            else {
              if (puVar26 != (undefined4 *)0x0) {
                *puVar26 = local_128;
                puVar26[1] = local_124;
                puVar26[2] = local_120;
                puVar26[3] = local_11c;
                puVar26[4] = local_118;
                puVar26[5] = 0;
                puVar26[6] = 0;
                puVar26[7] = 0;
                puVar26[8] = 0;
                puVar26[9] = uStack_104;
              }
              param_1[1] = (int)(puVar26 + 10);
            }
            if (puVar25 == puVar13 + 6) break;
            puVar26 = (undefined4 *)((undefined4 *)param_1[1]);
            puVar13 = (undefined4 *)(puVar13 + 6);
          }
          puVar13 = (undefined4 *)((undefined4 *)param_1[6]);
        }
        param_1[7] = (int)puVar13;
      }
      FUN_00143c08((int *)(param_1));
    }
    puVar13 = (undefined4 *)(local_78);
    if (local_78 != local_74) {
      do {
        if ((void *)*puVar13 != (void *)0x0) {
          operator_delete((void *)*puVar13);
        }
        puVar13 = (undefined4 *)(puVar13 + 3);
      } while (local_74 != puVar13);
      local_74 = (undefined4 *)(local_78);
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
  FUN_001442ac((undefined4)(auStack_18c),(void *)(local_184));
  goto joined_r0x00145918;
}

