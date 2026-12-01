
undefined4 * FUN_000fb7c8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((undefined4 *)param_1[0x23]);
  puVar1 = (undefined4 *)((undefined4 *)param_1[0x22]);
  if ((undefined4 *)param_1[0x22] != puVar3) {
    do {
      puVar2 = (undefined4 *)(puVar1 + 0x4b);
      FUN_000ffaf8((undefined4 *)(puVar1));
      puVar1 = (undefined4 *)(puVar2);
    } while (puVar3 != puVar2);
    puVar3 = (undefined4 *)((undefined4 *)param_1[0x22]);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  if ((void *)param_1[0x1f] != (void *)0x0) {
    operator_delete((void *)param_1[0x1f]);
  }
  if ((void *)param_1[0x12] != (void *)0x0) {
    operator_delete((void *)param_1[0x12]);
  }
  if ((void *)param_1[0xf] != (void *)0x0) {
    operator_delete((void *)param_1[0xf]);
  }
  if ((void *)param_1[0xc] != (void *)0x0) {
    operator_delete((void *)param_1[0xc]);
  }
  if ((void *)param_1[9] != (void *)0x0) {
    operator_delete((void *)param_1[9]);
  }
  if ((void *)param_1[6] != (void *)0x0) {
    operator_delete((void *)param_1[6]);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete((void *)param_1[3]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return (undefined4 *)(param_1);
}

