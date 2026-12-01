
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0017af60(undefined4 *******param_1)

{
  void *pvVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 ******ppppppuVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 ***pppuVar9;
  undefined4 ******ppppppuVar10;
  int iVar11;
  void **ppvVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  void **ppvVar16;
  void **ppvVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  bool bVar21;
  bool bVar22;
  undefined4 extraout_s0;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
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
  undefined4 local_218;
  undefined4 local_214;
  undefined4 *local_210;
  undefined4 *local_20c;
  undefined4 local_208;
  void *local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  int *local_1f8;
  int *local_1f4;
  int *local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  int local_1e4;
  int local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined1 **local_1c8;
  int local_1c4;
  undefined4 **local_1c0;
  undefined4 local_1bc;
  int local_1b8;
  int *local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 ***local_1a0;
  int *local_19c;
  int local_198 [2];
  undefined4 ******local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int *local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  int *local_168;
  int *local_164;
  int local_160;
  undefined4 local_15c;
  undefined1 **local_158;
  undefined1 *local_154;
  undefined4 **local_150;
  undefined1 *local_14c;
  int local_148;
  int *local_144;
  undefined4 local_140;
  undefined1 *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 ***local_130;
  int *local_12c;
  int local_128;
  undefined4 local_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined8 *local_f8;
  int *local_f4;
  int local_f0;
  undefined1 *local_ec;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [4];
  int local_dc;
  undefined4 local_d0;
  int *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_b8;
  undefined1 *local_b4;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_98;
  int *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_80;
  undefined1 *local_7c;
  undefined1 auStack_78 [60];
  
  ppppppuVar4 = (undefined4 ******)(param_1[2]);
  if (0 < (int)ppppppuVar4) {
    iVar13 = 0;
    ppppppuVar10 = (undefined4 ******)(param_1[3]);
    do {
      if (0 < (int)ppppppuVar10) {
        iVar5 = 0;
        do {
          iVar11 = (int)*param_1[0xb] * iVar13 + iVar5;
          iVar5 = iVar5 + 1;
          uVar2 = 0xff;
          if (*(byte *)((int)param_1[4] + iVar11) < 0xb5) {
            uVar2 = 0;
          }
          *(undefined1 *)((int)param_1[4] + iVar11) = uVar2;
          ppppppuVar10 = (undefined4 ******)(param_1[3]);
        } while (iVar5 < (int)ppppppuVar10);
        ppppppuVar4 = (undefined4 ******)(param_1[2]);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)ppppppuVar4);
  }
  opencv_28297c((undefined4 *)(&local_1dc),(undefined4)(param_1));
  opencv_2829f4((undefined4 *)(&local_1c8),(undefined4)(param_1));
  local_ec = (undefined1 *)((undefined1 *)0x0);
  local_f0 = 0;
  local_118 = 0;
  local_120 = 0x42ff0000;
  local_100 = 0;
  local_108 = 0;
  local_110 = 0;
  local_fc = 0;
  local_f8 = (undefined8 *)(&local_118);
  local_f4 = (int *)(&local_f0);
  opencv_28297c((undefined4 *)(&local_190),(undefined4)(&local_120));
  local_1ec = 0xffffffff;
  local_1e8 = 0xffffffff;
  memset(&local_158,0,0x20);
  local_158 = (undefined1 **)((undefined1 **)0xffffffff);
  local_154 = (undefined1 *)(&DAT_7fefffff);
  local_150 = (undefined4 **)((undefined4 **)0xffffffff);
  local_14c = (undefined1 *)(&DAT_7fefffff);
  local_148 = 0xffffffff;
  local_144 = (int *)((int *)&DAT_7fefffff);
  local_140 = 0xffffffff;
  local_13c = (undefined1 *)(&DAT_7fefffff);
  opencv_36aff4((undefined4)(&local_1dc),(undefined4)(&local_1c8),(undefined4)(&local_190),(undefined4 *)(&local_1ec),(undefined4)(1),(undefined4)(0),(undefined4)(&local_158));
  if (local_110._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_110._4_4_);
      iVar13 = *local_110._4_4_;
      bVar22 = (bool)hasExclusiveAccess(local_110._4_4_);
    } while (!bVar22);
    *local_110._4_4_ = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      opencv_28289c((int)((int)&local_120));
    }
  }
  iVar13 = 0;
  local_100 = 0;
  local_108 = 0;
  if (0 < local_120._4_4_) {
    puVar6 = (undefined4 *)((undefined4 *)((int)local_f8 + -4));
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar13 = iVar13 + 1;
    } while (iVar13 < local_120._4_4_);
  }
  local_110 = 0;
  if (local_f4 != &local_f0) {
    opencv_27f94c((int)((int)local_f4));
  }
  opencv_28297c((undefined4 *)(&local_1dc),(undefined4)(param_1));
  opencv_2829f4((undefined4 *)(&local_1c8),(undefined4)(param_1));
  local_ec = (undefined1 *)((undefined1 *)0x0);
  local_f0 = 0;
  local_118 = 0;
  local_120 = 0x42ff0000;
  local_100 = 0;
  local_108 = 0;
  local_110 = 0;
  local_fc = 0;
  local_f8 = (undefined8 *)(&local_118);
  local_f4 = (int *)(&local_f0);
  opencv_28297c((undefined4 *)(&local_190),(undefined4)(&local_120));
  local_1ec = 0xffffffff;
  local_1e8 = 0xffffffff;
  memset(&local_158,0,0x20);
  local_158 = (undefined1 **)((undefined1 **)0xffffffff);
  local_154 = (undefined1 *)(&DAT_7fefffff);
  local_150 = (undefined4 **)((undefined4 **)0xffffffff);
  local_14c = (undefined1 *)(&DAT_7fefffff);
  local_148 = 0xffffffff;
  local_144 = (int *)((int *)&DAT_7fefffff);
  local_140 = 0xffffffff;
  local_13c = (undefined1 *)(&DAT_7fefffff);
  opencv_36b028((undefined4)(&local_1dc),(undefined4)(&local_1c8),(undefined4)(&local_190),(undefined4 *)(&local_1ec),(undefined4)(1),(undefined4)(0),(undefined4)(&local_158));
  if (local_110._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_110._4_4_);
      iVar13 = *local_110._4_4_;
      bVar22 = (bool)hasExclusiveAccess(local_110._4_4_);
    } while (!bVar22);
    *local_110._4_4_ = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      opencv_28289c((int)((int)&local_120));
    }
  }
  iVar13 = 0;
  local_100 = 0;
  local_108 = 0;
  if (0 < local_120._4_4_) {
    puVar6 = (undefined4 *)((undefined4 *)((int)local_f8 + -4));
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar13 = iVar13 + 1;
    } while (iVar13 < local_120._4_4_);
  }
  local_110 = 0;
  if (local_f4 != &local_f0) {
    opencv_27f94c((int)((int)local_f4));
  }
  local_1c8 = (undefined1 **)((undefined1 **)0x42ff0000);
  local_1a0 = (undefined4 ***)(&local_1c0);
  local_198[1] = 0;
  local_198[0] = 0;
  local_1bc = 0;
  local_1c0 = (undefined4 **)((undefined4 **)0x0);
  local_1c4 = 0;
  local_1a8 = 0;
  local_1ac = 0;
  local_1b0 = 0;
  local_1b8 = 0;
  local_1b4 = (int *)((int *)0x0);
  local_1a4 = 0;
  local_19c = (int *)(local_198);
  opencv_2829f4((undefined4 *)((undefined4 *)&local_120),(undefined4)(&local_1c8));
  opencv_29c588((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4 *******)(param_1),(int *)((int *)&local_120));
  local_210 = (undefined4 *)((undefined4 *)0x0);
  local_20c = (undefined4 *)((undefined4 *)0x0);
  local_208 = 0;
  local_204 = (void *)((void *)0x0);
  local_200 = 0;
  local_1fc = 0;
  opencv_2829f4((undefined4 *)(&local_190),(undefined4)(&local_1c8));
  local_14c = (undefined1 *)((undefined1 *)0x0);
  local_154 = (undefined1 *)((undefined1 *)0x8004000c);
  local_148 = 0;
  local_158 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_1dc = 0;
  local_1d8 = 0;
  local_110 = local_110 & 0xffffffff00000000;
  local_118 = ZEXT48(&local_204);
  local_120 = 0x8003001c004651c8;
  local_150 = (undefined4 **)(&local_210);
  opencv_35aa14((undefined4 *)(&local_190),(int *)((int *)&local_158),(int *)((int *)&local_120),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_1dc));
  if (local_1b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1b4);
      iVar13 = *local_1b4;
      bVar22 = (bool)hasExclusiveAccess(local_1b4);
    } while (!bVar22);
    *local_1b4 = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      opencv_28289c((int)((int)&local_1c8));
    }
  }
  iVar13 = 0;
  local_1a8 = 0;
  local_1ac = 0;
  local_1b0 = 0;
  local_1b8 = 0;
  if (0 < local_1c4) {
    pppuVar9 = (undefined4 ***)(local_1a0 + -1);
    do {
      pppuVar9 = (undefined4 ***)(pppuVar9 + 1);
      *pppuVar9 = (undefined4 **)((undefined4 **)0x0);
      iVar13 = iVar13 + 1;
    } while (iVar13 < local_1c4);
  }
  local_1b4 = (int *)((int *)0x0);
  ppvVar12 = (void **)((void **)(((int)local_20c - (int)local_210 >> 2) * -0x55555555));
  if ((int)ppvVar12 < 2) {
    if (0 < (int)ppvVar12) {
      ppvVar17 = (void **)((void **)0x0);
      goto LAB_0017b334;
    }
  }
  else {
    ppvVar17 = (void **)((void **)0x0);
    ppvVar16 = (void **)((void **)0x1);
    do {
      local_14c = (undefined1 *)((undefined1 *)0x0);
      local_150 = (undefined4 **)((undefined4 **)(local_210 + (int)ppvVar17 * 3));
      local_148 = 0;
      local_154 = (undefined1 *)((undefined1 *)0x8003000c);
      local_158 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      uVar23 = opencv_35c1c8((undefined4 *)(&local_158),(undefined4)(0));
      local_120 = 0x8003000c00465190;
      local_110 = local_110 & 0xffffffff00000000;
      local_118 = ZEXT48(local_210 + (int)ppvVar16 * 3);
      uVar24 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_120),(undefined4)(0));
      if (BITCAST(double, CONCAT44(extraout_s1_00,uVar23)) < BITCAST(double, CONCAT44(extraout_s1_01,uVar24))) {
        ppvVar17 = (void **)(ppvVar16);
      }
      ppvVar16 = (void **)((void **)((int)ppvVar16 + 1));
    } while (ppvVar16 != ppvVar12);
