
int * FUN_0002d9d4(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  pvVar6 = (void *)((void *)*param_1);
  pvVar7 = (void *)((void *)param_1[1]);
  if (pvVar6 != pvVar7) {
    do {
      pvVar4 = (void *)(*(void **)((int)pvVar6 + 0x14));
      pvVar5 = (void *)(*(void **)((int)pvVar6 + 0x18));
      HintPreloadData((int)pvVar6 + 0x98);
      if (pvVar4 != pvVar5) {
        do {
          puVar2 = (undefined4 *)(*(undefined4 **)((int)pvVar4 + 0x20));
          puVar3 = (undefined4 *)(*(undefined4 **)((int)pvVar4 + 0x24));
          if (puVar2 != puVar3) {
            do {
              pvVar1 = (void *)((void *)*puVar2);
              puVar2 = (undefined4 *)(puVar2 + 5);
              if (pvVar1 != (void *)0x0) {
                operator_delete(pvVar1);
              }
            } while (puVar3 != puVar2);
            puVar3 = (undefined4 *)(*(undefined4 **)((int)pvVar4 + 0x20));
          }
          if (puVar3 != (undefined4 *)0x0) {
            operator_delete(puVar3);
          }
          pvVar4 = (void *)((void *)((int)pvVar4 + 0x2c));
        } while (pvVar5 != pvVar4);
        pvVar5 = (void *)(*(void **)((int)pvVar6 + 0x14));
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x20));
    } while (pvVar7 != pvVar6);
    pvVar7 = (void *)((void *)*param_1);
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  return (int *)(param_1);
}

