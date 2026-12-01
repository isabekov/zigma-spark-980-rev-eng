// rea decompile_all
// name: FUN_000cbea4
// address: 0xcbea4
// body: available
// range: 0xcbea4-0xcbfbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cbea4(float param_1,float param_2,int param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;
  float fVar5;
  
  p_Var3 = (_Rb_tree_node_base *)(param_3 + 0x48);
  p_Var2 = *(_Rb_tree_node_base **)(param_3 + 0x4c);
  if (*(_Rb_tree_node_base **)(param_3 + 0x4c) == (_Rb_tree_node_base *)0x0) {
    p_Var2 = p_Var3;
LAB_000cbf84:
    if (p_Var2 == *(_Rb_tree_node_base **)(param_3 + 0x50)) goto LAB_000cbf1e;
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var2);
    fVar5 = *(float *)(p_Var1 + 0x10);
  }
  else {
    do {
      while( true ) {
        p_Var1 = p_Var2;
        fVar5 = *(float *)(p_Var1 + 0x10);
        bVar4 = true;
        if ((fVar5 <= param_1) && (*(float *)(p_Var1 + 0x14) <= param_2)) break;
        p_Var2 = *(_Rb_tree_node_base **)(p_Var1 + 8);
        if (*(_Rb_tree_node_base **)(p_Var1 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_000cbf0c;
      }
      bVar4 = false;
      p_Var2 = *(_Rb_tree_node_base **)(p_Var1 + 0xc);
    } while (*(_Rb_tree_node_base **)(p_Var1 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_000cbf0c:
    p_Var2 = p_Var1;
    if (bVar4) goto LAB_000cbf84;
  }
  if ((param_1 <= fVar5) && (param_2 <= *(float *)(p_Var1 + 0x14))) {
    return;
  }
  if (p_Var2 == (_Rb_tree_node_base *)0x0) {
    return;
  }
LAB_000cbf1e:
  if ((p_Var3 == p_Var2) || (param_1 < *(float *)(p_Var2 + 0x10))) {
    bVar4 = true;
  }
  else if (param_2 < *(float *)(p_Var2 + 0x14)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  p_Var1 = operator_new(0x1c);
  *(float *)(p_Var1 + 0x10) = param_1;
  *(float *)(p_Var1 + 0x14) = param_2;
  *(undefined4 *)(p_Var1 + 0x18) = 0x3f800000;
  std::_Rb_tree_insert_and_rebalance(bVar4,p_Var1,p_Var2,p_Var3);
  *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
  return;
}

