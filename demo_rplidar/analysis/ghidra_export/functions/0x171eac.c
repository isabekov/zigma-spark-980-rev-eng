
int FUN_00171eac(int param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  pvVar2 = (void *)(*(void **)(param_1 + 4));
  if (pvVar2 != (void *)0x0) {
    puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x18));
    puVar6 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x28) + 4));
    if (puVar3 < puVar6) {
      puVar7 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x28) + -0x18));
      puVar5 = (undefined4 *)(puVar3 + 1);
      if (&DAT_0000001c <= puVar6 && puVar3 + 1 < puVar7) {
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
        } while (puVar5 < puVar7);
      }
      do {
        operator_delete((void *)*puVar3);
        bVar1 = puVar5 < puVar6;
        puVar3 = (undefined4 *)(puVar5);
        puVar5 = (undefined4 *)(puVar5 + 1);
      } while (bVar1);
      pvVar2 = (void *)(*(void **)(param_1 + 4));
    }
    operator_delete(pvVar2);
  }
  return param_1;
}

