
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RoomSegmentMorphological_vf03(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 extraout_r2;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 ******ppppppuVar16;
  int iVar17;
  _Rb_tree_node_base *p_Var18;
  _Rb_tree_node_base *p_Var19;
  _Rb_tree_node_base *p_Var20;
  undefined4 *puVar21;
  undefined1 uVar22;
  undefined4 ******ppppppuVar23;
  undefined4 *******pppppppuVar24;
  uint uVar25;
  undefined4 *puVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  int *piVar30;
  undefined4 *puVar31;
  uint in_fpscr;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  void **local_3f0;
  undefined1 **local_3ec;
  ulonglong local_3e0;
  int local_3d8;
  int local_3d0;
  int local_374;
  undefined4 local_35c;
  undefined4 local_358;
  int *local_354;
  int local_350;
  undefined4 local_34c;
  void *local_348;
  undefined4 local_344;
  undefined4 local_340;
  int *local_33c;
  int *local_338;
  int *local_334;
  int *local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined1 **local_310;
  undefined4 local_30c;
  int **local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined1 **local_2fc;
  int local_2f8;
  int **local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined1 auStack_2e8 [4];
  undefined4 local_2e4;
  _Rb_tree_node_base *local_2e0;
  _Rb_tree_node_base *local_2dc;
  _Rb_tree_node_base *local_2d8;
  int local_2d4;
  undefined4 ******local_2d0;
  undefined4 local_2cc;
  undefined4 ******local_2c8;
  undefined4 ******local_2c4;
  int local_2c0;
  undefined4 local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  undefined4 local_2ac;
  undefined4 *******local_2a8;
  undefined4 *******local_2a4;
  undefined4 ******local_2a0;
  undefined4 local_29c;
  undefined4 ******local_298;
  undefined4 local_294;
  int local_290;
  int local_28c;
  int local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  int *local_270;
  int *local_26c;
  int local_268 [12];
  int *local_238;
  int *local_234;
  int local_230 [16];
  undefined4 local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int *local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  int *local_1c8;
  int *local_1c4;
  int local_1c0 [44];
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  uint local_f0;
  undefined4 local_ec;
  undefined8 *local_e8;
  int *local_e4;
  int local_e0;
  undefined1 *local_dc;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [4];
  int local_cc;
  undefined4 local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_a8;
  undefined1 *local_a4;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [4];
  int local_94;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_70;
  undefined1 *local_6c;
  undefined1 auStack_68 [60];
  
  ppppppuVar23 = (undefined4 ******)((undefined4 ******)param_2[0xe]);
  ppppppuVar16 = (undefined4 ******)((undefined4 ******)param_2[0xd]);
  local_2c0 = *param_2;
  local_2cc = 2;
  local_2b0 = (int)ppppppuVar16 * (int)ppppppuVar23 + local_2c0;
  local_2b8 = local_2c0;
  local_2d0 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  iVar11 = 0;
  local_2c8 = (undefined4 ******)(ppppppuVar23);
  local_2c4 = (undefined4 ******)(ppppppuVar16);
  pppppppuVar24 = (undefined4 *******)((undefined4 *******)0x42ff4000);
  if (0 < (int)ppppppuVar23) {
    pppppppuVar24 = (undefined4 *******)(&local_2d0);
  }
  local_2b4 = local_2b0;
  local_2a8 = (undefined4 *******)(&local_2c8);
  local_2a4 = (undefined4 *******)(&local_2a0);
  local_2a0 = (undefined4 ******)(ppppppuVar16);
  local_29c = 1;
  local_2bc = 0;
  local_2ac = 0;
  if (0 < (int)ppppppuVar23) {
    do {
      if (0 < (int)ppppppuVar16) {
        iVar9 = 0;
        do {
          iVar17 = (int)*pppppppuVar24[0xb] * iVar11 + iVar9;
          iVar9 = iVar9 + 1;
          uVar22 = 0xff;
          if (*(byte *)((int)pppppppuVar24[4] + iVar17) < 0xa1) {
            uVar22 = 0;
          }
          *(undefined1 *)((int)pppppppuVar24[4] + iVar17) = uVar22;
          ppppppuVar16 = (undefined4 ******)(pppppppuVar24[3]);
        } while (iVar9 < (int)ppppppuVar16);
        ppppppuVar23 = (undefined4 ******)(pppppppuVar24[2]);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)ppppppuVar23);
  }
  local_298 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_270 = (int *)(&local_290);
  local_26c = (int *)(local_268);
  local_268[1] = 0;
  local_268[0] = 0;
  local_28c = 0;
  local_290 = 0;
  local_294 = 0;
  local_278 = 0;
  local_27c = 0;
  local_280 = 0;
  local_288 = 0;
  local_284 = 0;
  local_274 = 0;
  FUN_001a3940((undefined4)(param_1 + 4),(undefined4 *******)(&local_2d0),(int)((int)&local_298));
  iVar11 = 0;
  local_2e4 = 0;
  local_2e0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_2d4 = 0;
  local_2dc = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2e4);
  local_2d8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2e4);
  if (0 < local_290) {
    iVar29 = 0;
    iVar9 = local_28c;
    iVar17 = local_290;
    do {
      if (0 < iVar9) {
        iVar17 = 0;
        do {
          iVar6 = *(int *)(local_288 + iVar17 * 4 + *local_26c * iVar11);
          local_110 = CONCAT44(local_110._4_4_,iVar6);
          if (iVar6 - 1U < 0xfeff) {
            p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2e4);
            if (local_2e0 == (_Rb_tree_node_base *)0x0) {
LAB_00134cc4:
              local_310 = (undefined1 **)((undefined1 **)&local_110);
              p_Var8 = (_Rb_tree_node_base *)(FUN_00132d50((int)((int)auStack_2e8),(_Rb_tree_node_base *)(p_Var8),(undefined4 *)(&local_310)));
              iVar9 = local_28c;
            }
            else {
              p_Var20 = (_Rb_tree_node_base *)(local_2e0);
              p_Var19 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2e4);
              do {
                if (*(int *)(p_Var20 + 0x10) < iVar6) {
                  p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var20 + 0xc));
                }
                else {
                  p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var20 + 8));
                  p_Var19 = (_Rb_tree_node_base *)(p_Var20);
                }
                p_Var20 = (_Rb_tree_node_base *)(p_Var18);
              } while (p_Var18 != (_Rb_tree_node_base *)0x0);
              if ((p_Var19 != (_Rb_tree_node_base *)&local_2e4) &&
                 (*(int *)(p_Var19 + 0x10) <= iVar6)) goto LAB_001343a6;
              p_Var19 = (_Rb_tree_node_base *)(local_2e0);
              do {
                if (*(int *)(p_Var19 + 0x10) < iVar6) {
                  p_Var20 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var19 + 0xc));
                }
                else {
                  p_Var20 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var19 + 8));
                  p_Var8 = (_Rb_tree_node_base *)(p_Var19);
                }
                p_Var19 = (_Rb_tree_node_base *)(p_Var20);
              } while (p_Var20 != (_Rb_tree_node_base *)0x0);
              if ((p_Var8 == (_Rb_tree_node_base *)&local_2e4) || (iVar6 < *(int *)(p_Var8 + 0x10)))
              goto LAB_00134cc4;
            }
            *(int *)(p_Var8 + 0x14) = iVar29;
            iVar29 = iVar29 + 1;
          }
