// rea decompile_all
// name: FUN_0023093c
// address: 0x23093c
// body: available
// range: 0x23093c-0x230fef inclusive
// range: 0x231018-0x23106f inclusive
// range: 0x231072-0x231075 inclusive
// range: 0x231090-0x2310b1 inclusive
// range: 0x2310b4-0x2310bd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x231018 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x231072 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023093c(int param_1,int *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  char cVar3;
  bool bVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  ostream *poVar10;
  int iVar11;
  int iVar12;
  _Rb_tree_node_base *p_Var13;
  _Rb_tree_node_base *p_Var14;
  _Rb_tree_node_base *p_Var15;
  code *pcVar16;
  _Rb_tree_node_base *p_Var17;
  void *pvVar18;
  _Rb_tree_node_base *p_Var19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  _Rb_tree_node_base *local_a8;
  code **local_a4;
  int *local_a0;
  int *local_9c;
  undefined1 auStack_7c [8];
  _Rb_tree_node_base *local_74;
  _Rb_tree_node_base *local_70;
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_68;
  int local_64;
  int local_60;
  undefined1 local_5c;
  code *local_58;
  undefined4 local_54;
  _Rb_tree_node_base *local_50;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_48;
  int local_44;
  int local_40;
  int local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  int local_2c;
  
  iVar11 = param_1 + 0x120;
  p_Var1 = (_Rb_tree_node_base *)&local_3c;
  iVar5 = param_1 + 0x150;
  local_38 = (_Rb_tree_node_base *)((uint)local_38 & 0xffffff00);
  local_40 = iVar11;
  local_3c = iVar5;
  FUN_0022b028(p_Var1);
  local_38 = (_Rb_tree_node_base *)CONCAT31(local_38._1_3_,1);
  FUN_0022e1b0(param_1 + 0x520,0,*(undefined4 *)(param_1 + 0x524),&__DT_PLTGOT,*param_2);
  FUN_000294d0(&local_40);
  FUN_0022b79c(param_1);
  if (*(int *)(param_1 + 0x118) != 0) {
    p_Var2 = (_Rb_tree_node_base *)&local_54;
    local_3c = 0;
    local_50 = (_Rb_tree_node_base *)0x0;
    local_38 = (_Rb_tree_node_base *)0x0;
    local_54 = 0;
    local_44 = 0;
    local_2c = 0;
    local_5c = 0;
    local_64 = iVar11;
    local_60 = iVar5;
    local_4c = p_Var2;
    local_48 = p_Var2;
    local_34 = p_Var1;
    local_30 = p_Var1;
    FUN_0022b028(&local_60);
    local_9c = *(int **)(param_1 + 0x224);
    local_5c = 1;
    iVar12 = *local_9c;
    if (*(code **)(iVar12 + 0x34) == (code *)&LAB_0022a9d8_1) {
      local_a0 = local_9c + 0x20;
    }
    else {
      local_a0 = (int *)(**(code **)(iVar12 + 0x34))();
      local_9c = *(int **)(param_1 + 0x224);
      iVar12 = *local_9c;
    }
    if (*(code **)(iVar12 + 0x30) == (code *)&LAB_0022a9d4_1) {
      local_9c = local_9c + 0x1a;
    }
    else {
      local_9c = (int *)(**(code **)(iVar12 + 0x30))();
    }
    local_a8 = (_Rb_tree_node_base *)local_9c[3];
    p_Var17 = (_Rb_tree_node_base *)(local_9c + 1);
    if (p_Var17 != local_a8) {
      p_Var19 = (_Rb_tree_node_base *)(local_a0 + 1);
      do {
        iVar12 = *(int *)(local_a8 + 0x10);
        p_Var6 = local_50;
        p_Var13 = p_Var2;
        if (local_50 == (_Rb_tree_node_base *)0x0) {
LAB_00230a5a:
          p_Var6 = operator_new(0x1c);
          *(int *)(p_Var6 + 0x10) = iVar12;
          *(undefined4 *)(p_Var6 + 0x14) = 0;
          *(undefined4 *)(p_Var6 + 0x18) = 0;
          if (p_Var13 == p_Var2) {
            if ((local_44 == 0) || (iVar12 <= *(int *)(local_48 + 0x10))) {
LAB_00230f7a:
              FUN_0022fec4(&local_74,&local_58,p_Var6 + 0x10);
              p_Var14 = local_70;
              p_Var15 = local_74;
              p_Var13 = local_74;
              if (local_70 == (_Rb_tree_node_base *)0x0) {
LAB_00230f8e:
                operator_delete(p_Var6);
                goto LAB_00230ace;
              }
            }
            else {
              p_Var15 = (_Rb_tree_node_base *)0x0;
              p_Var14 = local_48;
            }
LAB_00230aa0:
            bVar4 = p_Var15 != (_Rb_tree_node_base *)0x0 || p_Var14 == p_Var2;
            p_Var13 = p_Var14;
            if (p_Var15 == (_Rb_tree_node_base *)0x0 && p_Var14 != p_Var2) goto LAB_00230ab4;
          }
          else {
            if (iVar12 < *(int *)(p_Var13 + 0x10)) {
              p_Var15 = p_Var13;
              if (local_4c == p_Var13) {
                p_Var14 = p_Var13;
              }
              else {
                p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var13);
                if (iVar12 <= *(int *)(p_Var14 + 0x10)) goto LAB_00230f7a;
                if (*(int *)(p_Var14 + 0xc) == 0) {
                  p_Var15 = (_Rb_tree_node_base *)0x0;
                }
                else {
                  p_Var14 = p_Var13;
                }
              }
              goto LAB_00230aa0;
            }
            if (iVar12 <= *(int *)(p_Var13 + 0x10)) goto LAB_00230f8e;
            if (local_48 != p_Var13) {
              p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var13);
              if (*(int *)(p_Var14 + 0x10) <= iVar12) goto LAB_00230f7a;
              if (*(int *)(p_Var13 + 0xc) != 0) {
                p_Var15 = p_Var14;
                goto LAB_00230aa0;
              }
            }
LAB_00230ab4:
            if (iVar12 < *(int *)(p_Var13 + 0x10)) {
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
          }
          std::_Rb_tree_insert_and_rebalance(bVar4,p_Var6,p_Var13,p_Var2);
          local_44 = local_44 + 1;
          p_Var13 = p_Var6;
        }
        else {
          do {
            if (*(int *)(p_Var6 + 0x10) < iVar12) {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
            }
            else {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var6 + 8);
              p_Var13 = p_Var6;
            }
            p_Var6 = p_Var14;
          } while (p_Var14 != (_Rb_tree_node_base *)0x0);
          if ((p_Var13 == p_Var2) || (iVar12 < *(int *)(p_Var13 + 0x10))) goto LAB_00230a5a;
        }
LAB_00230ace:
        if ((_Rb_tree_node_base *)local_9c[2] == (_Rb_tree_node_base *)0x0) {
LAB_00230f18:
          p_Var14 = (_Rb_tree_node_base *)0x0;
          p_Var6 = p_Var17;
        }
        else {
          p_Var6 = p_Var17;
          p_Var14 = (_Rb_tree_node_base *)local_9c[2];
          do {
            if (iVar12 < *(int *)(p_Var14 + 0x10)) {
              p_Var15 = *(_Rb_tree_node_base **)(p_Var14 + 8);
              p_Var6 = p_Var14;
            }
            else {
              p_Var15 = *(_Rb_tree_node_base **)(p_Var14 + 0xc);
            }
            p_Var14 = p_Var15;
          } while (p_Var15 != (_Rb_tree_node_base *)0x0);
          if (p_Var17 == p_Var6) goto LAB_00230f18;
          p_Var14 = *(_Rb_tree_node_base **)(p_Var6 + 0x24);
          if (p_Var6 + 0x1c == p_Var14) {
            p_Var15 = p_Var6 + 0x1c;
            do {
              p_Var14 = p_Var15;
              p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
              if (p_Var17 == p_Var6) {
                p_Var6 = p_Var17;
                goto LAB_00230b20;
              }
              p_Var14 = *(_Rb_tree_node_base **)(p_Var6 + 0x24);
              p_Var15 = p_Var6 + 0x1c;
            } while (p_Var6 + 0x1c == p_Var14);
          }
          else {
          }
        }
LAB_00230b20:
        for (; (p_Var17 == p_Var6 || (*(_Rb_tree_node_base **)(p_Var6 + 0x24) == p_Var14));
            p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6)) {
          p_Var14 = p_Var6 + 0x1c;
        }
        iVar7 = std::_Rb_tree_decrement(p_Var14);
        uVar23 = *(undefined4 *)(iVar7 + 0x10);
        uVar24 = *(undefined4 *)(p_Var6 + 0x10);
        puVar8 = operator_new(0xc);
        *puVar8 = uVar24;
        puVar8[1] = uVar23;
        uVar23 = puVar8[1];
        puVar8[2] = iVar7 + 0x20;
        *(undefined4 *)(p_Var13 + 0x14) = *puVar8;
        *(undefined4 *)(p_Var13 + 0x18) = uVar23;
        operator_delete(puVar8);
        p_Var6 = local_38;
        p_Var13 = p_Var1;
        if (local_38 == (_Rb_tree_node_base *)0x0) {
LAB_00230b84:
          p_Var6 = operator_new(0x1c);
          *(int *)(p_Var6 + 0x10) = iVar12;
          *(undefined4 *)(p_Var6 + 0x14) = 0;
          *(undefined4 *)(p_Var6 + 0x18) = 0;
          if (p_Var13 == p_Var1) {
            if ((local_2c == 0) || (iVar12 <= *(int *)(local_30 + 0x10))) {
LAB_00230f5e:
              FUN_0022ff20(&local_6c,&local_40,p_Var6 + 0x10);
              p_Var14 = local_68;
              p_Var15 = local_6c;
              p_Var13 = local_6c;
              if (local_68 == (_Rb_tree_node_base *)0x0) {
LAB_00230f72:
                operator_delete(p_Var6);
                goto LAB_00230bf8;
              }
            }
            else {
              p_Var15 = (_Rb_tree_node_base *)0x0;
              p_Var14 = local_30;
            }
LAB_00230bca:
            bVar4 = p_Var15 != (_Rb_tree_node_base *)0x0 || p_Var14 == p_Var1;
            p_Var13 = p_Var14;
            if (p_Var15 == (_Rb_tree_node_base *)0x0 && p_Var14 != p_Var1) goto LAB_00230bde;
          }
          else {
            if (iVar12 < *(int *)(p_Var13 + 0x10)) {
              p_Var15 = p_Var13;
              if (local_34 == p_Var13) {
                p_Var14 = p_Var13;
              }
              else {
                p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var13);
                if (iVar12 <= *(int *)(p_Var14 + 0x10)) goto LAB_00230f5e;
                if (*(int *)(p_Var14 + 0xc) == 0) {
                  p_Var15 = (_Rb_tree_node_base *)0x0;
                }
                else {
                  p_Var14 = p_Var13;
                }
              }
              goto LAB_00230bca;
            }
            if (iVar12 <= *(int *)(p_Var13 + 0x10)) goto LAB_00230f72;
            if (local_30 != p_Var13) {
              p_Var14 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var13);
              if (*(int *)(p_Var14 + 0x10) <= iVar12) goto LAB_00230f5e;
              if (*(int *)(p_Var13 + 0xc) != 0) {
                p_Var15 = p_Var14;
                goto LAB_00230bca;
              }
            }
