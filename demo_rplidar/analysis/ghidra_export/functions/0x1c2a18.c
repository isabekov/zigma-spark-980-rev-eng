
void FUN_001c2a18(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar5;
  uint uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  _Rb_tree_node_base *p_Var14;
  int iVar15;
  _Rb_tree_node_base *p_Var16;
  int iVar17;
  _Rb_tree_node_base *p_Var18;
  uint in_fpscr;
  undefined4 uVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  double dVar20;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  double in_d1;
  double dVar21;
  undefined4 uVar22;
  double dVar23;
  _Rb_tree_node_base *local_d0;
  int local_cc;
  uint local_c8;
  int local_b8;
  int local_b4;
  int local_ac;
  _Rb_tree_node_base *local_9c;
  _Rb_tree_node_base *local_98;
  _Rb_tree_node_base *local_94;
  _Rb_tree_node_base *local_90;
  _Rb_tree_node_base *local_8c;
  _Rb_tree_node_base *local_88;
  _Rb_tree_node_base *local_84;
  _Rb_tree_node_base *local_80;
  _Rb_tree_node_base *local_7c;
  _Rb_tree_node_base *local_78;
  _Rb_tree_node_base *local_74;
  _Rb_tree_node_base *local_70;
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_68;
  undefined4 local_64;
  
  iVar5 = *(int *)(param_2 + 8);
  piVar11 = (int *)((int *)param_3[1]);
  if (iVar5 < 1) {
    piVar9 = (int *)((int *)*param_3);
    iVar4 = (int)piVar11 - (int)piVar9;
    uVar6 = (iVar4 >> 3) * 0x38e38e39;
  }
  else {
    iVar17 = *(int *)(param_2 + 0xc);
    piVar9 = (int *)((int *)*param_3);
    local_d0 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
    iVar4 = (int)piVar11 - (int)piVar9;
    do {
      if (iVar17 < 1) {
        uVar6 = (iVar4 >> 3) * 0x38e38e39;
      }
      else {
        p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        do {
          iVar5 = *(int *)(*(int *)(param_2 + 0x10) + (int)p_Var14 * 4 +
                          **(int **)(param_2 + 0x2c) * (int)local_d0);
          uVar6 = (iVar4 >> 3) * 0x38e38e39;
          if ((iVar5 != 0) && (uVar6 != 0)) {
            iVar17 = 0;
            uVar12 = 0;
            do {
              iVar4 = FUN_001c3bb0((undefined4 *)((undefined4 *)((int)piVar9 + iVar17)));
              piVar9 = (int *)((int *)*param_3);
              if (iVar5 == iVar4) {
                local_74 = (_Rb_tree_node_base *)(local_d0);
                local_78 = (_Rb_tree_node_base *)(p_Var14);
                FUN_001c3f0c((int)((int)piVar9 + iVar17),(int *)((int *)&local_78));
                piVar9 = (int *)((int *)*param_3);
                piVar11 = (int *)((int *)param_3[1]);
                iVar17 = *(int *)(param_2 + 0xc);
                iVar4 = (int)piVar11 - (int)piVar9;
                uVar6 = (iVar4 >> 3) * 0x38e38e39;
                goto LAB_001c2ad8;
              }
              piVar11 = (int *)((int *)param_3[1]);
              uVar12 = uVar12 + 1;
              iVar17 = iVar17 + 0x48;
              iVar4 = (int)piVar11 - (int)piVar9;
              uVar6 = (iVar4 >> 3) * 0x38e38e39;
            } while (uVar12 < uVar6);
            iVar17 = *(int *)(param_2 + 0xc);
          }
LAB_001c2ad8:
          p_Var14 = (_Rb_tree_node_base *)(p_Var14 + 1);
        } while ((int)p_Var14 < iVar17);
        iVar5 = *(int *)(param_2 + 8);
      }
      local_d0 = (_Rb_tree_node_base *)(local_d0 + 1);
    } while ((int)local_d0 < iVar5);
  }
  if (0 < (int)uVar6) {
    local_b8 = 0;
    local_ac = 0;
    do {
      iVar5 = FUN_001c3bb0((undefined4 *)((undefined4 *)((int)piVar9 + local_b8)));
      local_84 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      local_80 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      local_7c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      piVar11 = (int *)((int *)FUN_001c3bb4((int)(*param_3 + local_b8),(undefined4)(extraout_r1),(undefined4)(extraout_r2),(undefined4)(0)));
      iVar4 = *piVar11;
      if (7 < piVar11[1] - iVar4) {
        p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        local_b4 = 0;
        do {
          iVar15 = -1;
          iVar17 = local_b4 * 8;
          while( true ) {
            iVar10 = -1;
            while( true ) {
              p_Var18 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar15 + *(int *)(iVar4 + iVar17 + 4)));
              p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar10 + *(int *)(iVar4 + iVar17)));
              iVar4 = *(int *)(*(int *)(param_2 + 0x10) + (int)p_Var16 * 4 +
                              **(int **)(param_2 + 0x2c) * (int)p_Var18);
              if (iVar4 != 0 && iVar5 != iVar4) {
                FUN_001c3d88((int)(*param_3 + local_b8),(int)(iVar4));
                p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar10 + *(int *)(*piVar11 + iVar17)));
                p_Var18 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar15 + *(int *)(*piVar11 + iVar17 + 4)));
              }
              uVar6 = (int)local_80 - (int)local_84;
              local_78 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
              local_94 = (_Rb_tree_node_base *)(p_Var16);
              local_90 = (_Rb_tree_node_base *)(p_Var18);
              if ((int)uVar6 >> 3 != 0) {
                local_74 = (_Rb_tree_node_base *)(p_Var14);
                local_78 = (_Rb_tree_node_base *)(p_Var14);
                local_70 = (_Rb_tree_node_base *)(p_Var14);
                if (0x1fffffff < (uint)((int)uVar6 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                local_78 = (_Rb_tree_node_base *)(operator_new(uVar6));
              }
              local_70 = (_Rb_tree_node_base *)(local_78 + uVar6);
              local_74 = (_Rb_tree_node_base *)(local_78);
              if (local_84 != local_80) {
                p_Var16 = (_Rb_tree_node_base *)(local_78);
                p_Var18 = (_Rb_tree_node_base *)(local_84);
                do {
                  if (p_Var16 != (_Rb_tree_node_base *)0x0) {
                    *(undefined4 *)p_Var16 = *(undefined4 *)p_Var18;
                    *(undefined4 *)(p_Var16 + 4) = *(undefined4 *)(p_Var18 + 4);
                  }
                  p_Var18 = (_Rb_tree_node_base *)(p_Var18 + 8);
                  p_Var16 = (_Rb_tree_node_base *)(p_Var16 + 8);
                } while (p_Var18 != local_80);
                local_74 = (_Rb_tree_node_base *)(local_78 + ((int)p_Var18 - (int)(local_84 + 8) & 0xfffffff8U) + 8);
              }
              local_8c = (_Rb_tree_node_base *)(local_94);
              local_88 = (_Rb_tree_node_base *)(local_90);
              bVar3 = FUN_001a3840((undefined4 *)(&local_78),(int *)((int *)&local_8c));
              if (iVar5 == iVar4 || bVar3) {
                if (local_78 != (_Rb_tree_node_base *)0x0) {
                  operator_delete(local_78);
                }
              }
              else {
                if (local_78 != (_Rb_tree_node_base *)0x0) {
                  operator_delete(local_78);
                }
                FUN_001c4410((int)(*param_3 + local_b8),(int)(iVar4));
                if (local_80 == local_7c) {
                  FUN_00054170((undefined4 *)(&local_84),(undefined4 *)(&local_94),(undefined4)(local_7c),(undefined4)(local_80));
                }
                else {
                  if (local_80 != (_Rb_tree_node_base *)0x0) {
                    *(_Rb_tree_node_base **)local_80 = (_Rb_tree_node_base *)(local_94);
                    *(_Rb_tree_node_base **)(local_80 + 4) = (_Rb_tree_node_base *)(local_90);
                  }
                  local_80 = (_Rb_tree_node_base *)(local_80 + 8);
                }
              }
              if (iVar10 == 1) break;
              iVar10 = iVar10 + 1;
              iVar4 = *piVar11;
            }
            iVar15 = iVar15 + 1;
            if (iVar15 == 2) break;
            iVar4 = *piVar11;
          }
          local_b4 = local_b4 + 1;
          iVar4 = *piVar11;
        } while (local_b4 < piVar11[1] - iVar4 >> 3);
      }
      if (local_84 != (_Rb_tree_node_base *)0x0) {
        operator_delete(local_84);
      }
      piVar9 = (int *)((int *)*param_3);
      piVar11 = (int *)((int *)param_3[1]);
      local_b8 = local_b8 + 0x48;
      iVar4 = (int)piVar11 - (int)piVar9;
      local_ac = local_ac + 1;
      uVar6 = (iVar4 >> 3) * 0x38e38e39;
    } while (local_ac < (int)uVar6);
  }
  if (piVar9 != piVar11) {
    FUN_001c0690((int *)(piVar9),(undefined4)(&__DT_PLTGOT),(int *)(piVar11),(int)((0x1f - LZCOUNT(uVar6)) * 2),(undefined1 *)(FUN_001c3c88 + 1));
    if (iVar4 < 0x4c8) {
      FUN_001bf674((undefined4 *)(piVar9),(undefined4)(iVar4),(undefined4 *)(piVar11),(undefined1 *)(FUN_001c3c88 + 1));
    }
    else {
      piVar13 = (int *)(piVar9 + 0x120);
      FUN_001bf674((undefined4 *)(piVar9),(undefined4)(iVar4),(undefined4 *)(piVar13),(undefined1 *)(FUN_001c3c88 + 1));
      for (; piVar13 != piVar11; piVar13 = (int *)(piVar13 + 0x12)) {
        FUN_001bf16c((undefined4 *)(piVar13),(undefined1 *)(FUN_001c3c88 + 1));
      }
    }
    piVar9 = (int *)((int *)*param_3);
    iVar4 = param_3[1] - (int)piVar9;
  }
