
undefined4 * FUN_0002da44(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  
  pvVar2 = (void *)((void *)param_1[1]);
  pvVar8 = (void *)((void *)*param_1);
  if (pvVar8 != pvVar2) {
    iVar10 = (int)pvVar8 + 0x28;
    do {
      pvVar6 = (void *)(*(void **)(iVar10 + -0x28));
      pvVar7 = (void *)(*(void **)((int)pvVar8 + 4));
      HintPreloadData(iVar10);
      if (pvVar6 != pvVar7) {
        do {
          pvVar4 = (void *)(*(void **)((int)pvVar6 + 0x14));
          pvVar5 = (void *)(*(void **)((int)pvVar6 + 0x18));
          HintPreloadData((int)pvVar6 + 0x98);
          if (pvVar4 != pvVar5) {
            do {
              puVar9 = (undefined4 *)(*(undefined4 **)((int)pvVar4 + 0x20));
              puVar3 = (undefined4 *)(*(undefined4 **)((int)pvVar4 + 0x24));
              if (puVar9 != puVar3) {
                do {
                  pvVar1 = (void *)((void *)*puVar9);
                  puVar9 = (undefined4 *)(puVar9 + 5);
                  if (pvVar1 != (void *)0x0) {
                    operator_delete(pvVar1);
                  }
                } while (puVar3 != puVar9);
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
        pvVar7 = (void *)(*(void **)(iVar10 + -0x28));
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      pvVar8 = (void *)((void *)((int)pvVar8 + 0xc));
      iVar10 = iVar10 + 0xc;
    } while (pvVar2 != pvVar8);
    pvVar2 = (void *)((void *)*param_1);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return (undefined4 *)(param_1);
}

