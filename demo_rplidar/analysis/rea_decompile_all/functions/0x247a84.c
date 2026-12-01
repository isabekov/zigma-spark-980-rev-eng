// rea decompile_all
// name: FUN_00247a84
// address: 0x247a84
// body: available
// range: 0x247a84-0x247ded inclusive
// range: 0x247df8-0x247e17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x247dea to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00247a84(undefined4 *param_1,int param_2)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  ostream *poVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  _Rb_tree_node_base *p_Var15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined4 extraout_s1;
  undefined4 uVar20;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float local_b4;
  int local_b0;
  undefined4 *local_8c;
  char *local_88;
  char *local_84;
  char *local_80;
  undefined4 *local_7c;
  _Rb_tree_node_base *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  uint local_68;
  int iStack_64;
  undefined1 auStack_60 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  
  local_80 = 
  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/range_data_collator.cc"
  ;
  local_8c = param_1 + 2;
  p_Var15 = *(_Rb_tree_node_base **)(param_2 + 0x24);
  local_84 = "Dropped ";
  local_7c = param_1 + 5;
  bVar1 = false;
  local_78 = (_Rb_tree_node_base *)(param_2 + 0x1c);
  local_88 = " earlier points.";
  uVar6 = *(undefined4 *)(param_2 + 0x38);
  uVar8 = *(undefined4 *)(param_2 + 0x3c);
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = uVar6;
  param_1[1] = uVar8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_70 = param_1;
LAB_00247adc:
  p_Var2 = p_Var15;
  if (p_Var15 == local_78) {
LAB_00247b9a:
    iVar16 = local_70[5];
    iVar14 = local_70[6];
    if (iVar14 != iVar16) {
      FUN_00247498(iVar16);
      if (iVar14 - iVar16 < 0x220) {
        FUN_00247244(iVar16,extraout_r1,iVar14);
      }
      else {
        iVar12 = iVar16 + 0x200;
        FUN_00247244(iVar16,extraout_r1,iVar12);
        for (; iVar14 != iVar12; iVar12 = iVar12 + 0x20) {
          FUN_002471bc(iVar12);
        }
      }
    }
    return local_70;
  }
