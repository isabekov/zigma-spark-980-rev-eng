// rea decompile_all
// name: FUN_000efe6c
// address: 0xefe6c
// body: available
// range: 0xefe6c-0xf009d inclusive
// range: 0xf00ac-0xf00c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xefeaa to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_000efe6c(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  uint uVar5;
  void *__s2;
  _Rb_tree_node_base *p_Var6;
  uint uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  uint uVar10;
  _Rb_tree_node_base *local_3c;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  
  p_Var2 = operator_new(0x40);
  param_3 = (undefined4 *)*param_3;
  p_Var9 = p_Var2 + 0x18;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var9;
  p_Var8 = (_Rb_tree_node_base *)*param_3;
  p_Var6 = (_Rb_tree_node_base *)param_3[1];
  if (p_Var8 != (_Rb_tree_node_base *)-(int)p_Var6 && p_Var8 == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_30 = p_Var6;
  if (p_Var6 < (_Rb_tree_node_base *)0x10) {
    p_Var4 = p_Var9;
    if (p_Var6 == (_Rb_tree_node_base *)0x1) {
      p_Var2[0x18] = *p_Var8;
    }
    else if (p_Var6 != (_Rb_tree_node_base *)0x0) {
      goto LAB_000f0020;
    }
  }
  else {
    p_Var4 = (_Rb_tree_node_base *)
             std::__cxx11::string::_M_create((uint *)(p_Var2 + 0x10),(uint)&local_30);
    *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var4;
    *(_Rb_tree_node_base **)(p_Var2 + 0x18) = local_30;
LAB_000f0020:
    memcpy(p_Var4,p_Var8,(size_t)p_Var6);
    p_Var4 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
  }
  p_Var6 = (_Rb_tree_node_base *)(param_1 + 4);
  *(_Rb_tree_node_base **)(p_Var2 + 0x14) = local_30;
  p_Var4[(int)local_30] = (_Rb_tree_node_base)0x0;
  *(undefined4 *)(p_Var2 + 0x2c) = 0;
  p_Var2[0x30] = (_Rb_tree_node_base)0x0;
  *(_Rb_tree_node_base **)(p_Var2 + 0x28) = p_Var2 + 0x30;
  if (p_Var6 == param_2) {
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      uVar7 = *(uint *)(p_Var2 + 0x14);
      uVar10 = *(uint *)(p_Var8 + 0x14);
      uVar5 = uVar10;
      if (uVar7 <= uVar10) {
        uVar5 = uVar7;
      }
      if ((uVar5 == 0) ||
         (iVar3 = memcmp(*(void **)(p_Var8 + 0x10),*(void **)(p_Var2 + 0x10),uVar5), iVar3 == 0)) {
        iVar3 = uVar10 - uVar7;
      }
      if (iVar3 < 0) {
LAB_000f008e:
        local_2c = p_Var8;
        p_Var8 = (_Rb_tree_node_base *)0x0;
        goto LAB_000effbe;
      }
    }
LAB_000f004e:
    FUN_000efdb4(&local_30,param_1,p_Var2 + 0x10);
    p_Var8 = local_30;
    if (local_2c == (_Rb_tree_node_base *)0x0) {
      local_3c = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
      param_2 = local_30;
LAB_000eff24:
      if (p_Var9 != local_3c) {
        operator_delete(local_3c);
      }
      operator_delete(p_Var2);
      return param_2;
    }
LAB_000effbe:
    bVar1 = true;
    if (p_Var8 != (_Rb_tree_node_base *)0x0 || p_Var6 == local_2c) goto LAB_000efffa;
    uVar7 = *(uint *)(p_Var2 + 0x14);
    local_3c = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    p_Var8 = local_2c;
  }
  else {
    uVar7 = *(uint *)(p_Var2 + 0x14);
    uVar10 = *(uint *)(param_2 + 0x14);
    local_3c = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    uVar5 = uVar7;
    if (uVar10 <= uVar7) {
      uVar5 = uVar10;
    }
    __s2 = *(void **)(param_2 + 0x10);
    if (uVar5 == 0) {
      if (-1 < (int)(uVar7 - uVar10)) {
LAB_000eff42:
        iVar3 = uVar10 - uVar7;
        goto joined_r0x000eff48;
      }
LAB_000eff88:
      p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      if (p_Var8 == param_2) {
        local_2c = param_2;
      }
      else {
        p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        uVar10 = *(uint *)(p_Var8 + 0x14);
        uVar5 = uVar7;
        if (uVar10 <= uVar7) {
          uVar5 = uVar10;
        }
        if ((uVar5 == 0) || (iVar3 = memcmp(*(void **)(p_Var8 + 0x10),local_3c,uVar5), iVar3 == 0))
        {
          iVar3 = uVar10 - uVar7;
        }
        if (-1 < iVar3) goto LAB_000f004e;
        if (*(int *)(p_Var8 + 0xc) == 0) goto LAB_000f008e;
        local_2c = param_2;
        p_Var8 = param_2;
      }
      goto LAB_000effbe;
    }
    iVar3 = memcmp(local_3c,__s2,uVar5);
    if (iVar3 == 0) {
      iVar3 = uVar7 - uVar10;
    }
    if (iVar3 < 0) goto LAB_000eff88;
    iVar3 = memcmp(__s2,local_3c,uVar5);
    if (iVar3 == 0) goto LAB_000eff42;
joined_r0x000eff48:
    if (-1 < iVar3) goto LAB_000eff24;
    p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      uVar10 = *(uint *)(p_Var8 + 0x14);
      uVar5 = uVar7;
      if (uVar10 <= uVar7) {
        uVar5 = uVar10;
      }
      if ((uVar5 == 0) || (iVar3 = memcmp(local_3c,*(void **)(p_Var8 + 0x10),uVar5), iVar3 == 0)) {
        iVar3 = uVar7 - uVar10;
      }
      if (-1 < iVar3) goto LAB_000f004e;
      local_2c = p_Var8;
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_000effbe;
      p_Var8 = param_2;
    }
  }
  uVar10 = *(uint *)(p_Var8 + 0x14);
  uVar5 = uVar7;
  if (uVar10 <= uVar7) {
    uVar5 = uVar10;
  }
  if ((uVar5 == 0) || (iVar3 = memcmp(local_3c,*(void **)(p_Var8 + 0x10),uVar5), iVar3 == 0)) {
    iVar3 = uVar7 - uVar10;
  }
  bVar1 = SUB41((uint)iVar3 >> 0x1f,0);
  local_2c = p_Var8;
LAB_000efffa:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,local_2c,p_Var6);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}

