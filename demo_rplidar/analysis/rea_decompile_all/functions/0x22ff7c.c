// rea decompile_all
// name: FUN_0022ff7c
// address: 0x22ff7c
// body: available
// range: 0x22ff7c-0x22ffe9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0022ff7c(undefined4 *param_1,int param_2,string *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  
  p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var3 = (_Rb_tree_node_base *)(param_2 + 4);
  }
  else {
    while( true ) {
      iVar1 = std::__cxx11::string::compare(param_3);
      if (iVar1 < 0) {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 8);
      }
      else {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
      }
      if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
      p_Var3 = p_Var2;
    }
    p_Var2 = p_Var3;
    if (iVar1 >= 0) goto LAB_0022ffb2;
  }
  if (p_Var3 == *(_Rb_tree_node_base **)(param_2 + 0xc)) {
    *param_1 = 0;
    param_1[1] = p_Var3;
    return param_1;
  }
  p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
LAB_0022ffb2:
  iVar1 = std::__cxx11::string::compare((string *)(p_Var2 + 0x10));
  if (iVar1 < 0) {
    *param_1 = 0;
    param_1[1] = p_Var3;
  }
  else {
    *param_1 = p_Var2;
    param_1[1] = 0;
  }
  return param_1;
}

