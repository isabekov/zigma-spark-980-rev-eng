
int FUN_00108af8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))();
  }
  if (*(void **)(param_1 + 0x178) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x178));
  }
  if (*(void **)(param_1 + 0x118) != (void *)(param_1 + 0x120)) {
    operator_delete(*(void **)(param_1 + 0x118));
  }
  pcVar1 = (undefined1 *)(*(code **)(param_1 + 0xf8));
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1 + 0xf0,param_1 + 0xf0,3,pcVar1,param_4);
  }
  if (*(code **)(param_1 + 0xe8) != (code *)0x0) {
    (**(code **)(param_1 + 0xe8))(param_1 + 0xe0,param_1 + 0xe0,3);
  }
  if (*(code **)(param_1 + 0xd8) != (code *)0x0) {
    (**(code **)(param_1 + 0xd8))(param_1 + 0xd0,param_1 + 0xd0,3);
  }
  pvVar4 = (void *)(*(void **)(param_1 + 0xb4));
  pvVar5 = (void *)(*(void **)(param_1 + 0xb8));
  if (pvVar4 != pvVar5) {
    pvVar2 = (void *)((void *)((int)pvVar4 + 8));
    do {
      if (pvVar2 != *(void **)((int)pvVar2 + -8)) {
        operator_delete(*(void **)((int)pvVar2 + -8));
      }
      pvVar4 = (void *)((void *)((int)pvVar4 + 0x18));
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x18));
    } while (pvVar5 != pvVar4);
    pvVar5 = (void *)(*(void **)(param_1 + 0xb4));
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  if (*(void **)(param_1 + 0xa8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xa8));
  }
  puVar3 = (undefined4 *)((undefined4 *)(param_1 + 0x9c));
  while (puVar3 != (undefined4 *)(param_1 + 0x84)) {
    while( true ) {
      puVar3 = (undefined4 *)(puVar3 + -3);
      if ((void *)*puVar3 == (void *)0x0) break;
      operator_delete((void *)*puVar3);
      if (puVar3 == (undefined4 *)(param_1 + 0x84)) goto LAB_00108ba6;
    }
  }
LAB_00108ba6:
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
  FUN_00107da0((undefined4 *)((undefined4 *)(param_1 + 0x48)));
  FUN_00108138((undefined4 *)((undefined4 *)(param_1 + 0x3c)));
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x30));
  }
  FUN_0002fc74((undefined4)(param_1 + 0x10),(void *)(*(void **)(param_1 + 0x18)));
  return param_1;
}

