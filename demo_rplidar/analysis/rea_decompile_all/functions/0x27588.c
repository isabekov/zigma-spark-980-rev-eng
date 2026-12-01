// rea decompile_all
// name: FUN_00027588
// address: 0x27588
// body: available
// range: 0x27588-0x2785f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00027588(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  _Rb_tree_node_base *p_Var6;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  _Rb_tree_node_base *p_Var13;
  undefined4 *puVar14;
  int iVar15;
  undefined8 uVar16;
  
  p_Var2 = operator_new(0x170);
  uVar5 = *(undefined4 *)*param_3;
  uVar16 = *(undefined8 *)*param_4;
  uVar7 = *(undefined4 *)param_4[1];
  uVar9 = ((undefined4 *)param_4[1])[1];
  *(undefined4 *)(p_Var2 + 0x10) = uVar5;
  FUN_00210980((int)uVar16,p_Var2 + 0x20,uVar5,uVar7,uVar9);
  p_Var13 = (_Rb_tree_node_base *)(param_2 + 4);
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var8 = p_Var13;
LAB_0002780e:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var8) goto LAB_00027830;
    p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var6 + 0x10)) goto LAB_000275f0;
  }
  else {
    iVar15 = *(int *)(p_Var2 + 0x10);
    p_Var8 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      iVar3 = *(int *)(p_Var8 + 0x10);
      if (iVar15 < iVar3) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 8);
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var8 = p_Var6;
    }
    if (iVar15 < iVar3) goto LAB_0002780e;
    p_Var6 = p_Var8;
    if (iVar15 <= iVar3) goto LAB_000275f0;
  }
  p_Var6 = (_Rb_tree_node_base *)0x0;
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
LAB_000275f0:
    pvVar4 = *(void **)(p_Var2 + 0x110);
    if (pvVar4 != (void *)0x0) {
      puVar10 = *(undefined4 **)(p_Var2 + 0x124);
      puVar12 = (undefined4 *)(*(int *)(p_Var2 + 0x134) + 4);
      if (puVar10 < puVar12) {
        puVar14 = (undefined4 *)(*(int *)(p_Var2 + 0x134) + -0x18);
        puVar11 = puVar10 + 1;
        if (puVar12 < &DAT_0000001c || puVar14 <= puVar11) goto LAB_00027680;
        do {
          puVar11 = puVar10;
          HintPreloadData(puVar11 + 0xe);
          operator_delete((void *)*puVar11);
          operator_delete((void *)puVar11[1]);
          operator_delete((void *)puVar11[2]);
          operator_delete((void *)puVar11[3]);
          operator_delete((void *)puVar11[4]);
          operator_delete((void *)puVar11[5]);
          operator_delete((void *)puVar11[6]);
          operator_delete((void *)puVar11[7]);
          puVar10 = puVar11 + 8;
        } while (puVar11 + 9 < puVar14);
        operator_delete((void *)puVar11[8]);
        puVar10 = puVar11 + 9;
        while (puVar10 < puVar12) {
          puVar11 = puVar10 + 1;
LAB_00027680:
          operator_delete((void *)*puVar10);
          puVar10 = puVar11;
        }
        pvVar4 = *(void **)(p_Var2 + 0x110);
      }
      operator_delete(pvVar4);
    }
    if (*(void **)(p_Var2 + 0xb8) != (void *)0x0) {
      operator_delete(*(void **)(p_Var2 + 0xb8),0x70);
    }
    if (*(void **)(p_Var2 + 0xb4) != (void *)0x0) {
      operator_delete(*(void **)(p_Var2 + 0xb4),0x70);
    }
    if (*(void **)(p_Var2 + 0xb0) != (void *)0x0) {
      operator_delete(*(void **)(p_Var2 + 0xb0),0x70);
    }
    pvVar4 = *(void **)(p_Var2 + 0x88);
    if (pvVar4 != (void *)0x0) {
      puVar10 = *(undefined4 **)(p_Var2 + 0x9c);
      puVar12 = (undefined4 *)(*(int *)(p_Var2 + 0xac) + 4);
      if (puVar10 < puVar12) {
        puVar14 = (undefined4 *)(*(int *)(p_Var2 + 0xac) + -0x18);
        puVar11 = puVar10 + 1;
        if (puVar12 < &DAT_0000001c || puVar14 <= puVar11) goto LAB_00027748;
        do {
          puVar11 = puVar10;
          HintPreloadData(puVar11 + 0xe);
          operator_delete((void *)*puVar11);
          operator_delete((void *)puVar11[1]);
          operator_delete((void *)puVar11[2]);
          operator_delete((void *)puVar11[3]);
          operator_delete((void *)puVar11[4]);
          operator_delete((void *)puVar11[5]);
          operator_delete((void *)puVar11[6]);
          operator_delete((void *)puVar11[7]);
          puVar10 = puVar11 + 8;
        } while (puVar11 + 9 < puVar14);
        operator_delete((void *)puVar11[8]);
        puVar10 = puVar11 + 9;
        while (puVar10 < puVar12) {
          puVar11 = puVar10 + 1;
LAB_00027748:
          operator_delete((void *)*puVar10);
          puVar10 = puVar11;
        }
        pvVar4 = *(void **)(p_Var2 + 0x88);
      }
      operator_delete(pvVar4);
    }
    pvVar4 = *(void **)(p_Var2 + 0x28);
    if (pvVar4 != (void *)0x0) {
      puVar10 = *(undefined4 **)(p_Var2 + 0x3c);
      puVar12 = (undefined4 *)(*(int *)(p_Var2 + 0x4c) + 4);
      if (puVar10 < puVar12) {
        puVar14 = (undefined4 *)(*(int *)(p_Var2 + 0x4c) + -0x18);
        puVar11 = puVar10 + 1;
        if (puVar12 < &DAT_0000001c || puVar14 <= puVar11) goto LAB_000277e6;
        do {
          puVar11 = puVar10;
          HintPreloadData(puVar11 + 0xe);
          operator_delete((void *)*puVar11);
          operator_delete((void *)puVar11[1]);
          operator_delete((void *)puVar11[2]);
          operator_delete((void *)puVar11[3]);
          operator_delete((void *)puVar11[4]);
          operator_delete((void *)puVar11[5]);
          operator_delete((void *)puVar11[6]);
          operator_delete((void *)puVar11[7]);
          puVar10 = puVar11 + 8;
        } while (puVar11 + 9 < puVar14);
        operator_delete((void *)puVar11[8]);
        puVar10 = puVar11 + 9;
        while (puVar10 < puVar12) {
          puVar11 = puVar10 + 1;
LAB_000277e6:
          operator_delete((void *)*puVar10);
          puVar10 = puVar11;
        }
        pvVar4 = *(void **)(p_Var2 + 0x28);
      }
      operator_delete(pvVar4);
    }
    operator_delete(p_Var2);
    *param_1 = (int)p_Var6;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00027830:
  if (p_Var13 == p_Var8) {
    bVar1 = true;
  }
  else if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var8 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var8,p_Var13);
  iVar15 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar15 + 1;
  return param_1;
}