LAB_0017b334:
    ppvVar16 = (void **)((void **)0x0);
    do {
      if (ppvVar16 != ppvVar17) {
        opencv_2829f4((undefined4 *)(&local_190),(undefined4)(param_1));
        local_14c = (undefined1 *)((undefined1 *)0x0);
        local_148 = 0;
        local_158 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_154 = (undefined1 *)((undefined1 *)0x8004000c);
        local_120 = 0;
        local_118 = 0;
        local_110 = 0;
        local_108 = 0;
        local_150 = (undefined4 **)(&local_210);
        puVar6 = (undefined4 *)(opencv_282bf4());
        local_1dc = 0;
        local_1d8 = 0;
        opencv_35b1b0((undefined4)(extraout_s0_00),(undefined4)(extraout_s1_02),(undefined4)(extraout_s2),(undefined4)(extraout_s3),(undefined4)(extraout_s4),(undefined4)(extraout_s5),
                      (undefined4)(extraout_s6),(undefined4)(extraout_s7),(undefined4 *)(&local_190),(int *)((int *)&local_158),(void **)(ppvVar16),(undefined8 *)(&local_120),
                      (undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar6),(int)(0x7fffffff),(undefined4 *)(&local_1dc));
      }
      ppvVar16 = (void **)((void **)((int)ppvVar16 + 1));
    } while (ppvVar16 != ppvVar12);
  }
  opencv_2a23dc((undefined4 *)((undefined4 *)&local_120),(undefined4)(param_1));
  local_168 = (int *)(&local_188);
  local_190 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_15c = 0;
  local_160 = 0;
  local_184 = 0;
  local_188 = 0;
  local_18c = 0;
  local_170 = 0;
  local_174 = 0;
  local_178 = 0;
  local_180 = 0;
  local_17c = (int *)((int *)0x0);
  local_16c = 0;
  local_164 = (int *)(&local_160);
  (**(code **)((int)*(undefined1 **)local_120 + 0xc))
            ((undefined1 **)local_120,&local_120,&local_190,0xffffffff);
  if (local_94 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_94);
      iVar13 = *local_94;
      bVar22 = (bool)hasExclusiveAccess(local_94);
    } while (!bVar22);
    *local_94 = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      opencv_28289c((int)((int)auStack_a8));
    }
  }
  iVar13 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_98 = 0;
  if (0 < local_a4) {
    puVar6 = (undefined4 *)((undefined4 *)(local_80 + -4));
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar13 = iVar13 + 1;
    } while (iVar13 < local_a4);
  }
  local_94 = (int *)((int *)0x0);
  if (local_7c != auStack_78) {
    opencv_27f94c((int)((int)local_7c));
  }
  if (local_cc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_cc);
      iVar13 = *local_cc;
      bVar22 = (bool)hasExclusiveAccess(local_cc);
    } while (!bVar22);
    *local_cc = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      opencv_28289c((int)((int)auStack_e0));
    }
  }
  iVar13 = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_d0 = 0;
  if (0 < local_dc) {
    puVar6 = (undefined4 *)((undefined4 *)(local_b8 + -4));
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar13 = iVar13 + 1;
    } while (iVar13 < local_dc);
  }
  local_cc = (int *)((int *)0x0);
  if (local_b4 != auStack_b0) {
    opencv_27f94c((int)((int)local_b4));
  }
  if (local_108._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_108._4_4_);
      iVar13 = *local_108._4_4_;
      bVar22 = (bool)hasExclusiveAccess(local_108._4_4_);
    } while (!bVar22);
    *local_108._4_4_ = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      opencv_28289c((int)((int)&local_118));
    }
  }
  iVar13 = 0;
  local_f8 = (undefined8 *)((undefined8 *)0x0);
  local_fc = 0;
  local_100 = 0;
  if (0 < local_118._4_4_) {
    puVar6 = (undefined4 *)((undefined4 *)(local_f0 + -4));
    do {
      puVar6 = (undefined4 *)(puVar6 + 1);
      *puVar6 = 0;
      iVar13 = iVar13 + 1;
    } while (iVar13 < local_118._4_4_);
  }
  local_108 = 0;
  if (local_ec != auStack_e8) {
    opencv_27f94c((int)((int)local_ec));
  }
  local_158 = (undefined1 **)((undefined1 **)0x42ff0000);
  local_130 = (undefined4 ***)(&local_150);
  local_124 = 0;
  local_128 = 0;
  local_14c = (undefined1 *)((undefined1 *)0x0);
  local_150 = (undefined4 **)((undefined4 **)0x0);
  local_154 = (undefined1 *)((undefined1 *)0x0);
  local_138 = 0;
  local_13c = (undefined1 *)((undefined1 *)0x0);
  local_140 = 0;
  local_148 = 0;
  local_144 = (int *)((int *)0x0);
  local_134 = 0;
  local_12c = (int *)(&local_128);
  opencv_2829f4((undefined4 *)((undefined4 *)&local_120),(undefined4)(&local_158));
  opencv_29c588((undefined4)(extraout_s0_01),(undefined4)(extraout_s1_03),(undefined4 *******)(&local_190),(int *)((int *)&local_120));
  if (local_144 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_144);
      bVar22 = (bool)hasExclusiveAccess(local_144);
    } while (!bVar22);
    *local_144 = *local_144 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_1b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1b4);
      iVar13 = *local_1b4;
      bVar22 = (bool)hasExclusiveAccess(local_1b4);
    } while (!bVar22);
    *local_1b4 = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      opencv_28289c((int)((int)&local_1c8));
    }
  }
  iVar13 = 0;
  local_1a8 = 0;
  local_1ac = 0;
  local_1b0 = 0;
  local_1b8 = 0;
  if (local_1c4 < 1) {
LAB_0017b5c6:
    local_1c8 = (undefined1 **)(local_158);
    if ((int)local_154 < 3) {
      local_1c4 = (int)local_154;
      local_1c0 = (undefined4 **)(local_150);
      local_1bc = local_14c;
      *local_19c = *local_12c;
      local_19c[1] = local_12c[1];
      goto LAB_0017b5e4;
    }
  }
  else {
    pppuVar9 = (undefined4 ***)(local_1a0 + -1);
    do {
      pppuVar9 = (undefined4 ***)(pppuVar9 + 1);
      *pppuVar9 = (undefined4 **)((undefined4 **)0x0);
      iVar13 = iVar13 + 1;
    } while (iVar13 < local_1c4);
    if (local_1c4 < 3) goto LAB_0017b5c6;
  }
  local_1b4 = (int *)((int *)0x0);
  local_1c8 = (undefined1 **)(local_158);
  opencv_288510((int)((int)&local_1c8),(int)((int)&local_158));
