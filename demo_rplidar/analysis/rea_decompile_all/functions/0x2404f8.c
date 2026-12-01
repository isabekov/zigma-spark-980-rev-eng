// rea decompile_all
// name: FUN_002404f8
// address: 0x2404f8
// body: available
// range: 0x2404f8-0x24059d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_002404f8(int *param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  
  p_Var6 = (_Rb_tree_node_base *)(param_2 + 4);
  p_Var2 = operator_new(0x18);
  p_Var4 = *(_Rb_tree_node_base **)(param_2 + 8);
  iVar7 = *param_3;
  p_Var5 = (_Rb_tree_node_base *)*param_4;
  *(int *)(p_Var2 + 0x10) = iVar7;
  *(_Rb_tree_node_base **)(p_Var2 + 0x14) = p_Var5;
  if (p_Var4 == (_Rb_tree_node_base *)0x0) {
    p_Var4 = p_Var6;
LAB_00240556:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var4) goto LAB_0024056c;
    p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
    iVar3 = *(int *)(p_Var5 + 0x10);
  }
  else {
    while( true ) {
      iVar3 = *(int *)(p_Var4 + 0x10);
      if (iVar7 < iVar3) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
      }
      if (iVar7 >= iVar3) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      p_Var4 = p_Var5;
    }
    p_Var5 = p_Var4;
    if (iVar7 < iVar3) goto LAB_00240556;
  }
  if (iVar3 < iVar7) {
    if (p_Var4 != (_Rb_tree_node_base *)0x0) {
LAB_0024056c:
      if (p_Var6 == p_Var4) {
        bVar1 = true;
      }
      else if (iVar7 < *(int *)(p_Var4 + 0x10)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var4,p_Var6);
      iVar7 = *(int *)(param_2 + 0x14);
      *param_1 = (int)p_Var2;
      *(undefined1 *)(param_1 + 1) = 1;
      *(int *)(param_2 + 0x14) = iVar7 + 1;
      return param_1;
    }
    p_Var5 = (_Rb_tree_node_base *)0x0;
  }
  operator_delete(p_Var2);
  *param_1 = (int)p_Var5;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

