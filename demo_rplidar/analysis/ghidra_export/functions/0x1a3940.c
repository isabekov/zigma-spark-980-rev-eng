
void FUN_001a3940(undefined4 param_1,undefined4 *******param_2,int param_3)

{
  bool bVar1;
  double dVar2;
  ostream *poVar3;
  undefined4 ******ppppppuVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 **ppuVar9;
  undefined4 ******ppppppuVar10;
  undefined4 *puVar11;
  undefined1 **ppuVar12;
  undefined4 *puVar13;
  byte bVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  void **ppvVar18;
  undefined1 *puVar19;
  undefined4 ******ppppppuVar20;
  undefined4 *puVar21;
  uint in_fpscr;
  undefined4 uVar22;
  double in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  double in_d1;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 in_s5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  double dVar23;
  int local_1ac;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  undefined4 *local_180;
  undefined4 *local_17c;
  undefined4 *local_178;
  undefined4 local_174;
  undefined4 *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined1 **local_150;
  undefined1 **local_14c;
  undefined4 **local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 **local_13c;
  undefined1 **local_138;
  undefined4 **local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 ******local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 *local_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  local_d4 = 0;
  local_e0 = (undefined4 *)(&local_100);
  local_d8 = 0;
  local_fc = 0;
  local_100 = 0;
  local_104 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f8 = 0;
  local_f4 = (int *)((int *)0x0);
  local_e4 = 0;
  dVar2 = BITCAST(double, CONCAT44(in_s5,in_s4));
  local_108 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_dc = (undefined4 *)(&local_d8);
  opencv_2829f4((undefined4 *)(&local_98),(undefined4)(&local_108));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(param_2),(int *)(&local_98));
  local_188 = (undefined4 *)((undefined4 *)0x0);
  local_184 = (undefined4 *)((undefined4 *)0x0);
  local_180 = (undefined4 *)((undefined4 *)0x0);
  puts("starting eroding");
  local_1ac = 0x49;
  do {
    local_9c = 0;
    local_a0 = 0;
    local_c8 = 0;
    local_d0 = 0x42ff0000;
    local_b0 = 0;
    local_b8 = 0;
    local_c0 = 0;
    local_ac = 0;
    local_a8 = (undefined8 *)(&local_c8);
    local_a4 = (undefined4 *)(&local_a0);
    opencv_28297c((undefined4 *)(&local_164),(undefined4)(&local_108));
    opencv_2829f4((undefined4 *)(&local_150),(undefined4)(&local_d0));
    local_98 = 0x42ff0000;
    local_64 = 0;
    local_68 = 0;
    local_8c = 0;
    local_90 = 0;
    local_94 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_88 = 0;
    local_84 = (int *)((int *)0x0);
    local_74 = 0;
    local_70 = (undefined4 *)(&local_90);
    local_6c = (undefined4 *)(&local_68);
    opencv_28297c((undefined4 *)(&local_13c),(undefined4)(&local_98));
    local_170 = (undefined4 *)((undefined4 *)0xffffffff);
    local_16c = 0xffffffff;
    local_128 = 0x7fefffffffffffff;
    local_120 = 0x7fefffffffffffff;
    local_118 = 0x7fefffffffffffff;
    local_110 = 0x7fefffffffffffff;
    opencv_36aff4((undefined4)(&local_164),(undefined4)(&local_150),(undefined4)(&local_13c),(undefined4 *)(&local_170),(undefined4)(1),(undefined4)(0),(undefined4)(&local_128));
    if (local_84 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_84);
        iVar7 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        opencv_28289c((int)((int)&local_98));
      }
    }
    iVar7 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_88 = 0;
    if (0 < local_94) {
      puVar8 = (undefined4 *)(local_70 + -1);
      do {
        puVar8 = (undefined4 *)(puVar8 + 1);
        *puVar8 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_94);
    }
    local_84 = (int *)((int *)0x0);
    if (local_6c != &local_68) {
      opencv_27f94c((int)((int)local_6c));
    }
    if (local_c0._4_4_ != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_c0._4_4_);
        bVar1 = (bool)hasExclusiveAccess(local_c0._4_4_);
      } while (!bVar1);
      *local_c0._4_4_ = *local_c0._4_4_ + 1;
      DataMemoryBarrier(0x1b);
    }
    if (local_f4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_f4);
        iVar7 = *local_f4;
        bVar1 = (bool)hasExclusiveAccess(local_f4);
      } while (!bVar1);
      *local_f4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        opencv_28289c((int)((int)&local_108));
      }
    }
    puVar8 = (undefined4 *)(local_a4);
    iVar7 = 0;
    local_e8 = 0;
    local_ec = 0;
    local_f0 = 0;
    local_f8 = 0;
    if (local_104 < 1) {
LAB_001a3b5a:
      local_108 = (undefined4 ******)((undefined4 ******)local_d0);
      if (2 < local_d0._4_4_) goto LAB_001a422e;
      local_104 = local_d0._4_4_;
      local_100 = (undefined4)local_c8;
      local_fc = local_c8._4_4_;
      *local_dc = *local_a4;
      local_dc[1] = puVar8[1];
    }
    else {
      puVar5 = (undefined4 *)(local_e0 + -1);
      do {
        puVar5 = (undefined4 *)(puVar5 + 1);
        *puVar5 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_104);
      if (local_104 < 3) goto LAB_001a3b5a;
LAB_001a422e:
      local_108 = (undefined4 ******)((undefined4 ******)local_d0);
      local_f4 = (int *)((int *)0x0);
      opencv_288510((int)((int)&local_108),(int)((int)&local_d0));
    }
    local_f8 = (undefined4)local_c0;
    local_ec = local_b8._4_4_;
    local_e8 = local_b0;
    local_98 = 0x42ff0000;
    local_f0 = (undefined4)local_b8;
    local_64 = 0;
    local_f4 = (int *)(local_c0._4_4_);
    local_68 = 0;
    local_8c = 0;
    local_e4 = local_ac;
    local_90 = 0;
    local_94 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_88 = 0;
    local_84 = (int *)((int *)0x0);
    local_74 = 0;
    local_70 = (undefined4 *)(&local_90);
    local_6c = (undefined4 *)(&local_68);
    opencv_2829f4((undefined4 *)((undefined4 *)&local_128),(undefined4)(&local_98));
    opencv_29c588((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),
                  (undefined4 *******)((undefined4 *******)&local_d0),(int *)((int *)&local_128));
    local_17c = (undefined4 *)((undefined4 *)0x0);
    local_178 = (undefined4 *)((undefined4 *)0x0);
    local_174 = 0;
    local_170 = (undefined4 *)((undefined4 *)0x0);
    local_16c = 0;
    local_168 = 0;
    opencv_2829f4((undefined4 *)(&local_150),(undefined4)(&local_98));
    local_138 = (undefined1 **)((undefined1 **)0x8004000c);
    local_130 = 0;
    local_12c = 0;
    local_13c = (undefined1 **)((undefined1 **)&DAT_004651c8);
    local_164 = 0;
    local_160 = 0;
    local_118 = local_118 & 0xffffffff00000000;
    local_120 = ZEXT48(&local_170);
    local_128 = 0x8003001c004651c8;
    local_134 = (undefined4 **)(&local_17c);
    opencv_35aa14((undefined4 *)(&local_150),(int *)((int *)&local_13c),(int *)((int *)&local_128),(undefined4)(2),(undefined4)(2),(undefined4 *)(&local_164));
    iVar7 = (int)local_178 - (int)local_17c;
    puVar8 = (undefined4 *)(local_170);
    puVar5 = (undefined4 *)(local_178);
    puVar6 = (undefined4 *)(local_17c);
    if (0xb < iVar7) {
      ppvVar18 = (void **)((void **)0x0);
      do {
        while( true ) {
          if (puVar8[(int)ppvVar18 * 4 + 3] == -1) break;
LAB_001a3c74:
          ppvVar18 = (void **)((void **)((int)ppvVar18 + 1));
          if ((iVar7 >> 2) * -0x55555555 <= (int)ppvVar18) goto LAB_001a3d62;
        }
        local_120 = ZEXT48(puVar6 + (int)ppvVar18 * 3);
        local_128 = 0x8003000c00465190;
        local_118 = local_118 & 0xffffffff00000000;
        uVar22 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
        dVar23 = in_d0 * in_d0 * BITCAST(double, CONCAT44(extraout_s1,uVar22));
        iVar7 = (int)local_178 - (int)local_17c;
        puVar5 = (undefined4 *)(local_178);
        puVar6 = (undefined4 *)(local_17c);
        if (0xb < iVar7) {
          iVar15 = 0;
          do {
            while ((void **)local_170[iVar15 * 4 + 3] != ppvVar18) {
              iVar15 = iVar15 + 1;
              if ((iVar7 >> 2) * -0x55555555 <= iVar15) goto LAB_001a3d3c;
            }
            local_120 = ZEXT48(puVar6 + iVar15 * 3);
            local_128 = 0x8003000c00465190;
            local_118 = local_118 & 0xffffffff00000000;
            uVar22 = opencv_35c1c8((undefined4 *)((undefined4 *)&local_128),(undefined4)(0));
            iVar15 = iVar15 + 1;
            dVar23 = dVar23 - in_d0 * in_d0 * BITCAST(double, CONCAT44(extraout_s1_00,uVar22));
            iVar7 = (int)local_178 - (int)local_17c;
            puVar5 = (undefined4 *)(local_178);
            puVar6 = (undefined4 *)(local_17c);
          } while (iVar15 < (iVar7 >> 2) * -0x55555555);
        }
LAB_001a3d3c:
        puVar8 = (undefined4 *)(local_184);
        in_fpscr = in_fpscr & 0xfffffff;
        if ((in_d1 < dVar23) &&
           (uVar17 = in_fpscr | (uint)(dVar2 < dVar23) << 0x1f | (uint)(dVar2 == dVar23) << 0x1e,
           in_fpscr = uVar17 | (uint)(NAN(dVar2) || NAN(dVar23)) << 0x1c,
           bVar14 = (byte)(uVar17 >> 0x18),
           !((bool)(bVar14 >> 6 & 1) || bVar14 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))) {
          piVar16 = (int *)(puVar6 + (int)ppvVar18 * 3);
          if (local_184 == local_180) {
            FUN_000542d8((undefined4 *)(&local_188),(undefined4 *)(piVar16));
          }
          else {
            if (local_184 != (undefined4 *)0x0) {
              iVar7 = piVar16[1];
              iVar15 = *piVar16;
              *local_184 = 0;
              local_184[1] = 0;
              uVar17 = iVar7 - iVar15;
              local_184[2] = 0;
              if ((int)uVar17 >> 3 == 0) {
                puVar5 = (undefined4 *)((undefined4 *)0x0);
              }
              else {
                if (0x1fffffff < (uint)((int)uVar17 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                puVar5 = (undefined4 *)(operator_new(uVar17));
              }
              *puVar8 = puVar5;
              puVar8[2] = uVar17 + (int)puVar5;
              puVar8[1] = puVar5;
              puVar21 = (undefined4 *)((undefined4 *)*piVar16);
              puVar6 = (undefined4 *)((undefined4 *)piVar16[1]);
              if (puVar21 != puVar6) {
                puVar11 = (undefined4 *)(puVar5);
                puVar13 = (undefined4 *)(puVar21);
                do {
                  if (puVar11 != (undefined4 *)0x0) {
                    *puVar11 = *puVar13;
                    puVar11[1] = puVar13[1];
                  }
                  puVar13 = (undefined4 *)(puVar13 + 2);
                  puVar11 = (undefined4 *)(puVar11 + 2);
                } while (puVar6 != puVar13);
                puVar5 = (undefined4 *)((undefined4 *)
                         ((int)puVar5 + ((int)puVar6 - (int)(puVar21 + 2) & 0xfffffff8U) + 8));
              }
              puVar8[1] = puVar5;
            }
            local_184 = (undefined4 *)(local_184 + 3);
          }
          opencv_2829f4((undefined4 *)(&local_164),(undefined4)(&local_108));
          local_150 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          local_14c = (undefined1 **)((undefined1 **)0x8004000c);
          local_190 = 0;
          local_18c = 0;
          local_128 = 0;
          local_120 = 0;
          local_118 = 0;
          local_110 = 0;
          local_138 = (undefined1 **)((undefined1 **)0x8003001c);
          local_144 = 0;
          local_140 = 0;
          local_130 = 0;
          local_12c = 0;
          local_148 = (undefined4 **)(&local_17c);
          local_13c = (undefined1 **)(local_150);
          local_134 = (undefined4 **)(&local_170);
          opencv_35b1b0((undefined4)((int)extraout_d0_02),(undefined4)((int)((ulonglong)extraout_d0_02 >> 0x20)),
                        (undefined4)((int)extraout_d1_00),(undefined4)((int)((ulonglong)extraout_d1_00 >> 0x20)),(undefined4)(extraout_s4_00),
                        (undefined4)(extraout_s5_00),(undefined4)((int)extraout_d3_00),(undefined4)((int)((ulonglong)extraout_d3_00 >> 0x20)),
                        (undefined4 *)(&local_164),(int *)((int *)&local_150),(void **)(ppvVar18),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(&local_13c),(int)(2),
                        (undefined4 *)(&local_190));
          iVar7 = (int)local_178 - (int)local_17c;
          puVar8 = (undefined4 *)(local_170);
          puVar5 = (undefined4 *)(local_178);
          puVar6 = (undefined4 *)(local_17c);
          goto LAB_001a3c74;
        }
        ppvVar18 = (void **)((void **)((int)ppvVar18 + 1));
        puVar8 = (undefined4 *)(local_170);
      } while ((int)ppvVar18 < (iVar7 >> 2) * -0x55555555);
    }
LAB_001a3d62:
    if (puVar8 != (undefined4 *)0x0) {
      operator_delete(puVar8);
      puVar5 = (undefined4 *)(local_178);
      puVar6 = (undefined4 *)(local_17c);
    }
    if (puVar6 != puVar5) {
      do {
        if ((void *)*puVar6 != (void *)0x0) {
          operator_delete((void *)*puVar6);
        }
        puVar6 = (undefined4 *)(puVar6 + 3);
      } while (puVar6 != puVar5);
      puVar5 = (undefined4 *)(local_17c);
    }
    if (puVar5 != (undefined4 *)0x0) {
      operator_delete(puVar5);
    }
    if (local_84 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_84);
        iVar7 = *local_84;
        bVar1 = (bool)hasExclusiveAccess(local_84);
      } while (!bVar1);
      *local_84 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        opencv_28289c((int)((int)&local_98));
      }
    }
    iVar7 = 0;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    local_88 = 0;
    if (0 < local_94) {
      puVar8 = (undefined4 *)(local_70 + -1);
      do {
        puVar8 = (undefined4 *)(puVar8 + 1);
        *puVar8 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_94);
    }
    local_84 = (int *)((int *)0x0);
    if (local_6c != &local_68) {
      opencv_27f94c((int)((int)local_6c));
    }
    if (local_c0._4_4_ != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_c0._4_4_);
        iVar7 = *local_c0._4_4_;
        bVar1 = (bool)hasExclusiveAccess(local_c0._4_4_);
      } while (!bVar1);
      *local_c0._4_4_ = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        opencv_28289c((int)((int)&local_d0));
      }
    }
    iVar7 = 0;
    local_b0 = 0;
    local_b8 = 0;
    if (0 < local_d0._4_4_) {
      puVar8 = (undefined4 *)((undefined4 *)((int)local_a8 + -4));
      do {
        puVar8 = (undefined4 *)(puVar8 + 1);
        *puVar8 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_d0._4_4_);
    }
    local_c0 = 0;
    if (local_a4 != &local_a0) {
      opencv_27f94c((int)((int)local_a4));
    }
    local_1ac = local_1ac + -1;
    if (local_1ac == 0) {
      std____ostream_insert_char_std__char_traits_char
                ((ostream *)&std__cout,"Segmentation Found ",0x13);
      poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)&std__cout));
      std____ostream_insert_char_std__char_traits_char(poVar3," rooms.",7);
      piVar16 = (int *)(*(int **)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x7c));
      if (piVar16 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_cast();
      }
      if ((char)piVar16[7] == '\0') {
        std__ctype_char____M_widen_init();
        if (*(code **)(*piVar16 + 0x18) != (code *)&LAB_000260ac_1) {
          (**(code **)(*piVar16 + 0x18))(piVar16,10);
        }
      }
      std__ostream__put((char)poVar3);
      std__ostream__flush();
      local_64 = 0;
      local_98 = 0x42ff0000;
      local_68 = 0;
      local_8c = 0;
      local_90 = 0;
      local_94 = 0;
      local_78 = 0;
      local_7c = 0;
      local_80 = 0;
      local_88 = 0;
      local_84 = (int *)((int *)0x0);
      local_74 = 0;
      local_70 = (undefined4 *)(&local_90);
      local_6c = (undefined4 *)(&local_68);
      opencv_2829f4((undefined4 *)((undefined4 *)&local_d0),(undefined4)(param_3));
      opencv_27e9d8((undefined4)(0),(undefined4)(0x40700000),(undefined4 *******)(param_2),(int *)((int *)&local_d0),(uint)(4));
      local_150 = (undefined1 **)((undefined1 **)0x0);
      local_14c = (undefined1 **)((undefined1 **)0x0);
      local_148 = (undefined4 **)((undefined4 **)0x0);
      if (0xb < (int)local_184 - (int)local_188) {
        ppvVar18 = (void **)((void **)0x0);
        do {
          iVar7 = 0;
          do {
            iVar15 = rand();
            local_120 = 0;
            local_13c = (undefined1 **)((undefined1 **)0x0);
            iVar7 = iVar7 + 1;
            local_138 = (undefined1 **)((undefined1 **)0x0);
            local_134 = (undefined4 **)((undefined4 **)0x0);
            local_118 = 0;
            local_110 = 0;
            uVar17 = (int)local_14c - (int)local_150;
            local_128 = VCVT_S32_TO_F64(iVar15 % 0xcc00 + 0x3300,(byte)(in_fpscr >> 0x16) & 3);
            if ((int)uVar17 >> 5 == 0) {
              local_13c = (undefined1 **)((undefined1 **)0x0);
            }
            else {
              if (0x7ffffff < (uint)((int)uVar17 >> 5)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              local_13c = (undefined1 **)(operator_new(uVar17));
            }
            local_134 = (undefined4 **)((undefined4 **)(uVar17 + (int)local_13c));
            local_138 = (undefined1 **)(local_13c);
            if (local_150 != local_14c) {
              ppuVar9 = (undefined1 **)(local_13c);
              ppuVar12 = (undefined1 **)(local_150);
              do {
                if (ppuVar9 != (undefined1 **)0x0) {
                  puVar19 = (undefined1 *)(ppuVar12[1]);
                  *ppuVar9 = (undefined1 *)(*ppuVar12);
                  ppuVar9[1] = (undefined1 *)(puVar19);
                  puVar19 = (undefined1 *)(ppuVar12[3]);
                  ppuVar9[2] = (undefined1 *)(ppuVar12[2]);
                  ppuVar9[3] = (undefined1 *)(puVar19);
                  puVar19 = (undefined1 *)(ppuVar12[5]);
                  ppuVar9[4] = (undefined1 *)(ppuVar12[4]);
                  ppuVar9[5] = (undefined1 *)(puVar19);
                  puVar19 = (undefined1 *)(ppuVar12[7]);
                  ppuVar9[6] = (undefined1 *)(ppuVar12[6]);
                  ppuVar9[7] = (undefined1 *)(puVar19);
                }
                ppuVar12 = (undefined1 **)(ppuVar12 + 8);
                ppuVar9 = (undefined1 **)(ppuVar9 + 8);
              } while (ppuVar12 != local_14c);
              local_138 = (undefined1 **)((undefined1 **)
                          ((int)local_13c +
                          ((int)ppuVar12 - (int)(local_150 + 8) & 0xffffffe0U) + 0x20));
            }
            local_d0 = local_128;
            local_c8 = local_120;
            local_c0 = local_118;
            local_b8 = local_110;
            uVar22 = FUN_001a3748((undefined4 *)(&local_13c),(double *)((double *)&local_d0));
            bVar14 = (byte)uVar22 ^ 1;
            if (0xfa < iVar7) {
              bVar14 = bVar14 | 1;
            }
            if (local_13c != (undefined1 **)0x0) {
              operator_delete(local_13c);
            }
          } while (bVar14 == 0);
          opencv_2829f4((undefined4 *)(&local_13c),(undefined4)(param_3));
          local_c8 = ZEXT48(&local_188);
          local_d0 = 0x8004000c00465190;
          local_c0 = local_c0 & 0xffffffff00000000;
          puVar8 = (undefined4 *)(opencv_282bf4());
          local_164 = 0;
          local_160 = 0;
          opencv_35b1b0((undefined4)((int)extraout_d0_01),(undefined4)((int)((ulonglong)extraout_d0_01 >> 0x20)),
                        (undefined4)((int)extraout_d1),(undefined4)((int)((ulonglong)extraout_d1 >> 0x20)),(undefined4)(extraout_s4),
                        (undefined4)(extraout_s5),(undefined4)((int)extraout_d3),(undefined4)((int)((ulonglong)extraout_d3 >> 0x20)),
                        (undefined4 *)(&local_13c),(int *)((int *)&local_d0),(void **)(ppvVar18),(undefined8 *)(&local_128),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar8),
                        (int)(0x7fffffff),(undefined4 *)(&local_164));
          if ((undefined4 **)local_14c == local_148) {
            FUN_001a3868((int *)((int *)&local_150),(undefined4 *)((undefined4 *)&local_128));
          }
          else {
            if (local_14c != (undefined1 **)0x0) {
              *local_14c = (undefined1 *)((undefined1 *)local_128);
              local_14c[1] = (undefined1 *)(local_128._4_4_);
              local_14c[2] = (undefined1 *)((undefined1 *)local_120);
              local_14c[3] = (undefined1 *)(local_120._4_4_);
              local_14c[4] = (undefined1 *)((undefined1 *)local_118);
              local_14c[5] = (undefined1 *)(local_118._4_4_);
              local_14c[6] = (undefined1 *)((undefined1 *)local_110);
              local_14c[7] = (undefined1 *)(local_110._4_4_);
            }
            local_14c = (undefined1 **)(local_14c + 8);
          }
          ppvVar18 = (void **)((void **)((int)ppvVar18 + 1));
        } while ((int)ppvVar18 < ((int)local_184 - (int)local_188 >> 2) * -0x55555555);
      }
      puts("starting getting obstacle information");
      ppppppuVar10 = (undefined4 ******)(param_2[2]);
      if (0 < (int)ppppppuVar10) {
        ppppppuVar4 = (undefined4 ******)(param_2[3]);
        iVar7 = 0;
        do {
          if (0 < (int)ppppppuVar4) {
            ppppppuVar20 = (undefined4 ******)(param_2[4]);
            iVar15 = 0;
            ppppppuVar10 = (undefined4 ******)(param_2[0xb]);
            do {
              if (*(char *)((int)ppppppuVar20 + iVar15 + (int)*ppppppuVar10 * iVar7) == '\0') {
                *(undefined4 *)
                 (*(int *)(param_3 + 0x10) + iVar15 * 4 + **(int **)(param_3 + 0x2c) * iVar7) = 0;
                ppppppuVar4 = (undefined4 ******)(param_2[3]);
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)ppppppuVar4);
            ppppppuVar10 = (undefined4 ******)(param_2[2]);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)ppppppuVar10);
      }
      puts("drawn obstacles in map");
      FUN_001bc8d0((undefined4 *******)((undefined4 *******)param_3));
      puts("filled white pixels in new map");
      if (local_150 != (undefined1 **)0x0) {
        operator_delete(local_150);
      }
      if (local_84 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_84);
          iVar7 = *local_84;
          bVar1 = (bool)hasExclusiveAccess(local_84);
        } while (!bVar1);
        *local_84 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          opencv_28289c((int)((int)&local_98));
        }
      }
      iVar7 = 0;
      local_78 = 0;
      local_7c = 0;
      local_80 = 0;
      local_88 = 0;
      if (0 < local_94) {
        puVar8 = (undefined4 *)(local_70 + -1);
        do {
          puVar8 = (undefined4 *)(puVar8 + 1);
          *puVar8 = 0;
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_94);
      }
      local_84 = (int *)((int *)0x0);
      if (local_6c != &local_68) {
        opencv_27f94c((int)((int)local_6c));
      }
      puVar8 = (undefined4 *)(local_184);
      puVar5 = (undefined4 *)(local_188);
      if (local_188 != local_184) {
        do {
          if ((void *)*puVar5 != (void *)0x0) {
            operator_delete((void *)*puVar5);
          }
          puVar5 = (undefined4 *)(puVar5 + 3);
        } while (puVar8 != puVar5);
        puVar8 = (undefined4 *)(local_188);
      }
      if (puVar8 != (undefined4 *)0x0) {
        operator_delete(puVar8);
      }
      if (local_f4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_f4);
          iVar7 = *local_f4;
          bVar1 = (bool)hasExclusiveAccess(local_f4);
        } while (!bVar1);
        *local_f4 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          opencv_28289c((int)((int)&local_108));
        }
      }
      iVar7 = 0;
      local_e8 = 0;
      local_ec = 0;
      local_f0 = 0;
      local_f8 = 0;
      if (0 < local_104) {
        puVar8 = (undefined4 *)(local_e0 + -1);
        do {
          puVar8 = (undefined4 *)(puVar8 + 1);
          *puVar8 = 0;
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_104);
      }
      local_f4 = (int *)((int *)0x0);
      if (local_dc != &local_d8) {
        opencv_27f94c((int)((int)local_dc));
      }
      return;
    }
  } while( true );
}

