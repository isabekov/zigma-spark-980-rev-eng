// rea decompile_all
// name: FUN_001c2a18
// address: 0x1c2a18
// body: available
// range: 0x1c2a18-0x1c2ea9 inclusive
// range: 0x1c2eb6-0x1c2ec1 inclusive
// range: 0x1c2ece-0x1c3093 inclusive
// range: 0x1c30c8-0x1c3307 inclusive
// range: 0x1c3328-0x1c3457 inclusive
// range: 0x1c3462-0x1c3633 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c2ece to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c2a18(undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  int iVar10;
  int iVar11;
  uint uVar12;
  _Rb_tree_node_base *p_Var13;
  _Rb_tree_node_base *p_Var14;
  int iVar15;
  _Rb_tree_node_base *p_Var16;
  uint in_fpscr;
  undefined4 uVar17;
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
  double dVar18;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  double in_d1;
  double dVar19;
  undefined4 uVar20;
  double dVar21;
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
  
  iVar6 = *(int *)(param_2 + 8);
  iVar11 = param_3[1];
  if (iVar6 < 1) {
    iVar10 = *param_3;
    iVar5 = iVar11 - iVar10;
    uVar7 = (iVar5 >> 3) * 0x38e38e39;
  }
  else {
    iVar15 = *(int *)(param_2 + 0xc);
    iVar10 = *param_3;
    local_d0 = (_Rb_tree_node_base *)0x0;
    iVar5 = iVar11 - iVar10;
    do {
      if (iVar15 < 1) {
        uVar7 = (iVar5 >> 3) * 0x38e38e39;
      }
      else {
        p_Var13 = (_Rb_tree_node_base *)0x0;
        do {
          iVar6 = *(int *)(*(int *)(param_2 + 0x10) + (int)p_Var13 * 4 +
                          **(int **)(param_2 + 0x2c) * (int)local_d0);
          uVar7 = (iVar5 >> 3) * 0x38e38e39;
          if ((iVar6 != 0) && (uVar7 != 0)) {
            iVar15 = 0;
            uVar12 = 0;
            do {
              iVar11 = FUN_001c3bb0(iVar10 + iVar15);
              iVar10 = *param_3;
              if (iVar6 == iVar11) {
                local_74 = local_d0;
                local_78 = p_Var13;
                FUN_001c3f0c(iVar10 + iVar15,&local_78);
                iVar10 = *param_3;
                iVar11 = param_3[1];
                iVar15 = *(int *)(param_2 + 0xc);
                iVar5 = iVar11 - iVar10;
                uVar7 = (iVar5 >> 3) * 0x38e38e39;
                goto LAB_001c2ad8;
              }
              iVar11 = param_3[1];
              uVar12 = uVar12 + 1;
              iVar15 = iVar15 + 0x48;
              iVar5 = iVar11 - iVar10;
              uVar7 = (iVar5 >> 3) * 0x38e38e39;
            } while (uVar12 < uVar7);
            iVar15 = *(int *)(param_2 + 0xc);
          }
LAB_001c2ad8:
          p_Var13 = p_Var13 + 1;
        } while ((int)p_Var13 < iVar15);
        iVar6 = *(int *)(param_2 + 8);
      }
      local_d0 = local_d0 + 1;
    } while ((int)local_d0 < iVar6);
  }
  if (0 < (int)uVar7) {
    local_b8 = 0;
    local_ac = 0;
    do {
      iVar11 = FUN_001c3bb0(iVar10 + local_b8);
      local_84 = (_Rb_tree_node_base *)0x0;
      local_80 = (_Rb_tree_node_base *)0x0;
      local_7c = (_Rb_tree_node_base *)0x0;
      piVar4 = (int *)FUN_001c3bb4(*param_3 + local_b8);
      iVar6 = *piVar4;
      if (7 < piVar4[1] - iVar6) {
        p_Var13 = (_Rb_tree_node_base *)0x0;
        local_b4 = 0;
        do {
          iVar5 = -1;
          iVar10 = local_b4 * 8;
          while( true ) {
            iVar15 = -1;
            while( true ) {
              p_Var16 = (_Rb_tree_node_base *)(iVar5 + *(int *)(iVar6 + iVar10 + 4));
              p_Var14 = (_Rb_tree_node_base *)(iVar15 + *(int *)(iVar6 + iVar10));
              iVar6 = *(int *)(*(int *)(param_2 + 0x10) + (int)p_Var14 * 4 +
                              **(int **)(param_2 + 0x2c) * (int)p_Var16);
              if (iVar6 != 0 && iVar11 != iVar6) {
                FUN_001c3d88(*param_3 + local_b8,iVar6);
                p_Var14 = (_Rb_tree_node_base *)(iVar15 + *(int *)(*piVar4 + iVar10));
                p_Var16 = (_Rb_tree_node_base *)(iVar5 + *(int *)(*piVar4 + iVar10 + 4));
              }
              uVar7 = (int)local_80 - (int)local_84;
              local_78 = (_Rb_tree_node_base *)0x0;
              local_94 = p_Var14;
              local_90 = p_Var16;
              if ((int)uVar7 >> 3 != 0) {
                local_74 = p_Var13;
                local_78 = p_Var13;
                local_70 = p_Var13;
                if (0x1fffffff < (uint)((int)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                local_78 = operator_new(uVar7);
              }
              local_70 = local_78 + uVar7;
              local_74 = local_78;
              if (local_84 != local_80) {
                p_Var14 = local_78;
                p_Var16 = local_84;
                do {
                  if (p_Var14 != (_Rb_tree_node_base *)0x0) {
                    *(undefined4 *)p_Var14 = *(undefined4 *)p_Var16;
                    *(undefined4 *)(p_Var14 + 4) = *(undefined4 *)(p_Var16 + 4);
                  }
                  p_Var16 = p_Var16 + 8;
                  p_Var14 = p_Var14 + 8;
                } while (p_Var16 != local_80);
                local_74 = local_78 + ((int)p_Var16 - (int)(local_84 + 8) & 0xfffffff8U) + 8;
              }
              local_8c = local_94;
              local_88 = local_90;
              bVar2 = FUN_001a3840(&local_78,&local_8c);
              if ((iVar11 != iVar6 & (bVar2 ^ 1)) == 0) {
                if (local_78 != (_Rb_tree_node_base *)0x0) {
                  operator_delete(local_78);
                }
              }
              else {
                if (local_78 != (_Rb_tree_node_base *)0x0) {
                  operator_delete(local_78);
                }
                FUN_001c4410(*param_3 + local_b8,iVar6);
                if (local_80 == local_7c) {
                  FUN_00054170(&local_84,&local_94);
                }
                else {
                  if (local_80 != (_Rb_tree_node_base *)0x0) {
                    *(_Rb_tree_node_base **)local_80 = local_94;
                    *(_Rb_tree_node_base **)(local_80 + 4) = local_90;
                  }
                  local_80 = local_80 + 8;
                }
              }
              if (iVar15 == 1) break;
              iVar15 = iVar15 + 1;
              iVar6 = *piVar4;
            }
            iVar5 = iVar5 + 1;
            if (iVar5 == 2) break;
            iVar6 = *piVar4;
          }
          local_b4 = local_b4 + 1;
          iVar6 = *piVar4;
        } while (local_b4 < piVar4[1] - iVar6 >> 3);
      }
      if (local_84 != (_Rb_tree_node_base *)0x0) {
        operator_delete(local_84);
      }
      iVar10 = *param_3;
      iVar11 = param_3[1];
      local_b8 = local_b8 + 0x48;
      iVar5 = iVar11 - iVar10;
      local_ac = local_ac + 1;
      uVar7 = (iVar5 >> 3) * 0x38e38e39;
    } while (local_ac < (int)uVar7);
  }
  if (iVar10 != iVar11) {
    FUN_001c0690(iVar10,&__DT_PLTGOT,iVar11,(0x1f - LZCOUNT(uVar7)) * 2,FUN_001c3c88 + 1);
    if (iVar5 < 0x4c8) {
      FUN_001bf674(iVar10,iVar5,iVar11,FUN_001c3c88 + 1);
    }
    else {
      iVar6 = iVar10 + 0x480;
      FUN_001bf674(iVar10,iVar5,iVar6,FUN_001c3c88 + 1);
      for (; iVar6 != iVar11; iVar6 = iVar6 + 0x48) {
        FUN_001bf16c(iVar6,FUN_001c3c88 + 1);
      }
    }
    iVar10 = *param_3;
    iVar5 = param_3[1] - iVar10;
  }
LAB_001c2d50:
  iVar6 = 0;
  iVar11 = (iVar5 >> 3) * 0x38e38e39;
  if (0 < iVar11) {
    do {
      iVar10 = iVar10 + iVar6 * 0x48;
      iVar11 = FUN_001c3a64(iVar10);
      if (iVar11 == 1) {
        uVar17 = FUN_001c3ae4(iVar10);
        in_fpscr = in_fpscr & 0xfffffff;
        if (in_d1 <= (double)CONCAT44(extraout_s1_02,uVar17)) goto LAB_001c2d72;
        uVar17 = FUN_001c4318(iVar10);
        uVar7 = in_fpscr & 0xfffffff |
                (uint)((double)CONCAT44(extraout_s1_03,uVar17) == 0.75) << 0x1e;
        in_fpscr = uVar7 | (uint)(0.75 <= (double)CONCAT44(extraout_s1_03,uVar17)) << 0x1d;
        if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar7 >> 0x1e,0)) goto LAB_001c2d72;
        iVar11 = FUN_001c4120(iVar10,1);
        iVar10 = *param_3;
        iVar15 = 0;
        uVar7 = 0;
        iVar5 = param_3[1] - iVar10;
        if ((iVar5 >> 3) * 0x38e38e39 != 0) {
          do {
            iVar10 = FUN_001c3bb0(iVar10 + iVar15);
            if (iVar11 == iVar10) {
              FUN_001c2664(param_1,param_3,uVar7,iVar6,param_2);
              iVar10 = *param_3;
              iVar5 = param_3[1] - iVar10;
              goto LAB_001c2d50;
            }
            iVar10 = *param_3;
            uVar7 = uVar7 + 1;
            iVar15 = iVar15 + 0x48;
            iVar5 = param_3[1] - iVar10;
          } while (uVar7 < (uint)((iVar5 >> 3) * 0x38e38e39));
        }
      }
      else {
LAB_001c2d72:
        iVar10 = *param_3;
        iVar5 = param_3[1] - iVar10;
      }
      iVar6 = iVar6 + 1;
      iVar11 = (iVar5 >> 3) * 0x38e38e39;
    } while (iVar6 < iVar11);
  }
  if (0 < iVar11) {
    iVar11 = 0;
    do {
      iVar10 = iVar10 + iVar11 * 0x48;
      iVar6 = FUN_001c4120(iVar10,1);
      uVar17 = FUN_001c3ae4(iVar10);
      in_fpscr = in_fpscr & 0xfffffff;
      if ((double)CONCAT44(extraout_s1,uVar17) < 2.0) {
        iVar5 = FUN_001c3a70(iVar10);
        p_Var16 = (_Rb_tree_node_base *)(iVar5 + 4);
        p_Var13 = p_Var16;
        p_Var14 = *(_Rb_tree_node_base **)(iVar5 + 8);
        if (*(_Rb_tree_node_base **)(iVar5 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c3462:
          p_Var14 = operator_new(0x18);
          *(int *)(p_Var14 + 0x10) = iVar6;
          *(undefined4 *)(p_Var14 + 0x14) = 0;
          FUN_001bef28(&local_9c,iVar5,p_Var13,p_Var14 + 0x10);
          p_Var13 = local_9c;
          if (local_98 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var14);
          }
          else {
            bVar3 = local_9c != (_Rb_tree_node_base *)0x0 || p_Var16 == local_98;
            if ((local_9c == (_Rb_tree_node_base *)0x0 && p_Var16 != local_98) &&
               (bVar3 = false, iVar6 < *(int *)(local_98 + 0x10))) {
              bVar3 = true;
            }
            std::_Rb_tree_insert_and_rebalance(bVar3,p_Var14,local_98,p_Var16);
            *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
            p_Var13 = p_Var14;
          }
        }
        else {
          do {
            if (*(int *)(p_Var14 + 0x10) < iVar6) {
              p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 0xc);
            }
            else {
              p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 8);
              p_Var13 = p_Var14;
            }
            p_Var14 = p_Var8;
          } while (p_Var8 != (_Rb_tree_node_base *)0x0);
          if ((p_Var13 == p_Var16) || (iVar6 < *(int *)(p_Var13 + 0x10))) goto LAB_001c3462;
        }
        uVar20 = *(undefined4 *)(p_Var13 + 0x14);
        uVar17 = FUN_001c3b68(iVar10);
        dVar21 = (double)VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
        dVar21 = dVar21 / (double)CONCAT44(extraout_s1_00,uVar17);
        uVar7 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.2) << 0x1f | (uint)(dVar21 == 0.2) << 0x1e;
        in_fpscr = uVar7 | (uint)NAN(dVar21) << 0x1c;
        bVar2 = (byte)(uVar7 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar10 = *param_3;
          iVar5 = 0;
          uVar7 = 0;
          if ((param_3[1] - iVar10 >> 3) * 0x38e38e39 != 0) {
            do {
              iVar15 = FUN_001c3bb0(iVar10 + iVar5);
              iVar10 = *param_3;
              if (iVar6 == iVar15) {
                uVar17 = FUN_001c4318(iVar10 + iVar5);
                dVar21 = (double)CONCAT44(extraout_s1_01,uVar17);
                uVar12 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.8) << 0x1f |
                         (uint)(dVar21 == 0.8) << 0x1e;
                in_fpscr = uVar12 | (uint)NAN(dVar21) << 0x1c;
                bVar2 = (byte)(uVar12 >> 0x18);
                if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                goto LAB_001c2dac;
                FUN_001c2664(param_1,param_3,uVar7,iVar11,param_2);
                iVar11 = 0;
                goto LAB_001c2dae;
              }
              uVar7 = uVar7 + 1;
              iVar5 = iVar5 + 0x48;
            } while (uVar7 < (uint)((param_3[1] - iVar10 >> 3) * 0x38e38e39));
          }
          FUN_001c4318();
        }
      }
