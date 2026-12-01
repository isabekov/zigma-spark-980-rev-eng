
void FUN_000fd834(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  
  piVar2 = (int *)(*(int **)(param_1 + 0x88));
  local_1c = (undefined4 *)((undefined4 *)0x0);
  local_18 = (undefined4 *)((undefined4 *)0x0);
  local_14 = (undefined4 *)((undefined4 *)0x0);
  if (*(int **)(param_1 + 0x8c) != piVar2) {
    do {
      while ((fVar6 = FUN_000ffc58((int)((int)piVar2)), fVar6 < *(float *)(param_1 + 0x68) ||
             (uVar1 = FUN_000ffca4((int *)(piVar2)), uVar1 < *(uint *)(param_1 + 0x78)))) {
LAB_000fd852:
        piVar2 = (int *)(piVar2 + 0x4b);
        if (*(int **)(param_1 + 0x8c) == piVar2) goto LAB_000fd8a2;
      }
      if (local_18 == local_14) {
        FUN_000fcc0c((undefined4 *)(&local_1c),(int *)(piVar2));
        goto LAB_000fd852;
      }
      if (local_18 != (undefined4 *)0x0) {
        FUN_000fc0e8((undefined4 *)(local_18),(int *)(piVar2));
      }
      piVar2 = (int *)(piVar2 + 0x4b);
      local_18 = (undefined4 *)(local_18 + 0x4b);
    } while (*(int **)(param_1 + 0x8c) != piVar2);
  }
LAB_000fd8a2:
  FUN_000fc7e4((int *)((int *)(param_1 + 0x88)),(int *)((int *)&local_1c));
  puVar5 = (undefined4 *)(local_18);
  puVar3 = (undefined4 *)(local_1c);
  if (local_1c != local_18) {
    do {
      puVar4 = (undefined4 *)(puVar3 + 0x4b);
      FUN_000ffaf8((undefined4 *)(puVar3));
      puVar3 = (undefined4 *)(puVar4);
    } while (puVar5 != puVar4);
    puVar5 = (undefined4 *)(local_1c);
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  return;
}

