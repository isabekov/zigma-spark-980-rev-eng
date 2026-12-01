// rea decompile_all
// name: FUN_00244bf4
// address: 0x244bf4
// body: available
// range: 0x244bf4-0x244ce9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00244bf4(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  _Rb_tree_node_base *p_Var14;
  bool bVar15;
  bool bVar16;
  
  p_Var14 = (_Rb_tree_node_base *)(param_2 + 4);
  p_Var1 = operator_new(0x70);
  uVar6 = param_4[1];
  uVar10 = *param_3;
  uVar12 = param_3[1];
  *(undefined4 *)(p_Var1 + 0x20) = *param_4;
  *(undefined4 *)(p_Var1 + 0x24) = uVar6;
  uVar6 = param_4[4];
  uVar3 = param_4[5];
  uVar5 = param_4[6];
  uVar7 = param_4[7];
  *(undefined4 *)(p_Var1 + 0x10) = uVar10;
  *(undefined4 *)(p_Var1 + 0x14) = uVar12;
  *(undefined4 *)(p_Var1 + 0x30) = uVar6;
  *(undefined4 *)(p_Var1 + 0x34) = uVar3;
  *(undefined4 *)(p_Var1 + 0x38) = uVar5;
  *(undefined4 *)(p_Var1 + 0x3c) = uVar7;
  uVar6 = param_4[9];
  *(undefined4 *)(p_Var1 + 0x40) = param_4[8];
  *(undefined4 *)(p_Var1 + 0x44) = uVar6;
  uVar6 = param_4[0xd];
  uVar3 = param_4[0xe];
  uVar5 = param_4[0xf];
  *(undefined4 *)(p_Var1 + 0x50) = param_4[0xc];
  *(undefined4 *)(p_Var1 + 0x54) = uVar6;
  *(undefined4 *)(p_Var1 + 0x58) = uVar3;
  *(undefined4 *)(p_Var1 + 0x5c) = uVar5;
  uVar6 = param_4[0x11];
  uVar3 = param_4[0x12];
  uVar5 = param_4[0x13];
  *(undefined4 *)(p_Var1 + 0x60) = param_4[0x10];
  *(undefined4 *)(p_Var1 + 100) = uVar6;
  *(undefined4 *)(p_Var1 + 0x68) = uVar3;
  *(undefined4 *)(p_Var1 + 0x6c) = uVar5;
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var9 = p_Var14;
LAB_00244c8e:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var9) goto LAB_00244cae;
    p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var9);
    iVar4 = *(int *)(p_Var1 + 0x14);
    iVar13 = *(int *)(p_Var8 + 0x14);
    if ((int)((iVar13 - iVar4) - (uint)(*(uint *)(p_Var8 + 0x10) < *(uint *)(p_Var1 + 0x10))) < 0 ==
        (SBORROW4(iVar13,iVar4) !=
        SBORROW4(iVar13 - iVar4,(uint)(*(uint *)(p_Var8 + 0x10) < *(uint *)(p_Var1 + 0x10)))))
    goto LAB_00244c78;
  }
  else {
    uVar11 = *(uint *)(p_Var1 + 0x10);
    iVar13 = *(int *)(p_Var1 + 0x14);
    p_Var9 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      uVar2 = *(uint *)(p_Var9 + 0x10);
      iVar4 = *(int *)(p_Var9 + 0x14);
      bVar16 = SBORROW4(iVar13,iVar4) != SBORROW4(iVar13 - iVar4,(uint)(uVar11 < uVar2));
      p_Var8 = (_Rb_tree_node_base *)((iVar13 - iVar4) - (uint)(uVar11 < uVar2));
      bVar15 = (int)p_Var8 < 0;
      if (bVar15 != bVar16) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var9 + 8);
      }
      bVar15 = bVar15 != bVar16;
      if (!bVar15) {
        p_Var8 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
      }
      if (p_Var8 == (_Rb_tree_node_base *)0x0) break;
      p_Var9 = p_Var8;
    }
    if (bVar15) goto LAB_00244c8e;
    p_Var8 = p_Var9;
    if ((int)((iVar4 - iVar13) - (uint)(uVar2 < uVar11)) < 0 ==
        (SBORROW4(iVar4,iVar13) != SBORROW4(iVar4 - iVar13,(uint)(uVar2 < uVar11))))
    goto LAB_00244c78;
  }
  if (p_Var9 == (_Rb_tree_node_base *)0x0) {
    p_Var8 = (_Rb_tree_node_base *)0x0;
LAB_00244c78:
    operator_delete(p_Var1);
    *param_1 = (int)p_Var8;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00244cae:
  if (p_Var14 == p_Var9) {
    bVar15 = true;
  }
  else {
    iVar13 = *(int *)(p_Var1 + 0x14);
    iVar4 = *(int *)(p_Var9 + 0x14);
    if ((int)((iVar13 - iVar4) - (uint)(*(uint *)(p_Var1 + 0x10) < *(uint *)(p_Var9 + 0x10))) < 0 ==
        (SBORROW4(iVar13,iVar4) !=
        SBORROW4(iVar13 - iVar4,(uint)(*(uint *)(p_Var1 + 0x10) < *(uint *)(p_Var9 + 0x10))))) {
      bVar15 = false;
    }
    else {
      bVar15 = true;
    }
  }
  std::_Rb_tree_insert_and_rebalance(bVar15,p_Var1,p_Var9,p_Var14);
  iVar13 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar13 + 1;
  return param_1;
}

