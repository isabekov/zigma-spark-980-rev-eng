
int * FUN_00027588(int *param_1,int param_2,undefined4 *param_3,int param_4)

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
  
  p_Var2 = (_Rb_tree_node_base *)(operator_new(0x170));
  uVar5 = *(undefined4 *)*param_3;
  uVar7 = **(undefined4 **)(param_4 + 4);
  uVar9 = (*(undefined4 **)(param_4 + 4))[1];
  *(undefined4 *)(p_Var2 + 0x10) = uVar5;
  cartographer_210980((undefined4 *)((undefined4 *)(p_Var2 + 0x20)),(undefined4)(uVar5),(undefined4)(uVar7),(undefined4)(uVar9));
  p_Var13 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_2 + 4));
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var8 = (_Rb_tree_node_base *)(p_Var13);
LAB_0002780e:
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var8) goto LAB_00027830;
    p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var8));
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var6 + 0x10)) goto LAB_000275f0;
  }
  else {
    iVar15 = *(int *)(p_Var2 + 0x10);
    p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_2 + 8));
    while( true ) {
      iVar3 = *(int *)(p_Var8 + 0x10);
      if (iVar15 < iVar3) {
        p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 8));
      }
      else {
        p_Var6 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var8 + 0xc));
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var8 = (_Rb_tree_node_base *)(p_Var6);
    }
    if (iVar15 < iVar3) goto LAB_0002780e;
    p_Var6 = (_Rb_tree_node_base *)(p_Var8);
    if (iVar15 <= iVar3) goto LAB_000275f0;
  }
  p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