LAB_001343a6:
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar9);
        iVar17 = local_290;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar17);
  }
  local_3ec = (undefined1 **)((undefined1 **)&local_110);
  local_268[2] = 0x42ff0000;
  local_238 = (int *)(local_268 + 4);
  local_234 = (int *)(local_230);
  local_230[1] = 0;
  local_230[0] = 0;
  local_268[5] = 0;
  local_268[4] = 0;
  local_268[3] = 0;
  local_268[10] = 0;
  local_268[9] = 0;
  local_268[8] = 0;
  local_268[6] = 0;
  local_268[7] = 0;
  local_268[0xb] = 0;
  opencv_2829f4((undefined4 *)(local_3ec),(undefined4)(local_268 + 2));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(&local_298),(int *)((int *)local_3ec));
  if (0 < local_290) {
    iVar17 = 0;
    iVar11 = local_28c;
    iVar9 = local_290;
    do {
      if (0 < iVar11) {
        iVar9 = 0;
        do {
          while( true ) {
            iVar29 = local_268[6];
            iVar6 = iVar9 * 4;
            iVar12 = *(int *)(*local_26c * iVar17 + local_288 + iVar6);
            local_110 = CONCAT44(local_110._4_4_,iVar12);
            if (0xfefe < iVar12 - 1U) break;
            iVar11 = *local_234;
            p_Var8 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_2e4);
            p_Var19 = (_Rb_tree_node_base *)(local_2e0);
            if (local_2e0 == (_Rb_tree_node_base *)0x0) {
LAB_00134ca2:
              local_2fc = (undefined1 **)(local_3ec);
              p_Var8 = (_Rb_tree_node_base *)(FUN_00132d50((int)((int)auStack_2e8),(_Rb_tree_node_base *)(p_Var8),(undefined4 *)(&local_2fc)));
            }
            else {
              do {
                if (*(int *)(p_Var19 + 0x10) < iVar12) {
                  p_Var20 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var19 + 0xc));
                }
                else {
                  p_Var20 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var19 + 8));
                  p_Var8 = (_Rb_tree_node_base *)(p_Var19);
                }
                p_Var19 = (_Rb_tree_node_base *)(p_Var20);
              } while (p_Var20 != (_Rb_tree_node_base *)0x0);
              if ((p_Var8 == (_Rb_tree_node_base *)&local_2e4) || (iVar12 < *(int *)(p_Var8 + 0x10))
                 ) goto LAB_00134ca2;
            }
            iVar9 = iVar9 + 1;
            *(int *)(iVar29 + iVar11 * iVar17 + iVar6) = *(int *)(p_Var8 + 0x14) + 1;
            iVar11 = local_28c;
            if (local_28c <= iVar9) goto LAB_00134492;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar11);