LAB_00230bde:
            if (iVar12 < *(int *)(p_Var13 + 0x10)) {
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
          }
          std::_Rb_tree_insert_and_rebalance(bVar4,p_Var6,p_Var13,p_Var1);
          local_2c = local_2c + 1;
          p_Var13 = p_Var6;
        }
        else {
          do {
            if (*(int *)(p_Var6 + 0x10) < iVar12) {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
            }
            else {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var6 + 8);
              p_Var13 = p_Var6;
            }
            p_Var6 = p_Var14;
          } while (p_Var14 != (_Rb_tree_node_base *)0x0);
          if ((p_Var13 == p_Var1) || (iVar12 < *(int *)(p_Var13 + 0x10))) goto LAB_00230b84;
        }
LAB_00230bf8:
        if ((_Rb_tree_node_base *)local_a0[2] == (_Rb_tree_node_base *)0x0) {
LAB_00230f12:
          p_Var14 = (_Rb_tree_node_base *)0x0;
          p_Var6 = p_Var19;
        }
        else {
          p_Var6 = p_Var19;
          p_Var14 = (_Rb_tree_node_base *)local_a0[2];
          do {
            if (iVar12 < *(int *)(p_Var14 + 0x10)) {
              p_Var15 = *(_Rb_tree_node_base **)(p_Var14 + 8);
              p_Var6 = p_Var14;
            }
            else {
              p_Var15 = *(_Rb_tree_node_base **)(p_Var14 + 0xc);
            }
            p_Var14 = p_Var15;
          } while (p_Var15 != (_Rb_tree_node_base *)0x0);
          if (p_Var6 == p_Var19) goto LAB_00230f12;
          p_Var14 = *(_Rb_tree_node_base **)(p_Var6 + 0x24);
          if (p_Var14 == p_Var6 + 0x1c) {
            do {
              p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
              if (p_Var19 == p_Var6) {
                p_Var6 = p_Var19;
                goto LAB_00230c40;
              }
              p_Var14 = *(_Rb_tree_node_base **)(p_Var6 + 0x24);
            } while (p_Var6 + 0x1c == p_Var14);
          }
        }
        while ((p_Var19 == p_Var6 || (p_Var14 == *(_Rb_tree_node_base **)(p_Var6 + 0x24)))) {
LAB_00230c40:
          p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
          p_Var14 = p_Var6 + 0x1c;
        }
        iVar12 = std::_Rb_tree_decrement(p_Var14);
        uVar23 = *(undefined4 *)(iVar12 + 0x10);
        uVar24 = *(undefined4 *)(p_Var6 + 0x10);
        puVar8 = operator_new(0xc);
        *puVar8 = uVar24;
        puVar8[1] = uVar23;
        uVar23 = puVar8[1];
        puVar8[2] = iVar12 + 0x20;
        *(undefined4 *)(p_Var13 + 0x14) = *puVar8;
        *(undefined4 *)(p_Var13 + 0x18) = uVar23;
        operator_delete(puVar8);
        local_a8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_a8);
      } while (p_Var17 != local_a8);
    }
    local_a4 = &local_58;
    FUN_000294d0(&local_64);
    if (*(int *)(param_1 + 0x118) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(param_1 + 0x11c))(param_1 + 0x110,&local_40,local_a4);
    FUN_0022c734(&local_40,local_38);
    FUN_0022c64c(local_a4,local_50);
  }
  local_5c = 0;
  local_64 = iVar11;
  local_60 = iVar5;
  FUN_0022b028(&local_60);
  local_5c = 1;
  iVar11 = param_2[1];
  for (iVar5 = *param_2; iVar5 != iVar11; iVar5 = iVar5 + 0x70) {
    FUN_0022c5d8(param_1,iVar5);
  }
  FUN_0022b7a0(auStack_7c,param_1);
  puVar8 = *(undefined4 **)(param_1 + 0x590);
  puVar20 = *(undefined4 **)(param_1 + 0x594);
  if (puVar20 == puVar8) {
    puVar20 = puVar8;
  }
  else {
    do {
      puVar21 = puVar8 + 1;
      (**(code **)(*(int *)*puVar8 + 8))((int *)*puVar8,auStack_7c);
      puVar8 = puVar21;
    } while (puVar20 != puVar21);
    puVar8 = *(undefined4 **)(param_1 + 0x590);
    puVar20 = *(undefined4 **)(param_1 + 0x594);
  }
  iVar5 = (int)puVar20 - (int)puVar8;
  if (0 < iVar5 >> 4) {
    puVar22 = puVar8 + (iVar5 >> 4) * 4;
    puVar21 = puVar8 + 0xc;
    do {
      HintPreloadData(puVar21);
      iVar5 = (**(code **)(*(int *)puVar21[-0xc] + 0xc))();
      if (iVar5 != 0) goto LAB_00230d90;
      iVar5 = (**(code **)(*(int *)puVar21[-0xb] + 0xc))();
      if (iVar5 != 0) {
        puVar8 = puVar8 + 1;
        goto LAB_00230d90;
      }
      iVar5 = (**(code **)(*(int *)puVar21[-10] + 0xc))();
      if (iVar5 != 0) {
        puVar8 = puVar8 + 2;
        goto LAB_00230d90;
      }
      iVar5 = (**(code **)(*(int *)puVar21[-9] + 0xc))();
      if (iVar5 != 0) {
        puVar8 = puVar8 + 3;
        goto LAB_00230d90;
      }
      puVar8 = puVar8 + 4;
      puVar21 = puVar21 + 4;
    } while (puVar22 != puVar8);
    iVar5 = (int)puVar20 - (int)puVar8;
  }
  iVar5 = iVar5 >> 2;
  if (iVar5 == 2) {
LAB_0023105e:
    iVar5 = (**(code **)(*(int *)*puVar8 + 0xc))();
    if (iVar5 == 0) {
      puVar8 = puVar8 + 1;
LAB_0023102c:
      iVar5 = (**(code **)(*(int *)*puVar8 + 0xc))();
      if (iVar5 == 0) goto LAB_0023103a;
    }
LAB_00230d90:
    puVar21 = puVar8;
    if (puVar8 != puVar20) {
      while( true ) {
        puVar21 = puVar21 + 1;
        if (puVar21 == puVar20) break;
        iVar5 = (**(code **)(*(int *)*puVar21 + 0xc))();
        if (iVar5 == 0) {
          uVar23 = *puVar21;
          *puVar21 = 0;
          piVar9 = (int *)*puVar8;
          *puVar8 = uVar23;
          if (piVar9 != (int *)0x0) {
            if (*(code **)(*piVar9 + 4) == FUN_0020e560 + 1) {
              operator_delete(piVar9);
            }
            else {
              (**(code **)(*piVar9 + 4))();
            }
          }
          puVar8 = puVar8 + 1;
        }
      }
      goto LAB_00230dcc;
    }
  }
  else {
    if (iVar5 == 3) {
      iVar5 = (**(code **)(*(int *)*puVar8 + 0xc))();
      if (iVar5 == 0) {
        puVar8 = puVar8 + 1;
        goto LAB_0023105e;
      }
      goto LAB_00230d90;
    }
    if (iVar5 == 1) goto LAB_0023102c;
  }
