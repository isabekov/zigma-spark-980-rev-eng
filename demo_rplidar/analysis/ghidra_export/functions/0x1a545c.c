
undefined4 * FUN_001a545c(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  
  puVar5 = (undefined4 *)((undefined4 *)param_1[0x13]);
  puVar7 = (undefined4 *)((undefined4 *)param_1[0x14]);
  *param_1 = &PTR_FUN_001a50b8_1_004626bc;
  if (puVar5 != puVar7) {
    do {
      pvVar3 = (void *)((void *)puVar5[4]);
      pvVar6 = (void *)((void *)puVar5[3]);
      if ((void *)puVar5[3] != pvVar3) {
        do {
          pvVar1 = (void *)((void *)((int)pvVar6 + 0x54));
          operator_delete(*(void **)((int)pvVar6 + 0x2c));
          operator_delete(*(void **)((int)pvVar6 + 0x34));
          operator_delete(*(void **)((int)pvVar6 + 4));
          operator_delete(*(void **)((int)pvVar6 + 0xc));
          pvVar6 = (void *)(pvVar1);
        } while (pvVar3 != pvVar1);
        pvVar3 = (void *)((void *)puVar5[3]);
      }
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      if ((void *)*puVar5 != (void *)0x0) {
        operator_delete((void *)*puVar5);
      }
      puVar5 = (undefined4 *)(puVar5 + 6);
    } while (puVar7 != puVar5);
    puVar7 = (undefined4 *)((undefined4 *)param_1[0x13]);
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  pvVar6 = (void *)((void *)param_1[0x10]);
  pvVar3 = (void *)((void *)param_1[0x11]);
  if (pvVar6 != pvVar3) {
    do {
      pvVar4 = (void *)(*(void **)((int)pvVar6 + 0x14));
      pvVar1 = (void *)(*(void **)((int)pvVar6 + 0x10));
      if (*(void **)((int)pvVar6 + 0x10) != pvVar4) {
        do {
          pvVar2 = (void *)((void *)((int)pvVar1 + 0x54));
          operator_delete(*(void **)((int)pvVar1 + 0x2c));
          operator_delete(*(void **)((int)pvVar1 + 0x34));
          operator_delete(*(void **)((int)pvVar1 + 4));
          operator_delete(*(void **)((int)pvVar1 + 0xc));
          pvVar1 = (void *)(pvVar2);
        } while (pvVar4 != pvVar2);
        pvVar4 = (void *)(*(void **)((int)pvVar6 + 0x10));
      }
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      if (*(void **)((int)pvVar6 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 4));
      }
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x1c));
    } while (pvVar3 != pvVar6);
    pvVar3 = (void *)((void *)param_1[0x10]);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if ((void *)param_1[9] != (void *)0x0) {
    operator_delete((void *)param_1[9]);
  }
  operator_delete_ov2(param_1,0x58);
  return (undefined4 *)(param_1);
}

