// rea decompile_all
// name: FUN_0022eac8
// address: 0x22eac8
// body: available
// range: 0x22eac8-0x22ebe5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022ebda) */

int * FUN_0022eac8(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  
  p_Var2 = operator_new(0x70);
  iVar6 = param_4[1];
  uVar3 = *param_3;
  uVar5 = *param_4;
  *(int *)(p_Var2 + 0x24) = iVar6;
  *(undefined4 *)(p_Var2 + 0x10) = uVar3;
  *(undefined4 *)(p_Var2 + 0x20) = uVar5;
  if (iVar6 != 0) {
    piVar7 = (int *)(iVar6 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0x1b);
  }
  uVar3 = param_4[5];
  uVar5 = param_4[6];
  uVar8 = param_4[7];
  p_Var11 = (_Rb_tree_node_base *)(param_2 + 4);
  p_Var10 = *(_Rb_tree_node_base **)(param_2 + 8);
  *(undefined4 *)(p_Var2 + 0x30) = param_4[4];
  *(undefined4 *)(p_Var2 + 0x34) = uVar3;
  *(undefined4 *)(p_Var2 + 0x38) = uVar5;
  *(undefined4 *)(p_Var2 + 0x3c) = uVar8;
  uVar3 = param_4[9];
  *(undefined4 *)(p_Var2 + 0x40) = param_4[8];
  *(undefined4 *)(p_Var2 + 0x44) = uVar3;
  uVar3 = param_4[0xd];
  uVar5 = param_4[0xe];
  uVar8 = param_4[0xf];
  *(undefined4 *)(p_Var2 + 0x50) = param_4[0xc];
  *(undefined4 *)(p_Var2 + 0x54) = uVar3;
  *(undefined4 *)(p_Var2 + 0x58) = uVar5;
  *(undefined4 *)(p_Var2 + 0x5c) = uVar8;
  uVar3 = param_4[0x11];
  uVar5 = param_4[0x12];
  p_Var9 = (_Rb_tree_node_base *)param_4[0x13];
  *(undefined4 *)(p_Var2 + 0x60) = param_4[0x10];
  *(undefined4 *)(p_Var2 + 100) = uVar3;
  *(undefined4 *)(p_Var2 + 0x68) = uVar5;
  *(_Rb_tree_node_base **)(p_Var2 + 0x6c) = p_Var9;
  if (p_Var10 == (_Rb_tree_node_base *)0x0) {
    p_Var10 = p_Var11;
LAB_0022eb90:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var10) goto LAB_0022ebae;
    p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var10);
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var9 + 0x10)) goto LAB_0022eb72;
  }
  else {
    iVar6 = *(int *)(p_Var2 + 0x10);
    while( true ) {
      iVar4 = *(int *)(p_Var10 + 0x10);
      if (iVar6 < iVar4) {
        p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 8);
      }
      if (iVar6 >= iVar4) {
        p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
      }
      if (p_Var9 == (_Rb_tree_node_base *)0x0) break;
      p_Var10 = p_Var9;
    }
    if (iVar6 < iVar4) goto LAB_0022eb90;
    p_Var9 = p_Var10;
    if (iVar6 <= iVar4) goto LAB_0022eb72;
  }
  p_Var9 = (_Rb_tree_node_base *)0x0;
  if (p_Var10 == (_Rb_tree_node_base *)0x0) {
LAB_0022eb72:
    if (*(int *)(p_Var2 + 0x24) != 0) {
      FUN_0002eee8();
    }
    operator_delete(p_Var2);
    *param_1 = (int)p_Var9;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0022ebae:
  if (p_Var11 == p_Var10) {
    bVar1 = true;
  }
  else if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var10 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var10,p_Var11);
  iVar6 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar6 + 1;
  return param_1;
}

