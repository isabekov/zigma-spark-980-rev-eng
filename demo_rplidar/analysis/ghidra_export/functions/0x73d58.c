
int * FUN_00073d58(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_38 = param_1[2];
  local_34 = param_1[3];
  local_30 = param_1[4];
  local_2c = param_1[5];
  local_28 = param_1[6];
  local_24 = param_1[7];
  local_20 = param_1[8];
  local_1c = param_1[9];
  FUN_00073cc0((undefined4)(param_1),(int *)(&local_38),(int *)(&local_28));
  pvVar1 = (void *)((void *)*param_1);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)((undefined4 *)param_1[5]);
    puVar5 = (undefined4 *)((undefined4 *)(param_1[9] + 4));
    if (puVar2 < puVar5) {
      puVar6 = (undefined4 *)((undefined4 *)(param_1[9] + -0x18));
      puVar4 = (undefined4 *)(puVar2 + 1);
      bVar8 = puVar4 <= puVar6;
      bVar7 = puVar6 == puVar4;
      if (bVar8 && !bVar7) {
        bVar8 = (undefined4 *)0x1a < puVar5;
        bVar7 = puVar5 == (undefined4 *)0x1b;
      }
      if (bVar8 && !bVar7) {
        do {
          puVar3 = (undefined4 *)(puVar2 + 8);
          HintPreloadData(puVar2 + 0xe);
          operator_delete((void *)*puVar2);
          operator_delete((void *)puVar2[1]);
          operator_delete((void *)puVar2[2]);
          operator_delete((void *)puVar2[3]);
          operator_delete((void *)puVar2[4]);
          operator_delete((void *)puVar2[5]);
          operator_delete((void *)puVar2[6]);
          operator_delete((void *)puVar2[7]);
          puVar4 = (undefined4 *)(puVar2 + 9);
          puVar2 = (undefined4 *)(puVar3);
        } while (puVar4 < puVar6);
      }
      do {
        operator_delete((void *)*puVar2);
        bVar7 = puVar4 < puVar5;
        puVar2 = (undefined4 *)(puVar4);
        puVar4 = (undefined4 *)(puVar4 + 1);
      } while (bVar7);
      pvVar1 = (void *)((void *)*param_1);
    }
    operator_delete(pvVar1);
  }
  return (int *)(param_1);
}

