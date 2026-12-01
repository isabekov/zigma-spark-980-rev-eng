// rea decompile_all
// name: FUN_0022caec
// address: 0x22caec
// body: available
// range: 0x22caec-0x22cb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0022caec(int param_1,int param_2)

{
  undefined4 uVar1;
  void *local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  
  param_1 = param_1 + 0x544;
  FUN_0022ca94(&local_24,param_1,0);
  FUN_0022ca94(&local_30,param_1,0x7fffffff);
  if (local_24 == local_20) {
    local_2c = local_30;
  }
  else if (local_30 != local_2c) {
    if ((local_24 == local_30) && (local_1c == local_28)) {
      return 0;
    }
    goto LAB_0022cb24;
  }
  if (local_24 == local_2c) {
    return 0;
  }
LAB_0022cb24:
  FUN_0022ca94(&local_24,param_1,param_2 + 1);
  if (local_24 != local_20) goto LAB_0022cb4a;
  do {
    do {
      local_24 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(local_24);
      local_1c = local_24 + 0x1c;
    } while (local_24 == local_20);
LAB_0022cb4a:
  } while (*(_Rb_tree_node_base **)(local_24 + 0x24) == local_1c);
  local_28 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(local_1c);
  local_2c = local_20;
  local_30 = local_24;
  FUN_0022b8a4(&local_34,&local_30);
  uVar1 = *(undefined4 *)((int)local_34 + 4);
  operator_delete(local_34);
  return uVar1;
}

