// rea decompile_all
// name: FUN_001c3b68
// address: 0x1c3b68
// body: available
// range: 0x1c3b68-0x1c3ba5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c3b68(int param_1)

{
  _Rb_tree_node_base *p_Var1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  
  p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x28);
  dVar3 = 0.0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (p_Var1 != (_Rb_tree_node_base *)(param_1 + 0x20)) {
    do {
      dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(p_Var1 + 0x14),
                                          (byte)(in_fpscr >> 0x16) & 3);
      dVar3 = dVar3 + dVar2;
      *(double *)(param_1 + 0x40) = dVar3;
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
    } while (p_Var1 != (_Rb_tree_node_base *)(param_1 + 0x20));
  }
  return SUB84(dVar3,0);
}

