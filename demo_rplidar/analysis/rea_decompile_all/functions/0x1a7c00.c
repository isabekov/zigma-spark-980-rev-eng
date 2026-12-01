// rea decompile_all
// name: FUN_001a7c00
// address: 0x1a7c00
// body: available
// range: 0x1a7c00-0x1a8185 inclusive
// range: 0x1a81b2-0x1a81bf inclusive
// range: 0x1a81e2-0x1a81e5 inclusive
// range: 0x1a81f6-0x1a81fd inclusive
// range: 0x1a8200-0x1a820b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a81b2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a81e2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a8200 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a7c00(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  void *pvVar9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  int iVar12;
  int *piVar13;
  _Rb_tree_node_base *p_Var14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  bool bVar20;
  int local_104;
  _Rb_tree_node_base *local_f0;
  int local_d8;
  int local_d4;
  int *local_d0;
  int *local_cc;
  undefined4 local_c8;
  int *local_c4;
  int *local_c0;
  int local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  void *local_ac;
  int local_a8;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  void *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined1 auStack_64 [4];
  undefined4 local_60;
  _Rb_tree_node_base *local_5c;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node_base *local_54;
  int local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_f0 = *(_Rb_tree_node_base **)(param_3 + 0xc);
  p_Var11 = (_Rb_tree_node_base *)(param_3 + 4);
  local_70 = &local_78;
  local_74 = 0;
  local_78 = 0;
  local_68 = 0;
  local_6c = local_70;
  if (local_f0 != p_Var11) {
    do {
      if (*(int *)(param_5 + 8) == 0) {
LAB_001a8172:
        local_104 = 2;
      }
      else {
        iVar17 = *(int *)(local_f0 + 0x14);
        iVar10 = param_5 + 4;
        iVar12 = *(int *)(param_5 + 8);
        do {
          while ((iVar17 <= *(int *)(iVar12 + 0x14) &&
                 ((*(int *)(iVar12 + 0x14) != iVar17 ||
                  (*(int *)(local_f0 + 0x10) <= *(int *)(iVar12 + 0x10)))))) {
            piVar1 = (int *)(iVar12 + 8);
            iVar10 = iVar12;
            iVar12 = *piVar1;
            if (*piVar1 == 0) goto LAB_001a7c60;
          }
          iVar12 = *(int *)(iVar12 + 0xc);
        } while (iVar12 != 0);
LAB_001a7c60:
        if ((param_5 + 4 == iVar10) ||
           (iVar12 = *(int *)(iVar10 + 0x14), !(iVar12 == iVar17 || iVar12 < iVar17)))
        goto LAB_001a8172;
        if (iVar12 != iVar17) {
          local_104 = 4;
        }
        else if (*(int *)(local_f0 + 0x10) < *(int *)(iVar10 + 0x10)) {
          local_104 = 2;
        }
        else {
          local_104 = 4;
        }
      }
      local_d0 = (int *)0x0;
      local_cc = (int *)0x0;
      local_c8 = 0;
      FUN_0012e7c0(&local_d0,local_f0 + 0x10);
      local_5c = (_Rb_tree_node_base *)0x0;
      local_50 = 0;
      local_60 = 0;
      local_58 = (_Rb_tree_node_base *)&local_60;
      local_54 = (_Rb_tree_node_base *)&local_60;
      do {
        piVar3 = local_cc;
        piVar2 = local_d0;
        FUN_000bdfb4(&local_4c,&local_d0);
        piVar5 = local_cc;
        piVar1 = local_d0;
        if (local_d0 != local_cc) {
LAB_001a7ccc:
          piVar18 = piVar1 + 2;
          if (local_5c == (_Rb_tree_node_base *)0x0) {
LAB_001a7d54:
            iVar10 = -1;
LAB_001a7d5c:
            iVar12 = -1;
LAB_001a7d60:
            if (iVar10 != 0 || iVar12 != 0) {
              local_88 = iVar12 + *piVar1;
              local_84 = piVar1[1] + iVar10;
              if (*(char *)(**(int **)(param_2 + 0x2c) * local_84 + *(int *)(param_2 + 0x10) +
                           local_88) != '\x7f') goto LAB_001a7d8c;
              local_c4 = (int *)0x0;
              local_c0 = (int *)0x0;
              uVar16 = (int)local_48 - (int)local_4c;
              local_bc = 0;
              piVar5 = (int *)0x0;
              if ((int)uVar16 >> 3 != 0) {
                if (0x1fffffff < (uint)((int)uVar16 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                piVar5 = operator_new(uVar16);
              }
              local_bc = uVar16 + (int)piVar5;
              local_c0 = piVar5;
              if (local_4c != local_48) {
                piVar13 = local_4c;
                piVar19 = piVar5;
                do {
                  if (piVar19 != (int *)0x0) {
                    *piVar19 = *piVar13;
                    piVar19[1] = piVar13[1];
                  }
                  piVar13 = piVar13 + 2;
                  piVar19 = piVar19 + 2;
                } while (piVar13 != local_48);
                local_c0 = (int *)((int)piVar5 +
                                  ((int)piVar13 - (int)(local_4c + 2) & 0xfffffff8U) + 8);
              }
              local_d8 = local_88;
              local_d4 = local_84;
              local_c4 = piVar5;
              iVar17 = FUN_001a3840(&local_c4,&local_d8);
              if (local_c4 != (int *)0x0) {
                operator_delete(local_c4);
              }
              if (iVar17 != 0) goto LAB_001a7d8c;
              if (local_48 == local_44) {
                FUN_0012e7c0(&local_4c,&local_88);
              }
              else {
                if (local_48 != (int *)0x0) {
                  *local_48 = local_88;
                  local_48[1] = local_84;
                }
                local_48 = local_48 + 2;
              }
              iVar4 = local_84;
              iVar17 = local_88;
              if (*(_Rb_tree_node_base **)(param_3 + 8) == (_Rb_tree_node_base *)0x0)
              goto LAB_001a7d8c;
              p_Var8 = *(_Rb_tree_node_base **)(param_3 + 8);
              p_Var7 = p_Var11;
              do {
                while( true ) {
                  p_Var14 = p_Var8;
                  iVar6 = *(int *)(p_Var14 + 0x14);
                  if ((local_84 != iVar6 && iVar6 <= local_84) ||
                     ((local_84 == iVar6 && (*(int *)(p_Var14 + 0x10) < local_88)))) break;
                  p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 8);
                  p_Var7 = p_Var14;
                  if (*(_Rb_tree_node_base **)(p_Var14 + 8) == (_Rb_tree_node_base *)0x0)
                  goto LAB_001a7e5c;
                }
                p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 0xc);
              } while (*(_Rb_tree_node_base **)(p_Var14 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_001a7e5c:
              if (((p_Var7 == p_Var11) || (local_84 < *(int *)(p_Var7 + 0x14))) ||
                 (((local_84 == *(int *)(p_Var7 + 0x14) && (local_88 < *(int *)(p_Var7 + 0x10))) ||
                  (local_104 <= local_50)))) goto LAB_001a7d8c;
              if (local_5c != (_Rb_tree_node_base *)0x0) {
                iVar6 = *(int *)(local_5c + 0x14);
                p_Var8 = local_5c;
                do {
                  if (local_84 < iVar6) {
                    p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 8);
LAB_001a7e96:
                    bVar20 = true;
                  }
                  else {
                    if ((local_84 == iVar6) && (local_88 < *(int *)(p_Var8 + 0x10))) {
                      p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 8);
                      goto LAB_001a7e96;
                    }
                    p_Var7 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
                    bVar20 = false;
                  }
                  if (p_Var7 == (_Rb_tree_node_base *)0x0) goto LAB_001a7e9a;
                  iVar6 = *(int *)(p_Var7 + 0x14);
                  p_Var8 = p_Var7;
                } while( true );
              }
              p_Var7 = (_Rb_tree_node_base *)&local_60;
              goto LAB_001a7f1c;
            }
            goto LAB_001a7d8c;
          }
          HintPreloadData(piVar1 + 3);
          iVar10 = piVar1[1];
          p_Var8 = local_5c;
          p_Var7 = (_Rb_tree_node_base *)&local_60;
          do {
            while( true ) {
              p_Var14 = p_Var8;
              if ((*(int *)(p_Var14 + 0x14) < iVar10) ||
                 ((*(int *)(p_Var14 + 0x14) == iVar10 && (*(int *)(p_Var14 + 0x10) < *piVar1))))
              break;
              p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 8);
              p_Var7 = p_Var14;
              if (*(_Rb_tree_node_base **)(p_Var14 + 8) == (_Rb_tree_node_base *)0x0)
              goto LAB_001a7cec;
            }
            p_Var8 = *(_Rb_tree_node_base **)(p_Var14 + 0xc);
          } while (*(_Rb_tree_node_base **)(p_Var14 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_001a7cec:
          if (((p_Var7 == (_Rb_tree_node_base *)&local_60) ||
              (iVar12 = *(int *)(p_Var7 + 0x14), iVar12 != iVar10 && iVar10 <= iVar12)) ||
             ((iVar12 == iVar10 && (*piVar1 < *(int *)(p_Var7 + 0x10))))) goto LAB_001a7d54;
          goto LAB_001a7cf8;
        }
LAB_001a7d00:
        FUN_0006b020(&local_d0,&local_4c);
        if (local_4c != (int *)0x0) {
          operator_delete(local_4c);
        }
      } while ((local_50 < local_104) &&
              ((int)local_cc - (int)local_d0 >> 3 != (int)piVar3 - (int)piVar2 >> 3));
      local_88 = *(int *)(local_f0 + 0x10);
      local_84 = *(int *)(local_f0 + 0x14);
      FUN_001c38a4(&local_4c,&local_88);
      puVar15 = *(undefined4 **)(param_4 + 4);
      if (puVar15 == *(undefined4 **)(param_4 + 8)) {
        FUN_001a716c(param_4,&local_4c);
      }
      else {
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar15[2] = 0;
          *puVar15 = local_4c;
          local_4c = (int *)0x0;
          puVar15[1] = local_48;
          local_48 = (int *)0x0;
          puVar15[2] = local_44;
          local_44 = (int *)0x0;
          puVar15[3] = 0;
          puVar15[4] = 0;
          puVar15[5] = 0;
          puVar15[3] = local_40;
          local_40 = 0;
          puVar15[4] = local_3c;
          local_3c = 0;
          puVar15[5] = local_38;
          local_38 = 0;
          puVar15[6] = 0;
          puVar15[7] = 0;
          puVar15[8] = 0;
          puVar15[6] = local_34;
          local_34 = 0;
          puVar15[7] = local_30;
          local_30 = 0;
          puVar15[8] = local_2c;
          local_2c = 0;
        }
        *(undefined4 **)(param_4 + 4) = puVar15 + 9;
      }
      uVar16 = 0;
      FUN_001a5b3c(&local_4c);
      p_Var8 = local_58;
      local_b8 = (undefined4 *)0x0;
      local_b4 = (undefined4 *)0x0;
      local_b0 = (undefined4 *)0x0;
      if (local_58 == (_Rb_tree_node_base *)&local_60) {
        local_b8 = (undefined4 *)0x0;
        puVar15 = (undefined4 *)0x0;
        local_b0 = (undefined4 *)0x0;
      }
      else {
        p_Var7 = local_58;
        do {
          p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
          uVar16 = uVar16 + 1;
        } while (p_Var7 != (_Rb_tree_node_base *)&local_60);
        if (0x1fffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar15 = operator_new(uVar16 * 8);
        local_b0 = puVar15 + uVar16 * 2;
        local_b8 = puVar15;
        do {
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = *(undefined4 *)(p_Var8 + 0x10);
            puVar15[1] = *(undefined4 *)(p_Var8 + 0x14);
          }
          p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
          puVar15 = puVar15 + 2;
        } while (p_Var8 != (_Rb_tree_node_base *)&local_60);
      }
      local_b4 = puVar15;
      FUN_001c37b4(*(int *)(param_4 + 4) + -0x24,&local_b8);
      FUN_001c3634(&local_ac,*(int *)(param_4 + 4) + -0x24);
      local_a0 = (undefined4 *)0x0;
      local_9c = (undefined4 *)0x0;
      local_98 = (undefined4 *)0x0;
      uVar16 = local_a8 - (int)local_ac >> 3;
      if (uVar16 == 0) {
        iVar10 = 0;
        local_98 = (undefined4 *)0x0;
      }
      else {
        if (0x15555555 < uVar16) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_a0 = operator_new(uVar16 * 0xc);
        local_98 = local_a0 + uVar16 * 3;
        puVar15 = local_a0;
        do {
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = 0;
            puVar15[1] = 0;
            puVar15[2] = 0;
          }
          uVar16 = uVar16 - 1;
          puVar15 = puVar15 + 3;
        } while (uVar16 != 0);
        iVar10 = local_a8 - (int)local_ac >> 3;
      }
      local_9c = local_98;
      if (iVar10 != 0) {
        iVar10 = 0;
        uVar16 = 0;
        do {
          puVar15 = local_a0;
          local_48 = *(int **)((int)local_ac + uVar16 * 8);
          local_4c = *(int **)((int)local_ac + uVar16 * 8 + 4);
          FUN_001a56d0(&local_94,param_1,param_6,&local_4c);
          pvVar9 = *(void **)((int)puVar15 + iVar10);
          *(undefined4 *)((int)puVar15 + iVar10) = 0;
          *(undefined4 *)((int)puVar15 + iVar10 + 4) = 0;
          *(undefined4 *)((int)puVar15 + iVar10 + 8) = 0;
          *(void **)((int)puVar15 + iVar10) = local_94;
          local_94 = (void *)0x0;
          *(undefined4 *)((int)puVar15 + iVar10 + 4) = local_90;
          local_90 = 0;
          *(undefined4 *)((int)puVar15 + iVar10 + 8) = local_8c;
          local_8c = 0;
          if ((pvVar9 != (void *)0x0) && (operator_delete(pvVar9), local_94 != (void *)0x0)) {
            operator_delete(local_94);
          }
          uVar16 = uVar16 + 1;
          iVar10 = iVar10 + 0xc;
        } while (uVar16 < (uint)(local_a8 - (int)local_ac >> 3));
      }
      iVar10 = *(int *)(param_4 + 4);
      FUN_001a5ba0(&local_88,&local_a0);
      FUN_001c38e0(iVar10 + -0x24,&local_88);
      FUN_001a5b10(&local_88);
      FUN_001a5b10(&local_a0);
      if (local_ac != (void *)0x0) {
        operator_delete(local_ac);
      }
      if (local_b8 != (undefined4 *)0x0) {
        operator_delete(local_b8);
      }
      FUN_00180544(auStack_64,local_5c);
      if (local_d0 != (int *)0x0) {
        operator_delete(local_d0);
      }
      local_f0 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_f0);
    } while (local_f0 != p_Var11);
  }
  FUN_001a6128(auStack_7c,local_74);
  return;
