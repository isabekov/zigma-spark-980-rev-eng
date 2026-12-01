
void FUN_000632bc(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1dac));
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1db0));
  *(undefined4 *)(param_1 + 0x1e10) = *(undefined4 *)(param_1 + 0x1e0c);
  puVar3 = (undefined4 *)(puVar4);
  while (puVar3 != puVar2) {
    pvVar1 = (void *)((void *)*puVar3);
    puVar3 = (undefined4 *)(puVar3 + 3);
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1db8));
  puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1dbc));
  *(undefined4 **)(param_1 + 0x1db0) = (undefined4 *)(puVar4);
  if (puVar2 != puVar3) {
    puVar4 = (undefined4 *)(puVar2);
    do {
      pvVar1 = (void *)((void *)*puVar4);
      puVar4 = (undefined4 *)(puVar4 + 3);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar4);
  }
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1cf8));
  puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1cfc));
  *(undefined4 **)(param_1 + 0x1dbc) = (undefined4 *)(puVar2);
  if (puVar4 != puVar3) {
    puVar2 = (undefined4 *)(puVar4);
    do {
      pvVar1 = (void *)((void *)*puVar2);
      puVar2 = (undefined4 *)(puVar2 + 3);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar2);
  }
  *(undefined4 **)(param_1 + 0x1cfc) = (undefined4 *)(puVar4);
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1d1c));
  puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1d20));
  if (puVar2 != puVar3) {
    puVar4 = (undefined4 *)(puVar2);
    do {
      pvVar1 = (void *)((void *)*puVar4);
      puVar4 = (undefined4 *)(puVar4 + 3);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar4);
  }
  *(undefined4 **)(param_1 + 0x1d20) = (undefined4 *)(puVar2);
  *(undefined4 *)(param_1 + 0x1d40) = 0;
  *(undefined4 *)(param_1 + 0x1d44) = 0;
  *(undefined4 *)(param_1 + 0x1d48) = 0;
  return;
}