LAB_001c2dac:
      iVar11 = iVar11 + 1;
LAB_001c2dae:
      iVar10 = *param_3;
    } while (iVar11 < (param_3[1] - iVar10 >> 3) * 0x38e38e39);
    if (param_3[1] - iVar10 < 0x48) {
      return;
    }
    iVar11 = 0;
    do {
      iVar10 = iVar10 + iVar11 * 0x48;
      iVar6 = FUN_001c4120(iVar10,1);
      iVar5 = FUN_001c3a64(iVar10);
      if (iVar5 == 1) {
LAB_001c2fd4:
        uVar17 = FUN_001c4318(iVar10);
        dVar21 = (double)CONCAT44(extraout_s1_05,uVar17);
        uVar7 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.5) << 0x1f | (uint)(dVar21 == 0.5) << 0x1e;
        in_fpscr = uVar7 | (uint)NAN(dVar21) << 0x1c;
        bVar2 = (byte)(uVar7 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar5 = FUN_001c3a70(iVar10);
          p_Var16 = (_Rb_tree_node_base *)(iVar5 + 4);
          p_Var13 = p_Var16;
          p_Var14 = *(_Rb_tree_node_base **)(iVar5 + 8);
          if (*(_Rb_tree_node_base **)(iVar5 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c34d2:
            p_Var14 = operator_new(0x18);
            *(int *)(p_Var14 + 0x10) = iVar6;
            *(undefined4 *)(p_Var14 + 0x14) = 0;
            FUN_001bef28(&local_94,iVar5,p_Var13,p_Var14 + 0x10);
            p_Var13 = local_94;
            if (local_90 == (_Rb_tree_node_base *)0x0) {
              operator_delete(p_Var14);
            }
            else {
              bVar3 = p_Var16 == local_90 || local_94 != (_Rb_tree_node_base *)0x0;
              if (p_Var16 != local_90 && local_94 == (_Rb_tree_node_base *)0x0) {
                if (iVar6 < *(int *)(local_90 + 0x10)) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
              }
              std::_Rb_tree_insert_and_rebalance(bVar3,p_Var14,local_90,p_Var16);
              *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
              p_Var13 = p_Var14;
            }
          }
          else {
            do {
              if (*(int *)(p_Var14 + 0x10) < iVar6) {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 0xc);
              }
              else {
                p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 8);
                p_Var13 = p_Var14;
              }
              p_Var14 = p_Var8;
            } while (p_Var8 != (_Rb_tree_node_base *)0x0);
            if ((p_Var13 == p_Var16) || (iVar6 < *(int *)(p_Var13 + 0x10))) goto LAB_001c34d2;
          }
          uVar20 = *(undefined4 *)(p_Var13 + 0x14);
          uVar17 = FUN_001c3b68(iVar10);
          dVar21 = (double)VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
          dVar21 = dVar21 / (double)CONCAT44(extraout_s1_06,uVar17);
          uVar7 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.15) << 0x1f |
                  (uint)(dVar21 == 0.15) << 0x1e;
          in_fpscr = uVar7 | (uint)NAN(dVar21) << 0x1c;
          bVar2 = (byte)(uVar7 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar10 = *param_3;
            iVar5 = 0;
            uVar7 = 0;
            if ((param_3[1] - iVar10 >> 3) * 0x38e38e39 != 0) {
              do {
                iVar15 = FUN_001c3bb0(iVar10 + iVar5);
                iVar10 = *param_3;
                if (iVar6 == iVar15) {
                  iVar6 = FUN_001c3a64(iVar10 + iVar5);
                  if (2 < iVar6) {
                    uVar17 = FUN_001c41e0(*param_3 + iVar5,2);
                    in_fpscr = in_fpscr & 0xfffffff;
                    if ((double)CONCAT44(extraout_s1_12,uVar17) < 0.95) goto LAB_001c2f8e;
                  }
                  FUN_001c2664(param_1,param_3,uVar7,iVar11,param_2);
                  iVar11 = 0;
                  goto LAB_001c2f90;
                }
                uVar7 = uVar7 + 1;
                iVar5 = iVar5 + 0x48;
              } while (uVar7 < (uint)((param_3[1] - iVar10 >> 3) * 0x38e38e39));
            }
            iVar6 = FUN_001c3a64();
            if (2 < iVar6) {
              FUN_001c41e0(*param_3,2);
            }
          }
        }
      }
      else {
        uVar17 = FUN_001c41e0(iVar10,1);
        dVar21 = (double)CONCAT44(extraout_s1_04,uVar17);
        uVar7 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.98) << 0x1f |
                (uint)(dVar21 == 0.98) << 0x1e;
        in_fpscr = uVar7 | (uint)NAN(dVar21) << 0x1c;
        bVar2 = (byte)(uVar7 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_001c2fd4;
      }
