// rea decompile_all
// name: FUN_0003b900
// address: 0x3b900
// body: available
// range: 0x3b900-0x3bd6b inclusive
// range: 0x3bda8-0x3be4b inclusive
// range: 0x3be7e-0x3be85 inclusive
// range: 0x3be8a-0x3be91 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3be82 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3be8e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0003b900(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,int *param_3,int param_4)

{
  undefined2 uVar1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  ostream *poVar5;
  void *__dest;
  uint *puVar6;
  int *piVar7;
  _Rb_tree_node_base *extraout_r1;
  _Rb_tree_node_base *extraout_r2;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  uint uVar10;
  _Rb_tree_node_base *p_Var11;
  void *pvVar12;
  undefined **ppuVar13;
  size_t __n;
  _Rb_tree_node_base *unaff_r8;
  short unaff_r9;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double unaff_d8;
  double unaff_d9;
  double unaff_d10;
  double unaff_d11;
  double dVar19;
  double dVar20;
  double unaff_d14;
  void *local_cc;
  void *local_c8;
  uint *local_c0;
  uint *local_bc;
  uint *local_b8;
  void *local_b4;
  uint *local_b0;
  uint *local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined1 auStack_98 [4];
  _Rb_tree_node_base a_Stack_94 [4];
  undefined4 local_90;
  _Rb_tree_node_base *local_8c;
  int local_84;
  undefined1 auStack_80 [4];
  _Rb_tree_node_base a_Stack_7c [4];
  _Rb_tree_node_base *local_78;
  _Rb_tree_node_base *local_74;
  
  ppuVar13 = &__DT_PLTGOT;
  if (*(code **)(*(int *)param_1 + 0x28) == (code *)&LAB_000260b0_1) {
    piVar7 = *(int **)(param_1 + 0x1c0);
  }
  else {
    piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x28))();
  }
  (**(code **)(*piVar7 + 0x34))(&local_cc);
  if (*(code **)(*DAT_0048e634 + 0x28) == (code *)&LAB_000260b0_1) {
    piVar7 = (int *)DAT_0048e634[0x70];
  }
  else {
    piVar7 = (int *)(**(code **)(*DAT_0048e634 + 0x28))();
  }
  (**(code **)(*piVar7 + 0x4c))(auStack_98,piVar7,1);
  if (*(code **)(*(int *)param_1 + 0x28) == (code *)&LAB_000260b0_1) {
    piVar7 = *(int **)(param_1 + 0x1c0);
  }
  else {
    piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x28))(param_1);
  }
  (**(code **)(*piVar7 + 0x10))(auStack_80);
  if (local_78 != (_Rb_tree_node_base *)0x0) {
    p_Var3 = a_Stack_7c;
    p_Var4 = local_78;
    do {
      if (*(int *)(p_Var4 + 0x10) < (int)param_2) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 8);
        p_Var3 = p_Var4;
      }
      p_Var4 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
    if ((p_Var3 != a_Stack_7c) && (*(int *)(p_Var3 + 0x10) <= (int)param_2)) {
      p_Var3 = a_Stack_7c;
      p_Var4 = local_78;
      goto LAB_0003bbea;
    }
  }
  do {
    iVar9 = 0;
    local_c0 = (uint *)0x0;
    local_bc = (uint *)0x0;
    local_b8 = (uint *)0x0;
    local_b4 = (void *)0x0;
    local_b0 = (uint *)0x0;
    local_ac = (uint *)0x0;
    for (p_Var3 = local_74; p_Var3 != a_Stack_7c;
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
      iVar9 = iVar9 + *(int *)(p_Var3 + 0x2c);
    }
    uVar10 = iVar9 + local_84;
    if (0xfffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::reserve");
    }
    if (uVar10 != 0) {
      puVar6 = operator_new(uVar10 * 0x10);
      if (local_c0 != (uint *)0x0) {
        operator_delete(local_c0);
      }
      local_b8 = puVar6 + uVar10 * 4;
      local_c0 = puVar6;
      local_bc = puVar6;
    }
    pvVar12 = local_b4;
    iVar9 = (int)local_c8 - (int)local_cc >> 4;
    uVar10 = iVar9 * -0x49249249;
    if (0x2aaaaaaa < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::reserve");
    }
    p_Var3 = local_78;
    if ((uint)(((int)local_ac - (int)local_b4 >> 1) * -0x55555555) < uVar10) {
      __n = (int)local_b0 - (int)local_b4;
      if (uVar10 == 0) {
        uVar10 = 0;
        __dest = (void *)0x0;
      }
      else {
        uVar10 = iVar9 * 0x4924924a;
        __dest = operator_new(uVar10);
      }
      pvVar2 = local_b4;
      if (((int)__n >> 1) * -0x55555555 != 0) {
        memmove(__dest,pvVar12,__n);
      }
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      local_ac = (uint *)(uVar10 + (int)__dest);
      local_b0 = (uint *)(__n + (int)__dest);
      local_b4 = __dest;
      p_Var3 = local_78;
    }
    param_1 = a_Stack_7c;
    local_78 = p_Var3;
    if (p_Var3 == (_Rb_tree_node_base *)0x0) {
      p_Var8 = (_Rb_tree_node_base *)0x0;
      unaff_r8 = (_Rb_tree_node_base *)0x0;
      p_Var4 = a_Stack_7c;
    }
    else {
      p_Var4 = a_Stack_7c;
      p_Var8 = p_Var3;
      do {
        if (*(int *)(p_Var8 + 0x10) < 0) {
          p_Var11 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
        }
        else {
          p_Var11 = *(_Rb_tree_node_base **)(p_Var8 + 8);
          p_Var4 = p_Var8;
        }
        p_Var8 = p_Var11;
      } while (p_Var11 != (_Rb_tree_node_base *)0x0);
      p_Var8 = (_Rb_tree_node_base *)0x0;
      if (p_Var4 == a_Stack_7c) {
LAB_0003ba4c:
        p_Var4 = a_Stack_7c;
      }
      else {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 0x24);
        p_Var11 = p_Var8;
        if (p_Var8 == p_Var4 + 0x1c) {
          do {
            p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
            p_Var8 = p_Var11;
            if (p_Var4 == a_Stack_7c) goto LAB_0003ba4c;
            p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 0x24);
            p_Var11 = p_Var4 + 0x1c;
          } while (p_Var11 == p_Var8);
        }
        else {
        }
      }
      do {
        if (*(int *)(p_Var3 + 0x10) == 0x7fffffff) {
          p_Var11 = *(_Rb_tree_node_base **)(p_Var3 + 8);
          param_1 = p_Var3;
        }
        else {
          p_Var11 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
        }
        p_Var3 = p_Var11;
      } while (p_Var11 != (_Rb_tree_node_base *)0x0);
      if (param_1 == a_Stack_7c) {
        unaff_r8 = (_Rb_tree_node_base *)0x0;
        param_1 = a_Stack_7c;
      }
      else {
        unaff_r8 = *(_Rb_tree_node_base **)(param_1 + 0x24);
        p_Var3 = unaff_r8;
        if (unaff_r8 == param_1 + 0x1c) {
          do {
            unaff_r8 = p_Var3;
            param_1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_1);
            if (param_1 == a_Stack_7c) {
              param_1 = a_Stack_7c;
              goto LAB_0003ba8e;
            }
            unaff_r8 = *(_Rb_tree_node_base **)(param_1 + 0x24);
            p_Var3 = param_1 + 0x1c;
          } while (param_1 + 0x1c == unaff_r8);
        }
        else {
        }
      }
    }
