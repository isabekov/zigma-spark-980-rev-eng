
void FUN_000ff51c(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  void *local_2c;
  int *local_28;
  int *local_24;
  
  piVar9 = (int *)(param_1 + 0x1f);
  FUN_000fbb90((int *)(piVar9),(int *)(param_1));
  puVar10 = (undefined4 *)((undefined4 *)param_1[0x23]);
  puVar11 = (undefined4 *)((undefined4 *)param_1[0x22]);
  for (puVar5 = (undefined4 *)(puVar11); puVar5 != puVar10; puVar5 = (undefined4 *)(puVar5 + 0x4b)) {
    FUN_000ffaf8((undefined4 *)(puVar5));
  }
  piVar1 = (int *)((int *)param_1[0x20]);
  param_1[0x23] = (int)puVar11;
  local_2c = (void *)((void *)0x0);
  local_28 = (int *)((int *)0x0);
  local_24 = (int *)((int *)0x0);
  piVar6 = (int *)((int *)param_1[0x1f]);
  if (piVar1 != (int *)param_1[0x1f]) {
    do {
      while( true ) {
        piVar7 = (int *)(piVar6 + 1);
        if (BITCAST(float, param_1[0x1b]) <= *(float *)(param_1[0xc] + *piVar6 * 4)) break;
LAB_000ff56e:
        piVar6 = (int *)(piVar7);
        if (piVar1 == piVar7) goto LAB_000ff5a6;
      }
      if (local_28 == local_24) {
        FUN_000fac28((int *)((int *)&local_2c),(undefined4 *)(piVar6));
        piVar1 = (int *)((int *)param_1[0x20]);
        goto LAB_000ff56e;
      }
      if (local_28 != (int *)0x0) {
        *local_28 = *piVar6;
      }
      local_28 = (int *)(local_28 + 1);
      piVar6 = (int *)(piVar7);
    } while (piVar1 != piVar7);
  }
LAB_000ff5a6:
  FUN_000fbb90((int *)(piVar9),(int *)((int *)&local_2c));
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  FUN_000fbdc8((int)((int)param_1));
  uVar2 = param_1[0x1e];
  if (uVar2 < 3) {
    uVar2 = 3;
  }
  if ((uint)(param_1[0x20] - param_1[0x1f] >> 2) <= uVar2) {
    return;
  }
  FUN_000fd464((int)((int)param_1),(int *)(piVar9));
  if (param_3 == 0) {
    FUN_000fd834((int)((int)param_1));
    puVar3 = (uint *)((uint *)param_1[0x23]);
    puVar4 = (uint *)(puVar3);
    puVar8 = (uint *)((uint *)param_1[0x22]);
    if ((uint *)param_1[0x22] != puVar3) {
      do {
        puVar4 = (uint *)(puVar8 + 0x4b);
        FUN_001006f4((uint *)(puVar8));
        puVar8 = (uint *)(puVar4);
      } while ((uint *)param_1[0x23] != puVar4);
      puVar3 = (uint *)((uint *)param_1[0x22]);
      puVar4 = (uint *)((uint *)param_1[0x23]);
    }
    if (1 < (uint)(((int)puVar4 - (int)puVar3 >> 2) * -0x69d0369d)) {
      FUN_000fe6ec((int)((int)param_1));
    }
  }
  else {
    FUN_000fdc90((int)((int)param_1),(int *)(piVar9));
    FUN_000fd834((int)((int)param_1));
  }
  FUN_000fc7e4((int *)(param_2),(int *)(param_1 + 0x22));
  return;
}