LAB_001c2d50:
  iVar17 = 0;
  iVar5 = (iVar4 >> 3) * 0x38e38e39;
  if (0 < iVar5) {
    do {
      piVar9 = (int *)(piVar9 + iVar17 * 0x12);
      iVar5 = FUN_001c3a64((int)((int)piVar9));
      if (iVar5 == 1) {
        uVar19 = FUN_001c3ae4((int)((int)piVar9));
        in_fpscr = in_fpscr & 0xfffffff;
        if (in_d1 <= BITCAST(double, CONCAT44(extraout_s1_02,uVar19))) goto LAB_001c2d72;
        uVar19 = FUN_001c4318((int)((int)piVar9));
        uVar6 = in_fpscr & 0xfffffff |
                (uint)(BITCAST(double, CONCAT44(extraout_s1_03,uVar19)) == 0.75) << 0x1e;
        in_fpscr = uVar6 | (uint)(0.75 <= BITCAST(double, CONCAT44(extraout_s1_03,uVar19))) << 0x1d;
        if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar6 >> 0x1e,0)) goto LAB_001c2d72;
        iVar5 = FUN_001c4120((int)((int)piVar9),(int)(1));
        piVar9 = (int *)((int *)*param_3);
        iVar15 = 0;
        uVar6 = 0;
        iVar4 = param_3[1] - (int)piVar9;
        if ((iVar4 >> 3) * 0x38e38e39 != 0) {
          do {
            iVar4 = FUN_001c3bb0((undefined4 *)((undefined4 *)((int)piVar9 + iVar15)));
            if (iVar5 == iVar4) {
              FUN_001c2664((undefined4)(param_1),(int *)(param_3),(int)(uVar6),(int)(iVar17),(undefined4)(param_2));
              piVar9 = (int *)((int *)*param_3);
              iVar4 = param_3[1] - (int)piVar9;
              goto LAB_001c2d50;
            }
            piVar9 = (int *)((int *)*param_3);
            uVar6 = uVar6 + 1;
            iVar15 = iVar15 + 0x48;
            iVar4 = param_3[1] - (int)piVar9;
          } while (uVar6 < (uint)((iVar4 >> 3) * 0x38e38e39));
        }
      }
      else {
LAB_001c2d72:
        piVar9 = (int *)((int *)*param_3);
        iVar4 = param_3[1] - (int)piVar9;
      }
      iVar17 = iVar17 + 1;
      iVar5 = (iVar4 >> 3) * 0x38e38e39;
    } while (iVar17 < iVar5);
  }
  if (0 < iVar5) {
    iVar5 = 0;
    do {
      piVar9 = (int *)(piVar9 + iVar5 * 0x12);
      iVar4 = FUN_001c4120((int)((int)piVar9),(int)(1));
      uVar19 = FUN_001c3ae4((int)((int)piVar9));
      in_fpscr = in_fpscr & 0xfffffff;
      if (BITCAST(double, CONCAT44(extraout_s1,uVar19)) < 2.0) {
        iVar17 = FUN_001c3a70((int)((int)piVar9));
        p_Var18 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar17 + 4));
        p_Var14 = (_Rb_tree_node_base *)(p_Var18);
        p_Var16 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(iVar17 + 8));
        if (*(_Rb_tree_node_base **)(iVar17 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c3462:
          p_Var16 = (_Rb_tree_node_base *)(operator_new(0x18));
          *(int *)(p_Var16 + 0x10) = iVar4;
          *(undefined4 *)(p_Var16 + 0x14) = 0;
          FUN_001bef28((int *)((int *)&local_9c),(int)(iVar17),(_Rb_tree_node_base *)(p_Var14),(int *)((int *)(p_Var16 + 0x10)));
          p_Var14 = (_Rb_tree_node_base *)(local_9c);
          if (local_98 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var16);
          }
          else {
            bVar3 = local_9c != (_Rb_tree_node_base *)0x0 || p_Var18 == local_98;
            if ((local_9c == (_Rb_tree_node_base *)0x0 && p_Var18 != local_98) &&
               (bVar3 = false, iVar4 < *(int *)(local_98 + 0x10))) {
              bVar3 = true;
            }
            std___Rb_tree_insert_and_rebalance(bVar3,p_Var16,local_98,p_Var18);
            *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + 1;
            p_Var14 = (_Rb_tree_node_base *)(p_Var16);
          }
        }
        else {
          do {
            if (*(int *)(p_Var16 + 0x10) < iVar4) {
              p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 0xc));
            }
            else {
              p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 8));
              p_Var14 = (_Rb_tree_node_base *)(p_Var16);
            }
            p_Var16 = (_Rb_tree_node_base *)(p_Var7);
          } while (p_Var7 != (_Rb_tree_node_base *)0x0);
          if ((p_Var14 == p_Var18) || (iVar4 < *(int *)(p_Var14 + 0x10))) goto LAB_001c3462;
        }
        uVar22 = *(undefined4 *)(p_Var14 + 0x14);
        uVar19 = FUN_001c3b68((int)((int)piVar9));
        dVar23 = BITCAST(double, VCVT_S32_TO_F64(uVar22,(byte)(in_fpscr >> 0x16) & 3));
        dVar23 = dVar23 / BITCAST(double, CONCAT44(extraout_s1_00,uVar19));
        uVar6 = in_fpscr & 0xfffffff | (uint)(dVar23 < 0.2) << 0x1f | (uint)(dVar23 == 0.2) << 0x1e;
        in_fpscr = uVar6 | (uint)NAN(dVar23) << 0x1c;
        bVar1 = (byte)(uVar6 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar17 = *param_3;
          iVar15 = 0;
          uVar6 = 0;
          if ((param_3[1] - iVar17 >> 3) * 0x38e38e39 != 0) {
            do {
              iVar10 = FUN_001c3bb0((undefined4 *)((undefined4 *)(iVar17 + iVar15)));
              iVar17 = *param_3;
              if (iVar4 == iVar10) {
                uVar19 = FUN_001c4318((int)(iVar17 + iVar15));
                dVar23 = BITCAST(double, CONCAT44(extraout_s1_01,uVar19));
                uVar12 = in_fpscr & 0xfffffff | (uint)(dVar23 < 0.8) << 0x1f |
                         (uint)(dVar23 == 0.8) << 0x1e;
                in_fpscr = uVar12 | (uint)NAN(dVar23) << 0x1c;
                bVar1 = (byte)(uVar12 >> 0x18);
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                goto LAB_001c2dac;
                FUN_001c2664((undefined4)(param_1),(int *)(param_3),(int)(uVar6),(int)(iVar5),(undefined4)(param_2));
                iVar5 = 0;
                goto LAB_001c2dae;
              }
              uVar6 = uVar6 + 1;
              iVar15 = iVar15 + 0x48;
            } while (uVar6 < (uint)((param_3[1] - iVar17 >> 3) * 0x38e38e39));
          }
          FUN_001c4318((int)(iVar17));
        }
      }
