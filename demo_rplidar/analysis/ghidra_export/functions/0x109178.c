
int FUN_00109178(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int **)(param_1 + 8));
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) == RoomDynamicSegmentDemo_vf01 + 1) {
      operator_delete_ov2(piVar1,4);
    }
    else {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(void **)(param_1 + 0x9d0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x9d0));
  }
  if (*(void **)(param_1 + 0x9b4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x9b4));
  }
  FUN_0002fc74((undefined4)(param_1 + 0x87c),(void *)(*(void **)(param_1 + 0x884)));
  FUN_0002fc74((undefined4)(param_1 + 0x864),(void *)(*(void **)(param_1 + 0x86c)));
  FUN_0002fc74((undefined4)(param_1 + 0x84c),(void *)(*(void **)(param_1 + 0x854)));
  FUN_0002fc74((undefined4)(param_1 + 0x834),(void *)(*(void **)(param_1 + 0x83c)));
  FUN_00107da0((undefined4 *)((undefined4 *)(param_1 + 0x5a0)));
  if (*(void **)(param_1 + 0x594) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x594));
  }
  if (*(void **)(param_1 + 0x588) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x588));
  }
  if (*(void **)(param_1 + 0x57c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x57c));
  }
  if (*(void **)(param_1 + 0x570) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x570));
  }
  if (*(void **)(param_1 + 0x564) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x564));
  }
  if (*(void **)(param_1 + 0x52c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x52c));
  }
  if (*(void **)(param_1 + 0x520) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x520));
  }
  if (*(void **)(param_1 + 0x514) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x514));
  }
  if (*(code **)(param_1 + 0x508) != (code *)0x0) {
    (**(code **)(param_1 + 0x508))(param_1 + 0x500,param_1 + 0x500,3);
  }
  if (*(void **)(param_1 + 0x4b8) != (void *)(param_1 + 0x4c0)) {
    operator_delete(*(void **)(param_1 + 0x4b8));
  }
  if (*(void **)(param_1 + 0x380) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x380));
  }
  FUN_0002fc74((undefined4)(param_1 + 0x368),(void *)(*(void **)(param_1 + 0x370)));
  FUN_0002fc74((undefined4)(param_1 + 0x350),(void *)(*(void **)(param_1 + 0x358)));
  FUN_0002fc74((undefined4)(param_1 + 0x338),(void *)(*(void **)(param_1 + 0x340)));
  FUN_0002fc74((undefined4)(param_1 + 800),(void *)(*(void **)(param_1 + 0x328)));
  FUN_00107da0((undefined4 *)((undefined4 *)(param_1 + 0x8c)));
  if (*(void **)(param_1 + 0x80) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x80));
  }
  if (*(void **)(param_1 + 0x74) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x74));
  }
  if (*(void **)(param_1 + 0x68) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x68));
  }
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x5c));
  }
  if (*(void **)(param_1 + 0x50) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x50));
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x44));
  }
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x38));
  }
  return param_1;
}