LAB_001c2f8e:
      iVar11 = iVar11 + 1;
LAB_001c2f90:
      iVar10 = *param_3;
      iVar5 = param_3[1] - iVar10;
    } while (iVar11 < (iVar5 >> 3) * 0x38e38e39);
  }
  if (0x47 < iVar5) {
    local_cc = 0;
    do {
      local_74 = (_Rb_tree_node_base *)0x0;
      iVar10 = iVar10 + local_cc * 0x48;
      local_70 = (_Rb_tree_node_base *)0x0;
      local_64 = 0;
      local_6c = (_Rb_tree_node_base *)&local_74;
      local_68 = (_Rb_tree_node_base *)&local_74;
      FUN_001c3a74(iVar10,&local_78);
      if (local_6c != (_Rb_tree_node_base *)&local_74) {
        local_c8 = 0;
        p_Var13 = local_6c;
        do {
          if (*(int *)(p_Var13 + 0x14) != 0) {
            iVar11 = FUN_001c3a70(iVar10);
            p_Var14 = (_Rb_tree_node_base *)(iVar11 + 4);
            if (*(_Rb_tree_node_base **)(iVar11 + 8) == (_Rb_tree_node_base *)0x0) {
              p_Var16 = p_Var14;
LAB_001c3232:
              p_Var8 = operator_new(0x18);
              iVar6 = *(int *)(p_Var13 + 0x14);
              *(undefined4 *)(p_Var8 + 0x14) = 0;
              *(int *)(p_Var8 + 0x10) = iVar6;
              FUN_001bef28(&local_8c,iVar11,p_Var16,p_Var8 + 0x10);
              p_Var16 = local_8c;
              if (local_88 == (_Rb_tree_node_base *)0x0) {
                operator_delete(p_Var8);
              }
              else {
                bVar3 = local_8c != (_Rb_tree_node_base *)0x0 || p_Var14 == local_88;
                if (local_8c == (_Rb_tree_node_base *)0x0 && p_Var14 != local_88) {
                  if (iVar6 < *(int *)(local_88 + 0x10)) {
                    bVar3 = true;
                  }
                  else {
                    bVar3 = false;
                  }
                }
                std::_Rb_tree_insert_and_rebalance(bVar3,p_Var8,local_88,p_Var14);
                *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + 1;
                p_Var16 = p_Var8;
              }
            }
            else {
              p_Var8 = *(_Rb_tree_node_base **)(iVar11 + 8);
              p_Var16 = p_Var14;
              do {
                if (*(int *)(p_Var8 + 0x10) < *(int *)(p_Var13 + 0x14)) {
                  p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
                }
                else {
                  p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 8);
                  p_Var16 = p_Var8;
                }
                p_Var8 = p_Var9;
              } while (p_Var9 != (_Rb_tree_node_base *)0x0);
              if (p_Var14 == p_Var16) goto LAB_001c3232;
              if (*(int *)(p_Var13 + 0x14) < *(int *)(p_Var16 + 0x10)) goto LAB_001c3232;
            }
            dVar21 = (double)VectorSignedToFloat(*(undefined4 *)(p_Var16 + 0x14),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            uVar17 = FUN_001c3b68(iVar10);
            dVar21 = dVar21 / (double)CONCAT44(extraout_s1_08,uVar17);
            uVar7 = in_fpscr & 0xfffffff;
            uVar12 = uVar7 | (uint)(dVar21 < 0.2) << 0x1f | (uint)(dVar21 == 0.2) << 0x1e;
            in_fpscr = uVar12 | (uint)NAN(dVar21) << 0x1c;
            bVar2 = (byte)(uVar12 >> 0x18);
            if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar7 = uVar7 | (uint)(dVar21 < 0.1) << 0x1f | (uint)(dVar21 == 0.1) << 0x1e;
              in_fpscr = uVar7 | (uint)NAN(dVar21) << 0x1c;
              bVar2 = (byte)(uVar7 >> 0x18);
              if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                uVar17 = FUN_001c4318(iVar10);
                dVar18 = (double)CONCAT44(extraout_s1_09,uVar17);
                dVar19 = (1.0 - (dVar21 + dVar21)) - 0.05;
                uVar7 = in_fpscr & 0xfffffff | (uint)(dVar18 < dVar19) << 0x1f |
                        (uint)(dVar18 == dVar19) << 0x1e;
                in_fpscr = uVar7 | (uint)(NAN(dVar18) || NAN(dVar19)) << 0x1c;
                bVar2 = (byte)(uVar7 >> 0x18);
                if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  uVar17 = FUN_001c4318(iVar10);
                  in_fpscr = in_fpscr & 0xfffffff;
                  if ((double)CONCAT44(extraout_s1_10,uVar17) < 1.0 - dVar21) goto LAB_001c32f0;
                }
              }
            }
            else {
LAB_001c32f0:
              iVar11 = *param_3;
              iVar6 = 0;
              iVar5 = *(int *)(p_Var13 + 0x14);
              uVar7 = 0;
              if ((param_3[1] - iVar11 >> 3) * 0x38e38e39 == 0) {
                iVar6 = local_c8 * 0x48;
                bVar3 = false;
              }
              else {
                do {
                  iVar11 = FUN_001c3bb0(iVar11 + iVar6);
                  if (iVar5 == iVar11) {
                    iVar11 = *param_3;
                    bVar3 = true;
                    local_c8 = uVar7;
                    goto LAB_001c3354;
                  }
                  iVar11 = *param_3;
                  uVar7 = uVar7 + 1;
                  iVar6 = iVar6 + 0x48;
                } while (uVar7 < (uint)((param_3[1] - iVar11 >> 3) * 0x38e38e39));
                bVar3 = false;
                iVar6 = local_c8 * 0x48;
              }
LAB_001c3354:
              iVar11 = FUN_001c3a70(iVar11 + iVar6);
              iVar5 = FUN_001c3bb0(iVar10);
              p_Var8 = (_Rb_tree_node_base *)(iVar11 + 4);
              p_Var16 = *(_Rb_tree_node_base **)(iVar11 + 8);
              p_Var14 = p_Var8;
              if (*(_Rb_tree_node_base **)(iVar11 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c338e:
                p_Var16 = operator_new(0x18);
                *(int *)(p_Var16 + 0x10) = iVar5;
                *(undefined4 *)(p_Var16 + 0x14) = 0;
                FUN_001bef28(&local_84,iVar11,p_Var14,p_Var16 + 0x10);
                p_Var14 = local_84;
                if (local_80 == (_Rb_tree_node_base *)0x0) {
                  operator_delete(p_Var16);
                }
                else {
                  bVar1 = p_Var8 == local_80 || local_84 != (_Rb_tree_node_base *)0x0;
                  if (p_Var8 != local_80 && local_84 == (_Rb_tree_node_base *)0x0) {
                    if (iVar5 < *(int *)(local_80 + 0x10)) {
                      bVar1 = true;
                    }
                    else {
                      bVar1 = false;
                    }
                  }
                  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var16,local_80,p_Var8);
                  *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + 1;
                  p_Var14 = p_Var16;
                }
              }
              else {
                do {
                  if (*(int *)(p_Var16 + 0x10) < iVar5) {
                    p_Var9 = *(_Rb_tree_node_base **)(p_Var16 + 0xc);
                  }
                  else {
                    p_Var9 = *(_Rb_tree_node_base **)(p_Var16 + 8);
                    p_Var14 = p_Var16;
                  }
                  p_Var16 = p_Var9;
                } while (p_Var9 != (_Rb_tree_node_base *)0x0);
                if ((p_Var14 == p_Var8) || (iVar5 < *(int *)(p_Var14 + 0x10))) goto LAB_001c338e;
              }
              dVar21 = (double)VectorSignedToFloat(*(undefined4 *)(p_Var14 + 0x14),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              uVar17 = FUN_001c3b68(*param_3 + iVar6);
              dVar21 = dVar21 / (double)CONCAT44(extraout_s1_11,uVar17);
              uVar7 = in_fpscr & 0xfffffff | (uint)(dVar21 == 0.1) << 0x1e;
              in_fpscr = uVar7 | (uint)(0.1 <= dVar21) << 0x1d;
              if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar7 >> 0x1e,0)) && (bVar3)) {
                FUN_001c2664(param_1,param_3,local_c8,local_cc,param_2);
                local_cc = 0;
                goto LAB_001c30ce;
              }
            }
          }
          p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var13);
        } while (p_Var13 != (_Rb_tree_node_base *)&local_74);
      }
      local_cc = local_cc + 1;