LAB_001c2dac:
      iVar5 = iVar5 + 1;
LAB_001c2dae:
      piVar9 = (int *)((int *)*param_3);
    } while (iVar5 < (param_3[1] - (int)piVar9 >> 3) * 0x38e38e39);
    if (param_3[1] - (int)piVar9 < 0x48) {
      return;
    }
    iVar5 = 0;
    do {
      piVar9 = (int *)(piVar9 + iVar5 * 0x12);
      iVar4 = FUN_001c4120((int)((int)piVar9),(int)(1));
      iVar17 = FUN_001c3a64((int)((int)piVar9));
      if (iVar17 == 1) {
LAB_001c2fd4:
        uVar19 = FUN_001c4318((int)((int)piVar9));
        dVar23 = BITCAST(double, CONCAT44(extraout_s1_05,uVar19));
        uVar6 = in_fpscr & 0xfffffff | (uint)(dVar23 < 0.5) << 0x1f | (uint)(dVar23 == 0.5) << 0x1e;
        in_fpscr = uVar6 | (uint)NAN(dVar23) << 0x1c;
        bVar1 = (byte)(uVar6 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar17 = FUN_001c3a70((int)((int)piVar9));
          p_Var18 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar17 + 4));
          p_Var14 = (_Rb_tree_node_base *)(p_Var18);
          p_Var16 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(iVar17 + 8));
          if (*(_Rb_tree_node_base **)(iVar17 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c34d2:
            p_Var16 = (_Rb_tree_node_base *)(operator_new(0x18));
            *(int *)(p_Var16 + 0x10) = iVar4;
            *(undefined4 *)(p_Var16 + 0x14) = 0;
            FUN_001bef28((int *)((int *)&local_94),(int)(iVar17),(_Rb_tree_node_base *)(p_Var14),(int *)((int *)(p_Var16 + 0x10)));
            p_Var14 = (_Rb_tree_node_base *)(local_94);
            if (local_90 == (_Rb_tree_node_base *)0x0) {
              operator_delete(p_Var16);
            }
            else {
              bVar3 = p_Var18 == local_90 || local_94 != (_Rb_tree_node_base *)0x0;
              if (p_Var18 != local_90 && local_94 == (_Rb_tree_node_base *)0x0) {
                if (iVar4 < *(int *)(local_90 + 0x10)) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
              }
              std___Rb_tree_insert_and_rebalance(bVar3,p_Var16,local_90,p_Var18);
              *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + 1;
              p_Var14 = (_Rb_tree_node_base *)(p_Var16);
            }
          }
          else {
            do {
              if (*(int *)(p_Var16 + 0x10) < iVar4) {
                p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 0xc));
              }
              else {
                p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 8));
                p_Var14 = (_Rb_tree_node_base *)(p_Var16);
              }
              p_Var16 = (_Rb_tree_node_base *)(p_Var7);
            } while (p_Var7 != (_Rb_tree_node_base *)0x0);
            if ((p_Var14 == p_Var18) || (iVar4 < *(int *)(p_Var14 + 0x10))) goto LAB_001c34d2;
          }
          uVar22 = *(undefined4 *)(p_Var14 + 0x14);
          uVar19 = FUN_001c3b68((int)((int)piVar9));
          dVar23 = BITCAST(double, VCVT_S32_TO_F64(uVar22,(byte)(in_fpscr >> 0x16) & 3));
          dVar23 = dVar23 / BITCAST(double, CONCAT44(extraout_s1_06,uVar19));
          uVar6 = in_fpscr & 0xfffffff | (uint)(dVar23 < 0.15) << 0x1f |
                  (uint)(dVar23 == 0.15) << 0x1e;
          in_fpscr = uVar6 | (uint)NAN(dVar23) << 0x1c;
          bVar1 = (byte)(uVar6 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar17 = *param_3;
            iVar15 = 0;
            uVar6 = 0;
            if ((param_3[1] - iVar17 >> 3) * 0x38e38e39 != 0) {
              do {
                iVar10 = FUN_001c3bb0((undefined4 *)((undefined4 *)(iVar17 + iVar15)));
                iVar17 = *param_3;
                if (iVar4 == iVar10) {
                  iVar4 = FUN_001c3a64((int)(iVar17 + iVar15));
                  if (2 < iVar4) {
                    uVar19 = FUN_001c41e0((int)(*param_3 + iVar15),(int)(2));
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (BITCAST(double, CONCAT44(extraout_s1_12,uVar19)) < 0.95) goto LAB_001c2f8e;
                  }
                  FUN_001c2664((undefined4)(param_1),(int *)(param_3),(int)(uVar6),(int)(iVar5),(undefined4)(param_2));
                  iVar5 = 0;
                  goto LAB_001c2f90;
                }
                uVar6 = uVar6 + 1;
                iVar15 = iVar15 + 0x48;
              } while (uVar6 < (uint)((param_3[1] - iVar17 >> 3) * 0x38e38e39));
            }
            iVar4 = FUN_001c3a64((int)(iVar17));
            if (2 < iVar4) {
              FUN_001c41e0((int)(*param_3),(int)(2));
            }
          }
        }
      }
      else {
        uVar19 = FUN_001c41e0((int)((int)piVar9),(int)(1));
        dVar23 = BITCAST(double, CONCAT44(extraout_s1_04,uVar19));
        uVar6 = in_fpscr & 0xfffffff | (uint)(dVar23 < 0.98) << 0x1f |
                (uint)(dVar23 == 0.98) << 0x1e;
        in_fpscr = uVar6 | (uint)NAN(dVar23) << 0x1c;
        bVar1 = (byte)(uVar6 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_001c2fd4;
      }
LAB_001c2f8e:
      iVar5 = iVar5 + 1;
LAB_001c2f90:
      piVar9 = (int *)((int *)*param_3);
      iVar4 = param_3[1] - (int)piVar9;
    } while (iVar5 < (iVar4 >> 3) * 0x38e38e39);
  }
  if (0x47 < iVar4) {
    local_cc = 0;
    do {
      local_74 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      piVar9 = (int *)(piVar9 + local_cc * 0x12);
      local_70 = (_Rb_tree_node_base *)((void *)0x0);
      local_64 = 0;
      local_6c = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_74);
      local_68 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_74);
      FUN_001c3a74((int)((int)piVar9),(int)((int)&local_78));
      if (local_6c != (_Rb_tree_node_base *)&local_74) {
        local_c8 = 0;
        p_Var14 = (_Rb_tree_node_base *)(local_6c);
        do {
          if (*(int *)(p_Var14 + 0x14) != 0) {
            iVar5 = FUN_001c3a70((int)((int)piVar9));
            p_Var16 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar5 + 4));
            if (*(_Rb_tree_node_base **)(iVar5 + 8) == (_Rb_tree_node_base *)0x0) {
              p_Var18 = (_Rb_tree_node_base *)(p_Var16);
LAB_001c3232:
              p_Var7 = (_Rb_tree_node_base *)(operator_new(0x18));
              iVar4 = *(int *)(p_Var14 + 0x14);
              *(undefined4 *)(p_Var7 + 0x14) = 0;
              *(int *)(p_Var7 + 0x10) = iVar4;
              FUN_001bef28((int *)((int *)&local_8c),(int)(iVar5),(_Rb_tree_node_base *)(p_Var18),(int *)((int *)(p_Var7 + 0x10)));
              p_Var18 = (_Rb_tree_node_base *)(local_8c);
              if (local_88 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var7);
              }
              else {
                bVar3 = local_8c != (_Rb_tree_node_base *)0x0 || p_Var16 == local_88;
                if (local_8c == (_Rb_tree_node_base *)0x0 && p_Var16 != local_88) {
                  if (iVar4 < *(int *)(local_88 + 0x10)) {
                    bVar3 = true;
                  }
                  else {
                    bVar3 = false;
                  }
                }
                std___Rb_tree_insert_and_rebalance(bVar3,p_Var7,local_88,p_Var16);
                *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
                p_Var18 = (_Rb_tree_node_base *)(p_Var7);
              }
            }
            else {
              p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(iVar5 + 8));
              p_Var18 = (_Rb_tree_node_base *)(p_Var16);
              do {
                if (*(int *)(p_Var7 + 0x10) < *(int *)(p_Var14 + 0x14)) {
                  p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 0xc));
                }
                else {
                  p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var7 + 8));
                  p_Var18 = (_Rb_tree_node_base *)(p_Var7);
                }
                p_Var7 = (_Rb_tree_node_base *)(p_Var8);
              } while (p_Var8 != (_Rb_tree_node_base *)0x0);
              if (p_Var16 == p_Var18) goto LAB_001c3232;
              if (*(int *)(p_Var14 + 0x14) < *(int *)(p_Var18 + 0x10)) goto LAB_001c3232;
            }
            dVar23 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(p_Var18 + 0x14),
                                                 (byte)(in_fpscr >> 0x16) & 3));
            uVar19 = FUN_001c3b68((int)((int)piVar9));
            dVar23 = dVar23 / BITCAST(double, CONCAT44(extraout_s1_08,uVar19));
            uVar6 = in_fpscr & 0xfffffff;
            uVar12 = uVar6 | (uint)(dVar23 < 0.2) << 0x1f | (uint)(dVar23 == 0.2) << 0x1e;
            in_fpscr = uVar12 | (uint)NAN(dVar23) << 0x1c;
            bVar1 = (byte)(uVar12 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar6 = uVar6 | (uint)(dVar23 < 0.1) << 0x1f | (uint)(dVar23 == 0.1) << 0x1e;
              in_fpscr = uVar6 | (uint)NAN(dVar23) << 0x1c;
              bVar1 = (byte)(uVar6 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                uVar19 = FUN_001c4318((int)((int)piVar9));
                dVar20 = BITCAST(double, CONCAT44(extraout_s1_09,uVar19));
                dVar21 = (1.0 - (dVar23 + dVar23)) - 0.05;
                uVar6 = in_fpscr & 0xfffffff | (uint)(dVar20 < dVar21) << 0x1f |
                        (uint)(dVar20 == dVar21) << 0x1e;
                in_fpscr = uVar6 | (uint)(NAN(dVar20) || NAN(dVar21)) << 0x1c;
                bVar1 = (byte)(uVar6 >> 0x18);
                if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  uVar19 = FUN_001c4318((int)((int)piVar9));
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (BITCAST(double, CONCAT44(extraout_s1_10,uVar19)) < 1.0 - dVar23) goto LAB_001c32f0;
                }
              }
            }
            else {
LAB_001c32f0:
              iVar5 = *param_3;
              iVar4 = 0;
              iVar17 = *(int *)(p_Var14 + 0x14);
              uVar6 = 0;
              if ((param_3[1] - iVar5 >> 3) * 0x38e38e39 == 0) {
                iVar4 = local_c8 * 0x48;
                bVar3 = false;
              }
              else {
                do {
                  iVar5 = FUN_001c3bb0((undefined4 *)((undefined4 *)(iVar5 + iVar4)));
                  if (iVar17 == iVar5) {
                    iVar5 = *param_3;
                    bVar3 = true;
                    local_c8 = uVar6;
                    goto LAB_001c3354;
                  }
                  iVar5 = *param_3;
                  uVar6 = uVar6 + 1;
                  iVar4 = iVar4 + 0x48;
                } while (uVar6 < (uint)((param_3[1] - iVar5 >> 3) * 0x38e38e39));
                bVar3 = false;
                iVar4 = local_c8 * 0x48;
              }
LAB_001c3354:
              iVar5 = FUN_001c3a70((int)(iVar5 + iVar4));
              iVar17 = FUN_001c3bb0((undefined4 *)(piVar9));
              p_Var7 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar5 + 4));
              p_Var18 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(iVar5 + 8));
              p_Var16 = (_Rb_tree_node_base *)(p_Var7);
              if (*(_Rb_tree_node_base **)(iVar5 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c338e:
                p_Var18 = (_Rb_tree_node_base *)(operator_new(0x18));
                *(int *)(p_Var18 + 0x10) = iVar17;
                *(undefined4 *)(p_Var18 + 0x14) = 0;
                FUN_001bef28((int *)((int *)&local_84),(int)(iVar5),(_Rb_tree_node_base *)(p_Var16),(int *)((int *)(p_Var18 + 0x10)));
                p_Var16 = (_Rb_tree_node_base *)(local_84);
                if (local_80 == (_Rb_tree_node_base *)0x0) {
                  operator_delete(p_Var18);
                }
                else {
                  bVar2 = p_Var7 == local_80 || local_84 != (_Rb_tree_node_base *)0x0;
                  if (p_Var7 != local_80 && local_84 == (_Rb_tree_node_base *)0x0) {
                    if (iVar17 < *(int *)(local_80 + 0x10)) {
                      bVar2 = true;
                    }
                    else {
                      bVar2 = false;
                    }
                  }
                  std___Rb_tree_insert_and_rebalance(bVar2,p_Var18,local_80,p_Var7);
                  *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
                  p_Var16 = (_Rb_tree_node_base *)(p_Var18);
                }
              }
              else {
                do {
                  if (*(int *)(p_Var18 + 0x10) < iVar17) {
                    p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var18 + 0xc));
                  }
                  else {
                    p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var18 + 8));
                    p_Var16 = (_Rb_tree_node_base *)(p_Var18);
                  }
                  p_Var18 = (_Rb_tree_node_base *)(p_Var8);
                } while (p_Var8 != (_Rb_tree_node_base *)0x0);
                if ((p_Var16 == p_Var7) || (iVar17 < *(int *)(p_Var16 + 0x10))) goto LAB_001c338e;
              }
              dVar23 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(p_Var16 + 0x14),
                                                   (byte)(in_fpscr >> 0x16) & 3));
              uVar19 = FUN_001c3b68((int)(*param_3 + iVar4));
              dVar23 = dVar23 / BITCAST(double, CONCAT44(extraout_s1_11,uVar19));
              uVar6 = in_fpscr & 0xfffffff | (uint)(dVar23 == 0.1) << 0x1e;
              in_fpscr = uVar6 | (uint)(0.1 <= dVar23) << 0x1d;
              if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar6 >> 0x1e,0)) && (bVar3)) {
                FUN_001c2664((undefined4)(param_1),(int *)(param_3),(int)(local_c8),(int)(local_cc),(undefined4)(param_2));
                local_cc = 0;
                goto LAB_001c30ce;
              }
            }
          }
          p_Var14 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var14));
        } while (p_Var14 != (_Rb_tree_node_base *)&local_74);
      }
      local_cc = local_cc + 1;