LAB_00134492:
        iVar9 = local_290;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < iVar9);
  }
  local_354 = (int *)((int *)0x0);
  local_350 = 0;
  local_34c = 0;
  local_348 = (void *)((void *)0x0);
  local_344 = 0;
  local_340 = 0;
  local_110 = CONCAT44(*local_238,local_238[1]);
  opencv_2a365c((undefined4 *)(&local_1f0),(undefined4 *)(local_3ec),(undefined4)(0x10));
  piVar1 = (int *)(local_230 + 2);
  FUN_0012ab50((undefined4 *)(piVar1),(undefined4 *)(&local_1f0),(undefined4)(extraout_r2),(undefined4)(piVar1));
  FUN_00069330((int)((int)&local_1f0));
  iVar11 = local_2d4;
  if (0 < local_2d4) {
    local_3e0 = 0x3039;
    local_374 = 0;
    do {
      local_2f8 = *local_238;
      local_2fc = (undefined1 **)((undefined1 **)local_238[1]);
      opencv_2a365c((undefined4 *)(local_3ec),(undefined4 *)(&local_2fc),(undefined4)(0));
      local_1c8 = (int *)(&local_1e8);
      local_1f0 = 0x42ff0000;
      local_1c0[1] = 0;
      local_1c0[0] = 0;
      local_1e4 = 0;
      local_1e8 = 0;
      local_1ec = 0;
      local_1d0 = 0;
      local_1d4 = 0;
      local_1d8 = 0;
      local_1e0 = 0;
      local_1dc = (int *)((int *)0x0);
      local_1cc = 0;
      local_1c4 = (int *)(local_1c0);
      (**(code **)(*(int *)local_110 + 0xc))((int *)local_110,local_3ec,&local_1f0,0xffffffff);
      if (local_84 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_84);
          iVar9 = *local_84;
          bVar2 = (bool)hasExclusiveAccess(local_84);
        } while (!bVar2);
        *local_84 = iVar9 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar9 == 1) {
          opencv_28289c((int)((int)auStack_98));
        }
      }
      iVar9 = 0;
      local_78 = 0;
      local_7c = 0;
      local_80 = 0;
      local_88 = 0;
      if (0 < local_94) {
        puVar13 = (undefined4 *)((undefined4 *)(local_70 + -4));
        do {
          puVar13 = (undefined4 *)(puVar13 + 1);
          *puVar13 = 0;
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_94);
      }
      local_84 = (int *)((int *)0x0);
      if (local_6c != auStack_68) {
        opencv_27f94c((int)((int)local_6c));
      }
      if (local_bc != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_bc);
          iVar9 = *local_bc;
          bVar2 = (bool)hasExclusiveAccess(local_bc);
        } while (!bVar2);
        *local_bc = iVar9 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar9 == 1) {
          opencv_28289c((int)((int)auStack_d0));
        }
      }
      iVar9 = 0;
      local_b0 = 0;
      local_b4 = 0;
      local_b8 = 0;
      local_c0 = 0;
      if (0 < local_cc) {
        puVar13 = (undefined4 *)((undefined4 *)(local_a8 + -4));
        do {
          puVar13 = (undefined4 *)(puVar13 + 1);
          *puVar13 = 0;
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_cc);
      }
      local_bc = (int *)((int *)0x0);
      if (local_a4 != auStack_a0) {
        opencv_27f94c((int)((int)local_a4));
      }
      if (local_f8._4_4_ != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_f8._4_4_);
          iVar9 = *local_f8._4_4_;
          bVar2 = (bool)hasExclusiveAccess(local_f8._4_4_);
        } while (!bVar2);
        *local_f8._4_4_ = iVar9 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar9 == 1) {
          opencv_28289c((int)((int)&local_108));
        }
      }
      iVar9 = 0;
      local_e8 = (undefined8 *)((undefined8 *)0x0);
      local_ec = 0;
      local_f0 = 0;
      if (0 < local_108._4_4_) {
        puVar13 = (undefined4 *)((undefined4 *)(local_e0 + -4));
        do {
          puVar13 = (undefined4 *)(puVar13 + 1);
          *puVar13 = 0;
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_108._4_4_);
      }
      local_f8 = 0;
      if (local_dc != auStack_d8) {
        opencv_27f94c((int)((int)local_dc));
      }
      if (0 < local_1e8) {
        iVar9 = 0;
        do {
          if (0 < local_1e4) {
            iVar17 = 0;
            do {
              uVar22 = 0xff;
              if (*(int *)(local_268[6] + iVar17 * 4 + *local_234 * iVar9) != local_374 + 1) {
                uVar22 = 0;
              }
              *(undefined1 *)(*local_1c4 * iVar9 + local_1e0 + iVar17) = uVar22;
              iVar17 = iVar17 + 1;
            } while (iVar17 < local_1e4);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_1e8);
      }
      opencv_2829f4((undefined4 *)(&local_310),(undefined4)(&local_1f0));
      local_2f8 = 0x8004000c;
      local_2f0 = 0;
      local_2ec = 0;
      local_2fc = (undefined1 **)((undefined1 **)&DAT_004651c8);
      local_324 = 0;
      local_320 = 0;
      local_100 = local_100 & 0xffffffff00000000;
      local_108 = ZEXT48(&local_348);
      local_110 = 0x8003001c004651c8;
      local_2f4 = (int **)(&local_354);
      opencv_35aa14((undefined4 *)(&local_310),(int *)((int *)&local_2fc),(int *)((int *)local_3ec),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_324));
      local_33c = (int *)((int *)0x0);
      local_338 = (int *)((int *)0x0);
      piVar27 = (int *)((int *)(local_350 - (int)local_354));
      local_334 = (int *)((int *)0x0);
      uVar25 = ((int)piVar27 >> 2) * -0x55555555;
      if (uVar25 == 0) {
        local_338 = (int *)((int *)0x0);
        iVar9 = 0;
        local_334 = (int *)(piVar27);
      }
      else {
        if (0x15555555 < uVar25) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_33c = (int *)(operator_new((uint)piVar27));
        local_338 = (int *)((int *)((int)local_33c + (int)piVar27));
        piVar27 = (int *)(local_33c);
        do {
          if (piVar27 != (int *)0x0) {
            *piVar27 = 0;
            piVar27[1] = 0;
            piVar27[2] = 0;
          }
          uVar25 = uVar25 - 1;
          piVar27 = (int *)(piVar27 + 3);
        } while (uVar25 != 0);
        iVar9 = (local_350 - (int)local_354 >> 2) * -0x55555555;
        local_334 = (int *)(local_338);
      }
      if (0 < iVar9) {
        iVar17 = 0;
        iVar29 = 0;
        do {
          uVar25 = *(uint *)((int)local_354 + iVar17);
          uVar14 = *(uint *)((int)local_354 + iVar17 + 4);
          local_110 = 0x242ff400c;
          local_108 = CONCAT44(1,(int)(uVar14 - uVar25) >> 3);
          local_100 = 0;
          local_f8 = 0;
          local_ec = 0;
          local_dc = (undefined1 *)((undefined1 *)0x0);
          local_e0 = 0;
          if (uVar14 != uVar25) {
            local_100 = (ulonglong)uVar25;
            local_f8 = CONCAT44(uVar14,uVar25);
            local_dc = (undefined1 *)(&DAT_00000008);
            local_e0 = 8;
            local_f0 = uVar14;
          }
          local_e8 = (undefined8 *)(&local_108);
          local_e4 = (int *)(&local_e0);
          opencv_28297c((undefined4 *)(&local_310),(undefined4)(local_3ec));
          local_2fc = (undefined1 **)((undefined1 **)&DAT_004651c8);
          local_2f0 = 0;
          local_2ec = 0;
          local_2f8 = 0x8003000c;
          local_2f4 = (int **)((int **)((int)local_33c + iVar17));
          opencv_35c840((undefined4 *)(&local_310),(int *)((int *)&local_2fc),(int)(0),(uint)(1));
          if (local_100._4_4_ != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_100._4_4_);
              iVar9 = *local_100._4_4_;
              bVar2 = (bool)hasExclusiveAccess(local_100._4_4_);
            } while (!bVar2);
            *local_100._4_4_ = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 == 1) {
              opencv_28289c((int)((int)local_3ec));
            }
          }
          iVar9 = 0;
          local_f0 = 0;
          local_f8 = 0;
          if (0 < local_110._4_4_) {
            puVar13 = (undefined4 *)((undefined4 *)((int)local_e8 + -4));
            do {
              puVar13 = (undefined4 *)(puVar13 + 1);
              *puVar13 = 0;
              iVar9 = iVar9 + 1;
            } while (iVar9 < local_110._4_4_);
          }
          local_100 = 0;
          if (local_e4 != &local_e0) {
            opencv_27f94c((int)((int)local_e4));
          }
          iVar29 = iVar29 + 1;
          iVar17 = iVar17 + 0xc;
          iVar9 = (local_350 - (int)local_354 >> 2) * -0x55555555;
        } while (iVar29 < iVar9);
      }
      iVar17 = 0;
      if (iVar9 != 0) {
        iVar17 = local_354[1] - *local_354 >> 3;
      }
      iVar29 = 0;
      if (((int)local_338 - (int)local_33c >> 2) * -0x55555555 != 0) {
        iVar29 = local_33c[1] - *local_33c >> 3;
      }
      printf("[%d]contours.size=%d-%d,%d\n",local_374,iVar9,iVar17,iVar29);
      if (0xb < local_350 - (int)local_354) {
        local_3f0 = (void **)((void **)0x0);
        do {
          local_f8 = 0;
          uVar3 = (local_3e0 & 0xffffffff) * 0xf83f630a + (local_3e0 >> 0x20);
          uVar4 = (uVar3 & 0xffffffff) * 0xf83f630a + (uVar3 >> 0x20);
          local_3e0 = (uVar4 & 0xffffffff) * 0xf83f630a + (uVar4 >> 0x20);
          local_3d8 = (int)uVar4;
          local_3d0 = (int)uVar3;
          local_100 = VCVT_S32_TO_F64((int)local_3e0 +
                                          (int)((local_3e0 & 0xffffffff) / 0xff) * -0xff,
                                          (byte)(in_fpscr >> 0x16) & 3);
          local_108 = VCVT_S32_TO_F64(local_3d8 + (int)((uVar4 & 0xffffffff) / 0xff) * -0xff,
                                          (byte)(in_fpscr >> 0x16) & 3);
          local_110 = VCVT_S32_TO_F64(local_3d0 + (int)((uVar3 & 0xffffffff) / 0xff) * -0xff,
                                          (byte)(in_fpscr >> 0x16) & 3);
          opencv_2829f4((undefined4 *)(&local_324),(undefined4)(piVar1));
          local_310 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          local_30c = 0x8004000c;
          local_2f8 = 0x8003001c;
          local_304 = 0;
          local_300 = 0;
          local_2f0 = 0;
          local_2ec = 0;
          local_330 = (int *)((int *)0x0);
          local_32c = 0;
          local_328 = 0;
          local_35c = 0;
          local_358 = 0;
          local_308 = (int **)(&local_354);
          local_2fc = (undefined1 **)(local_310);
          local_2f4 = (int **)(&local_330);
          opencv_35b1b0((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),
                        (undefined4)((int)extraout_d1),(undefined4)((int)((ulonglong)extraout_d1 >> 0x20)),(undefined4)((int)extraout_d2),
                        (undefined4)((int)((ulonglong)extraout_d2 >> 0x20)),(undefined4)(extraout_s6),(undefined4)(extraout_s7),(undefined4 *)(&local_324),
                        (int *)((int *)&local_310),(void **)(local_3f0),(undefined8 *)((undefined8 *)local_3ec),(undefined4)(2),(undefined4)(8),(undefined4 *)(&local_2fc),(int)(0),
                        (undefined4 *)(&local_35c));
          if (local_330 != (int *)0x0) {
            operator_delete(local_330);
          }
          opencv_2829f4((undefined4 *)(&local_324),(undefined4)(piVar1));
          local_310 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          local_30c = 0x8004000c;
          local_304 = 0;
          local_300 = 0;
          local_330 = (int *)((int *)0x0);
          local_2f8 = 0x8003001c;
          local_32c = 0;
          local_328 = 0;
          local_2f0 = 0;
          local_2ec = 0;
          local_35c = 0;
          local_358 = 0;
          local_308 = (int **)(&local_33c);
          local_2fc = (undefined1 **)(local_310);
          local_2f4 = (int **)(&local_330);
          opencv_35b1b0((undefined4)((int)extraout_d0_01),(undefined4)((int)((ulonglong)extraout_d0_01 >> 0x20)),
                        (undefined4)((int)extraout_d1_00),(undefined4)((int)((ulonglong)extraout_d1_00 >> 0x20)),
                        (undefined4)((int)extraout_d2_00),(undefined4)((int)((ulonglong)extraout_d2_00 >> 0x20)),(undefined4)(extraout_s6_00),
                        (undefined4)(extraout_s7_00),(undefined4 *)(&local_324),(int *)((int *)&local_310),(void **)(local_3f0),
                        (undefined8 *)((undefined8 *)local_3ec),(undefined4)(1),(undefined4)(8),(undefined4 *)(&local_2fc),(int)(0),(undefined4 *)(&local_35c));
          if (local_330 != (int *)0x0) {
            operator_delete(local_330);
          }
          local_3f0 = (void **)((void **)((int)local_3f0 + 1));
        } while ((int)local_3f0 < (local_350 - (int)local_354 >> 2) * -0x55555555);
      }
      piVar27 = (int *)(local_338);
      piVar28 = (int *)(local_33c);
      if (local_338 != local_33c) {
        piVar30 = (int *)(local_33c + 10);
        do {
          puVar13 = (undefined4 *)((undefined4 *)param_3[1]);
          if (puVar13 == (undefined4 *)param_3[2]) {
            FUN_000542d8((undefined4 *)(param_3),(undefined4 *)(piVar28));
          }
          else {
            if (puVar13 != (undefined4 *)0x0) {
              iVar17 = piVar28[1];
              iVar9 = piVar30[-10];
              HintPreloadData(piVar30);
              *puVar13 = 0;
              uVar25 = iVar17 - iVar9;
              puVar13[1] = 0;
              puVar13[2] = 0;
              if ((int)uVar25 >> 3 == 0) {
                puVar7 = (undefined4 *)((undefined4 *)0x0);
                puVar31 = (undefined4 *)(puVar13);
              }
              else {
                if (0x1fffffff < (uint)((int)uVar25 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                puVar7 = (undefined4 *)(operator_new(uVar25));
                puVar31 = (undefined4 *)((undefined4 *)param_3[1]);
              }
              *puVar13 = puVar7;
              puVar13[2] = uVar25 + (int)puVar7;
              puVar13[1] = puVar7;
              puVar26 = (undefined4 *)((undefined4 *)piVar30[-10]);
              puVar10 = (undefined4 *)((undefined4 *)piVar28[1]);
              if (puVar26 != puVar10) {
                puVar15 = (undefined4 *)(puVar7);
                puVar21 = (undefined4 *)(puVar26);
                do {
                  if (puVar15 != (undefined4 *)0x0) {
                    *puVar15 = *puVar21;
                    puVar15[1] = puVar21[1];
                  }
                  puVar21 = (undefined4 *)(puVar21 + 2);
                  puVar15 = (undefined4 *)(puVar15 + 2);
                } while (puVar10 != puVar21);
                puVar7 = (undefined4 *)((undefined4 *)
                         ((int)puVar7 + ((int)puVar10 - (int)(puVar26 + 2) & 0xfffffff8U) + 8));
              }
              puVar13[1] = puVar7;
              puVar13 = (undefined4 *)(puVar31);
            }
            param_3[1] = puVar13 + 3;
          }
          piVar5 = (int *)(local_338);
          piVar28 = (int *)(piVar28 + 3);
          piVar30 = (int *)(piVar30 + 3);
        } while (piVar27 != piVar28);
        piVar27 = (int *)(local_33c);
        piVar28 = (int *)(local_338);
        if (local_33c != local_338) {
          do {
            if ((void *)*piVar27 != (void *)0x0) {
              operator_delete((void *)*piVar27);
            }
            piVar27 = (int *)(piVar27 + 3);
          } while (piVar5 != piVar27);
          piVar28 = (int *)(local_33c);
        }
      }
      if (piVar28 != (int *)0x0) {
        operator_delete(piVar28);
      }
      if (local_1dc != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1dc);
          iVar9 = *local_1dc;
          bVar2 = (bool)hasExclusiveAccess(local_1dc);
        } while (!bVar2);
        *local_1dc = iVar9 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar9 == 1) {
          opencv_28289c((int)((int)&local_1f0));
        }
      }
      iVar9 = 0;
      local_1d0 = 0;
      local_1d4 = 0;
      local_1d8 = 0;
      local_1e0 = 0;
      if (0 < local_1ec) {
        piVar27 = (int *)(local_1c8 + -1);
        do {
          piVar27 = (int *)(piVar27 + 1);
          *piVar27 = 0;
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_1ec);
      }
      local_1dc = (int *)((int *)0x0);
      if (local_1c4 != local_1c0) {
        opencv_27f94c((int)((int)local_1c4));
      }
      local_374 = local_374 + 1;
    } while (iVar11 != local_374);
  }
  FUN_00050150((int)((int)piVar1));
  if (local_348 != (void *)0x0) {
    operator_delete(local_348);
  }
  FUN_00051af0((undefined4 *)(&local_354));
  FUN_00050150((int)((int)(local_268 + 2)));
  FUN_00133c20((undefined4)(auStack_2e8),(void *)(local_2e0));
  FUN_00050150((int)((int)&local_298));
  FUN_00050150((int)((int)&local_2d0));
  return;
}