LAB_0017b5e4:
  local_1b8 = local_148;
  local_1b0 = local_140;
  local_1b4 = (int *)(local_144);
  local_1ac = local_13c;
  local_1a8 = local_138;
  local_1a4 = local_134;
  if (local_144 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_144);
      iVar13 = *local_144;
      bVar22 = (bool)hasExclusiveAccess(local_144);
    } while (!bVar22);
    *local_144 = iVar13 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar13 == 1) {
      opencv_28289c((int)((int)&local_158));
    }
  }
  iVar13 = 0;
  local_138 = 0;
  local_13c = (undefined1 *)((undefined1 *)0x0);
  local_140 = 0;
  local_148 = 0;
  if (0 < (int)local_154) {
    pppuVar9 = (undefined4 ***)(local_130 + -1);
    do {
      pppuVar9 = (undefined4 ***)(pppuVar9 + 1);
      *pppuVar9 = (undefined4 **)((undefined4 **)0x0);
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)local_154);
  }
  local_144 = (int *)((int *)0x0);
  if (local_12c != &local_128) {
    opencv_27f94c((int)((int)local_12c));
  }
  local_1f8 = (int *)((int *)0x0);
  local_1f4 = (int *)((int *)0x0);
  local_1f0 = (int *)((int *)0x0);
  local_120 = 0;
  FUN_0012e7c0((undefined4 *)(&local_1f8),(undefined4 *)((undefined4 *)&local_120),(undefined4)(&local_1f8),(undefined4)(0));
  piVar8 = (int *)(local_1f4);
  do {
    if (local_1f8 == piVar8) {
      if (local_17c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_17c);
          iVar13 = *local_17c;
          bVar22 = (bool)hasExclusiveAccess(local_17c);
        } while (!bVar22);
        *local_17c = iVar13 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar13 == 1) {
          opencv_28289c((int)((int)&local_190));
        }
      }
      puVar14 = (undefined4 *)(local_20c);
      puVar6 = (undefined4 *)(local_210);
      iVar13 = 0;
      local_170 = 0;
      local_174 = 0;
      local_178 = 0;
      local_180 = 0;
      if (0 < local_18c) {
        piVar8 = (int *)(local_168 + -1);
        do {
          piVar8 = (int *)(piVar8 + 1);
          *piVar8 = 0;
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_18c);
      }
      local_17c = (int *)((int *)0x0);
      local_210 = (undefined4 *)((undefined4 *)0x0);
      bVar22 = puVar6 != local_20c;
      local_20c = (undefined4 *)((undefined4 *)0x0);
      local_208 = 0;
      if (bVar22) {
        puVar19 = (undefined4 *)(puVar6);
        do {
          if ((void *)*puVar19 != (void *)0x0) {
            operator_delete((void *)*puVar19);
          }
          puVar19 = (undefined4 *)(puVar19 + 3);
        } while (puVar14 != puVar19);
      }
      if (puVar6 != (undefined4 *)0x0) {
        operator_delete(puVar6);
      }
      pvVar1 = (void *)(local_204);
      local_200 = 0;
      local_204 = (void *)((void *)0x0);
      local_1fc = 0;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      opencv_2829f4((undefined4 *)(&local_1dc),(undefined4)(&local_1c8));
      local_158 = (undefined1 **)((undefined1 **)&DAT_004651c8);
      local_120 = 0x8003001c004651c8;
      local_154 = (undefined1 *)((undefined1 *)0x8004000c);
      local_14c = (undefined1 *)((undefined1 *)0x0);
      local_148 = 0;
      local_1ec = 0;
      local_1e8 = 0;
      local_118 = ZEXT48(&local_204);
      local_110 = local_110 & 0xffffffff00000000;
      local_150 = (undefined4 **)(&local_210);
      opencv_35aa14((undefined4 *)(&local_1dc),(int *)((int *)&local_158),(int *)((int *)&local_120),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_1ec));
      if (local_1b4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1b4);
          iVar13 = *local_1b4;
          bVar22 = (bool)hasExclusiveAccess(local_1b4);
        } while (!bVar22);
        *local_1b4 = iVar13 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar13 == 1) {
          opencv_28289c((int)((int)&local_1c8));
        }
      }
      iVar13 = 0;
      local_1a8 = 0;
      local_1ac = 0;
      local_1b0 = 0;
      local_1b8 = 0;
      if (0 < local_1c4) {
        pppuVar9 = (undefined4 ***)(local_1a0 + -1);
        do {
          pppuVar9 = (undefined4 ***)(pppuVar9 + 1);
          *pppuVar9 = (undefined4 **)((undefined4 **)0x0);
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_1c4);
      }
      local_1b4 = (int *)((int *)0x0);
      iVar13 = ((int)local_20c - (int)local_210 >> 2) * -0x55555555;
      if (0 < iVar13) {
        ppvVar12 = (void **)((void **)0x0);
        while( true ) {
          local_120._4_4_ = 0x8003000c;
          local_110 = local_110 & 0xffffffff00000000;
          local_118 = ZEXT48(local_210 + (int)ppvVar12 * 3);
          local_120._0_4_ = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          uVar23 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_120),(undefined4)(0));
          if ((float)BITCAST(double, CONCAT44(extraout_s1_05,uVar23)) < 20.0) {
            opencv_2829f4((undefined4 *)(&local_1dc),(undefined4)(param_1));
            local_14c = (undefined1 *)((undefined1 *)0x0);
            local_148 = 0;
            local_154 = (undefined1 *)((undefined1 *)0x8004000c);
            local_118 = 0;
            local_110 = 0;
            local_108 = 0;
            local_120 = 0x406fe00000000000;
            local_158 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
            local_150 = (undefined4 **)(&local_210);
            puVar6 = (undefined4 *)(opencv_282bf4());
            local_1ec = 0;
            local_1e8 = 0;
            opencv_35b1b0((undefined4)(extraout_s0_02),(undefined4)(extraout_s1_04),(undefined4)(extraout_s2_00),(undefined4)(extraout_s3_00),(undefined4)(extraout_s4_00)
                          ,(undefined4)(extraout_s5_00),(undefined4)(extraout_s6_00),(undefined4)(extraout_s7_00),(undefined4 *)(&local_1dc),(int *)((int *)&local_158)
                          ,(void **)(ppvVar12),(undefined8 *)(&local_120),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar6),(int)(0x7fffffff),(undefined4 *)(&local_1ec));
          }
          else {
            local_120 = 0x8003000c00465190;
            local_118 = ZEXT48(local_210 + (int)ppvVar12 * 3);
            local_110 = local_110 & 0xffffffff00000000;
            opencv_35bfc0((undefined4 *)(&local_1ec),(undefined4 *)((undefined4 *)&local_120));
            if ((local_1e4 < 0x1e) && (local_1e0 < 0x1e)) {
              opencv_2829f4((undefined4 *)(&local_1dc),(undefined4)(param_1));
              local_14c = (undefined1 *)((undefined1 *)0x0);
              local_148 = 0;
              local_154 = (undefined1 *)((undefined1 *)0x8004000c);
              local_118 = 0;
              local_110 = 0;
              local_108 = 0;
              local_120 = 0x406fe00000000000;
              local_158 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
              local_150 = (undefined4 **)(&local_210);
              puVar6 = (undefined4 *)(opencv_282bf4());
              local_218 = 0;
              local_214 = 0;
              opencv_35b1b0((undefined4)(extraout_s0_03),(undefined4)(extraout_s1_06),(undefined4)(extraout_s2_01),(undefined4)(extraout_s3_01),
                            (undefined4)(extraout_s4_01),(undefined4)(extraout_s5_01),(undefined4)(extraout_s6_01),(undefined4)(extraout_s7_01),(undefined4 *)(&local_1dc),
                            (int *)((int *)&local_158),(void **)(ppvVar12),(undefined8 *)(&local_120),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar6),(int)(0x7fffffff),
                            (undefined4 *)(&local_218));
            }
          }
          if ((int)ppvVar12 + 1 == iVar13) break;
          ppvVar12 = (void **)((void **)((int)ppvVar12 + 1));
        }
      }
      if (local_1f8 != (int *)0x0) {
        operator_delete(local_1f8);
      }
      if (local_17c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_17c);
          iVar13 = *local_17c;
          bVar22 = (bool)hasExclusiveAccess(local_17c);
        } while (!bVar22);
        *local_17c = iVar13 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar13 == 1) {
          opencv_28289c((int)((int)&local_190));
        }
      }
      iVar13 = 0;
      local_170 = 0;
      local_174 = 0;
      local_178 = 0;
      local_180 = 0;
      if (0 < local_18c) {
        piVar8 = (int *)(local_168 + -1);
        do {
          piVar8 = (int *)(piVar8 + 1);
          *piVar8 = 0;
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_18c);
      }
      local_17c = (int *)((int *)0x0);
      if (local_164 != &local_160) {
        opencv_27f94c((int)((int)local_164));
      }
      if (local_204 != (void *)0x0) {
        operator_delete(local_204);
      }
      puVar6 = (undefined4 *)(local_20c);
      puVar14 = (undefined4 *)(local_210);
      if (local_210 != local_20c) {
        do {
          if ((void *)*puVar14 != (void *)0x0) {
            operator_delete((void *)*puVar14);
          }
          puVar14 = (undefined4 *)(puVar14 + 3);
        } while (puVar6 != puVar14);
        puVar6 = (undefined4 *)(local_210);
      }
      if (puVar6 != (undefined4 *)0x0) {
        operator_delete(puVar6);
      }
      if (local_1b4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1b4);
          iVar13 = *local_1b4;
          bVar22 = (bool)hasExclusiveAccess(local_1b4);
        } while (!bVar22);
        *local_1b4 = iVar13 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar13 == 1) {
          opencv_28289c((int)((int)&local_1c8));
        }
      }
      iVar13 = 0;
      local_1a8 = 0;
      local_1ac = 0;
      local_1b0 = 0;
      local_1b8 = 0;
      if (0 < local_1c4) {
        pppuVar9 = (undefined4 ***)(local_1a0 + -1);
        do {
          pppuVar9 = (undefined4 ***)(pppuVar9 + 1);
          *pppuVar9 = (undefined4 **)((undefined4 **)0x0);
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_1c4);
      }
      local_1b4 = (int *)((int *)0x0);
      if (local_19c != local_198) {
        opencv_27f94c((int)((int)local_19c));
      }
      return;
    }
    piVar7 = (int *)(piVar8 + -2);
    iVar18 = piVar8[-1];
    iVar15 = 0;
    iVar20 = piVar8[-2];
    iVar5 = iVar18 + -1;
    iVar11 = iVar20 + 1;
    iVar3 = iVar20 + -1;
    *(undefined1 *)(local_1b8 + iVar20 + *local_19c * iVar18) = 0;
    iVar13 = iVar5;
    local_1f4 = (int *)(piVar7);
    if (iVar5 < 0) goto LAB_0017b7a8;
