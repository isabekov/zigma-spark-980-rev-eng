// rea decompile_all
// name: FUN_0018424c
// address: 0x18424c
// body: available
// range: 0x18424c-0x1842cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0018424c(int *param_1,int param_2,int *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  p_Var1 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var2 = (_Rb_tree_node_base *)(param_2 + 4);
  if (p_Var1 != (_Rb_tree_node_base *)0x0) {
    iVar4 = param_3[1];
    iVar3 = *(int *)(p_Var1 + 0x14);
    do {
      if (iVar4 < iVar3) {
        p_Var2 = *(_Rb_tree_node_base **)(p_Var1 + 8);
LAB_00184278:
        bVar5 = true;
      }
      else {
        if ((iVar4 == iVar3) && (*param_3 < *(int *)(p_Var1 + 0x10))) {
          p_Var2 = *(_Rb_tree_node_base **)(p_Var1 + 8);
          goto LAB_00184278;
        }
        p_Var2 = *(_Rb_tree_node_base **)(p_Var1 + 0xc);
        bVar5 = false;
      }
      if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_0018427c;
      iVar3 = *(int *)(p_Var2 + 0x14);
      p_Var1 = p_Var2;
    } while( true );
  }
LAB_001842a0:
  if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var2) goto LAB_00184284;
  p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
  bVar5 = *(int *)(p_Var1 + 0x14) == param_3[1];
  if (*(int *)(p_Var1 + 0x14) < param_3[1]) goto LAB_00184284;
LAB_001842b6:
  if ((!bVar5) || (*param_3 <= *(int *)(p_Var1 + 0x10))) {
    *param_1 = (int)p_Var1;
    param_1[1] = 0;
    return param_1;
  }
LAB_00184284:
  *param_1 = 0;
  param_1[1] = (int)p_Var2;
  return param_1;
LAB_0018427c:
  p_Var2 = p_Var1;
  if (bVar5) goto LAB_001842a0;
  bVar5 = iVar3 == iVar4;
  if (iVar3 < iVar4) goto LAB_00184284;
  goto LAB_001842b6;
}

