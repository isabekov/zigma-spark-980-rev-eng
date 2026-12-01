
undefined4 * FUN_001a5b10(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)((undefined4 *)*param_1);
  puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar2 != puVar3) {
    do {
      pvVar1 = (void *)((void *)*puVar2);
      puVar2 = (undefined4 *)(puVar2 + 3);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar2);
    puVar3 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  return (undefined4 *)(param_1);
}

