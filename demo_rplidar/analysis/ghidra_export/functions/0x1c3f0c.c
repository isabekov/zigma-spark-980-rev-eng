
undefined4 FUN_001c3f0c(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  double in_d0;
  int local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  
  puVar8 = (undefined4 *)(*(undefined4 **)(param_1 + 8));
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 4));
  uVar9 = (int)puVar8 - (int)puVar2;
  local_2c = (undefined4 *)((undefined4 *)0x0);
  local_28 = (undefined4 *)((undefined4 *)0x0);
  local_24 = 0;
  puVar3 = (undefined4 *)((undefined4 *)0x0);
  if ((int)uVar9 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar3 = (undefined4 *)(operator_new(uVar9));
    puVar8 = (undefined4 *)(*(undefined4 **)(param_1 + 8));
    puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 4));
  }
  local_24 = (int)puVar3 + uVar9;
  local_28 = (undefined4 *)(puVar3);
  if (puVar2 != puVar8) {
    puVar4 = (undefined4 *)(puVar3);
    puVar6 = (undefined4 *)(puVar2);
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
      }
      puVar6 = (undefined4 *)(puVar6 + 2);
      puVar4 = (undefined4 *)(puVar4 + 2);
    } while (puVar6 != puVar8);
    local_28 = (undefined4 *)((undefined4 *)((int)puVar3 + ((int)puVar6 - (int)(puVar2 + 2) & 0xfffffff8U) + 8));
  }
  local_34 = *param_2;
  local_30 = param_2[1];
  local_2c = (undefined4 *)(puVar3);
  bVar1 = FUN_001a3840((undefined4 *)(&local_2c),(int *)(&local_34));
  if (local_2c != (undefined4 *)0x0) {
    operator_delete(local_2c);
  }
  if (bVar1) {
    return 1;
  }
  piVar7 = (int *)(*(int **)(param_1 + 8));
  if (piVar7 == *(int **)(param_1 + 0xc)) {
    FUN_00054170((undefined4 *)((undefined4 *)(param_1 + 4)),(undefined4 *)(param_2),(undefined4)(*(int **)(param_1 + 0xc)),(undefined4)(piVar7));
  }
  else {
    if (piVar7 != (int *)0x0) {
      iVar5 = param_2[1];
      *piVar7 = *param_2;
      piVar7[1] = iVar5;
    }
    *(int **)(param_1 + 8) = (int *)(piVar7 + 2);
  }
  *(double *)(param_1 + 0x38) = *(double *)(param_1 + 0x38) + in_d0 * in_d0;
  return 0;
}