LAB_0017b6c4:
    bVar22 = iVar3 == 0;
    if (-1 < iVar3) {
      bVar22 = local_188 == iVar13;
    }
    if (((!bVar22 && (-1 < iVar3 && iVar13 <= local_188)) && (iVar3 < local_184)) &&
       (*(char *)(*local_164 * iVar13 + local_180 + iVar3) != '\0' &&
        *(char *)(*local_19c * iVar13 + local_1b8 + iVar3) != '\0')) {
      local_120 = CONCAT44(iVar13,iVar3);
      if (local_1f0 == piVar7) {
        FUN_0012e7c0((undefined4 *)(&local_1f8),(undefined4 *)((undefined4 *)&local_120),(undefined4)(piVar7),(undefined4)(local_1f0));
        piVar7 = (int *)(local_1f4);
      }
      else {
        if (piVar7 != (int *)0x0) {
          *piVar7 = iVar3;
          piVar7[1] = iVar13;
        }
        local_1f4 = (int *)(piVar7 + 2);
        piVar7 = (int *)(local_1f4);
      }
    }
    if (iVar15 == 1) goto LAB_0017b7ac;
    bVar22 = iVar13 < local_188;
    bVar21 = -1 < iVar20 && bVar22;
    if (-1 < iVar20 && bVar22) {
      if ((iVar20 < local_184) &&
         (*(char *)(*local_164 * iVar13 + local_180 + iVar20) != '\0' &&
          *(char *)(*local_19c * iVar13 + local_1b8 + iVar20) != '\0')) {
        local_120 = CONCAT44(iVar13,iVar20);
        if (local_1f0 == piVar7) {
          FUN_0012e7c0((undefined4 *)(&local_1f8),(undefined4 *)((undefined4 *)&local_120),(undefined4)(piVar7),(undefined4)(1));
          piVar7 = (int *)(local_1f4);
          bVar21 = iVar13 < local_188;
        }
        else {
          if (piVar7 != (int *)0x0) {
            *piVar7 = iVar20;
            piVar7[1] = iVar13;
          }
          local_1f4 = (int *)(piVar7 + 2);
          piVar7 = (int *)(local_1f4);
          bVar21 = true;
        }
      }
    }
    else {
      bVar21 = bVar22;
    }
    if (!(bool)(bVar21 & -1 < iVar11)) goto LAB_0017b79a;
