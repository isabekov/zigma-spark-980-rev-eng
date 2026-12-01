
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0010e308(undefined4 param_1,int *param_2,int *param_3)

{
  int *****pppppiVar1;
  ostream *poVar2;
  int ****ppppiVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int ****ppppiVar14;
  int iVar15;
  int *****pppppiVar16;
  int iVar17;
  int iVar18;
  int *****pppppiVar19;
  uint uVar20;
  int ****ppppiVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  bool bVar27;
  bool bVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  float fVar31;
  undefined4 auStack_1d0 [2];
  undefined4 auStack_1c8 [2];
  undefined4 *local_1c0;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  void *local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  int *****local_1a8;
  int *****local_1a4;
  undefined4 local_1a0;
  int ****local_19c;
  undefined4 local_198;
  undefined4 local_194;
  int *local_190;
  int *local_18c;
  int local_188;
  void *local_184;
  undefined4 local_180;
  undefined1 **local_178;
  undefined4 local_174;
  int *****local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined1 **local_164;
  undefined4 local_160;
  int *****local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  undefined4 local_148;
  undefined4 local_144;
  uint local_140;
  int *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 *local_128;
  undefined4 *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 **local_118;
  undefined4 local_114;
  int *****local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 local_100;
  int *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_e8;
  undefined1 *local_e4;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [4];
  int local_d4;
  undefined4 local_c8;
  int *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int local_b0;
  undefined1 *local_ac;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [4];
  int local_9c;
  undefined4 local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_78;
  undefined1 *local_74;
  undefined1 auStack_70 [60];
  
  iVar4 = param_2[0xd];
  fVar31 = BITCAST(float, param_2[0xf]);
  opencv_2a357c((undefined4 *)(&local_118),(undefined4)(param_2[0xe]),(undefined4)(iVar4),(undefined4)(0));
  local_150 = 0x42ff0000;
  local_128 = (undefined4 *)(&local_148);
  local_11c = 0;
  local_120 = 0;
  local_144 = 0;
  local_148 = 0;
  local_14c = 0;
  local_130 = 0;
  local_134 = 0;
  local_138 = 0;
  local_140 = 0;
  local_13c = (int *)((int *)0x0);
  local_12c = 0;
  local_124 = (undefined4 *)(&local_120);
  (**(code **)(*local_118 + 0xc))(local_118,&local_118,&local_150,0xffffffff);
  if (local_8c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_8c);
      iVar7 = *local_8c;
      bVar27 = (bool)hasExclusiveAccess(local_8c);
    } while (!bVar27);
    *local_8c = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      opencv_28289c((int)((int)auStack_a0));
    }
  }
  iVar7 = 0;
  local_80 = 0;
  local_84 = 0;
  local_88 = 0;
  local_90 = 0;
  if (0 < local_9c) {
    puVar8 = (undefined4 *)((undefined4 *)(local_78 + -4));
    do {
      puVar8 = (undefined4 *)(puVar8 + 1);
      *puVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_9c);
  }
  local_8c = (int *)((int *)0x0);
  if (local_74 != auStack_70) {
    opencv_27f94c((int)((int)local_74));
  }
  if (local_c4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c4);
      iVar7 = *local_c4;
      bVar27 = (bool)hasExclusiveAccess(local_c4);
    } while (!bVar27);
    *local_c4 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      opencv_28289c((int)((int)auStack_d8));
    }
  }
  iVar7 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c8 = 0;
  if (0 < local_d4) {
    puVar8 = (undefined4 *)((undefined4 *)(local_b0 + -4));
    do {
      puVar8 = (undefined4 *)(puVar8 + 1);
      *puVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_d4);
  }
  local_c4 = (int *)((int *)0x0);
  if (local_ac != auStack_a8) {
    opencv_27f94c((int)((int)local_ac));
  }
  if (local_fc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_fc);
      iVar7 = *local_fc;
      bVar27 = (bool)hasExclusiveAccess(local_fc);
    } while (!bVar27);
    *local_fc = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      opencv_28289c((int)((int)&local_110));
    }
  }
  iVar7 = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_100 = 0;
  if (0 < local_10c) {
    puVar8 = (undefined4 *)((undefined4 *)(local_e8 + -4));
    do {
      puVar8 = (undefined4 *)(puVar8 + 1);
      *puVar8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10c);
  }
  local_fc = (int *)((int *)0x0);
  if (local_e4 != auStack_e0) {
    opencv_27f94c((int)((int)local_e4));
  }
  local_1c0 = (undefined4 *)((undefined4 *)0x0);
  local_1bc = (undefined4 *)((undefined4 *)0x0);
  local_1b8 = (undefined4 *)((undefined4 *)0x0);
  FUN_00104328((undefined4 *)(&local_1b4),(undefined4)(param_1),(int)((int)param_2),(int *)(param_3));
  if (local_1bc == local_1b8) {
    FUN_0010e1bc((undefined4 *)(&local_1c0),(undefined4 *)(&local_1b4));
  }
  else {
    if (local_1bc != (undefined4 *)0x0) {
      *local_1bc = 0;
      local_1bc[1] = 0;
      local_1bc[2] = 0;
      *local_1bc = local_1b4;
      local_1b4 = (void *)((void *)0x0);
      local_1bc[1] = local_1b0;
      local_1b0 = 0;
      local_1bc[2] = local_1ac;
      local_1ac = 0;
    }
    local_1bc = (undefined4 *)(local_1bc + 3);
  }
  if (local_1b4 != (void *)0x0) {
    operator_delete(local_1b4);
  }
  opencv_2829f4((undefined4 *)(&local_178),(undefined4)(&local_150));
  local_160 = 0x8004000c;
  local_158 = 0;
  local_154 = 0;
  local_164 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_15c = (int *****)((int *****)&local_1c0);
  memset(&local_118,0,0x20);
  local_118 = (undefined1 **)((undefined1 **)0x0);
  local_114 = 0x406fe000;
  puVar8 = (undefined4 *)(opencv_282bf4());
  local_184 = (void *)((void *)0x0);
  local_180 = 0;
  opencv_35b1b0((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4)(extraout_s2),(undefined4)(extraout_s3),
                (undefined4)(extraout_s4),(undefined4)(extraout_s5),(undefined4)(extraout_s6),(undefined4)(extraout_s7),(undefined4 *)(&local_178),(int *)((int *)&local_164),
                (void **)((void **)0x0),(undefined8 *)((undefined8 *)&local_118),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar8),(int)(0x7fffffff),(undefined4 *)(&local_184));
  piVar22 = (int *)((int *)*local_1c0);
  piVar11 = (int *)((int *)local_1c0[1]);
  if (piVar11 != piVar22) {
    piVar12 = (int *)(piVar11 + -6);
    piVar26 = (int *)(piVar22 + 2);
    bVar28 = piVar26 <= piVar12;
    bVar27 = piVar12 == piVar26;
    if (bVar28 && !bVar27) {
      bVar28 = (int *)0x16 < piVar11;
      bVar27 = piVar11 == (int *)&DAT_00000017;
    }
    if (!bVar28 || bVar27) {
      iVar7 = -0x80000000;
      iVar25 = 0x7fffffff;
      iVar23 = -0x80000000;
      iVar24 = 0x7fffffff;
    }
    else {
      iVar25 = 0x7fffffff;
      iVar23 = -0x80000000;
      iVar24 = 0x7fffffff;
      iVar7 = -0x80000000;
      do {
        piVar22 = (int *)(piVar26);
        iVar9 = *piVar22;
        iVar5 = piVar22[-2];
        iVar13 = piVar22[1];
        iVar18 = piVar22[-1];
        iVar15 = iVar5;
        if (iVar9 <= iVar5) {
          iVar15 = iVar9;
        }
        if (iVar9 < iVar5) {
          iVar9 = iVar5;
        }
        iVar6 = piVar22[2];
        iVar5 = piVar22[3];
        iVar17 = piVar22[4];
        HintPreloadData(piVar22 + 0x2d);
        if (iVar6 <= iVar15) {
          iVar15 = iVar6;
        }
        if (iVar9 < iVar6) {
          iVar9 = iVar6;
        }
        iVar6 = iVar18;
        if (iVar13 <= iVar18) {
          iVar6 = iVar13;
        }
        if (iVar13 < iVar18) {
          iVar13 = iVar18;
        }
        if (iVar5 <= iVar6) {
          iVar6 = iVar5;
        }
        if (iVar13 < iVar5) {
          iVar13 = iVar5;
        }
        iVar5 = piVar22[5];
        if (iVar17 <= iVar15) {
          iVar15 = iVar17;
        }
        if (iVar9 < iVar17) {
          iVar9 = iVar17;
        }
        if (iVar15 <= iVar24) {
          iVar24 = iVar15;
        }
        if (iVar5 <= iVar6) {
          iVar6 = iVar5;
        }
        if (iVar13 < iVar5) {
          iVar13 = iVar5;
        }
        if (iVar23 < iVar9) {
          iVar23 = iVar9;
        }
        if (iVar6 <= iVar25) {
          iVar25 = iVar6;
        }
        if (iVar7 < iVar13) {
          iVar7 = iVar13;
        }
        piVar26 = (int *)(piVar22 + 8);
      } while (piVar22 + 8 < piVar12);
      piVar26 = (int *)(piVar22 + 8);
      piVar22 = (int *)(piVar22 + 6);
    }
    while( true ) {
      piVar12 = (int *)(piVar26);
      iVar9 = *piVar22;
      iVar13 = piVar22[1];
      if (iVar9 <= iVar24) {
        iVar24 = iVar9;
      }
      if (iVar23 < iVar9) {
        iVar23 = iVar9;
      }
      if (iVar13 <= iVar25) {
        iVar25 = iVar13;
      }
      if (iVar7 < iVar13) {
        iVar7 = iVar13;
      }
      if (piVar11 == piVar12) break;
      piVar26 = (int *)(piVar12 + 2);
      piVar22 = (int *)(piVar12);
    }
    if ((iVar25 <= iVar7) && (iVar24 <= iVar23)) {
      iVar9 = iVar25 * iVar4 + iVar23 + 1;
      do {
        iVar13 = ((iVar24 + -1) - iVar23) + iVar9;
        do {
          uVar10 = *(byte *)(*param_2 + iVar13) - 0x65;
          uVar20 = uVar10;
          if (uVar10 < 0x27) {
            uVar20 = local_140;
          }
          if (uVar10 < 0x27) {
            *(undefined1 *)(uVar20 + iVar13) = 0;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar9);
        iVar25 = iVar25 + 1;
        iVar9 = iVar9 + iVar4;
      } while (iVar7 + 1 != iVar25);
    }
  }
  local_1a8 = (int *****)((int *****)0x0);
  local_1a4 = (int *****)((int *****)0x0);
  local_1a0 = 0;
  local_19c = (int ****)((int ****)0x0);
  local_198 = 0;
  local_194 = 0;
  opencv_2829f4((undefined4 *)(&local_178),(undefined4)(&local_150));
  local_160 = 0x8004000c;
  local_158 = 0;
  local_154 = 0;
  local_118 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_10c = 0;
  local_164 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_108 = 0;
  local_184 = (void *)((void *)0x0);
  local_180 = 0;
  local_114 = 0x8003001c;
  local_15c = (int *****)((int *****)&local_1a8);
  local_110 = (int *****)(&local_19c);
  opencv_35aa14((undefined4 *)(&local_178),(int *)((int *)&local_164),(int *)((int *)&local_118),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_184));
  ceres_24f8a8((undefined4 *)(auStack_1d0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xf57));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1d0)));
  std____ostream_insert_char_std__char_traits_char(poVar2," trim contours=",0xf);
  std__ostream___M_insert_unsigned_long((ulong)poVar2);
  ceres_24ff84((undefined4 *)(auStack_1d0));
  pppppiVar1 = (int *****)(local_1a4);
  if (local_1a8 != local_1a4) {
    iVar4 = 0;
    pppppiVar19 = (int *****)(local_1a8);
    do {
      local_16c = 0;
      local_168 = 0;
      local_178 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_174 = 0x8003000c;
      local_170 = (int *****)(pppppiVar19);
      uVar29 = opencv_35c1c8((undefined4 *)(&local_178),(undefined4)(0));
      pppppiVar19 = (int *****)(pppppiVar19 + 3);
      if (0.2 < BITCAST(double, CONCAT44(extraout_s1,uVar29)) * (double)fVar31 * (double)fVar31) {
        iVar4 = iVar4 + 1;
      }
    } while (pppppiVar1 != pppppiVar19);
    ceres_24f8a8((undefined4 *)(auStack_1c8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0xf5f));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1c8)));
    std____ostream_insert_char_std__char_traits_char(poVar2," trim area=",0xb);
    std__ostream__operator(poVar2,iVar4);
    ceres_24ff84((undefined4 *)(auStack_1c8));
    pppppiVar1 = (int *****)(local_1a4);
    if (iVar4 < 2) {
      if (local_1a4 == local_1a8) {
        pppppiVar19 = (int *****)(local_1a4);
      }
      else {
        pppppiVar16 = (int *****)(local_1a8);
        pppppiVar19 = (int *****)(local_1a8);
        while (pppppiVar16 = (int *****)(pppppiVar16 + 3), pppppiVar1 != pppppiVar16) {
          local_158 = 0;
          local_154 = 0;
          local_164 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          local_160 = 0x8003000c;
          local_15c = (int *****)(pppppiVar19);
          uVar29 = opencv_35c1c8((undefined4 *)(&local_164),(undefined4)(0));
          local_114 = 0x8003000c;
          local_10c = 0;
          local_108 = 0;
          local_118 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          local_110 = (int *****)(pppppiVar16);
          uVar30 = opencv_35c1c8((undefined4 *)(&local_118),(undefined4)(0));
          if (BITCAST(double, CONCAT44(extraout_s1_00,uVar29)) < BITCAST(double, CONCAT44(extraout_s1_01,uVar30))) {
            pppppiVar19 = (int *****)(pppppiVar16);
          }
        }
      }
      local_190 = (int *)((int *)0x0);
      local_18c = (int *)((int *)0x0);
      uVar20 = (int)pppppiVar19[1] - (int)*pppppiVar19;
      local_188 = 0;
      piVar22 = (int *)((int *)0x0);
      if ((int)uVar20 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar20 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        piVar22 = (int *)(operator_new(uVar20));
      }
      local_188 = uVar20 + (int)piVar22;
      ppppiVar3 = (int ****)(pppppiVar19[1]);
      ppppiVar21 = (int ****)(*pppppiVar19);
      local_18c = (int *)(piVar22);
      if (ppppiVar21 != ppppiVar3) {
        piVar11 = (int *)(piVar22);
        ppppiVar14 = (int ****)(ppppiVar21);
        do {
          if (piVar11 != (int *)0x0) {
            *piVar11 = (int)*ppppiVar14;
            piVar11[1] = (int)ppppiVar14[1];
          }
          ppppiVar14 = (int ****)(ppppiVar14 + 2);
          piVar11 = (int *)(piVar11 + 2);
        } while (ppppiVar3 != ppppiVar14);
        local_18c = (int *)((int *)((int)piVar22 +
                           ((int)ppppiVar3 - (int)(ppppiVar21 + 2) & 0xfffffff8U) + 8));
      }
      local_190 = (int *)(piVar22);
      FUN_0010d8ec((int *)((int *)&local_184),(undefined4)(param_1),(int)((int)param_2),(undefined4 *)(&local_190));
      FUN_000b44f8((int *)(param_3),(int *)((int *)&local_184));
      if (local_184 != (void *)0x0) {
        operator_delete(local_184);
      }
      if (local_190 != (int *)0x0) {
        operator_delete(local_190);
      }
      uVar29 = 1;
      goto LAB_0010e7f0;
    }
  }
  uVar29 = 0;
LAB_0010e7f0:
  if (local_19c != (int ****)0x0) {
    operator_delete(local_19c);
  }
  FUN_00051af0((undefined4 *)(&local_1a8));
  FUN_00051af0((undefined4 *)(&local_1c0));
  if (local_13c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_13c);
      iVar4 = *local_13c;
      bVar27 = (bool)hasExclusiveAccess(local_13c);
    } while (!bVar27);
    *local_13c = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      opencv_28289c((int)((int)&local_150));
    }
  }
  iVar4 = 0;
  local_130 = 0;
  local_134 = 0;
  local_138 = 0;
  local_140 = 0;
  if (0 < local_14c) {
    puVar8 = (undefined4 *)(local_128 + -1);
    do {
      puVar8 = (undefined4 *)(puVar8 + 1);
      *puVar8 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_14c);
  }
  local_13c = (int *)((int *)0x0);
  if (local_124 != &local_120) {
    opencv_27f94c((int)((int)local_124));
  }
  return uVar29;
}