LAB_0003ba8e:
    unaff_d11 = 0.0;
    unaff_d9 = 3.141592653589793;
    unaff_d8 = 6.283185307179586;
    unaff_d10 = -3.141592653589793;
LAB_0003ba9e:
    unaff_r9 = 30000;
    unaff_d14 = 1.0;
    param_2 = p_Var8;
    ppuVar13 = (undefined **)p_Var4;
    while ((_Rb_tree_node_base *)ppuVar13 != a_Stack_7c) {
      if ((param_1 != a_Stack_7c) && (param_1 == (_Rb_tree_node_base *)ppuVar13)) goto LAB_0003bc0e;
LAB_0003bab6:
      dVar15 = *(double *)(param_2 + 0x60);
      dVar14 = *(double *)(param_2 + 0x58);
      dVar18 = *(double *)(param_2 + 0x50) * unaff_d11;
      dVar19 = *(double *)(param_2 + 0x30);
      dVar16 = dVar15 - dVar18;
      dVar18 = dVar18 - dVar14;
      dVar17 = dVar14 * unaff_d11 - dVar15 * unaff_d11;
      dVar20 = *(double *)(param_2 + 0x38);
      dVar16 = dVar16 + dVar16;
      dVar18 = dVar18 + dVar18;
      local_a8 = (uint)(ushort)((short)*(undefined4 *)(param_2 + 0x10) + unaff_r9);
      dVar17 = dVar17 + dVar17;
      dVar14 = atan2((dVar17 * dVar15 - *(double *)(param_2 + 0x50) * dVar18) +
                     unaff_d11 + *(double *)(param_2 + 0x68) * dVar16,
                     (dVar14 * dVar18 - dVar15 * dVar16) +
                     unaff_d14 + *(double *)(param_2 + 0x68) * dVar17);
      local_a4 = (float)dVar19;
      local_a0 = (float)dVar20;
      for (; unaff_d9 < dVar14; dVar14 = dVar14 - unaff_d8) {
      }
      for (; dVar14 < unaff_d10; dVar14 = dVar14 + unaff_d8) {
      }
      local_9c = (float)dVar14;
      if (local_bc == local_b8) {
        FUN_0003243c(&local_c0,&local_a8);
      }
      else {
        if (local_bc != (uint *)0x0) {
          *local_bc = local_a8;
          local_bc[1] = (uint)local_a4;
          local_bc[2] = (uint)local_a0;
          local_bc[3] = (uint)local_9c;
        }
        local_bc = local_bc + 4;
      }
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      param_2 = p_Var8;
      if (p_Var8 == (_Rb_tree_node_base *)((int)ppuVar13 + 0x1c)) {
        do {
          ppuVar13 = (undefined **)std::_Rb_tree_increment((_Rb_tree_node_base *)ppuVar13);
          p_Var4 = a_Stack_7c;
          if ((_Rb_tree_node_base *)ppuVar13 == a_Stack_7c) goto LAB_0003ba9e;
          param_2 = *(_Rb_tree_node_base **)((int)ppuVar13 + 0x24);
          p_Var8 = (_Rb_tree_node_base *)((int)ppuVar13 + 0x1c);
        } while (p_Var8 == param_2);
      }
    }
    if (param_1 == (_Rb_tree_node_base *)ppuVar13) goto LAB_0003bc14;
    param_2 = (_Rb_tree_node_base *)&local_a8;
    FUN_002524a8(param_2,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                 ,0xab);
    poVar5 = (ostream *)FUN_0024ffcc(param_2);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    FUN_002524ee(param_2);
    p_Var3 = extraout_r1;
    p_Var4 = extraout_r2;
