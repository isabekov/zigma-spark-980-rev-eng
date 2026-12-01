
int FUN_001a58c0(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x2c));
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x20));
  }
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x14));
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x18));
  if (puVar2 != puVar4) {
    do {
      pvVar1 = (void *)((void *)*puVar2);
      puVar2 = (undefined4 *)(puVar2 + 4);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar4 != puVar2);
    puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x14));
  }
  if (puVar4 != (undefined4 *)0x0) {
    operator_delete(puVar4);
  }
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0xc));
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 8));
  if (*(undefined4 **)(param_1 + 8) != puVar4) {
    do {
      puVar3 = (undefined4 *)(puVar2 + 10);
      operator_delete((void *)*puVar2);
      operator_delete((void *)puVar2[2]);
      puVar2 = (undefined4 *)(puVar3);
    } while (puVar4 != puVar3);
    puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 8));
  }
  if (puVar4 != (undefined4 *)0x0) {
    operator_delete(puVar4);
  }
  return param_1;
}

