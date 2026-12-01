// rea decompile_all
// name: FUN_0022d920
// address: 0x22d920
// body: available
// range: 0x22d920-0x22da39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022d9e0) */

int * FUN_0022d920(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  undefined4 uVar4;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  int *piVar9;
  _Rb_tree_node_base *p_Var10;
  undefined4 uVar11;
  
  p_Var2 = operator_new(0x34);
  iVar8 = param_4[1];
  uVar4 = *param_3;
  uVar6 = *param_4;
  *(int *)(p_Var2 + 0x18) = iVar8;
  *(undefined4 *)(p_Var2 + 0x10) = uVar4;
  *(undefined4 *)(p_Var2 + 0x14) = uVar6;
  if (iVar8 != 0) {
    piVar9 = (int *)(iVar8 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0x1b);
  }
  uVar4 = param_4[3];
  p_Var7 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var10 = (_Rb_tree_node_base *)(param_2 + 4);
  uVar11 = param_4[4];
  *(undefined4 *)(p_Var2 + 0x1c) = param_4[2];
  *(undefined4 *)(p_Var2 + 0x20) = uVar4;
  uVar4 = param_4[5];
  p_Var5 = (_Rb_tree_node_base *)param_4[6];
  uVar6 = param_4[7];
  *(undefined4 *)(p_Var2 + 0x24) = uVar11;
  *(undefined4 *)(p_Var2 + 0x28) = uVar4;
  *(_Rb_tree_node_base **)(p_Var2 + 0x2c) = p_Var5;
  *(undefined4 *)(p_Var2 + 0x30) = uVar6;
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
    p_Var7 = p_Var10;
LAB_0022d9ea:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var7) goto LAB_0022da06;
    p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var5 + 0x10)) goto LAB_0022d9c4;
  }
  else {
    iVar8 = *(int *)(p_Var2 + 0x10);
    while( true ) {
      iVar3 = *(int *)(p_Var7 + 0x10);
      if (iVar8 < iVar3) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 8);
      }
      if (iVar8 >= iVar3) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
      p_Var7 = p_Var5;
    }
    if (iVar8 < iVar3) {
      goto LAB_0022d9ea;
    }
    p_Var5 = p_Var7;
    if (iVar8 <= iVar3) goto LAB_0022d9c4;
  }
  p_Var5 = (_Rb_tree_node_base *)0x0;
  if (p_Var7 == (_Rb_tree_node_base *)0x0) {
LAB_0022d9c4:
    if (*(int *)(p_Var2 + 0x18) != 0) {
      FUN_0002eee8();
    }
    operator_delete(p_Var2);
    *param_1 = (int)p_Var5;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0022da06:
  if (p_Var10 == p_Var7) {
    bVar1 = true;
  }
  else if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var7 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var10);
  iVar8 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar8 + 1;
  return param_1;
}

