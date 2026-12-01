// rea decompile_all
// name: FUN_001c4410
// address: 0x1c4410
// body: available
// range: 0x1c4410-0x1c4549 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c4410(int param_1,int param_2)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  
  p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x24);
  p_Var6 = (_Rb_tree_node_base *)(param_1 + 0x20);
  p_Var2 = p_Var6;
  if (p_Var4 != (_Rb_tree_node_base *)0x0) {
    p_Var2 = p_Var4;
    p_Var5 = p_Var6;
    do {
      if (*(int *)(p_Var2 + 0x10) < param_2) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        p_Var5 = p_Var2;
      }
      p_Var2 = p_Var3;
    } while (p_Var3 != (_Rb_tree_node_base *)0x0);
    p_Var2 = p_Var5;
    if ((p_Var6 != p_Var5) && (p_Var2 = p_Var6, *(int *)(p_Var5 + 0x10) <= param_2)) {
      do {
        if (*(int *)(p_Var4 + 0x10) < param_2) {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
        }
        else {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          p_Var2 = p_Var4;
        }
        p_Var4 = p_Var5;
      } while (p_Var5 != (_Rb_tree_node_base *)0x0);
      if ((p_Var6 == p_Var2) || (param_2 < *(int *)(p_Var2 + 0x10))) {
        p_Var4 = operator_new(0x18);
        *(undefined4 *)(p_Var4 + 0x14) = 0;
        *(int *)(p_Var4 + 0x10) = param_2;
        FUN_001bef28(&local_20,param_1 + 0x1c,p_Var2,p_Var4 + 0x10);
        if (local_1c == (_Rb_tree_node_base *)0x0) {
          operator_delete(p_Var4);
          p_Var2 = local_20;
        }
        else {
          bVar1 = p_Var6 == local_1c || local_20 != (_Rb_tree_node_base *)0x0;
          if (p_Var6 != local_1c && local_20 == (_Rb_tree_node_base *)0x0) {
            if (param_2 < *(int *)(local_1c + 0x10)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
          }
          std::_Rb_tree_insert_and_rebalance(bVar1,p_Var4,local_1c,p_Var6);
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
          p_Var2 = p_Var4;
        }
      }
      *(int *)(p_Var2 + 0x14) = *(int *)(p_Var2 + 0x14) + 1;
      return;
    }
    do {
      if (*(int *)(p_Var4 + 0x10) < param_2) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
      }
      else {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
        p_Var2 = p_Var4;
      }
      p_Var4 = p_Var5;
    } while (p_Var5 != (_Rb_tree_node_base *)0x0);
    if ((p_Var6 != p_Var2) && (*(int *)(p_Var2 + 0x10) <= param_2)) goto LAB_001c44da;
  }
  p_Var4 = operator_new(0x18);
  *(undefined4 *)(p_Var4 + 0x14) = 0;
  *(int *)(p_Var4 + 0x10) = param_2;
  FUN_001bef28(&local_28,param_1 + 0x1c,p_Var2,p_Var4 + 0x10);
  if (local_24 == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var4);
    p_Var2 = local_28;
  }
  else {
    bVar1 = p_Var6 == local_24 || local_28 != (_Rb_tree_node_base *)0x0;
    if (p_Var6 != local_24 && local_28 == (_Rb_tree_node_base *)0x0) {
      if (param_2 < *(int *)(local_24 + 0x10)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    std::_Rb_tree_insert_and_rebalance(bVar1,p_Var4,local_24,p_Var6);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    p_Var2 = p_Var4;
  }
LAB_001c44da:
  *(undefined4 *)(p_Var2 + 0x14) = 1;
  return;
}