LAB_000275f0:
    pvVar4 = (void *)(*(void **)(p_Var2 + 0x110));
    if (pvVar4 != (void *)0x0) {
      puVar10 = (undefined4 *)(*(undefined4 **)(p_Var2 + 0x124));
      puVar12 = (undefined4 *)((undefined4 *)(*(int *)(p_Var2 + 0x134) + 4));
      if (puVar10 < puVar12) {
        puVar14 = (undefined4 *)((undefined4 *)(*(int *)(p_Var2 + 0x134) + -0x18));
        puVar11 = (undefined4 *)(puVar10 + 1);
        if (puVar12 < &DAT_0000001c || puVar14 <= puVar11) goto LAB_00027680;
        do {
          puVar11 = (undefined4 *)(puVar10);
          HintPreloadData(puVar11 + 0xe);
          operator_delete((void *)*puVar11);
          operator_delete((void *)puVar11[1]);
          operator_delete((void *)puVar11[2]);
          operator_delete((void *)puVar11[3]);
          operator_delete((void *)puVar11[4]);
          operator_delete((void *)puVar11[5]);
          operator_delete((void *)puVar11[6]);
          operator_delete((void *)puVar11[7]);
          puVar10 = (undefined4 *)(puVar11 + 8);
        } while (puVar11 + 9 < puVar14);
        operator_delete((void *)puVar11[8]);
        puVar10 = (undefined4 *)(puVar11 + 9);
        while (puVar10 < puVar12) {
          puVar11 = (undefined4 *)(puVar10 + 1);
LAB_00027680:
          operator_delete((void *)*puVar10);
          puVar10 = (undefined4 *)(puVar11);
        }
        pvVar4 = (void *)(*(void **)(p_Var2 + 0x110));
      }
      operator_delete(pvVar4);
    }
    if (*(void **)(p_Var2 + 0xb8) != (void *)0x0) {
      operator_delete_ov2(*(void **)(p_Var2 + 0xb8),0x70);
    }
    if (*(void **)(p_Var2 + 0xb4) != (void *)0x0) {
      operator_delete_ov2(*(void **)(p_Var2 + 0xb4),0x70);
    }
    if (*(void **)(p_Var2 + 0xb0) != (void *)0x0) {
      operator_delete_ov2(*(void **)(p_Var2 + 0xb0),0x70);
    }
    pvVar4 = (void *)(*(void **)(p_Var2 + 0x88));
    if (pvVar4 != (void *)0x0) {
      puVar10 = (undefined4 *)(*(undefined4 **)(p_Var2 + 0x9c));
      puVar12 = (undefined4 *)((undefined4 *)(*(int *)(p_Var2 + 0xac) + 4));
      if (puVar10 < puVar12) {
        puVar14 = (undefined4 *)((undefined4 *)(*(int *)(p_Var2 + 0xac) + -0x18));
        puVar11 = (undefined4 *)(puVar10 + 1);
        if (puVar12 < &DAT_0000001c || puVar14 <= puVar11) goto LAB_00027748;
        do {
          puVar11 = (undefined4 *)(puVar10);
          HintPreloadData(puVar11 + 0xe);
          operator_delete((void *)*puVar11);
          operator_delete((void *)puVar11[1]);
          operator_delete((void *)puVar11[2]);
          operator_delete((void *)puVar11[3]);
          operator_delete((void *)puVar11[4]);
          operator_delete((void *)puVar11[5]);
          operator_delete((void *)puVar11[6]);
          operator_delete((void *)puVar11[7]);
          puVar10 = (undefined4 *)(puVar11 + 8);
        } while (puVar11 + 9 < puVar14);
        operator_delete((void *)puVar11[8]);
        puVar10 = (undefined4 *)(puVar11 + 9);
        while (puVar10 < puVar12) {
          puVar11 = (undefined4 *)(puVar10 + 1);
LAB_00027748:
          operator_delete((void *)*puVar10);
          puVar10 = (undefined4 *)(puVar11);
        }
        pvVar4 = (void *)(*(void **)(p_Var2 + 0x88));
      }
      operator_delete(pvVar4);
    }
    pvVar4 = (void *)(*(void **)(p_Var2 + 0x28));
    if (pvVar4 != (void *)0x0) {
      puVar10 = (undefined4 *)(*(undefined4 **)(p_Var2 + 0x3c));
      puVar12 = (undefined4 *)((undefined4 *)(*(int *)(p_Var2 + 0x4c) + 4));
      if (puVar10 < puVar12) {
        puVar14 = (undefined4 *)((undefined4 *)(*(int *)(p_Var2 + 0x4c) + -0x18));
        puVar11 = (undefined4 *)(puVar10 + 1);
        if (puVar12 < &DAT_0000001c || puVar14 <= puVar11) goto LAB_000277e6;
        do {
          puVar11 = (undefined4 *)(puVar10);
          HintPreloadData(puVar11 + 0xe);
          operator_delete((void *)*puVar11);
          operator_delete((void *)puVar11[1]);
          operator_delete((void *)puVar11[2]);
          operator_delete((void *)puVar11[3]);
          operator_delete((void *)puVar11[4]);
          operator_delete((void *)puVar11[5]);
          operator_delete((void *)puVar11[6]);
          operator_delete((void *)puVar11[7]);
          puVar10 = (undefined4 *)(puVar11 + 8);
        } while (puVar11 + 9 < puVar14);
        operator_delete((void *)puVar11[8]);
        puVar10 = (undefined4 *)(puVar11 + 9);
        while (puVar10 < puVar12) {
          puVar11 = (undefined4 *)(puVar10 + 1);
LAB_000277e6:
          operator_delete((void *)*puVar10);
          puVar10 = (undefined4 *)(puVar11);
        }
        pvVar4 = (void *)(*(void **)(p_Var2 + 0x28));
      }
      operator_delete(pvVar4);
    }
    operator_delete(p_Var2);
    *param_1 = (int)p_Var6;
    *(undefined1 *)(param_1 + 1) = 0;
    return (int *)(param_1);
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
  std___Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var8,p_Var13);
  iVar15 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar15 + 1;
  return (int *)(param_1);
}

