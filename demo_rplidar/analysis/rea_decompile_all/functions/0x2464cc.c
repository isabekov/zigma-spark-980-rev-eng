// rea decompile_all
// name: FUN_002464cc
// address: 0x2464cc
// body: available
// range: 0x2464cc-0x2465d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002464cc(int param_1,int *param_2)

{
  bool bVar1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  void *pvVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  void *pvVar12;
  int local_2c;
  
  p_Var8 = *(_Rb_tree_node_base **)(param_1 + 8);
  p_Var11 = (_Rb_tree_node_base *)(param_1 + 4);
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    bVar1 = true;
    p_Var9 = p_Var11;
  }
  else {
    iVar4 = *param_2;
    p_Var3 = p_Var8;
    p_Var10 = p_Var11;
    do {
      while (p_Var9 = p_Var3, iVar4 <= *(int *)(p_Var9 + 0x10)) {
        if (*(int *)(p_Var9 + 0x10) <= iVar4) {
          p_Var3 = *(_Rb_tree_node_base **)(p_Var9 + 8);
          p_Var7 = p_Var9;
          while (p_Var6 = *(_Rb_tree_node_base **)(p_Var9 + 0xc),
                p_Var3 != (_Rb_tree_node_base *)0x0) {
            if (*(int *)(p_Var3 + 0x10) < iVar4) {
              p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
            }
            else {
              p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 8);
              p_Var7 = p_Var3;
            }
          }
          while (p_Var6 != (_Rb_tree_node_base *)0x0) {
            if (iVar4 < *(int *)(p_Var6 + 0x10)) {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 8);
              p_Var10 = p_Var6;
            }
            else {
              p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
            }
          }
          local_2c = *(int *)(param_1 + 0x14);
          if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var7 || p_Var11 != p_Var10) {
            if (p_Var10 == p_Var7) {
              return 0;
            }
            do {
              p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
              pvVar5 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var7,p_Var11);
              pvVar2 = *(void **)((int)pvVar5 + 0x1c);
              while (pvVar2 != (void *)0x0) {
                FUN_00233c3c((int)pvVar5 + 0x14,*(undefined4 *)((int)pvVar2 + 0xc));
                pvVar12 = *(void **)((int)pvVar2 + 8);
                operator_delete(pvVar2);
                pvVar2 = pvVar12;
              }
              operator_delete(pvVar5);
              iVar4 = *(int *)(param_1 + 0x14) + -1;
              *(int *)(param_1 + 0x14) = iVar4;
              p_Var7 = p_Var8;
            } while (p_Var8 != p_Var10);
            return local_2c - iVar4;
          }
          goto LAB_0024650e;
        }
        p_Var3 = *(_Rb_tree_node_base **)(p_Var9 + 8);
        p_Var10 = p_Var9;
        if (*(_Rb_tree_node_base **)(p_Var9 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_002464f0;
      }
      p_Var7 = p_Var9 + 0xc;
      p_Var3 = *(_Rb_tree_node_base **)p_Var7;
      p_Var9 = p_Var10;
    } while (*(_Rb_tree_node_base **)p_Var7 != (_Rb_tree_node_base *)0x0);
LAB_002464f0:
    bVar1 = p_Var11 == p_Var9;
  }
  local_2c = *(int *)(param_1 + 0x14);
  if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var9) {
    bVar1 = false;
  }
  if (!bVar1) {
    return 0;
  }
LAB_0024650e:
  FUN_00233d24(param_1,p_Var8);
  *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var11;
  *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var11;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return local_2c;
}

