// rea decompile_all
// name: FUN_00228b64
// address: 0x228b64
// body: available
// range: 0x228b64-0x228c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00228b64(int *param_1,int param_2,int *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;
  
  p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var7 = (_Rb_tree_node_base *)(param_2 + 4);
  if (p_Var2 != (_Rb_tree_node_base *)0x0) {
    iVar5 = *param_3;
    iVar6 = *(int *)(p_Var2 + 0x10);
    iVar4 = iVar6 - iVar5;
    if (iVar5 < iVar6) goto LAB_00228b9a;
    do {
      bVar8 = false;
      if ((iVar4 < 0 == SBORROW4(iVar6,iVar5)) && (param_3[1] < *(int *)(p_Var2 + 0x14)))
      goto LAB_00228b9a;
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      p_Var3 = p_Var2;
      while( true ) {
        p_Var2 = p_Var1;
        if (p_Var2 == (_Rb_tree_node_base *)0x0) {
          p_Var2 = p_Var3;
          if (!bVar8) goto LAB_00228bb6;
          goto LAB_00228ba6;
        }
        iVar6 = *(int *)(p_Var2 + 0x10);
        iVar4 = iVar6 - iVar5;
        if (iVar6 <= iVar5) break;
LAB_00228b9a:
        bVar8 = true;
        p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        p_Var3 = p_Var2;
      }
    } while( true );
  }
  p_Var2 = p_Var7;
LAB_00228ba6:
  if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var2) {
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
    iVar5 = *param_3;
LAB_00228bb6:
    if (((iVar5 <= *(int *)(p_Var3 + 0x10)) &&
        ((iVar5 < *(int *)(p_Var3 + 0x10) || (param_3[1] <= *(int *)(p_Var3 + 0x14))))) ||
       (p_Var3 = (_Rb_tree_node_base *)0x0, p_Var2 == (_Rb_tree_node_base *)0x0)) {
      *param_1 = (int)p_Var3;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  if (p_Var7 != p_Var2) {
    if (*(int *)(p_Var2 + 0x10) <= *param_3) {
      if (*(int *)(p_Var2 + 0x10) < *param_3) {
        bVar8 = false;
      }
      else if (param_3[1] < *(int *)(p_Var2 + 0x14)) {
        bVar8 = true;
      }
      else {
        bVar8 = false;
      }
      goto LAB_00228c02;
    }
  }
  bVar8 = true;
LAB_00228c02:
  p_Var3 = operator_new(0x20);
  iVar4 = param_3[1];
  *(int *)(p_Var3 + 0x10) = *param_3;
  *(int *)(p_Var3 + 0x14) = iVar4;
  iVar4 = param_3[3];
  *(int *)(p_Var3 + 0x18) = param_3[2];
  *(int *)(p_Var3 + 0x1c) = iVar4;
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var3,p_Var2,p_Var7);
  iVar4 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var3;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar4 + 1;
  return param_1;
}

