
int FUN_00108bf4(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(void **)(param_1 + 0x4c0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x4c0));
  }
  if (*(void **)(param_1 + 0x4a4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x4a4));
  }
  FUN_0002fc74((undefined4)(param_1 + 0x36c),(void *)(*(void **)(param_1 + 0x374)));
  FUN_0002fc74((undefined4)(param_1 + 0x354),(void *)(*(void **)(param_1 + 0x35c)));
  FUN_0002fc74((undefined4)(param_1 + 0x33c),(void *)(*(void **)(param_1 + 0x344)));
  FUN_0002fc74((undefined4)(param_1 + 0x324),(void *)(*(void **)(param_1 + 0x32c)));
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x90));
  puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x94));
  if (puVar2 != puVar3) {
    do {
      pvVar1 = (void *)((void *)*puVar2);
      puVar2 = (undefined4 *)(puVar2 + 3);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar2);
    puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x90));
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  if (*(void **)(param_1 + 0x84) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x84));
  }
  if (*(void **)(param_1 + 0x78) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x78));
  }
  if (*(void **)(param_1 + 0x6c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x6c));
  }
  if (*(void **)(param_1 + 0x60) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x60));
  }
  if (*(void **)(param_1 + 0x54) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x54));
  }
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1c));
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 4));
  }
  return param_1;
}