LAB_0017b768:
    if ((iVar11 < local_184) &&
       (*(char *)(*local_164 * iVar13 + local_180 + iVar11) != '\0' &&
        *(char *)(*local_19c * iVar13 + local_1b8 + iVar11) != '\0')) {
      local_120 = CONCAT44(iVar13,iVar11);
      if (local_1f0 == piVar7) {
        FUN_0012e7c0((undefined4 *)(&local_1f8),(undefined4 *)((undefined4 *)&local_120),(undefined4)(piVar7),(undefined4)(local_1f0));
        piVar7 = (int *)(local_1f4);
      }
      else {
        if (piVar7 != (int *)0x0) {
          *piVar7 = iVar11;
          piVar7[1] = iVar13;
        }
        local_1f4 = (int *)(piVar7 + 2);
        piVar7 = (int *)(local_1f4);
      }
    }
LAB_0017b79a:
    while (piVar8 = (int *)(piVar7), iVar15 != 2) {
      while( true ) {
        iVar15 = iVar15 + 1;
        iVar13 = iVar5 + iVar15;
        if (-1 < iVar13) goto LAB_0017b6c4;
LAB_0017b7a8:
        if (iVar15 != 1) break;
LAB_0017b7ac:
        if ((-1 < iVar18) && (iVar13 < local_188 && -1 < iVar11)) goto LAB_0017b768;
      }
    }
  } while( true );
}

