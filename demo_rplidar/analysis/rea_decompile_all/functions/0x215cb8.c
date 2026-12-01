// rea decompile_all
// name: FUN_00215cb8
// address: 0x215cb8
// body: available
// range: 0x215cb8-0x215d61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00215cb8(int *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  _Rb_tree_node_base *p_Var4;
  undefined4 uVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *extraout_r3;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  
  p_Var8 = (_Rb_tree_node_base *)(param_2 + 4);
  p_Var2 = operator_new(0x20);
  p_Var7 = *(_Rb_tree_node_base **)(param_2 + 8);
  iVar9 = *param_3;
  uVar3 = *param_4;
  uVar5 = param_4[1];
  *(int *)(p_Var2 + 0x10) = iVar9;
  *(undefined4 *)(p_Var2 + 0x18) = uVar3;
  *(undefined4 *)(p_Var2 + 0x1c) = uVar5;
  p_Var4 = extraout_r3;
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var8;
LAB_00215d1a:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var7) goto LAB_00215d30;
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
    iVar6 = *(int *)(p_Var4 + 0x10);
  }
  else {
    while( true ) {
      iVar6 = *(int *)(p_Var7 + 0x10);
      if (iVar9 < iVar6) {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 8);
      }
      if (iVar9 >= iVar6) {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
      }
      if (p_Var4 == (_Rb_tree_node_base *)0x0) break;
      p_Var7 = p_Var4;
    }
    p_Var4 = p_Var7;
    if (iVar9 < iVar6) goto LAB_00215d1a;
  }
  if (iVar6 < iVar9) {
    if (p_Var7 != (_Rb_tree_node_base *)0x0) {
LAB_00215d30:
      if (p_Var8 == p_Var7) {
        bVar1 = true;
      }
      else if (iVar9 < *(int *)(p_Var7 + 0x10)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var8);
      iVar9 = *(int *)(param_2 + 0x14);
      *param_1 = (int)p_Var2;
      *(undefined1 *)(param_1 + 1) = 1;
      *(int *)(param_2 + 0x14) = iVar9 + 1;
      return param_1;
    }
    p_Var4 = (_Rb_tree_node_base *)0x0;
  }
  operator_delete(p_Var2);
  *param_1 = (int)p_Var4;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

