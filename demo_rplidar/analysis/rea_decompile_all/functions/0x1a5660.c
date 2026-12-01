// rea decompile_all
// name: FUN_001a5660
// address: 0x1a5660
// body: available
// range: 0x1a5660-0x1a56cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001a5660(undefined4 param_1,int param_2,int *param_3)

{
  uint uVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  double in_d0;
  double dVar6;
  double dVar7;
  
  p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0xc);
  if (p_Var2 != (_Rb_tree_node_base *)(param_2 + 4)) {
    iVar5 = param_3[1];
    iVar4 = *param_3;
    iVar3 = *(int *)(p_Var2 + 0x10) - iVar4;
    dVar7 = (double)VectorSignedToFloat(*(int *)(p_Var2 + 0x14) - iVar5,(byte)(in_fpscr >> 0x16) & 3
                                       );
    while( true ) {
      dVar6 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar7 = dVar7 * dVar7 + dVar6 * dVar6;
      uVar1 = in_fpscr & 0xfffffff | (uint)(in_d0 * in_d0 < dVar7) << 0x1f;
      in_fpscr = uVar1 | (uint)(NAN(in_d0 * in_d0) || NAN(dVar7)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        return 0;
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
      if (p_Var2 == (_Rb_tree_node_base *)(param_2 + 4)) break;
      iVar3 = *(int *)(p_Var2 + 0x10) - iVar4;
      dVar7 = (double)VectorSignedToFloat(*(int *)(p_Var2 + 0x14) - iVar5,
                                          (byte)(in_fpscr >> 0x16) & 3);
    }
  }
  return 1;
}

