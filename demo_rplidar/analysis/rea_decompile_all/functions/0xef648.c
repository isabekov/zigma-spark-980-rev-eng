// rea decompile_all
// name: FUN_000ef648
// address: 0xef648
// body: available
// range: 0xef648-0xef7b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000ef648(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  undefined4 *puVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  undefined4 *puVar7;
  undefined4 uVar8;
  size_t __n;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  void *__s2;
  undefined4 uVar12;
  uint uVar13;
  void *__s1;
  
  p_Var5 = (_Rb_tree_node_base *)(param_2 + 4);
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var6 = p_Var5;
LAB_000ef6bc:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var6) {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
      uVar13 = param_3[1];
      uVar10 = *(uint *)(p_Var2 + 0x14);
      __s2 = *(void **)(p_Var2 + 0x10);
      __s1 = (void *)*param_3;
      __n = uVar13;
      if (uVar10 <= uVar13) {
        __n = uVar10;
      }
      goto joined_r0x000ef6e2;
    }
  }
  else {
    uVar13 = param_3[1];
    __s1 = (void *)*param_3;
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      uVar10 = *(uint *)(p_Var2 + 0x14);
      __s2 = *(void **)(p_Var2 + 0x10);
      __n = uVar13;
      if (uVar10 <= uVar13) {
        __n = uVar10;
      }
      if ((__n == 0) || (iVar1 = memcmp(__s1,__s2,__n), iVar1 == 0)) {
        iVar1 = uVar13 - uVar10;
      }
      if (iVar1 < 0) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = p_Var6;
    }
    p_Var6 = p_Var2;
    if (iVar1 < 0) goto LAB_000ef6bc;
joined_r0x000ef6e2:
    if ((__n == 0) || (iVar1 = memcmp(__s2,__s1,__n), iVar1 == 0)) {
      iVar1 = uVar10 - uVar13;
    }
    if (-1 < iVar1) {
LAB_000ef6aa:
      *param_1 = (int)p_Var2;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
    if (p_Var6 == (_Rb_tree_node_base *)0x0) {
      p_Var2 = (_Rb_tree_node_base *)0x0;
      goto LAB_000ef6aa;
    }
  }
  if (p_Var5 == p_Var6) {
LAB_000ef798:
    bVar9 = true;
  }
  else {
    uVar10 = param_3[1];
    uVar11 = *(uint *)(p_Var6 + 0x14);
    uVar13 = uVar10;
    if (uVar11 <= uVar10) {
      uVar13 = uVar11;
    }
    if (uVar13 != 0) {
      iVar1 = memcmp((void *)*param_3,*(void **)(p_Var6 + 0x10),uVar13);
      if (iVar1 != 0) {
        if (-1 < iVar1) {
          bVar9 = false;
          p_Var2 = operator_new(0x28);
          goto LAB_000ef73c;
        }
        goto LAB_000ef798;
      }
    }
    if ((int)(uVar10 - uVar11) < 0) {
      bVar9 = true;
      p_Var2 = operator_new(0x28);
      goto LAB_000ef73c;
    }
    bVar9 = false;
  }
  p_Var2 = operator_new(0x28);
LAB_000ef73c:
  puVar4 = param_3 + 2;
  puVar7 = (undefined4 *)*param_3;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var2 + 0x18;
  if (puVar7 == puVar4) {
    uVar12 = param_3[3];
    uVar3 = param_3[4];
    *(undefined4 *)(p_Var2 + 0x18) = *puVar4;
    uVar8 = param_3[5];
    *(undefined4 *)(p_Var2 + 0x1c) = uVar12;
    *(undefined4 *)(p_Var2 + 0x20) = uVar3;
    *(undefined4 *)(p_Var2 + 0x24) = uVar8;
  }
  else {
    uVar3 = param_3[2];
    *(undefined4 **)(p_Var2 + 0x10) = puVar7;
    *(undefined4 *)(p_Var2 + 0x18) = uVar3;
  }
  *param_3 = puVar4;
  *(undefined4 *)(p_Var2 + 0x14) = param_3[1];
  param_3[1] = 0;
  *(undefined1 *)(param_3 + 2) = 0;
  std::_Rb_tree_insert_and_rebalance(bVar9,p_Var2,p_Var6,p_Var5);
  iVar1 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar1 + 1;
  return param_1;
}

