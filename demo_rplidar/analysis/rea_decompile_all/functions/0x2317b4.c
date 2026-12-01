// rea decompile_all
// name: FUN_002317b4
// address: 0x2317b4
// body: available
// range: 0x2317b4-0x23180f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_002317b4(int *param_1,int param_2,int *param_3,_Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  
  p_Var2 = (_Rb_tree_node_base *)(param_2 + 4);
  if (*(_Rb_tree_node_base **)(param_2 + 8) != (_Rb_tree_node_base *)0x0) {
    iVar4 = *param_3;
    p_Var1 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      iVar3 = *(int *)(p_Var1 + 0x10);
      if (iVar4 < iVar3) {
        param_4 = *(_Rb_tree_node_base **)(p_Var1 + 8);
      }
      if (iVar3 <= iVar4) {
        param_4 = *(_Rb_tree_node_base **)(p_Var1 + 0xc);
      }
      if (param_4 == (_Rb_tree_node_base *)0x0) break;
      p_Var1 = param_4;
    }
    p_Var2 = p_Var1;
    if (iVar3 <= iVar4) goto LAB_002317de;
  }
  if (p_Var2 == *(_Rb_tree_node_base **)(param_2 + 0xc)) {
    *param_1 = 0;
    param_1[1] = (int)p_Var2;
    return param_1;
  }
  p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
  iVar4 = *param_3;
  iVar3 = *(int *)(p_Var1 + 0x10);
LAB_002317de:
  if (iVar3 < iVar4) {
    *param_1 = 0;
    param_1[1] = (int)p_Var2;
  }
  else {
    *param_1 = (int)p_Var1;
    param_1[1] = 0;
  }
  return param_1;
}