LAB_001a7e9a:
  p_Var7 = p_Var8;
  if (bVar20) {
LAB_001a7f1c:
    if (local_58 != p_Var7) {
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      iVar6 = *(int *)(p_Var8 + 0x14);
      goto LAB_001a7ea2;
    }
  }
  else {
LAB_001a7ea2:
    if (((iVar4 <= iVar6) && ((iVar4 != iVar6 || (iVar17 <= *(int *)(p_Var8 + 0x10))))) ||
       (p_Var7 == (_Rb_tree_node_base *)0x0)) goto LAB_001a7d8c;
  }
  if ((p_Var7 == (_Rb_tree_node_base *)&local_60) || (iVar4 < *(int *)(p_Var7 + 0x14))) {
    bVar20 = true;
  }
  else {
    bVar20 = false;
    if (iVar4 == *(int *)(p_Var7 + 0x14)) {
      if (iVar17 < *(int *)(p_Var7 + 0x10)) {
        bVar20 = true;
      }
      else {
        bVar20 = false;
      }
    }
  }
  p_Var8 = operator_new(0x18);
  *(int *)(p_Var8 + 0x10) = local_88;
  *(int *)(p_Var8 + 0x14) = local_84;
  std::_Rb_tree_insert_and_rebalance(bVar20,p_Var8,p_Var7,(_Rb_tree_node_base *)&local_60);
  local_50 = local_50 + 1;
LAB_001a7d8c:
  iVar12 = iVar12 + 1;
  if (iVar12 == 2) goto code_r0x001a7d92;
  goto LAB_001a7d60;
code_r0x001a7d92:
  iVar10 = iVar10 + 1;
  if (iVar10 == 2) goto code_r0x001a7d98;
  goto LAB_001a7d5c;
code_r0x001a7d98:
  piVar5 = local_cc;
LAB_001a7cf8:
  piVar1 = piVar18;
  if (piVar18 == piVar5) goto LAB_001a7d00;
  goto LAB_001a7ccc;
}

