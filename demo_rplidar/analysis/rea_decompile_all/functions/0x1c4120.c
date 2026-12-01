// rea decompile_all
// name: FUN_001c4120
// address: 0x1c4120
// body: available
// range: 0x1c4120-0x1c41cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c4120(int param_1,int param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  uint local_24;
  
  iVar5 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x28);
    local_24 = 0;
    p_Var6 = (_Rb_tree_node_base *)0x0;
    local_30 = (_Rb_tree_node_base *)0x0;
    local_34 = 0;
    local_2c = (_Rb_tree_node_base *)&local_34;
    local_28 = (_Rb_tree_node_base *)&local_34;
    if (p_Var4 != (_Rb_tree_node_base *)(param_1 + 0x20)) {
      do {
        p_Var1 = (_Rb_tree_node_base *)&local_34;
        if (p_Var6 == (_Rb_tree_node_base *)0x0) {
LAB_001c4174:
          local_3c = p_Var4 + 0x14;
          p_Var1 = (_Rb_tree_node_base *)FUN_001c38e8(auStack_38,p_Var1,&local_3c);
          p_Var6 = local_30;
        }
        else {
          p_Var2 = p_Var6;
          do {
            if (*(int *)(p_Var4 + 0x14) < *(int *)(p_Var2 + 0x10)) {
              p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
            }
            else {
              p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
              p_Var1 = p_Var2;
            }
            p_Var2 = p_Var3;
          } while (p_Var3 != (_Rb_tree_node_base *)0x0);
          if (p_Var1 == (_Rb_tree_node_base *)&local_34) goto LAB_001c4174;
          if (*(int *)(p_Var1 + 0x10) < *(int *)(p_Var4 + 0x14)) goto LAB_001c4174;
        }
        *(undefined4 *)(p_Var1 + 0x14) = *(undefined4 *)(p_Var4 + 0x10);
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
      } while (p_Var4 != (_Rb_tree_node_base *)(param_1 + 0x20));
    }
    iVar5 = *(int *)(local_2c + 0x14);
    if (((param_2 != 0) && (iVar5 == 0)) && (1 < local_24)) {
      iVar5 = std::_Rb_tree_increment(local_2c);
      iVar5 = *(int *)(iVar5 + 0x14);
    }
    FUN_00109508(auStack_38,p_Var6);
  }
  return iVar5;
}

