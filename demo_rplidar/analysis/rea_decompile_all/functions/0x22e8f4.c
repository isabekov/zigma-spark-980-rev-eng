// rea decompile_all
// name: FUN_0022e8f4
// address: 0x22e8f4
// body: available
// range: 0x22e8f4-0x22e9dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0022e8f4(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  _Rb_tree_node_base *p_Var6;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  undefined4 uVar9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  undefined4 *puVar12;
  
  puVar12 = param_4;
  p_Var2 = operator_new(0x70);
  uVar3 = *param_4;
  uVar5 = param_4[1];
  uVar7 = param_4[2];
  uVar9 = param_4[3];
  *(undefined4 *)(p_Var2 + 0x10) = *param_3;
  *(undefined4 *)(p_Var2 + 0x20) = uVar3;
  *(undefined4 *)(p_Var2 + 0x24) = uVar5;
  *(undefined4 *)(p_Var2 + 0x28) = uVar7;
  *(undefined4 *)(p_Var2 + 0x2c) = uVar9;
  uVar3 = param_4[5];
  *(undefined4 *)(p_Var2 + 0x30) = param_4[4];
  *(undefined4 *)(p_Var2 + 0x34) = uVar3;
  uVar3 = param_4[9];
  uVar5 = param_4[10];
  uVar7 = param_4[0xb];
  *(undefined4 *)(p_Var2 + 0x40) = param_4[8];
  *(undefined4 *)(p_Var2 + 0x44) = uVar3;
  *(undefined4 *)(p_Var2 + 0x48) = uVar5;
  *(undefined4 *)(p_Var2 + 0x4c) = uVar7;
  uVar3 = param_4[0xd];
  uVar5 = param_4[0xe];
  uVar7 = param_4[0xf];
  *(undefined4 *)(p_Var2 + 0x50) = param_4[0xc];
  *(undefined4 *)(p_Var2 + 0x54) = uVar3;
  *(undefined4 *)(p_Var2 + 0x58) = uVar5;
  *(undefined4 *)(p_Var2 + 0x5c) = uVar7;
  FUN_0022bc48(p_Var2 + 0x60,param_4 + 0x10,uVar5,uVar7,puVar12);
  p_Var11 = (_Rb_tree_node_base *)(param_2 + 4);
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var8 = p_Var11;
LAB_0022e98e:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var8) goto LAB_0022e9aa;
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var6 + 0x10)) goto LAB_0022e970;
  }
  else {
    iVar10 = *(int *)(p_Var2 + 0x10);
    p_Var8 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      iVar4 = *(int *)(p_Var8 + 0x10);
      if (iVar10 < iVar4) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 8);
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var8 = p_Var6;
    }
    if (iVar10 < iVar4) {
      goto LAB_0022e98e;
    }
    p_Var6 = p_Var8;
    if (iVar10 <= iVar4) goto LAB_0022e970;
  }
  p_Var6 = (_Rb_tree_node_base *)0x0;
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
LAB_0022e970:
    if (*(void **)(p_Var2 + 0x60) != (void *)0x0) {
      operator_delete(*(void **)(p_Var2 + 0x60));
    }
    operator_delete(p_Var2);
    *param_1 = (int)p_Var6;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0022e9aa:
  if (p_Var11 == p_Var8) {
    bVar1 = true;
  }
  else if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var8 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var8,p_Var11);
  iVar10 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar10 + 1;
  return param_1;
}

