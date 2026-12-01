// rea decompile_all
// name: FUN_00231dc4
// address: 0x231dc4
// body: available
// range: 0x231dc4-0x231eb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_00231dc4(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  
  p_Var2 = operator_new(0x30);
  p_Var6 = (_Rb_tree_node_base *)(param_1 + 4);
  p_Var3 = (_Rb_tree_node_base *)0x0;
  iVar5 = *(int *)*param_3;
  *(undefined4 *)(p_Var2 + 0x14) = 0;
  *(undefined4 *)(p_Var2 + 0x18) = 0;
  *(int *)(p_Var2 + 0x10) = iVar5;
  *(undefined4 *)(p_Var2 + 0x1c) = 0;
  p_Var2[0x14] = (_Rb_tree_node_base)0x1;
  *(undefined4 *)(p_Var2 + 0x20) = 0;
  *(_Rb_tree_node_base **)(p_Var2 + 0x24) = p_Var2 + 0x1c;
  *(_Rb_tree_node_base **)(p_Var2 + 0x28) = p_Var2 + 0x1c;
  *(undefined4 *)(p_Var2 + 0x2c) = 0;
  if (p_Var6 == param_2) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10), iVar5 <= *(int *)(p_Var4 + 0x10))) {
LAB_00231e88:
      FUN_002316fc(&local_28,param_1,p_Var2 + 0x10);
      p_Var4 = local_24;
      p_Var3 = local_28;
      param_2 = local_28;
      if (local_24 == (_Rb_tree_node_base *)0x0) {
LAB_00231e9a:
        FUN_0021389c(p_Var2 + 0x18,*(undefined4 *)(p_Var2 + 0x20));
        operator_delete(p_Var2);
        return param_2;
      }
    }
LAB_00231e2a:
    bVar1 = true;
    if (p_Var3 != (_Rb_tree_node_base *)0x0 || p_Var6 == p_Var4) goto LAB_00231e48;
  }
  else {
    if (iVar5 < *(int *)(param_2 + 0x10)) {
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      if (p_Var4 == param_2) {
LAB_00231e78:
        p_Var3 = p_Var4;
      }
      else {
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if (iVar5 <= *(int *)(p_Var4 + 0x10)) goto LAB_00231e88;
        p_Var3 = (_Rb_tree_node_base *)0x0;
        if (*(int *)(p_Var4 + 0xc) != 0) {
          p_Var4 = param_2;
          p_Var3 = param_2;
        }
      }
      goto LAB_00231e2a;
    }
    if (iVar5 <= *(int *)(param_2 + 0x10)) {
      goto LAB_00231e9a;
    }
    p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      if (*(int *)(p_Var4 + 0x10) <= iVar5) goto LAB_00231e88;
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_00231e78;
      p_Var4 = param_2;
    }
  }
  if (iVar5 < *(int *)(p_Var4 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
LAB_00231e48:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var4,p_Var6);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}

