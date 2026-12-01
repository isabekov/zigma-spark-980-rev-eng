// rea decompile_all
// name: FUN_001842d0
// address: 0x1842d0
// body: available
// range: 0x1842d0-0x1843f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base * FUN_001842d0(int param_1,_Rb_tree_node_base *param_2,int *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  bool bVar10;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  
  p_Var2 = operator_new(0x1c);
  p_Var8 = (_Rb_tree_node_base *)(param_1 + 4);
  p_Var6 = (_Rb_tree_node_base *)0x0;
  iVar9 = *(int *)*param_3;
  iVar7 = ((int *)*param_3)[1];
  *(undefined4 *)(p_Var2 + 0x18) = 0;
  *(int *)(p_Var2 + 0x10) = iVar9;
  *(int *)(p_Var2 + 0x14) = iVar7;
  if (p_Var8 == param_2) {
    if (*(int *)(param_1 + 0x14) != 0) {
      p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      if ((*(int *)(p_Var3 + 0x14) < iVar7) ||
         ((*(int *)(p_Var3 + 0x14) == iVar7 && (*(int *)(p_Var3 + 0x10) < iVar9))))
      goto LAB_0018432a;
    }
LAB_00184396:
    FUN_0018424c(&local_30,param_1,p_Var2 + 0x10);
    p_Var3 = local_2c;
    p_Var6 = local_30;
    param_2 = local_30;
    if (local_2c == (_Rb_tree_node_base *)0x0) {
LAB_00184366:
      operator_delete(p_Var2);
      return param_2;
    }
LAB_0018432a:
    bVar10 = true;
    param_2 = p_Var3;
    if (p_Var6 != (_Rb_tree_node_base *)0x0 || p_Var8 == p_Var3) goto LAB_00184348;
    iVar5 = *(int *)(p_Var3 + 0x14);
    if (iVar7 < iVar5) {
      bVar10 = true;
      goto LAB_00184348;
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 0x14);
    bVar10 = SBORROW4(iVar5,iVar7);
    iVar1 = iVar5 - iVar7;
    if (iVar7 < iVar5) {
LAB_0018430e:
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == param_2) {
        p_Var3 = param_2;
        p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      }
      else {
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if ((iVar7 <= *(int *)(p_Var3 + 0x14)) &&
           ((*(int *)(p_Var3 + 0x14) != iVar7 || (iVar9 <= *(int *)(p_Var3 + 0x10)))))
        goto LAB_00184396;
        p_Var6 = (_Rb_tree_node_base *)0x0;
        if (*(int *)(p_Var3 + 0xc) != 0) {
          p_Var3 = param_2;
          p_Var6 = param_2;
        }
      }
      goto LAB_0018432a;
    }
    if (iVar5 == iVar7) {
      iVar4 = *(int *)(param_2 + 0x10);
      bVar10 = SBORROW4(iVar4,iVar9);
      iVar1 = iVar4 - iVar9;
      if (iVar9 < iVar4) goto LAB_0018430e;
    }
    if (iVar1 < 0 == bVar10) goto LAB_00184366;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      if ((*(int *)(p_Var3 + 0x14) <= iVar7) &&
         ((*(int *)(p_Var3 + 0x14) != iVar7 || (*(int *)(p_Var3 + 0x10) <= iVar9))))
      goto LAB_00184396;
      if (*(int *)(param_2 + 0xc) != 0) {
        p_Var6 = p_Var3;
        goto LAB_0018432a;
      }
    }
  }
  if (iVar5 == iVar7) {
    bVar10 = iVar9 < *(int *)(param_2 + 0x10);
  }
  else {
    bVar10 = false;
  }
LAB_00184348:
  std::_Rb_tree_insert_and_rebalance(bVar10,p_Var2,param_2,p_Var8);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}