LAB_0023103a:
  puVar8 = puVar20;
LAB_00230dcc:
  puVar20 = *(undefined4 **)(param_1 + 0x594);
  if (puVar20 != puVar8) {
    puVar21 = puVar8;
    do {
      while( true ) {
        puVar22 = puVar21 + 1;
        piVar9 = (int *)*puVar21;
        puVar21 = puVar22;
        if (piVar9 != (int *)0x0) break;
LAB_00230de0:
        if (puVar20 == puVar22) goto LAB_00230e00;
      }
      if (*(code **)(*piVar9 + 4) == FUN_0020e560 + 1) {
        operator_delete(piVar9);
        goto LAB_00230de0;
      }
      (**(code **)(*piVar9 + 4))();
    } while (puVar20 != puVar22);
LAB_00230e00:
    *(undefined4 **)(param_1 + 0x594) = puVar8;
  }
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined1 *)(param_1 + 0x220) = 0;
  do {
    while( true ) {
      pvVar18 = *(void **)(param_1 + 0x168);
      iVar5 = *(int *)((int)pvVar18 + 8);
      if (*(int *)((int)pvVar18 + 0x18) == iVar5) {
        *(undefined4 *)(param_1 + 0x168) = 0;
        FUN_00073d58(pvVar18);
        operator_delete(pvVar18);
        FUN_000294d0(&local_64);
        return;
      }
      if (*(int *)(iVar5 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(iVar5 + 0xc))();
      iVar11 = *(int *)(param_1 + 0x168);
      iVar5 = *(int *)(iVar11 + 8);
      pcVar16 = *(code **)(iVar5 + 8);
      if (iVar5 != *(int *)(iVar11 + 0x10) + -0x10) break;
      if (pcVar16 != (code *)0x0) {
        (*pcVar16)(iVar5,iVar5,3);
      }
      operator_delete(*(void **)(iVar11 + 0xc));
      iVar5 = *(int *)(*(int *)(iVar11 + 0x14) + 4);
      *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + 4;
      *(int *)(iVar11 + 0xc) = iVar5;
      *(int *)(iVar11 + 0x10) = iVar5 + 0x200;
      cVar3 = *(char *)(param_1 + 0x220);
      *(int *)(iVar11 + 8) = iVar5;
      if (cVar3 != '\0') goto LAB_00230e76;
    }
    if (pcVar16 != (code *)0x0) {
      (*pcVar16)(iVar5,iVar5,3);
      iVar5 = *(int *)(iVar11 + 8);
    }
    cVar3 = *(char *)(param_1 + 0x220);
    *(int *)(iVar11 + 8) = iVar5 + 0x10;
  } while (cVar3 == '\0');
LAB_00230e76:
  FUN_0024f8a8(&local_58,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/pose_graph_2d.cc"
               ,0x19e);
  poVar10 = (ostream *)FUN_0024ffcc(&local_58);
  std::__ostream_insert<char,std::char_traits<char>>(poVar10,"Remaining work items in queue: ",0x1f)
  ;
  std::ostream::_M_insert<unsigned_long>((ulong)poVar10);
  FUN_0024ff84(&local_58);
  local_58 = FUN_0023093c + 1;
  local_54 = 0;
  local_50 = (_Rb_tree_node_base *)param_1;
  FUN_0022bb3c(&local_40,&local_58);
  FUN_00241460(param_1 + 0x228,&local_40);
  if (local_38 != (_Rb_tree_node_base *)0x0) {
    (*(code *)local_38)(&local_40,&local_40,3);
  }
  FUN_000294d0(&local_64);
  return;
}

