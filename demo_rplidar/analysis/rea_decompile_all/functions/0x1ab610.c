// rea decompile_all
// name: FUN_001ab610
// address: 0x1ab610
// body: available
// range: 0x1ab610-0x1abaa5 inclusive
// range: 0x1abad0-0x1abad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1abad0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab610(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  bool bVar1;
  undefined1 uVar2;
  uint *puVar3;
  _Rb_tree_node_base *p_Var4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  _Rb_tree_node_base *p_Var14;
  uint uVar15;
  uint *puVar16;
  _Rb_tree_node_base *p_Var17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  int iVar21;
  uint *local_58;
  uint *local_54;
  uint *local_4c;
  uint *local_48;
  uint *local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  int local_2c;
  
  iVar7 = param_3[1];
  iVar10 = *param_3;
  uVar12 = iVar7 - iVar10 >> 2;
  FUN_001a541c(&local_58,uVar12 * param_4);
  puVar6 = local_54;
  puVar3 = local_58;
  if ((param_4 != 0) && (uVar12 != 0)) {
    iVar19 = *param_3;
    iVar21 = 0;
    uVar18 = 0;
    puVar20 = local_58;
    do {
      if (uVar12 < 9) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        puVar13 = puVar20;
        iVar11 = iVar19 + 0x50;
        do {
          uVar15 = uVar5 + 9;
          HintPreloadData(iVar11);
          uVar5 = uVar5 + 8;
          *puVar13 = *(uint *)(iVar11 + -0x50);
          puVar13[1] = *(uint *)(iVar11 + -0x4c);
          puVar13[2] = *(uint *)(iVar11 + -0x48);
          puVar13[3] = *(uint *)(iVar11 + -0x44);
          puVar13[4] = *(uint *)(iVar11 + -0x40);
          puVar13[5] = *(uint *)(iVar11 + -0x3c);
          puVar13[6] = *(uint *)(iVar11 + -0x38);
          puVar13[7] = *(uint *)(iVar11 + -0x34);
          puVar13 = puVar13 + 8;
          iVar11 = iVar11 + 0x20;
        } while (uVar15 < uVar12 - 7);
      }
      puVar13 = (uint *)(iVar19 + uVar5 * 4);
      puVar8 = local_58 + uVar5 + iVar21;
      do {
        uVar5 = uVar5 + 1;
        *puVar8 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar8 = puVar8 + 1;
      } while (uVar5 < uVar12);
      uVar18 = uVar18 + 1;
      iVar21 = iVar21 + uVar12;
      puVar20 = (uint *)((int)puVar20 + (iVar7 - iVar10));
    } while (param_4 != uVar18);
  }
  if (local_54 != local_58) {
    iVar7 = (int)local_54 - (int)local_58;
    FUN_001ab450(local_58,local_54,(0x1f - LZCOUNT(iVar7 >> 2)) * 2);
    if (iVar7 < 0x44) {
      FUN_001a820c(puVar3,puVar6,0);
    }
    else {
      puVar20 = puVar3 + 0x10;
      FUN_001a820c(puVar3,puVar20,0);
      if (puVar6 != puVar20) {
        puVar3 = puVar3 + 0xf;
        do {
          while( true ) {
            puVar13 = puVar20 + 1;
            uVar18 = *puVar20;
            uVar12 = *puVar3;
            if (uVar12 <= uVar18) break;
            puVar20 = puVar13;
            puVar8 = puVar3;
            while( true ) {
              puVar20 = puVar20 + -1;
              *puVar20 = uVar12;
              uVar12 = puVar8[-1];
              if (uVar12 <= uVar18) break;
              puVar8 = puVar8 + -1;
            }
            *puVar8 = uVar18;
            puVar20 = puVar13;
            puVar3 = puVar3 + 1;
            if (puVar6 == puVar13) goto LAB_001ab74a;
          }
          *puVar20 = uVar18;
          puVar20 = puVar13;
          puVar3 = puVar3 + 1;
        } while (puVar6 != puVar13);
      }
    }
  }
LAB_001ab74a:
  uVar12 = (param_4 - 9 & 0xfffffff8) + 8;
  local_3c = 0;
  local_38 = (_Rb_tree_node_base *)0x0;
  local_2c = 0;
  local_34 = (_Rb_tree_node_base *)&local_3c;
  local_30 = (_Rb_tree_node_base *)&local_3c;
