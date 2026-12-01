// rea decompile_all
// name: FUN_000a5918
// address: 0xa5918
// body: available
// range: 0xa5918-0xa5a55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a5918(int param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  short sVar3;
  uint extraout_r3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  short sVar8;
  
  if (param_2 == param_3) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  p_Var7 = (_Rb_tree_node_base *)(param_1 + 4);
LAB_000a592e:
  if (iVar6 == 0) {
LAB_000a599c:
    if (*(_Rb_tree_node_base **)(param_1 + 8) != (_Rb_tree_node_base *)0x0) {
      sVar3 = *(short *)(param_2 + 0x10);
      p_Var2 = *(_Rb_tree_node_base **)(param_1 + 8);
      do {
        sVar8 = *(short *)(p_Var2 + 0x10);
        bVar1 = sVar3 < sVar8;
        if (sVar3 == sVar8) {
          bVar1 = *(short *)(param_2 + 0x12) < *(short *)(p_Var2 + 0x12);
          if (bVar1) goto LAB_000a59b4;
LAB_000a59d0:
          p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
        }
        else {
          if (!bVar1) goto LAB_000a59d0;
LAB_000a59b4:
          p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        }
        if (p_Var5 == (_Rb_tree_node_base *)0x0) goto LAB_000a59d6;
        p_Var2 = p_Var5;
      } while( true );
    }
    p_Var5 = p_Var7;
    goto LAB_000a59e8;
  }
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (*(short *)(p_Var5 + 0x10) == *(short *)(param_2 + 0x10)) {
    if (*(short *)(param_2 + 0x12) <= *(short *)(p_Var5 + 0x12)) goto LAB_000a599c;
  }
  else if (*(short *)(param_2 + 0x10) <= *(short *)(p_Var5 + 0x10)) goto LAB_000a599c;
  goto LAB_000a5946;
LAB_000a59d6:
  uVar4 = 0;
  p_Var5 = p_Var2;
  if (bVar1) {
LAB_000a59e8:
    if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var5) {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      sVar3 = *(short *)(param_2 + 0x10);
      sVar8 = *(short *)(p_Var2 + 0x10);
      uVar4 = extraout_r3;
      goto LAB_000a59fc;
    }
  }
  else {
LAB_000a59fc:
    if (sVar3 == sVar8) {
      uVar4 = (uint)(*(short *)(p_Var2 + 0x12) < *(short *)(param_2 + 0x12));
    }
    else {
      if (sVar8 < sVar3) {
        uVar4 = 1;
      }
      if (sVar3 < sVar8) {
        uVar4 = 0;
      }
    }
    if ((uVar4 == 0) || (p_Var5 == (_Rb_tree_node_base *)0x0)) goto LAB_000a598c;
  }
LAB_000a5946:
  if (p_Var7 == p_Var5) {
LAB_000a5966:
    bVar1 = true;
    p_Var2 = operator_new(0x14);
  }
  else {
    if (*(short *)(param_2 + 0x10) == *(short *)(p_Var5 + 0x10)) {
      if (*(short *)(param_2 + 0x12) < *(short *)(p_Var5 + 0x12)) goto LAB_000a5966;
    }
    else if (*(short *)(param_2 + 0x10) < *(short *)(p_Var5 + 0x10)) goto LAB_000a5966;
    bVar1 = false;
    p_Var2 = operator_new(0x14);
  }
  *(undefined4 *)(p_Var2 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var5,p_Var7);
  iVar6 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar6;
LAB_000a598c:
  param_2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
  if (param_2 == param_3) {
    return;
  }
  goto LAB_000a592e;
}

