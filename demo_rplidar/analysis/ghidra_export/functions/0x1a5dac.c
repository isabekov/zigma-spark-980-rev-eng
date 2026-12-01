
undefined4 * FUN_001a5dac(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)((undefined4 *)*param_1);
  puVar5 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar4 != puVar5) {
    do {
      puVar2 = (undefined4 *)((undefined4 *)puVar4[6]);
      puVar3 = (undefined4 *)((undefined4 *)puVar4[7]);
      if (puVar2 != puVar3) {
        do {
          pvVar1 = (void *)((void *)*puVar2);
          puVar2 = (undefined4 *)(puVar2 + 3);
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
        } while (puVar3 != puVar2);
        puVar3 = (undefined4 *)((undefined4 *)puVar4[6]);
      }
      if (puVar3 != (undefined4 *)0x0) {
        operator_delete(puVar3);
      }
      puVar2 = (undefined4 *)((undefined4 *)puVar4[3]);
      puVar3 = (undefined4 *)((undefined4 *)puVar4[4]);
      if (puVar2 != puVar3) {
        do {
          pvVar1 = (void *)((void *)*puVar2);
          puVar2 = (undefined4 *)(puVar2 + 3);
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
        } while (puVar3 != puVar2);
        puVar3 = (undefined4 *)((undefined4 *)puVar4[3]);
      }
      if (puVar3 != (undefined4 *)0x0) {
        operator_delete(puVar3);
      }
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      puVar4 = (undefined4 *)(puVar4 + 9);
    } while (puVar5 != puVar4);
    puVar5 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  return (undefined4 *)(param_1);
}

