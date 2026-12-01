// rea decompile_all
// name: FUN_001c4318
// address: 0x1c4318
// body: available
// range: 0x1c4318-0x1c4407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c4318(int param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  uint in_fpscr;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  
  p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x24);
  if (p_Var2 == (_Rb_tree_node_base *)0x0) {
    return 0;
  }
  p_Var6 = (_Rb_tree_node_base *)(param_1 + 0x20);
  p_Var4 = p_Var2;
  p_Var3 = p_Var6;
  do {
    if (*(int *)(p_Var4 + 0x10) < 0) {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
    }
    else {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
      p_Var3 = p_Var4;
    }
    p_Var4 = p_Var5;
  } while (p_Var5 != (_Rb_tree_node_base *)0x0);
  if ((p_Var6 == p_Var3) || (p_Var4 = p_Var6, 0 < *(int *)(p_Var3 + 0x10))) {
    uVar7 = 0;
  }
  else {
    do {
      if (*(int *)(p_Var2 + 0x10) < 0) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        p_Var4 = p_Var2;
      }
      p_Var2 = p_Var3;
    } while (p_Var3 != (_Rb_tree_node_base *)0x0);
    if ((p_Var6 == p_Var4) || (0 < *(int *)(p_Var4 + 0x10))) {
      p_Var2 = operator_new(0x18);
      *(undefined4 *)(p_Var2 + 0x10) = 0;
      *(undefined4 *)(p_Var2 + 0x14) = 0;
      FUN_001bef28(&local_30,param_1 + 0x1c,p_Var4,p_Var2 + 0x10);
      if (local_2c == (_Rb_tree_node_base *)0x0) {
        operator_delete(p_Var2);
        p_Var4 = local_30;
      }
      else {
        bVar1 = local_30 != (_Rb_tree_node_base *)0x0 || p_Var6 == local_2c;
        if (local_30 == (_Rb_tree_node_base *)0x0 && p_Var6 != local_2c) {
          if (*(int *)(local_2c + 0x10) < 1) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
        }
        std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,local_2c,p_Var6);
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        p_Var4 = p_Var2;
      }
    }
    p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x28);
    dVar9 = 0.0;
    dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(p_Var4 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                        );
    *(undefined8 *)(param_1 + 0x40) = 0;
    for (; p_Var6 != p_Var2; p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
      dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(p_Var2 + 0x14),
                                          (byte)(in_fpscr >> 0x16) & 3);
      dVar9 = dVar9 + dVar8;
      *(double *)(param_1 + 0x40) = dVar9;
    }
    uVar7 = SUB84(dVar10 / dVar9,0);
  }
  return uVar7;
}

