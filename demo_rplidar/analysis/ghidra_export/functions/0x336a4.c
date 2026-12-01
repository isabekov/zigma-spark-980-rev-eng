
void FUN_000336a4(undefined4 param_1,void *param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_000336a4((undefined4)(param_1),(void *)(*(void **)((int)param_2 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)param_2 + 0x110));
    pvVar6 = (void *)(*(void **)((int)param_2 + 8));
    if (pvVar2 != (void *)0x0) {
      puVar3 = (undefined4 *)(*(undefined4 **)((int)param_2 + 0x124));
      puVar7 = (undefined4 *)((undefined4 *)(*(int *)((int)param_2 + 0x134) + 4));
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)((undefined4 *)(*(int *)((int)param_2 + 0x134) + -0x18));
        puVar5 = (undefined4 *)(puVar3 + 1);
        if (&DAT_0000001c <= puVar7 && puVar3 + 1 < puVar8) {
          do {
            puVar4 = (undefined4 *)(puVar3 + 8);
            HintPreloadData(puVar3 + 0xe);
            operator_delete((void *)*puVar3);
            operator_delete((void *)puVar3[1]);
            operator_delete((void *)puVar3[2]);
            operator_delete((void *)puVar3[3]);
            operator_delete((void *)puVar3[4]);
            operator_delete((void *)puVar3[5]);
            operator_delete((void *)puVar3[6]);
            operator_delete((void *)puVar3[7]);
            puVar5 = (undefined4 *)(puVar3 + 9);
            puVar3 = (undefined4 *)(puVar4);
          } while (puVar5 < puVar8);
        }
        do {
          operator_delete((void *)*puVar3);
          bVar1 = puVar5 < puVar7;
          puVar3 = (undefined4 *)(puVar5);
          puVar5 = (undefined4 *)(puVar5 + 1);
        } while (bVar1);
        pvVar2 = (void *)(*(void **)((int)param_2 + 0x110));
      }
      operator_delete(pvVar2);
    }
    if (*(void **)((int)param_2 + 0xb8) != (void *)0x0) {
      operator_delete_ov2(*(void **)((int)param_2 + 0xb8),0x70);
    }
    if (*(void **)((int)param_2 + 0xb4) != (void *)0x0) {
      operator_delete_ov2(*(void **)((int)param_2 + 0xb4),0x70);
    }
    if (*(void **)((int)param_2 + 0xb0) != (void *)0x0) {
      operator_delete_ov2(*(void **)((int)param_2 + 0xb0),0x70);
    }
    pvVar2 = (void *)(*(void **)((int)param_2 + 0x88));
    if (pvVar2 != (void *)0x0) {
      puVar3 = (undefined4 *)(*(undefined4 **)((int)param_2 + 0x9c));
      puVar7 = (undefined4 *)((undefined4 *)(*(int *)((int)param_2 + 0xac) + 4));
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)((undefined4 *)(*(int *)((int)param_2 + 0xac) + -0x18));
        puVar5 = (undefined4 *)(puVar3 + 1);
        if (&DAT_0000001c <= puVar7 && puVar3 + 1 < puVar8) {
          do {
            puVar4 = (undefined4 *)(puVar3 + 8);
            HintPreloadData(puVar3 + 0xe);
            operator_delete((void *)*puVar3);
            operator_delete((void *)puVar3[1]);
            operator_delete((void *)puVar3[2]);
            operator_delete((void *)puVar3[3]);
            operator_delete((void *)puVar3[4]);
            operator_delete((void *)puVar3[5]);
            operator_delete((void *)puVar3[6]);
            operator_delete((void *)puVar3[7]);
            puVar5 = (undefined4 *)(puVar3 + 9);
            puVar3 = (undefined4 *)(puVar4);
          } while (puVar5 < puVar8);
        }
        do {
          operator_delete((void *)*puVar3);
          bVar1 = puVar5 < puVar7;
          puVar3 = (undefined4 *)(puVar5);
          puVar5 = (undefined4 *)(puVar5 + 1);
        } while (bVar1);
        pvVar2 = (void *)(*(void **)((int)param_2 + 0x88));
      }
      operator_delete(pvVar2);
    }
    pvVar2 = (void *)(*(void **)((int)param_2 + 0x28));
    if (pvVar2 != (void *)0x0) {
      puVar3 = (undefined4 *)(*(undefined4 **)((int)param_2 + 0x3c));
      puVar7 = (undefined4 *)((undefined4 *)(*(int *)((int)param_2 + 0x4c) + 4));
      if (puVar3 < puVar7) {
        puVar8 = (undefined4 *)((undefined4 *)(*(int *)((int)param_2 + 0x4c) + -0x18));
        puVar5 = (undefined4 *)(puVar3 + 1);
        if (&DAT_0000001c <= puVar7 && puVar3 + 1 < puVar8) {
          do {
            puVar4 = (undefined4 *)(puVar3 + 8);
            HintPreloadData(puVar3 + 0xe);
            operator_delete((void *)*puVar3);
            operator_delete((void *)puVar3[1]);
            operator_delete((void *)puVar3[2]);
            operator_delete((void *)puVar3[3]);
            operator_delete((void *)puVar3[4]);
            operator_delete((void *)puVar3[5]);
            operator_delete((void *)puVar3[6]);
            operator_delete((void *)puVar3[7]);
            puVar5 = (undefined4 *)(puVar3 + 9);
            puVar3 = (undefined4 *)(puVar4);
          } while (puVar5 < puVar8);
        }
        do {
          operator_delete((void *)*puVar3);
          bVar1 = puVar5 < puVar7;
          puVar3 = (undefined4 *)(puVar5);
          puVar5 = (undefined4 *)(puVar5 + 1);
        } while (bVar1);
        pvVar2 = (void *)(*(void **)((int)param_2 + 0x28));
      }
      operator_delete(pvVar2);
    }
    operator_delete(param_2);
    param_2 = (void *)(pvVar6);
  } while (pvVar6 != (void *)0x0);
  return;
}