LAB_001c30ce:
      FUN_00109508((undefined4)(&local_78),(void *)(local_70));
      piVar9 = (int *)((int *)*param_3);
    } while (local_cc < (param_3[1] - (int)piVar9 >> 3) * 0x38e38e39);
    if (0x47 < param_3[1] - (int)piVar9) {
      iVar5 = 0;
      do {
        piVar9 = (int *)(piVar9 + iVar5 * 0x12);
        iVar4 = FUN_001c4120((int)((int)piVar9),(int)(1));
        iVar17 = FUN_001c3a70((int)((int)piVar9));
        p_Var18 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(iVar17 + 4));
        p_Var14 = (_Rb_tree_node_base *)(p_Var18);
        p_Var16 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(iVar17 + 8));
        if (*(_Rb_tree_node_base **)(iVar17 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c356a:
          p_Var16 = (_Rb_tree_node_base *)(operator_new(0x18));
          *(int *)(p_Var16 + 0x10) = iVar4;
          *(undefined4 *)(p_Var16 + 0x14) = 0;
          FUN_001bef28((int *)((int *)&local_78),(int)(iVar17),(_Rb_tree_node_base *)(p_Var14),(int *)((int *)(p_Var16 + 0x10)));
          p_Var14 = (_Rb_tree_node_base *)(local_78);
          if (local_74 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var16);
          }
          else {
            bVar3 = local_78 != (_Rb_tree_node_base *)0x0 || p_Var18 == local_74;
            if ((local_78 == (_Rb_tree_node_base *)0x0 && p_Var18 != local_74) &&
               (bVar3 = false, iVar4 < *(int *)(local_74 + 0x10))) {
              bVar3 = true;
            }
            std___Rb_tree_insert_and_rebalance(bVar3,p_Var16,local_74,p_Var18);
            *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + 1;
            p_Var14 = (_Rb_tree_node_base *)(p_Var16);
          }
        }
        else {
          do {
            if (*(int *)(p_Var16 + 0x10) < iVar4) {
              p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 0xc));
            }
            else {
              p_Var7 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var16 + 8));
              p_Var14 = (_Rb_tree_node_base *)(p_Var16);
            }
            p_Var16 = (_Rb_tree_node_base *)(p_Var7);
          } while (p_Var7 != (_Rb_tree_node_base *)0x0);
          if ((p_Var14 == p_Var18) || (iVar4 < *(int *)(p_Var14 + 0x10))) goto LAB_001c356a;
        }
        uVar22 = *(undefined4 *)(p_Var14 + 0x14);
        uVar19 = FUN_001c3b68((int)((int)piVar9));
        piVar9 = (int *)((int *)*param_3);
        dVar23 = BITCAST(double, VCVT_S32_TO_F64(uVar22,(byte)(in_fpscr >> 0x16) & 3));
        dVar23 = dVar23 / BITCAST(double, CONCAT44(extraout_s1_07,uVar19));
        uVar12 = (param_3[1] - (int)piVar9 >> 3) * 0x38e38e39;
        uVar6 = in_fpscr & 0xfffffff | (uint)(dVar23 < 0.4) << 0x1f | (uint)(dVar23 == 0.4) << 0x1e;
        in_fpscr = uVar6 | (uint)NAN(dVar23) << 0x1c;
        bVar1 = (byte)(uVar6 >> 0x18);
        if ((!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (uVar12 != 0)) {
          iVar17 = 0;
          uVar6 = 0;
          do {
            iVar15 = FUN_001c3bb0((undefined4 *)((undefined4 *)((int)piVar9 + iVar17)));
            if (iVar4 == iVar15) {
              FUN_001c2664((undefined4)(param_1),(int *)(param_3),(int)(uVar6),(int)(iVar5),(undefined4)(param_2));
              piVar9 = (int *)((int *)*param_3);
              iVar5 = 0;
              uVar12 = (param_3[1] - (int)piVar9 >> 3) * 0x38e38e39;
              goto LAB_001c317c;
            }
            piVar9 = (int *)((int *)*param_3);
            uVar6 = uVar6 + 1;
            iVar17 = iVar17 + 0x48;
            uVar12 = (param_3[1] - (int)piVar9 >> 3) * 0x38e38e39;
          } while (uVar6 < uVar12);
        }
        iVar5 = iVar5 + 1;
LAB_001c317c:
      } while (iVar5 < (int)uVar12);
    }
  }
  return;
}