LAB_0003bbea:
    do {
      if (*(int *)(p_Var4 + 0x10) < (int)param_2) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var4 + 8);
        p_Var3 = p_Var4;
      }
      p_Var4 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
  } while ((p_Var3 != a_Stack_7c) && (*(int *)(p_Var3 + 0x10) <= (int)param_2));
  std::__throw_out_of_range("map::at");
LAB_0003bc0e:
  if (param_2 != unaff_r8) goto LAB_0003bab6;
LAB_0003bc14:
  pvVar12 = local_cc;
  p_Var3 = local_8c;
  while (local_cc = pvVar12, p_Var3 != a_Stack_94) {
    local_9c = *(float *)(p_Var3 + 0x1c);
    local_a4 = *(float *)(p_Var3 + 0x14);
    local_a8 = CONCAT22(1,(short)*(undefined4 *)(p_Var3 + 0x10));
    local_a0 = *(float *)(p_Var3 + 0x18);
    for (; 3.1415927 < local_9c; local_9c = local_9c - 6.2831855) {
    }
    for (; local_9c < -3.1415927; local_9c = local_9c + 6.2831855) {
    }
    if (local_bc == local_b8) {
      FUN_0003243c(&local_c0,&local_a8);
    }
    else {
      if (local_bc != (uint *)0x0) {
        *local_bc = local_a8;
        local_bc[1] = (uint)local_a4;
        local_bc[2] = (uint)local_a0;
        local_bc[3] = (uint)local_9c;
      }
      local_bc = local_bc + 4;
    }
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
    pvVar12 = local_cc;
  }
  if (pvVar12 != local_c8) {
    do {
      while( true ) {
        local_a8 = CONCAT22((short)*(undefined4 *)((int)pvVar12 + 4) + 30000,
                            (ushort)(*(int *)((int)pvVar12 + 0x60) != 0));
        uVar1 = (undefined2)*(undefined4 *)((int)pvVar12 + 0xc);
        local_a4 = (float)CONCAT22(local_a4._2_2_,uVar1);
        if (local_b0 != local_ac) break;
        FUN_000324c0(&local_b4,&local_a8);
        pvVar12 = (void *)((int)pvVar12 + 0x70);
        if (local_c8 == pvVar12) goto LAB_0003bcf8;
      }
      if (local_b0 != (uint *)0x0) {
        *local_b0 = local_a8;
        *(undefined2 *)(local_b0 + 1) = uVar1;
      }
      pvVar12 = (void *)((int)pvVar12 + 0x70);
      local_b0 = (uint *)((int)local_b0 + 6);
    } while (local_c8 != pvVar12);
  }
LAB_0003bcf8:
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0x34))(param_3,&local_c0,&local_b4);
  }
  if (param_4 != 0) {
    FUN_000f1ba8(param_4,&local_c0,&local_b4);
  }
  if (local_b4 != (void *)0x0) {
    operator_delete(local_b4);
  }
  if (local_c0 != (uint *)0x0) {
    operator_delete(local_c0);
  }
  FUN_0003a8b4(auStack_80,local_78);
  FUN_00032354(auStack_98,local_90);
  if (local_cc != (void *)0x0) {
    operator_delete(local_cc);
  }
  return;
}

