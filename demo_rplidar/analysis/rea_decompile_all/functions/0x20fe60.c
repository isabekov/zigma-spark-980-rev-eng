// rea decompile_all
// name: FUN_0020fe60
// address: 0x20fe60
// body: available
// range: 0x20fe60-0x21056d inclusive
// range: 0x2105a6-0x2105ab inclusive
// range: 0x2105f0-0x2105f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20ff18 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x210338 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2105f0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0020fe60(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  void *pvVar3;
  undefined **ppuVar4;
  undefined4 extraout_r1;
  undefined *puVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *extraout_r3;
  _Rb_tree_node_base *p_Var11;
  uint uVar12;
  undefined **ppuVar13;
  void *pvVar14;
  _Rb_tree_node_base *p_Var15;
  _Rb_tree_node_base *__n;
  undefined4 uVar16;
  int *piVar17;
  _Rb_tree_node_base *__src;
  undefined **ppuVar18;
  code *pcVar19;
  undefined1 *__src_00;
  double dVar20;
  undefined *apuStack_210 [19];
  undefined **local_1c4;
  undefined **local_1c0;
  undefined4 *local_1bc;
  _Rb_tree_node_base *local_1b8;
  int local_1b4;
  undefined4 *local_1b0;
  int local_1ac;
  uint *local_1a8;
  _Rb_tree_node_base *local_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  uint local_198;
  _Rb_tree_node_base *local_194 [2];
  _Rb_tree_node_base *local_18c;
  int local_188;
  int local_184 [4];
  int local_174;
  _Rb_tree_node_base *local_170;
  _Rb_tree_node_base *local_16c;
  _Rb_tree_node_base *local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined1 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined1 local_f0;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  local_1a8 = &local_198;
  local_198 = 0;
  local_1b4 = *(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8) >> 2;
  local_1c4 = apuStack_210;
  local_1c0 = &__DT_PLTGOT;
  p_Var11 = (_Rb_tree_node_base *)0x0;
  local_1bc = param_4;
  local_1b0 = param_3;
  local_1ac = param_1;
  local_1a4 = param_2;
  if (*(char *)((int)param_3 + 0x131) != '\0') {
    p_Var11 = *(_Rb_tree_node_base **)(param_2 + 0xc);
    local_170 = (_Rb_tree_node_base *)0x0;
    local_16c = (_Rb_tree_node_base *)0x0;
    local_168 = (_Rb_tree_node_base *)0x0;
    if (p_Var11 != param_2 + 4) {
      local_1b8 = (_Rb_tree_node_base *)0x0;
      do {
        p_Var15 = local_16c;
        if (*(int *)(p_Var11 + 0x10) == 0) {
          if (local_16c == local_168) {
            FUN_0002f0c8(&local_170,p_Var11 + 0x14);
          }
          else {
            if (local_16c != (_Rb_tree_node_base *)0x0) {
              p_Var7 = local_16c + 8;
              __n = *(_Rb_tree_node_base **)(p_Var11 + 0x18);
              *(_Rb_tree_node_base **)local_16c = p_Var7;
              __src = *(_Rb_tree_node_base **)(p_Var11 + 0x14);
              if (__src != (_Rb_tree_node_base *)-(int)__n && __src == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_logic_error("basic_string::_M_construct null not valid");
              }
              local_18c = __n;
              if (__n < (_Rb_tree_node_base *)0x10) {
                if (__n == (_Rb_tree_node_base *)0x1) {
                  local_16c[8] = *__src;
                }
                else if (__n != (_Rb_tree_node_base *)0x0) goto LAB_00210460;
              }
              else {
                p_Var7 = (_Rb_tree_node_base *)
                         std::__cxx11::string::_M_create((uint *)local_16c,(uint)&local_18c);
                *(_Rb_tree_node_base **)p_Var15 = p_Var7;
                *(_Rb_tree_node_base **)(p_Var15 + 8) = local_18c;
LAB_00210460:
                memcpy(p_Var7,__src,(size_t)__n);
                p_Var7 = *(_Rb_tree_node_base **)p_Var15;
              }
              *(_Rb_tree_node_base **)(p_Var15 + 4) = local_18c;
              p_Var7[(int)local_18c] = local_1b8._0_1_;
            }
            local_16c = local_16c + 0x18;
          }
        }
        p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
      } while (param_2 + 4 != p_Var11);
    }
    pvVar3 = operator_new(0x5c0);
    FUN_00227450(pvVar3,local_1b0,&local_170);
    pvVar14 = (void *)*local_1a8;
    *local_1a8 = (uint)pvVar3;
    if (pvVar14 != (void *)0x0) {
      FUN_00227854(pvVar14);
      operator_delete(pvVar14);
    }
    p_Var11 = local_16c;
    if (local_170 != local_16c) {
      p_Var7 = local_170 + 8;
      p_Var15 = local_170;
      do {
        if (*(_Rb_tree_node_base **)(p_Var7 + -8) != p_Var7) {
          operator_delete(*(_Rb_tree_node_base **)(p_Var7 + -8));
        }
        p_Var15 = p_Var15 + 0x18;
        p_Var7 = p_Var7 + 0x18;
      } while (p_Var11 != p_Var15);
      p_Var11 = local_170;
    }
    if (p_Var11 != (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var11);
    }
    p_Var11 = (_Rb_tree_node_base *)*local_1a8;
  }
  iVar6 = local_1b4;
  local_1b8 = (_Rb_tree_node_base *)local_194;
  uVar8 = *(undefined4 *)(local_1ac + 0x1c0);
  local_18c = p_Var11;
  *local_1a8 = 0;
  uVar16 = *(undefined4 *)(local_1ac + 0x1c4);
  FUN_00243498(local_1b8,&local_18c,local_1b4,uVar8,local_1bc);
  local_170 = local_194[0];
  local_194[0] = (_Rb_tree_node_base *)0x0;
  p_Var11 = operator_new(0x30);
  FUN_0023ed80(p_Var11,uVar16,iVar6,local_1a4,&local_170);
  if (local_170 != (_Rb_tree_node_base *)0x0) {
    (**(code **)(*(int *)local_170 + 4))();
  }
  puVar9 = *(undefined4 **)(local_1ac + 0x1cc);
  local_170 = p_Var11;
  if (puVar9 == *(undefined4 **)(local_1ac + 0x1d0)) {
    FUN_0020fdc0(local_1ac + 0x1c8,&local_170);
    p_Var11 = local_170;
    goto LAB_00210006;
  }
  if (puVar9 != (undefined4 *)0x0) {
    local_170 = (_Rb_tree_node_base *)0x0;
    *puVar9 = p_Var11;
    p_Var11 = (_Rb_tree_node_base *)0x0;
  }
  do {
    *(undefined4 **)(local_1ac + 0x1cc) = puVar9 + 1;
LAB_00210006:
    if (p_Var11 != (_Rb_tree_node_base *)0x0) {
      (**(code **)(*(int *)p_Var11 + 4))();
    }
    if (*(int **)local_1b8 != (int *)0x0) {
      (**(code **)(**(int **)local_1b8 + 4))();
    }
    p_Var11 = local_18c;
    if (local_18c != (_Rb_tree_node_base *)0x0) {
      FUN_00227854(local_18c);
      operator_delete(p_Var11);
    }
    if (*(char *)((int)local_1b0 + 0x133) != '\0') {
      uVar1 = *(undefined2 *)(local_1b0 + 0x4a);
      piVar17 = *(int **)(local_1ac + 0x1c0);
      uVar2 = *(undefined2 *)(local_1b0 + 0x4b);
      dVar20 = *(double *)(local_1b0 + 0x48) /
               (double)((float)local_1b0[0x17] * (float)local_1b0[0x17]);
      pcVar19 = *(code **)(*piVar17 + 0x88);
      local_170 = operator_new(0x10);
      puVar5 = local_1c0[0x505];
      *(undefined2 *)(local_170 + 4) = uVar1;
      *(ushort *)(local_170 + 6) = (ushort)(0.0 < dVar20) * (short)(longlong)dVar20;
      *(undefined2 *)(local_170 + 8) = uVar2;
      *(undefined **)local_170 = puVar5 + 8;
      *(undefined2 *)(local_170 + 10) = 0;
      local_170[0xc] = (_Rb_tree_node_base)0x0;
      (*pcVar19)(piVar17,&local_170);
      if (local_170 != (_Rb_tree_node_base *)0x0) {
        (**(code **)(*(int *)local_170 + 4))();
      }
    }
    pvVar3 = (void *)*local_1a8;
    if (pvVar3 != (void *)0x0) {
      FUN_00227854(pvVar3);
      operator_delete(pvVar3);
    }
    if (*(char *)(local_1b0 + 0x4c) != '\0') {
      piVar17 = *(int **)(local_1ac + 0x1c0);
      pcVar19 = *(code **)(*piVar17 + 0x88);
      p_Var11 = operator_new(0x10);
      FUN_00214570(p_Var11,local_1b4,3);
      local_170 = p_Var11;
      (*pcVar19)(piVar17,&local_170);
      if (local_170 != (_Rb_tree_node_base *)0x0) {
        (**(code **)(*(int *)local_170 + 4))();
      }
    }
    ppuVar18 = local_1c4;
    if (*(char *)((int)local_1b0 + 0x132) != '\0') {
      piVar17 = *(int **)(local_1ac + 0x1c0);
      uVar8 = local_1b0[0x46];
      pcVar19 = *(code **)(*piVar17 + 0xa4);
      FUN_00219b4c(local_1c4,local_1b0 + 0x36);
      FUN_00201e88(&local_1a0,extraout_r1,local_1b0[0x44],local_1b0[0x45]);
      (*pcVar19)(piVar17,local_1b4,uVar8,ppuVar18,local_1a0,uStack_19c);
    }
    local_160 = 0;
    local_15c = 0;
    local_158 = 0;
    local_104 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_170 = (_Rb_tree_node_base *)0x0;
    local_150 = 0;
    uStack_14c = 0;
    local_148 = 0;
    uStack_144 = 0;
    local_140 = 0;
    uStack_13c = 0;
    local_138 = 0;
    uStack_134 = 0;
    local_120 = 0;
    uStack_11c = 0;
    local_118 = 0;
    uStack_114 = 0;
    local_110 = 0;
    uStack_10c = 0;
    local_100 = 0;
    uStack_fc = 0;
    local_f8 = 0;
    uStack_f4 = 0;
    local_d8 = 0;
    uStack_d4 = 0;
    local_d0 = 0;
    uStack_cc = 0;
    local_c8 = 0;
    uStack_c4 = 0;
    local_16c = (_Rb_tree_node_base *)0x0;
    local_168 = (_Rb_tree_node_base *)0x0;
    local_130 = 0;
    local_12c = 0;
    local_128 = 0;
    local_108 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    p_Var11 = *(_Rb_tree_node_base **)(local_1a4 + 0xc);
    local_1a4 = local_1a4 + 4;
    local_90 = 0;
    local_a7 = 0;
    local_98 = 0;
    uStack_94 = 0;
    local_8c = 0;
    local_88 = 0;
    uStack_84 = 0;
    local_80 = 0;
    uStack_7c = 0;
    local_78 = 0;
    uStack_74 = 0;
    local_70 = 0;
    uStack_6c = 0;
    local_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    uStack_5c = 0;
    local_58 = 0;
    uStack_54 = 0;
    local_50 = 0;
    uStack_4c = 0;
    local_40 = 0;
    uStack_3c = 0;
    local_48 = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if (local_1a4 != p_Var11) {
      do {
        if (local_16c == local_168) {
          FUN_0020fca0(&local_170);
        }
        else {
          if (local_16c != (_Rb_tree_node_base *)0x0) {
            *(int *)(local_16c + 4) = 0;
            local_16c[8] = (_Rb_tree_node_base)0x0;
            *(int *)(local_16c + 0x18) = 0;
            *(_Rb_tree_node_base **)local_16c = local_16c + 8;
          }
          local_16c = local_16c + 0x1c;
        }
        p_Var15 = local_16c;
        FUN_002148b4(&local_18c,p_Var11 + 0x10);
        p_Var7 = *(_Rb_tree_node_base **)(p_Var15 + -0x1c);
        if (local_18c == (_Rb_tree_node_base *)local_184) {
          std::__cxx11::string::_M_assign((string *)(p_Var15 + -0x1c));
        }
        else {
          if (p_Var7 == p_Var15 + -0x14) {
            *(_Rb_tree_node_base **)(p_Var15 + -0x1c) = local_18c;
            *(int *)(p_Var15 + -0x18) = local_188;
            *(int *)(p_Var15 + -0x14) = local_184[0];
          }
          else {
            *(_Rb_tree_node_base **)(p_Var15 + -0x1c) = local_18c;
            iVar6 = *(int *)(p_Var15 + -0x14);
            *(int *)(p_Var15 + -0x18) = local_188;
            *(int *)(p_Var15 + -0x14) = local_184[0];
            if (p_Var7 != (_Rb_tree_node_base *)0x0) {
              local_18c = p_Var7;
              local_184[0] = iVar6;
              goto LAB_002101e6;
            }
          }
          local_18c = (_Rb_tree_node_base *)local_184;
        }
LAB_002101e6:
        local_188 = 0;
        *local_18c = (_Rb_tree_node_base)0x0;
        *(int *)(p_Var15 + -4) = local_174;
        if (local_18c != (_Rb_tree_node_base *)local_184) {
          operator_delete(local_18c);
        }
        p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11);
      } while (local_1a4 != p_Var11);
    }
    local_1bc = &local_160;
    memcpy(local_1bc,local_1b0,0x134);
    iVar6 = local_1ac;
    local_1b0 = *(undefined4 **)(local_1ac + 0x1d8);
    if (local_1b0 == *(undefined4 **)(local_1ac + 0x1dc)) {
      FUN_0020f6d0(local_1ac + 0x1d4,&local_170);
      puVar9 = *(undefined4 **)(iVar6 + 0x1d8);
    }
    else {
      if (local_1b0 != (undefined4 *)0x0) {
        *local_1b0 = 0;
        uVar12 = (int)local_16c - (int)local_170;
        local_1b0[1] = 0;
        local_1b0[2] = 0;
        uVar10 = ((int)uVar12 >> 2) * -0x49249249;
        if (uVar10 == 0) {
          local_1c0 = (undefined **)0x0;
        }
        else {
          if (0x9249249 < uVar10) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_1c0 = operator_new(uVar12);
        }
        *local_1b0 = local_1c0;
        local_1b0[2] = uVar12 + (int)local_1c0;
        local_1b0[1] = local_1c0;
        local_1a4 = local_16c;
        ppuVar18 = local_1c0;
        if (local_170 != local_16c) {
          ppuVar13 = local_1c0 + 2;
          p_Var11 = local_170;
          local_1c4 = ppuVar13;
          do {
            if (ppuVar18 != (undefined **)0x0) {
              puVar5 = *(undefined **)(p_Var11 + 4);
              ppuVar13[-2] = (undefined *)ppuVar13;
              __src_00 = *(undefined1 **)p_Var11;
              if (__src_00 != (undefined1 *)-(int)puVar5 && __src_00 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_logic_error("basic_string::_M_construct null not valid");
              }
              *local_1a8 = (uint)puVar5;
              if (puVar5 < (undefined *)0x10) {
                ppuVar4 = ppuVar13;
                if (puVar5 == (undefined *)0x1) {
                  *(undefined1 *)ppuVar13 = *__src_00;
                }
                else if (puVar5 != (undefined *)0x0) {
                  goto LAB_00210410;
                }
              }
              else {
                ppuVar4 = (undefined **)
                          std::__cxx11::string::_M_create((uint *)ppuVar18,(uint)local_1a8);
                ppuVar13[-2] = (undefined *)ppuVar4;
                *ppuVar13 = (undefined *)*local_1a8;
LAB_00210410:
                memcpy(ppuVar4,__src_00,(size_t)puVar5);
                puVar5 = (undefined *)*local_1a8;
                ppuVar4 = (undefined **)ppuVar13[-2];
              }
              ppuVar13[-1] = puVar5;
              *(undefined1 *)((int)ppuVar4 + (int)puVar5) = 0;
              ppuVar13[4] = *(undefined **)(p_Var11 + 0x18);
            }
            p_Var11 = p_Var11 + 0x1c;
            ppuVar18 = ppuVar18 + 7;
            ppuVar13 = ppuVar13 + 7;
          } while (local_1a4 != p_Var11);
        }
        local_1b0[1] = ppuVar18;
        memcpy(local_1b0 + 4,local_1bc,0x138);
        local_1b0 = *(undefined4 **)(local_1ac + 0x1d8);
      }
      puVar9 = local_1b0 + 0x52;
      *(undefined4 **)(local_1ac + 0x1d8) = puVar9;
    }
    p_Var11 = local_1b8;
    p_Var15 = (_Rb_tree_node_base *)(((int)puVar9 - *(int *)(local_1ac + 0x1d4) >> 3) * -0x3e7063e7)
    ;
    p_Var7 = (_Rb_tree_node_base *)(*(int *)(local_1ac + 0x1cc) - *(int *)(local_1ac + 0x1c8) >> 2);
    *(_Rb_tree_node_base **)local_1b8 = p_Var7;
    local_18c = p_Var15;
    if (p_Var15 == p_Var7) {
LAB_002103c6:
      p_Var11 = local_16c;
      if (local_170 != local_16c) {
        p_Var7 = local_170 + 8;
        p_Var15 = local_170;
        do {
          if (*(_Rb_tree_node_base **)(p_Var7 + -8) != p_Var7) {
            operator_delete(*(_Rb_tree_node_base **)(p_Var7 + -8));
          }
          p_Var15 = p_Var15 + 0x1c;
          p_Var7 = p_Var7 + 0x1c;
        } while (p_Var11 != p_Var15);
        p_Var11 = local_170;
      }
      if (p_Var11 != (_Rb_tree_node_base *)0x0) {
        operator_delete(p_Var11);
      }
      return local_1b4;
    }
    uVar10 = FUN_0020f9b0(local_1b8,&local_18c,
                          "trajectory_builders_.size() == all_trajectory_builder_options_.size()");
    *local_1a8 = uVar10;
    if (uVar10 == 0) goto LAB_002103c6;
    FUN_002524ca(p_Var11,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/map_builder.cc"
                 ,0xb4);
    FUN_0024ffcc(p_Var11);
    FUN_002524ee(p_Var11);
    puVar9 = extraout_r3;
  } while( true );
}

