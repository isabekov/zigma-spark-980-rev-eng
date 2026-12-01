// rea decompile_all
// name: FUN_001fffdc
// address: 0x1fffdc
// body: available
// range: 0x1fffdc-0x200271 inclusive
// range: 0x200280-0x2002b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x200098 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fffdc(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  uint uVar5;
  uint __n;
  uint uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  uint uVar10;
  _Rb_tree_node_base *p_Var11;
  void *__s2;
  _Rb_tree_node_base *__n_00;
  uint uVar12;
  bool bVar13;
  _Rb_tree_node_base *local_48;
  void *local_3c;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  
  p_Var9 = (_Rb_tree_node_base *)(param_1 + 0x18);
  FUN_001fff40();
  p_Var7 = p_Var9;
  if (*(_Rb_tree_node_base **)(param_1 + 0x1c) != (_Rb_tree_node_base *)0x0) {
    __s2 = (void *)*param_2;
    uVar12 = param_2[1];
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x1c);
    do {
      uVar6 = *(uint *)(p_Var3 + 0x14);
      uVar10 = uVar6;
      if (uVar12 <= uVar6) {
        uVar10 = uVar12;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(*(void **)(p_Var3 + 0x10),__s2,uVar10), iVar2 == 0)) {
        iVar2 = uVar6 - uVar12;
      }
      if (iVar2 < 0) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
      }
      else {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 8);
        p_Var7 = p_Var3;
      }
      p_Var3 = p_Var8;
    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
    if (p_Var9 != p_Var7) {
      uVar6 = *(uint *)(p_Var7 + 0x14);
      uVar10 = uVar6;
      if (uVar12 <= uVar6) {
        uVar10 = uVar12;
      }
      if ((uVar10 == 0) || (iVar2 = memcmp(__s2,*(void **)(p_Var7 + 0x10),uVar10), iVar2 == 0)) {
        iVar2 = uVar12 - uVar6;
      }
      p_Var3 = p_Var7;
      if (-1 < iVar2) goto LAB_00200044;
    }
  }
  p_Var3 = operator_new(0x2c);
  __n_00 = (_Rb_tree_node_base *)param_2[1];
  p_Var8 = (_Rb_tree_node_base *)*param_2;
  p_Var11 = p_Var3 + 0x18;
  *(_Rb_tree_node_base **)(p_Var3 + 0x10) = p_Var11;
  if (p_Var8 != (_Rb_tree_node_base *)-(int)__n_00 && p_Var8 == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_30 = __n_00;
  if (__n_00 < (_Rb_tree_node_base *)0x10) {
    p_Var4 = p_Var11;
    if (__n_00 == (_Rb_tree_node_base *)0x1) {
      p_Var3[0x18] = *p_Var8;
    }
    else if (__n_00 != (_Rb_tree_node_base *)0x0) {
      goto LAB_00200184;
    }
  }
  else {
    p_Var4 = (_Rb_tree_node_base *)
             std::__cxx11::string::_M_create((uint *)(p_Var3 + 0x10),(uint)&local_30);
    *(_Rb_tree_node_base **)(p_Var3 + 0x10) = p_Var4;
    *(_Rb_tree_node_base **)(p_Var3 + 0x18) = local_30;
LAB_00200184:
    memcpy(p_Var4,p_Var8,(size_t)__n_00);
    p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
  }
  *(_Rb_tree_node_base **)(p_Var3 + 0x14) = local_30;
  p_Var4[(int)local_30] = (_Rb_tree_node_base)0x0;
  *(undefined4 *)(p_Var3 + 0x28) = 0;
  if (p_Var9 == p_Var7) {
    if (*(int *)(param_1 + 0x28) != 0) {
      p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x24);
      uVar10 = *(uint *)(p_Var3 + 0x14);
      uVar6 = *(uint *)(p_Var8 + 0x14);
      uVar12 = uVar6;
      if (uVar10 <= uVar6) {
        uVar12 = uVar10;
      }
      if ((uVar12 == 0) ||
         (iVar2 = memcmp(*(void **)(p_Var8 + 0x10),*(void **)(p_Var3 + 0x10),uVar12), iVar2 == 0)) {
        iVar2 = uVar6 - uVar10;
      }
      if (iVar2 < 0) {
        p_Var7 = (_Rb_tree_node_base *)0x0;
        goto LAB_00200212;
      }
    }
LAB_002001fc:
    FUN_001fed48(&local_30,param_1 + 0x14,p_Var3 + 0x10);
    p_Var7 = local_30;
    p_Var8 = local_2c;
    if (local_2c == (_Rb_tree_node_base *)0x0) {
      local_48 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
LAB_00200110:
      if (p_Var11 != local_48) {
        operator_delete(local_48);
      }
      operator_delete(p_Var3);
      p_Var3 = p_Var7;
      goto LAB_00200044;
    }
LAB_00200212:
    bVar13 = p_Var7 != (_Rb_tree_node_base *)0x0;
    bVar1 = bVar13 || p_Var9 == p_Var8;
    p_Var7 = p_Var8;
    if (!bVar13 && p_Var9 != p_Var8) {
      uVar10 = *(uint *)(p_Var3 + 0x14);
      uVar6 = *(uint *)(p_Var8 + 0x14);
      local_48 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
      uVar12 = uVar10;
      if (uVar6 <= uVar10) {
        uVar12 = uVar6;
      }
      local_3c = *(void **)(p_Var8 + 0x10);
      goto LAB_00200240;
    }
  }
  else {
    local_48 = *(_Rb_tree_node_base **)(p_Var3 + 0x10);
    uVar10 = *(uint *)(p_Var3 + 0x14);
    uVar6 = *(uint *)(p_Var7 + 0x14);
    local_3c = *(void **)(p_Var7 + 0x10);
    uVar12 = uVar10;
    if (uVar6 <= uVar10) {
      uVar12 = uVar6;
    }
    if (uVar12 != 0) {
      iVar2 = memcmp(local_48,local_3c,uVar12);
      if (iVar2 == 0) {
        iVar2 = uVar10 - uVar6;
      }
      if (-1 < iVar2) {
        iVar2 = memcmp(local_3c,local_48,uVar12);
        if (iVar2 == 0) goto LAB_00200134;
        goto LAB_0020010c;
      }
LAB_0020013e:
      if (*(_Rb_tree_node_base **)(param_1 + 0x20) == p_Var7) {
        p_Var8 = p_Var7;
      }
      else {
        p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
        uVar6 = *(uint *)(p_Var8 + 0x14);
        uVar12 = uVar10;
        if (uVar6 <= uVar10) {
          uVar12 = uVar6;
        }
        if ((uVar12 == 0) || (iVar2 = memcmp(*(void **)(p_Var8 + 0x10),local_48,uVar12), iVar2 == 0)
           ) {
          iVar2 = uVar6 - uVar10;
        }
        if (-1 < iVar2) goto LAB_002001fc;
        if (*(int *)(p_Var8 + 0xc) == 0) {
          p_Var7 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var8 = p_Var7;
        }
      }
      goto LAB_00200212;
    }
    if ((int)(uVar10 - uVar6) < 0) goto LAB_0020013e;
LAB_00200134:
    iVar2 = uVar6 - uVar10;
LAB_0020010c:
    if (-1 < iVar2) goto LAB_00200110;
    if (*(_Rb_tree_node_base **)(param_1 + 0x24) != p_Var7) {
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
      uVar5 = *(uint *)(p_Var8 + 0x14);
      __n = uVar5;
      if (uVar10 <= uVar5) {
        __n = uVar10;
      }
      if ((__n == 0) || (iVar2 = memcmp(local_48,*(void **)(p_Var8 + 0x10),__n), iVar2 == 0)) {
        iVar2 = uVar10 - uVar5;
      }
      if (-1 < iVar2) goto LAB_002001fc;
      if (*(int *)(p_Var7 + 0xc) != 0) {
        p_Var7 = p_Var8;
        goto LAB_00200212;
      }
    }
LAB_00200240:
    if ((uVar12 == 0) || (iVar2 = memcmp(local_48,local_3c,uVar12), iVar2 == 0)) {
      iVar2 = uVar10 - uVar6;
    }
    bVar1 = SUB41((uint)iVar2 >> 0x1f,0);
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var3,p_Var7,p_Var9);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
LAB_00200044:
  *(int *)(p_Var3 + 0x28) = *(int *)(p_Var3 + 0x28) + 1;
  return;
}

