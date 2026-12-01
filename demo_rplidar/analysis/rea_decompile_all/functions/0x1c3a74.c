// rea decompile_all
// name: FUN_001c3a74
// address: 0x1c3a74
// body: available
// range: 0x1c3a74-0x1c3add inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c3a74(int param_1,int param_2)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  _Rb_tree_node_base *local_24 [2];
  
  p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x28);
  if (p_Var2 != (_Rb_tree_node_base *)(param_1 + 0x20)) {
    iVar5 = param_2 + 4;
    do {
      iVar1 = iVar5;
      if (*(int *)(param_2 + 8) == 0) {
LAB_001c3ab2:
        local_24[0] = p_Var2 + 0x14;
        iVar1 = FUN_001c38e8(param_2,iVar1,local_24);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        do {
          if (*(int *)(p_Var2 + 0x14) < *(int *)(iVar3 + 0x10)) {
            iVar4 = *(int *)(iVar3 + 0xc);
          }
          else {
            iVar4 = *(int *)(iVar3 + 8);
            iVar1 = iVar3;
          }
          iVar3 = iVar4;
        } while (iVar4 != 0);
        if ((iVar5 == iVar1) || (*(int *)(iVar1 + 0x10) < *(int *)(p_Var2 + 0x14)))
        goto LAB_001c3ab2;
      }
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(p_Var2 + 0x10);
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var2 != (_Rb_tree_node_base *)(param_1 + 0x20));
  }
  return;
}

