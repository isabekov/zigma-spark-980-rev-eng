// rea decompile_all
// name: FUN_0022e9f4
// address: 0x22e9f4
// body: available
// range: 0x22e9f4-0x22eac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0022e9f4(int *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  undefined4 uVar4;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  
  p_Var10 = (_Rb_tree_node_base *)(param_2 + 4);
  p_Var2 = operator_new(0x70);
  iVar9 = *param_3;
  uVar6 = *param_4;
  *(int *)(p_Var2 + 0x10) = iVar9;
  *(undefined4 *)(p_Var2 + 0x20) = uVar6;
  uVar6 = param_4[5];
  uVar4 = param_4[6];
  uVar7 = param_4[7];
  *(undefined4 *)(p_Var2 + 0x30) = param_4[4];
  *(undefined4 *)(p_Var2 + 0x34) = uVar6;
  *(undefined4 *)(p_Var2 + 0x38) = uVar4;
  *(undefined4 *)(p_Var2 + 0x3c) = uVar7;
  uVar6 = param_4[9];
  *(undefined4 *)(p_Var2 + 0x40) = param_4[8];
  *(undefined4 *)(p_Var2 + 0x44) = uVar6;
  uVar6 = param_4[0xd];
  uVar4 = param_4[0xe];
  uVar7 = param_4[0xf];
  *(undefined4 *)(p_Var2 + 0x50) = param_4[0xc];
  *(undefined4 *)(p_Var2 + 0x54) = uVar6;
  *(undefined4 *)(p_Var2 + 0x58) = uVar4;
  *(undefined4 *)(p_Var2 + 0x5c) = uVar7;
  uVar6 = param_4[0x11];
  uVar4 = param_4[0x12];
  p_Var8 = (_Rb_tree_node_base *)param_4[0x13];
  *(undefined4 *)(p_Var2 + 0x60) = param_4[0x10];
  *(undefined4 *)(p_Var2 + 100) = uVar6;
  *(undefined4 *)(p_Var2 + 0x68) = uVar4;
  *(_Rb_tree_node_base **)(p_Var2 + 0x6c) = p_Var8;
  p_Var5 = *(_Rb_tree_node_base **)(param_2 + 8);
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var5 = p_Var10;
LAB_0022ea7c:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_0022ea92;
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
    iVar3 = *(int *)(p_Var8 + 0x10);
  }
  else {
    while( true ) {
      iVar3 = *(int *)(p_Var5 + 0x10);
      if (iVar9 < iVar3) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var5 + 8);
      }
      if (iVar9 >= iVar3) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
      }
      if (p_Var8 == (_Rb_tree_node_base *)0x0) break;
      p_Var5 = p_Var8;
    }
    p_Var8 = p_Var5;
    if (iVar9 < iVar3) goto LAB_0022ea7c;
  }
  if (iVar3 < iVar9) {
    if (p_Var5 != (_Rb_tree_node_base *)0x0) {
LAB_0022ea92:
      if (p_Var5 == p_Var10) {
        bVar1 = true;
      }
      else if (iVar9 < *(int *)(p_Var5 + 0x10)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var5,p_Var10);
      iVar9 = *(int *)(param_2 + 0x14);
      *param_1 = (int)p_Var2;
      *(undefined1 *)(param_1 + 1) = 1;
      *(int *)(param_2 + 0x14) = iVar9 + 1;
      return param_1;
    }
    p_Var8 = (_Rb_tree_node_base *)0x0;
  }
  operator_delete(p_Var2);
  *param_1 = (int)p_Var8;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

