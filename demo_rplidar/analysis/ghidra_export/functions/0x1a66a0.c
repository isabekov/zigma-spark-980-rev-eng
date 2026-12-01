
undefined4 * FUN_001a66a0(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)((undefined4 *)*param_1);
  puVar5 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar4 != puVar5) {
    do {
      pvVar3 = (void *)((void *)puVar4[4]);
      pvVar1 = (void *)((void *)puVar4[3]);
      if ((void *)puVar4[3] != pvVar3) {
        do {
          pvVar2 = (void *)((void *)((int)pvVar1 + 0x54));
          operator_delete(*(void **)((int)pvVar1 + 0x2c));
          operator_delete(*(void **)((int)pvVar1 + 0x34));
          operator_delete(*(void **)((int)pvVar1 + 4));
          operator_delete(*(void **)((int)pvVar1 + 0xc));
          pvVar1 = (void *)(pvVar2);
        } while (pvVar3 != pvVar2);
        pvVar3 = (void *)((void *)puVar4[3]);
      }
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      puVar4 = (undefined4 *)(puVar4 + 6);
    } while (puVar5 != puVar4);
    puVar5 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  return (undefined4 *)(param_1);
}