LAB_00247ae2:
  puVar13 = *(undefined4 **)(p_Var2 + 0x3c);
  puVar9 = *(undefined4 **)(p_Var2 + 0x40);
  if (puVar13 < puVar9) {
    do {
      HintPreloadData(puVar13 + 0x23);
      FUN_00201e40(SUB84((double)(float)puVar13[3],0),&local_68);
      iVar16 = iStack_64 + *(int *)(p_Var2 + 0x2c) + (uint)CARRY4(local_68,*(uint *)(p_Var2 + 0x28))
      ;
      iVar14 = *(int *)(param_2 + 0x34);
      bVar19 = local_68 + *(uint *)(p_Var2 + 0x28) < *(uint *)(param_2 + 0x30);
      if ((int)((iVar16 - iVar14) - (uint)bVar19) < 0 ==
          (SBORROW4(iVar16,iVar14) != SBORROW4(iVar16 - iVar14,(uint)bVar19))) {
        puVar9 = *(undefined4 **)(p_Var2 + 0x40);
        if (puVar13 < puVar9) {
          local_6c = puVar13;
          goto LAB_00247c2e;
        }
        bVar19 = bVar1;
        if (puVar13 <= *(undefined4 **)(p_Var2 + 0x3c)) {
          bVar19 = true;
        }
        puVar11 = puVar13;
        if (bVar19) goto LAB_00247aee;
        goto LAB_00247d7e;
      }
      puVar9 = *(undefined4 **)(p_Var2 + 0x40);
      puVar13 = puVar13 + 4;
    } while (puVar13 < puVar9);
    bVar19 = bVar1;
    if (puVar13 <= *(undefined4 **)(p_Var2 + 0x3c)) {
      bVar19 = true;
    }
    puVar11 = puVar13;
    if (bVar19) goto LAB_00247aee;
LAB_00247d7e:
    puVar13 = puVar11;
    goto LAB_00247d80;
  }
  goto LAB_00247aee;
  while (local_6c = local_6c + 4, local_6c < *(undefined4 **)(p_Var2 + 0x40)) {
LAB_00247c2e:
    HintPreloadData(local_6c + 0x23);
    FUN_00201e40(SUB84((double)(float)local_6c[3],0),&local_68);
    iVar16 = iStack_64 + *(int *)(p_Var2 + 0x2c) + (uint)CARRY4(local_68,*(uint *)(p_Var2 + 0x28));
    iVar14 = *(int *)(param_2 + 0x3c);
    bVar19 = *(uint *)(param_2 + 0x38) < local_68 + *(uint *)(p_Var2 + 0x28);
    if ((int)((iVar14 - iVar16) - (uint)bVar19) < 0 !=
        (SBORROW4(iVar14,iVar16) != SBORROW4(iVar14 - iVar16,(uint)bVar19))) break;
  }
  bVar19 = bVar1;
  if (puVar13 <= *(undefined4 **)(p_Var2 + 0x3c)) {
    bVar19 = true;
  }
  if (!bVar19) {
    puVar11 = local_6c;
LAB_00247d80:
    FUN_0024f8a8(auStack_60,local_80,0x4c);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_60);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,local_84,8);
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,(int)puVar13 - *(int *)(p_Var2 + 0x3c) >> 4)
    ;
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,local_88,0x10);
    bVar1 = true;
    local_6c = puVar11;
    FUN_0024ff84(auStack_60);
  }
  if (puVar13 < local_6c) {
    puVar9 = (undefined4 *)local_70[3];
    iVar14 = ((int)puVar9 - local_70[2] >> 2) * -0x55555555;
    if (puVar9 == (undefined4 *)local_70[4]) {
      FUN_000b53bc(local_8c,p_Var2 + 0x30);
    }
    else {
      if (puVar9 != (undefined4 *)0x0) {
        uVar6 = *(undefined4 *)(p_Var2 + 0x34);
        uVar8 = *(undefined4 *)(p_Var2 + 0x38);
        *puVar9 = *(undefined4 *)(p_Var2 + 0x30);
        puVar9[1] = uVar6;
        puVar9[2] = uVar8;
      }
      local_70[3] = puVar9 + 3;
    }
    uVar6 = FUN_00201e68(*(uint *)(p_Var2 + 0x28) - *(uint *)(param_2 + 0x38),
                         (*(int *)(p_Var2 + 0x2c) - *(int *)(param_2 + 0x3c)) -
                         (uint)(*(uint *)(p_Var2 + 0x28) < *(uint *)(param_2 + 0x38)));
    do {
      while( true ) {
        puVar9 = puVar13;
        local_c0 = *puVar9;
        uStack_bc = puVar9[1];
        uStack_b8 = puVar9[2];
        puVar13 = (undefined4 *)local_70[6];
        local_b4 = (float)((double)(float)puVar9[3] + (double)CONCAT44(extraout_s1,uVar6));
        local_b0 = iVar14;
        if (puVar13 != (undefined4 *)local_70[7]) break;
        FUN_002187b0(local_7c,&local_c0);
        puVar13 = puVar9 + 4;
        if (local_6c == puVar9 + 4) goto LAB_00247d1e;
      }
      if (puVar13 != (undefined4 *)0x0) {
        puVar13[4] = iVar14;
        *puVar13 = local_c0;
        puVar13[1] = uStack_bc;
        puVar13[2] = uStack_b8;
        puVar13[3] = local_b4;
      }
      local_70[6] = puVar13 + 8;
      puVar13 = puVar9 + 4;
    } while (local_6c != puVar9 + 4);
LAB_00247d1e:
    puVar13 = puVar9 + 4;
    puVar9 = *(undefined4 **)(p_Var2 + 0x40);
    if (puVar13 == puVar9) goto LAB_00247d26;
  }
  else {
    puVar9 = *(undefined4 **)(p_Var2 + 0x40);
    puVar13 = local_6c;
LAB_00247aee:
    if (puVar13 == puVar9) goto LAB_00247d26;
  }
  local_6c = *(undefined4 **)(p_Var2 + 0x3c);
  if (puVar13 != local_6c) {
    local_58 = *(undefined4 *)(p_Var2 + 0x28);
    uStack_54 = *(undefined4 *)(p_Var2 + 0x2c);
    uVar17 = (int)puVar9 - (int)puVar13;
    uVar20 = *(undefined4 *)(p_Var2 + 0x30);
    uVar8 = *(undefined4 *)(p_Var2 + 0x34);
    uVar6 = *(undefined4 *)(p_Var2 + 0x38);
    if ((int)uVar17 >> 4 == 0) {
      local_74 = (undefined4 *)0x0;
    }
    else {
      if (0xfffffff < (uint)((int)uVar17 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_74 = operator_new(uVar17);
      local_6c = *(undefined4 **)(p_Var2 + 0x3c);
    }
    puVar11 = local_74;
    puVar18 = puVar13;
    do {
      if (puVar11 != (undefined4 *)0x0) {
        uVar5 = puVar18[1];
        uVar7 = puVar18[2];
        uVar10 = puVar18[3];
        *puVar11 = *puVar18;
        puVar11[1] = uVar5;
        puVar11[2] = uVar7;
        puVar11[3] = uVar10;
      }
      puVar18 = puVar18 + 4;
      puVar11 = puVar11 + 4;
    } while (puVar18 != puVar9);
    *(undefined4 *)(p_Var2 + 0x30) = uVar20;
    *(undefined4 *)(p_Var2 + 0x28) = local_58;
    *(undefined4 *)(p_Var2 + 0x2c) = uStack_54;
    *(undefined4 *)(p_Var2 + 0x34) = uVar8;
    *(undefined4 *)(p_Var2 + 0x38) = uVar6;
    *(undefined4 **)(p_Var2 + 0x3c) = local_74;
    *(uint *)(p_Var2 + 0x40) =
         ((int)puVar18 - (int)(puVar13 + 4) & 0xfffffff0U) + 0x10 + (int)local_74;
    *(uint *)(p_Var2 + 0x44) = uVar17 + (int)local_74;
    if (local_6c != (undefined4 *)0x0) {
      operator_delete(local_6c);
    }
  }
  p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
  if (p_Var2 == local_78) goto LAB_00247b9a;
  goto LAB_00247ae2;
LAB_00247d26:
  p_Var15 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
  pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var2,local_78);
  if (*(void **)((int)pvVar3 + 0x3c) != (void *)0x0) {
    operator_delete(*(void **)((int)pvVar3 + 0x3c));
  }
  if (*(void **)((int)pvVar3 + 0x10) != (void *)((int)pvVar3 + 0x18)) {
    operator_delete(*(void **)((int)pvVar3 + 0x10));
  }
  operator_delete(pvVar3);
  *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + -1;
  goto LAB_00247adc;
}