LAB_001ab76a:
  local_4c = (uint *)0x0;
  local_48 = (uint *)0x0;
  local_44 = (uint *)0x0;
  if (param_4 == 0) {
    puVar3 = (uint *)0x0;
    local_44 = (uint *)0x0;
  }
  else {
    if (0x3fffffff < param_4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar3 = operator_new(param_4 * 4);
    local_4c = puVar3;
    local_44 = puVar3 + param_4;
    memset(puVar3,0,param_4 * 4);
    if (param_4 < 9) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0;
      puVar6 = puVar3;
      puVar20 = local_58 + 0x19;
      do {
        uVar18 = uVar18 + 8;
        HintPreloadData(puVar20);
        *puVar6 = puVar20[-0x19];
        puVar6[1] = puVar20[-0x18];
        puVar6[2] = puVar20[-0x17];
        puVar6[3] = puVar20[-0x16];
        puVar6[4] = puVar20[-0x15];
        puVar6[5] = puVar20[-0x14];
        puVar6[6] = puVar20[-0x13];
        puVar6[7] = puVar20[-0x12];
        puVar6 = puVar6 + 8;
        puVar20 = puVar20 + 8;
      } while (uVar18 != uVar12);
      uVar18 = uVar12;
    }
    puVar6 = local_58 + uVar18;
    puVar20 = puVar3 + uVar18;
    do {
      uVar18 = uVar18 + 1;
      *puVar20 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar20 = puVar20 + 1;
      local_48 = puVar3 + param_4;
    } while (uVar18 < param_4);
  }
  puVar6 = local_48;
  if (local_38 == (_Rb_tree_node_base *)0x0) {
    p_Var17 = (_Rb_tree_node_base *)&local_3c;
    goto LAB_001ab9bc;
  }
  iVar7 = (int)local_48 - (int)puVar3 >> 2;
  p_Var17 = local_38;
  p_Var14 = (_Rb_tree_node_base *)&local_3c;
  do {
    while( true ) {
      p_Var4 = p_Var17;
      puVar13 = *(uint **)(p_Var4 + 0x10);
      puVar20 = *(uint **)(p_Var4 + 0x14);
      if (iVar7 < (int)puVar20 - (int)puVar13 >> 2) {
        puVar20 = (uint *)((int)puVar13 + ((int)local_48 - (int)puVar3));
      }
      puVar8 = puVar3;
      if (puVar13 == puVar20) break;
      if (*puVar13 < *puVar3) goto LAB_001ab92a;
      if (*puVar13 <= *puVar3) {
        do {
          puVar13 = puVar13 + 1;
          puVar8 = puVar8 + 1;
          if (puVar20 == puVar13) goto LAB_001ab924;
          if (*puVar13 < *puVar8) goto LAB_001ab92a;
        } while (*puVar13 <= *puVar8);
      }
LAB_001ab872:
      p_Var17 = *(_Rb_tree_node_base **)(p_Var4 + 8);
      p_Var14 = p_Var4;
      if (*(_Rb_tree_node_base **)(p_Var4 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_001ab87a;
    }
LAB_001ab924:
    if (local_48 == puVar8) goto LAB_001ab872;
LAB_001ab92a:
    p_Var17 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
  } while (*(_Rb_tree_node_base **)(p_Var4 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_001ab87a:
  if (p_Var14 == (_Rb_tree_node_base *)&local_3c) {
LAB_001ab964:
    p_Var17 = local_38;
    do {
      puVar20 = *(uint **)(p_Var17 + 0x10);
      puVar13 = *(uint **)(p_Var17 + 0x14);
      if ((int)puVar13 - (int)puVar20 >> 2 < iVar7) {
        puVar8 = (uint *)(((int)puVar13 - (int)puVar20) + (int)puVar3);
      }
      else {
        puVar8 = local_48;
      }
      puVar16 = puVar20;
      if (puVar8 == puVar3) {
LAB_001ab9fe:
        if (puVar16 == puVar13) goto LAB_001ab9ac;
LAB_001aba02:
        p_Var14 = *(_Rb_tree_node_base **)(p_Var17 + 8);
        bVar1 = true;
      }
      else {
        if (*puVar3 < *puVar20) goto LAB_001aba02;
        puVar9 = puVar3;
        if (*puVar3 <= *puVar20) {
          do {
            puVar16 = puVar16 + 1;
            puVar9 = puVar9 + 1;
            if (puVar8 == puVar9) goto LAB_001ab9fe;
            if (*puVar9 < *puVar16) goto LAB_001aba02;
          } while (*puVar9 <= *puVar16);
        }
LAB_001ab9ac:
        p_Var14 = *(_Rb_tree_node_base **)(p_Var17 + 0xc);
        bVar1 = false;
      }
      if (p_Var14 == (_Rb_tree_node_base *)0x0) goto LAB_001aba0c;
      p_Var17 = p_Var14;
    } while( true );
  }
  puVar20 = *(uint **)(p_Var14 + 0x10);
  iVar10 = (int)*(uint **)(p_Var14 + 0x14) - (int)puVar20;
  if (iVar10 >> 2 < iVar7) {
    puVar13 = (uint *)((int)puVar3 + iVar10);
  }
  else {
    puVar13 = local_48;
  }
  if (puVar13 == puVar3) {
LAB_001ab960:
    if (*(uint **)(p_Var14 + 0x14) != puVar20) goto LAB_001ab964;
    goto joined_r0x001ab9f6;
  }
  if (*puVar3 < *puVar20) goto LAB_001ab964;
  puVar8 = puVar3;
  if (*puVar3 <= *puVar20) {
    do {
      puVar8 = puVar8 + 1;
      puVar20 = puVar20 + 1;
      if (puVar13 == puVar8) goto LAB_001ab960;
      if (*puVar8 < *puVar20) goto LAB_001ab964;
    } while (*puVar8 <= *puVar20);
  }
  goto LAB_001ab8c0;
LAB_001aba0c:
  if (bVar1) {
LAB_001ab9bc:
    if (local_34 != p_Var17) {
      iVar7 = std::_Rb_tree_decrement(p_Var17);
      iVar7 = FUN_001a4684(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),puVar3,puVar6
                          );
      goto joined_r0x001ab9d6;
    }
LAB_001aba24:
    if (p_Var17 == (_Rb_tree_node_base *)&local_3c) {
      uVar2 = true;
    }
    else {
      uVar2 = FUN_001a4684(puVar3,puVar6,*(undefined4 *)(p_Var17 + 0x10),
                           *(undefined4 *)(p_Var17 + 0x14));
    }
    p_Var14 = operator_new(0x1c);
    FUN_001a59e0(p_Var14 + 0x10,&local_4c);
    std::_Rb_tree_insert_and_rebalance((bool)uVar2,p_Var14,p_Var17,(_Rb_tree_node_base *)&local_3c);
    local_2c = local_2c + 1;
    iVar7 = *(int *)(param_2 + 4);
    if (iVar7 != *(int *)(param_2 + 8)) {
LAB_001ab9e2:
      iVar10 = 0;
      if (iVar7 != 0) {
        FUN_001a59e0(iVar7,&local_4c);
        iVar10 = *(int *)(param_2 + 4);
      }
      *(int *)(param_2 + 4) = iVar10 + 0xc;
      puVar3 = local_4c;
      goto joined_r0x001ab9f6;
    }
  }
  else {
    iVar7 = FUN_001a4684(puVar20,puVar13,puVar3,local_48);
joined_r0x001ab9d6:
    if ((iVar7 != 0) && (p_Var17 != (_Rb_tree_node_base *)0x0)) goto LAB_001aba24;
    iVar7 = *(int *)(param_2 + 4);
    if (iVar7 != *(int *)(param_2 + 8)) goto LAB_001ab9e2;
  }
  FUN_00148960(param_2,&local_4c);
  puVar3 = local_4c;
joined_r0x001ab9f6:
  if (puVar3 != (uint *)0x0) {
LAB_001ab8c0:
    operator_delete(puVar3);
  }
  if ((local_54 == local_58) || (local_54 == local_58 + 1)) {
LAB_001ab94a:
    FUN_001a5f50(auStack_40,local_38);
    if (local_58 != (uint *)0x0) {
      operator_delete(local_58);
    }
    return;
  }
  puVar3 = local_54 + -1;
  uVar18 = local_54[-1];
  puVar6 = puVar3;
  while( true ) {
    uVar5 = puVar6[-1];
    puVar20 = puVar6 + -1;
    if (uVar5 < uVar18) break;
    uVar18 = uVar5;
    puVar6 = puVar20;
    if (local_58 == puVar20) {
      if (local_58 < puVar3) {
        puVar6 = local_58;
        do {
          uVar12 = *puVar6;
          puVar13 = puVar6 + 1;
          *puVar6 = *puVar3;
          puVar20 = puVar3 + -1;
          *puVar3 = uVar12;
          puVar3 = puVar20;
          puVar6 = puVar13;
        } while (puVar13 < puVar20);
      }
      goto LAB_001ab94a;
    }
  }
  puVar13 = local_54;
  do {
    puVar13 = puVar13 + -1;
  } while (*puVar13 <= uVar5);
  *puVar20 = *puVar13;
  *puVar13 = uVar5;
  if ((local_54 != puVar6) && (puVar6 < puVar3)) {
    do {
      uVar18 = *puVar6;
      puVar13 = puVar6 + 1;
      *puVar6 = *puVar3;
      puVar20 = puVar3 + -1;
      *puVar3 = uVar18;
      puVar3 = puVar20;
      puVar6 = puVar13;
    } while (puVar13 < puVar20);
  }
  goto LAB_001ab76a;
}