LAB_001c30ce:
      FUN_00109508(&local_78,local_70);
      iVar10 = *param_3;
    } while (local_cc < (param_3[1] - iVar10 >> 3) * 0x38e38e39);
    if (0x47 < param_3[1] - iVar10) {
      iVar11 = 0;
      do {
        iVar10 = iVar10 + iVar11 * 0x48;
        iVar6 = FUN_001c4120(iVar10,1);
        iVar5 = FUN_001c3a70(iVar10);
        p_Var16 = (_Rb_tree_node_base *)(iVar5 + 4);
        p_Var13 = p_Var16;
        p_Var14 = *(_Rb_tree_node_base **)(iVar5 + 8);
        if (*(_Rb_tree_node_base **)(iVar5 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_001c356a:
          p_Var14 = operator_new(0x18);
          *(int *)(p_Var14 + 0x10) = iVar6;
          *(undefined4 *)(p_Var14 + 0x14) = 0;
          FUN_001bef28(&local_78,iVar5,p_Var13,p_Var14 + 0x10);
          p_Var13 = local_78;
          if (local_74 == (_Rb_tree_node_base *)0x0) {
            operator_delete(p_Var14);
          }
          else {
            bVar3 = local_78 != (_Rb_tree_node_base *)0x0 || p_Var16 == local_74;
            if ((local_78 == (_Rb_tree_node_base *)0x0 && p_Var16 != local_74) &&
               (bVar3 = false, iVar6 < *(int *)(local_74 + 0x10))) {
              bVar3 = true;
            }
            std::_Rb_tree_insert_and_rebalance(bVar3,p_Var14,local_74,p_Var16);
            *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
            p_Var13 = p_Var14;
          }
        }
        else {
          do {
            if (*(int *)(p_Var14 + 0x10) < iVar6) {
              p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 0xc);
            }
            else {
              p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 8);
              p_Var13 = p_Var14;
            }
            p_Var14 = p_Var8;
          } while (p_Var8 != (_Rb_tree_node_base *)0x0);
          if ((p_Var13 == p_Var16) || (iVar6 < *(int *)(p_Var13 + 0x10))) goto LAB_001c356a;
        }
        uVar20 = *(undefined4 *)(p_Var13 + 0x14);
        uVar17 = FUN_001c3b68(iVar10);
        iVar10 = *param_3;
        dVar21 = (double)VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
        dVar21 = dVar21 / (double)CONCAT44(extraout_s1_07,uVar17);
        uVar12 = (param_3[1] - iVar10 >> 3) * 0x38e38e39;
        uVar7 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.4) << 0x1f | (uint)(dVar21 == 0.4) << 0x1e;
        in_fpscr = uVar7 | (uint)NAN(dVar21) << 0x1c;
        bVar2 = (byte)(uVar7 >> 0x18);
        if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (uVar12 != 0)) {
          iVar5 = 0;
          uVar7 = 0;
          do {
            iVar10 = FUN_001c3bb0(iVar10 + iVar5);
            if (iVar6 == iVar10) {
              FUN_001c2664(param_1,param_3,uVar7,iVar11,param_2);
              iVar10 = *param_3;
              iVar11 = 0;
              uVar12 = (param_3[1] - iVar10 >> 3) * 0x38e38e39;
              goto LAB_001c317c;
            }
            iVar10 = *param_3;
            uVar7 = uVar7 + 1;
            iVar5 = iVar5 + 0x48;
            uVar12 = (param_3[1] - iVar10 >> 3) * 0x38e38e39;
          } while (uVar7 < uVar12);
        }
        iVar11 = iVar11 + 1;
LAB_001c317c:
      } while (iVar11 < (int)uVar12);
    }
  }
  return;
}

