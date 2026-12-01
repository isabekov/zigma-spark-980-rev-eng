// rea decompile_all
// name: FUN_000ef7b4
// address: 0xef7b4
// body: available
// range: 0xef7b4-0xef8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000ef7b4(int *param_1,int param_2,ushort *param_3)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  _Rb_tree_node_base *p_Var11;
  bool bVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  
  p_Var11 = (_Rb_tree_node_base *)(param_2 + 4);
  uVar13 = (uint)*param_3;
  p_Var5 = *(_Rb_tree_node_base **)(param_2 + 8);
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var5 = p_Var11;
LAB_000ef7f8:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) goto LAB_000ef80e;
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
    uVar4 = *(uint *)(p_Var1 + 0x10);
  }
  else {
    while( true ) {
      uVar4 = *(uint *)(p_Var5 + 0x10);
      if (uVar13 < uVar4) {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var5 + 8);
      }
      else {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
      }
      if (p_Var1 == (_Rb_tree_node_base *)0x0) break;
      p_Var5 = p_Var1;
    }
    p_Var1 = p_Var5;
    if (uVar13 < uVar4) goto LAB_000ef7f8;
  }
  if (uVar4 < uVar13) {
    if (p_Var5 != (_Rb_tree_node_base *)0x0) {
LAB_000ef80e:
      if (p_Var11 == p_Var5) {
        bVar12 = true;
      }
      else if (uVar13 < *(uint *)(p_Var5 + 0x10)) {
        bVar12 = true;
      }
      else {
        bVar12 = false;
      }
      p_Var1 = operator_new(0x38);
      uVar6 = *(undefined4 *)(param_3 + 2);
      uVar8 = *(undefined4 *)(param_3 + 4);
      *(uint *)(p_Var1 + 0x10) = (uint)*param_3;
      puVar14 = *(undefined1 **)(param_3 + 0xe);
      uVar2 = *(undefined4 *)(param_3 + 8);
      puVar15 = *(undefined1 **)(param_3 + 6);
      *(undefined4 *)(p_Var1 + 0x14) = uVar6;
      *(undefined4 *)(p_Var1 + 0x20) = uVar2;
      puVar3 = *(undefined1 **)(param_3 + 0x10);
      uVar2 = *(undefined4 *)(param_3 + 10);
      *(undefined4 *)(p_Var1 + 0x18) = uVar8;
      uVar6 = *(undefined4 *)(param_3 + 0xc);
      uVar13 = (int)puVar3 - (int)puVar14;
      *(undefined1 **)(p_Var1 + 0x1c) = puVar15;
      if (uVar13 == 0) {
        puVar15 = (undefined1 *)0x0;
      }
      *(undefined4 *)(p_Var1 + 0x24) = uVar2;
      *(undefined4 *)(p_Var1 + 0x28) = uVar6;
      *(undefined4 *)(p_Var1 + 0x2c) = 0;
      *(undefined4 *)(p_Var1 + 0x30) = 0;
      *(undefined4 *)(p_Var1 + 0x34) = 0;
      if (uVar13 != 0) {
        puVar15 = operator_new(uVar13);
        puVar14 = *(undefined1 **)(param_3 + 0xe);
        puVar3 = *(undefined1 **)(param_3 + 0x10);
      }
      *(undefined1 **)(p_Var1 + 0x2c) = puVar15;
      *(undefined1 **)(p_Var1 + 0x34) = puVar15 + uVar13;
      *(undefined1 **)(p_Var1 + 0x30) = puVar15;
      if (puVar14 != puVar3) {
        puVar7 = puVar15;
        puVar9 = puVar14;
        do {
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = *puVar9;
          }
          puVar9 = puVar9 + 1;
          puVar7 = puVar7 + 1;
        } while (puVar3 != puVar9);
        puVar15 = puVar15 + ((int)puVar3 - (int)puVar14);
      }
      *(undefined1 **)(p_Var1 + 0x30) = puVar15;
      std::_Rb_tree_insert_and_rebalance(bVar12,p_Var1,p_Var5,p_Var11);
      iVar10 = *(int *)(param_2 + 0x14);
      *param_1 = (int)p_Var1;
      *(undefined1 *)(param_1 + 1) = 1;
      *(int *)(param_2 + 0x14) = iVar10 + 1;
      return param_1;
    }
    p_Var1 = (_Rb_tree_node_base *)0x0;
  }
  *param_1 = (int)p_Var1;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

