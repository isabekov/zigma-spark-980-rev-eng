// rea decompile_all
// name: FUN_00247820
// address: 0x247820
// body: available
// range: 0x247820-0x247a47 inclusive
// range: 0x247a56-0x247a5d inclusive
// range: 0x247a66-0x247a69 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x247858 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x247a66 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00247820(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  uint uVar10;
  undefined4 *puVar11;
  _Rb_tree_node_base *p_Var12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  _Rb_tree_node_base *__s1;
  void *__s2;
  undefined4 *local_3c;
  uint local_2c [2];
  
  p_Var2 = operator_new(0x48);
  uVar10 = param_3[1];
  p_Var8 = p_Var2 + 0x18;
  p_Var12 = (_Rb_tree_node_base *)*param_3;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var8;
  if (p_Var12 != (_Rb_tree_node_base *)-uVar10 && p_Var12 == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = uVar10;
  if (uVar10 < 0x10) {
    p_Var7 = p_Var8;
    if (uVar10 == 1) {
      p_Var2[0x18] = *p_Var12;
    }
    else if (uVar10 != 0) {
      goto LAB_00247a26;
    }
  }
  else {
    p_Var7 = (_Rb_tree_node_base *)
             std::__cxx11::string::_M_create((uint *)(p_Var2 + 0x10),(uint)local_2c);
    *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var7;
    *(uint *)(p_Var2 + 0x18) = local_2c[0];
LAB_00247a26:
    memcpy(p_Var7,p_Var12,uVar10);
    p_Var7 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
  }
  *(uint *)(p_Var2 + 0x14) = local_2c[0];
  p_Var7[local_2c[0]] = (_Rb_tree_node_base)0x0;
  uVar13 = param_4[1];
  puVar18 = (undefined4 *)param_4[5];
  uVar3 = param_4[2];
  uVar5 = param_4[3];
  uVar6 = param_4[4];
  *(undefined4 *)(p_Var2 + 0x28) = *param_4;
  *(undefined4 *)(p_Var2 + 0x2c) = uVar13;
  puVar14 = (undefined4 *)param_4[6];
  *(undefined4 *)(p_Var2 + 0x30) = uVar3;
  *(undefined4 *)(p_Var2 + 0x34) = uVar5;
  *(undefined4 *)(p_Var2 + 0x38) = uVar6;
  *(undefined4 *)(p_Var2 + 0x3c) = 0;
  uVar10 = (int)puVar14 - (int)puVar18;
  *(undefined4 *)(p_Var2 + 0x40) = 0;
  *(undefined4 *)(p_Var2 + 0x44) = 0;
  if ((int)uVar10 >> 4 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    if (0xfffffff < (uint)((int)uVar10 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_3c = operator_new(uVar10);
    puVar18 = (undefined4 *)param_4[5];
    puVar14 = (undefined4 *)param_4[6];
  }
  *(undefined4 **)(p_Var2 + 0x3c) = local_3c;
  *(uint *)(p_Var2 + 0x44) = uVar10 + (int)local_3c;
  *(undefined4 **)(p_Var2 + 0x40) = local_3c;
  if (puVar18 == puVar14) {
    puVar14 = local_3c;
  }
  else {
    puVar11 = puVar18;
    puVar16 = local_3c;
    do {
      if (puVar16 != (undefined4 *)0x0) {
        uVar3 = puVar11[1];
        uVar5 = puVar11[2];
        uVar6 = puVar11[3];
        *puVar16 = *puVar11;
        puVar16[1] = uVar3;
        puVar16[2] = uVar5;
        puVar16[3] = uVar6;
      }
      puVar11 = puVar11 + 4;
      puVar16 = puVar16 + 4;
    } while (puVar11 != puVar14);
    puVar14 = (undefined4 *)
              (((int)puVar11 - (int)(puVar18 + 4) & 0xfffffff0U) + 0x10 + (int)local_3c);
  }
  p_Var12 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var7 = (_Rb_tree_node_base *)(param_2 + 4);
  *(undefined4 **)(p_Var2 + 0x40) = puVar14;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    p_Var12 = p_Var7;
LAB_00247996:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var12) goto LAB_002479cc;
    p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var12);
    uVar10 = *(uint *)(p_Var2 + 0x14);
    uVar17 = *(uint *)(p_Var9 + 0x14);
    __s2 = *(void **)(p_Var9 + 0x10);
    __s1 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    uVar15 = uVar17;
    if (uVar10 <= uVar17) {
      uVar15 = uVar10;
    }
    if (uVar15 != 0) goto LAB_00247956;
    goto LAB_002479c0;
  }
  uVar10 = *(uint *)(p_Var2 + 0x14);
  __s1 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
  while( true ) {
    uVar17 = *(uint *)(p_Var12 + 0x14);
    __s2 = *(void **)(p_Var12 + 0x10);
    uVar15 = uVar17;
    if (uVar10 <= uVar17) {
      uVar15 = uVar10;
    }
    if ((uVar15 == 0) || (iVar4 = memcmp(__s1,__s2,uVar15), iVar4 == 0)) {
      iVar4 = uVar10 - uVar17;
    }
    if (iVar4 < 0) {
      p_Var9 = *(_Rb_tree_node_base **)(p_Var12 + 8);
    }
    else {
      p_Var9 = *(_Rb_tree_node_base **)(p_Var12 + 0xc);
    }
    if (p_Var9 == (_Rb_tree_node_base *)0x0) break;
    p_Var12 = p_Var9;
  }
  if (iVar4 < 0) goto LAB_00247996;
  p_Var9 = p_Var12;
  if (uVar15 == 0) {
LAB_002479c0:
    iVar4 = uVar17 - uVar10;
  }
  else {
LAB_00247956:
    iVar4 = memcmp(__s2,__s1,uVar15);
    if (iVar4 == 0) goto LAB_002479c0;
  }
  if ((-1 < iVar4) || (p_Var9 = (_Rb_tree_node_base *)0x0, p_Var12 == (_Rb_tree_node_base *)0x0)) {
    if (local_3c != (undefined4 *)0x0) {
      operator_delete(local_3c);
      __s1 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    }
    if (p_Var8 != __s1) {
      operator_delete(__s1);
    }
    operator_delete(p_Var2);
    *param_1 = (int)p_Var9;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_002479cc:
  if (p_Var7 == p_Var12) {
    bVar1 = true;
  }
  else {
    uVar17 = *(uint *)(p_Var2 + 0x14);
    uVar15 = *(uint *)(p_Var12 + 0x14);
    uVar10 = uVar17;
    if (uVar15 <= uVar17) {
      uVar10 = uVar15;
    }
    if ((uVar10 == 0) ||
       (iVar4 = memcmp(*(void **)(p_Var2 + 0x10),*(void **)(p_Var12 + 0x10),uVar10), iVar4 == 0)) {
      iVar4 = uVar17 - uVar15;
    }
    bVar1 = SUB41((uint)iVar4 >> 0x1f,0);
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var12,p_Var7);
  iVar4 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar4 + 1;
  return param_1;
}

