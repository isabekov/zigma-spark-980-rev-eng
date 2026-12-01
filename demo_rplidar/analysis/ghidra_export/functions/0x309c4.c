
undefined4 * FUN_000309c4(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  
  if ((void *)param_1[0x123] != (void *)0x0) {
    operator_delete((void *)param_1[0x123]);
  }
  if ((void *)param_1[0x120] != (void *)0x0) {
    operator_delete((void *)param_1[0x120]);
  }
  if ((void *)param_1[0x11d] != (void *)0x0) {
    operator_delete((void *)param_1[0x11d]);
  }
  if ((void *)param_1[0x11a] != (void *)0x0) {
    operator_delete((void *)param_1[0x11a]);
  }
  if ((void *)param_1[0x117] != (void *)0x0) {
    operator_delete((void *)param_1[0x117]);
  }
  pvVar1 = (void *)((void *)param_1[0x10f]);
  while (pvVar1 != (void *)0x0) {
    FUN_0002fc74((undefined4)(param_1 + 0x10d),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar3);
  }
  pvVar1 = (void *)((void *)param_1[0x109]);
  while (pvVar1 != (void *)0x0) {
    FUN_0002fc74((undefined4)(param_1 + 0x107),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar3);
  }
  pvVar1 = (void *)((void *)param_1[0x103]);
  while (pvVar1 != (void *)0x0) {
    FUN_0002fc74((undefined4)(param_1 + 0x101),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar3);
  }
  pvVar1 = (void *)((void *)param_1[0xfd]);
  while (pvVar1 != (void *)0x0) {
    FUN_0002fc74((undefined4)(param_1 + 0xfb),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar3);
  }
  puVar2 = (undefined4 *)((undefined4 *)param_1[0x56]);
  puVar4 = (undefined4 *)((undefined4 *)param_1[0x57]);
  if (puVar2 != puVar4) {
    do {
      pvVar1 = (void *)((void *)*puVar2);
      puVar2 = (undefined4 *)(puVar2 + 3);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar4 != puVar2);
    puVar4 = (undefined4 *)((undefined4 *)param_1[0x56]);
  }
  if (puVar4 != (undefined4 *)0x0) {
    operator_delete(puVar4);
  }
  if ((void *)param_1[0x53] != (void *)0x0) {
    operator_delete((void *)param_1[0x53]);
  }
  if ((void *)param_1[0x50] != (void *)0x0) {
    operator_delete((void *)param_1[0x50]);
  }
  if ((void *)param_1[0x4d] != (void *)0x0) {
    operator_delete((void *)param_1[0x4d]);
  }
  if ((void *)param_1[0x4a] != (void *)0x0) {
    operator_delete((void *)param_1[0x4a]);
  }
  puVar2 = (undefined4 *)(param_1 + 0x48);
  while (puVar2 != param_1 + 0x42) {
    while( true ) {
      puVar2 = (undefined4 *)(puVar2 + -3);
      if ((void *)*puVar2 == (void *)0x0) break;
      operator_delete((void *)*puVar2);
      if (puVar2 == param_1 + 0x42) goto LAB_00030aea;
    }
  }
LAB_00030aea:
  if ((void *)param_1[0x3f] != (void *)0x0) {
    operator_delete((void *)param_1[0x3f]);
  }
  pvVar1 = (void *)((void *)param_1[0x35]);
  while (pvVar1 != (void *)0x0) {
    FUN_0002f410((undefined4)(param_1 + 0x33),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar3);
  }
  pvVar1 = (void *)((void *)param_1[0x30]);
  pvVar3 = (void *)((void *)param_1[0x31]);
  if (pvVar1 != pvVar3) {
    do {
      puVar2 = (undefined4 *)((undefined4 *)((int)pvVar1 + 0x18));
      pvVar1 = (void *)((void *)((int)pvVar1 + 0x24));
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete((void *)*puVar2);
      }
    } while (pvVar3 != pvVar1);
    pvVar3 = (void *)((void *)param_1[0x30]);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if ((void *)param_1[0x2d] != (void *)0x0) {
    operator_delete((void *)param_1[0x2d]);
  }
  pvVar1 = (void *)((void *)param_1[0x24]);
  while (pvVar1 != (void *)0x0) {
    FUN_000308dc((undefined4)(param_1 + 0x22),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar3 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar3);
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

