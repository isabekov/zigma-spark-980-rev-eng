// rea decompile_all
// name: FUN_001c3e2c
// address: 0x1c3e2c
// body: available
// range: 0x1c3e2c-0x1c3f09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c3e2c(int param_1,int *param_2)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  
  p_Var11 = *(_Rb_tree_node_base **)(param_1 + 8);
  p_Var8 = (_Rb_tree_node_base *)(param_1 + 4);
  if (p_Var11 != (_Rb_tree_node_base *)0x0) {
    iVar5 = *param_2;
    p_Var2 = p_Var11;
    p_Var9 = p_Var8;
LAB_001c3e44:
    do {
      p_Var10 = p_Var2;
      if (iVar5 <= *(int *)(p_Var10 + 0x10)) {
        if (iVar5 < *(int *)(p_Var10 + 0x10)) goto code_r0x001c3e86;
        p_Var2 = *(_Rb_tree_node_base **)(p_Var10 + 8);
        p_Var7 = p_Var10;
        while (p_Var3 = *(_Rb_tree_node_base **)(p_Var10 + 0xc), p_Var2 != (_Rb_tree_node_base *)0x0
              ) {
          if (*(int *)(p_Var2 + 0x10) < iVar5) {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
          }
          else {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var2 + 8);
            p_Var7 = p_Var2;
          }
        }
        while (p_Var3 != (_Rb_tree_node_base *)0x0) {
          if (iVar5 < *(int *)(p_Var3 + 0x10)) {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 8);
            p_Var9 = p_Var3;
          }
          else {
            p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
          }
        }
        iVar5 = *(int *)(param_1 + 0x14);
        if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var7 || p_Var8 != p_Var9) {
          if (p_Var9 == p_Var7) {
            return 0;
          }
          do {
            p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
            pvVar4 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var7,p_Var8);
            operator_delete(pvVar4);
            iVar6 = *(int *)(param_1 + 0x14) + -1;
            *(int *)(param_1 + 0x14) = iVar6;
            p_Var7 = p_Var11;
          } while (p_Var11 != p_Var9);
          return iVar5 - iVar6;
        }
        goto LAB_001c3e6c;
      }
      p_Var7 = p_Var10 + 0xc;
      p_Var2 = *(_Rb_tree_node_base **)p_Var7;
      p_Var10 = p_Var9;
    } while (*(_Rb_tree_node_base **)p_Var7 != (_Rb_tree_node_base *)0x0);
    goto LAB_001c3e50;
  }
  bVar1 = true;
  p_Var10 = p_Var8;
LAB_001c3e58:
  iVar5 = *(int *)(param_1 + 0x14);
  if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var10) {
    bVar1 = false;
  }
  if (bVar1) {
LAB_001c3e6c:
    FUN_0003226c(param_1,p_Var11);
    *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var8;
    *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var8;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
code_r0x001c3e86:
  p_Var2 = *(_Rb_tree_node_base **)(p_Var10 + 8);
  p_Var9 = p_Var10;
  if (*(_Rb_tree_node_base **)(p_Var10 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_001c3e50;
  goto LAB_001c3e44;
LAB_001c3e50:
  bVar1 = p_Var8 == p_Var10;
  goto LAB_001c3e58;
}

