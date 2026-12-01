
undefined4 FUN_00066eec(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *local_34 [2];
  
  if (param_2 != 0) {
    return 0;
  }
  if (param_3 == 0) {
    piVar1 = (int *)(*(int **)(param_1 + 0x1ca8));
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar3 = *piVar1;
    *(undefined1 *)(param_1 + 0x1cac) = 1;
    if (iVar3 != 0) {
      std__thread__join();
      piVar1 = (int *)(*(int **)(param_1 + 0x1ca8));
      if (piVar1 == (int *)0x0) goto LAB_00066fde;
      if (*piVar1 != 0) {
LAB_00067014:
                    /* WARNING: Subroutine does not return */
        std__terminate();
      }
    }
    operator_delete_ov2(piVar1,4);
LAB_00066fde:
    *(undefined4 *)(param_1 + 0x1ca8) = 0;
    return 0;
  }
  piVar1 = (int *)(*(int **)(param_1 + 0x1ca8));
  if (piVar1 == (int *)0x0) goto LAB_00066f2a;
  iVar3 = *piVar1;
  *(undefined1 *)(param_1 + 0x1cac) = 1;
  if (iVar3 == 0) {
LAB_00066f1c:
    operator_delete_ov2(piVar1,4);
  }
  else {
    std__thread__join();
    piVar1 = (int *)(*(int **)(param_1 + 0x1ca8));
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) goto LAB_00067014;
      goto LAB_00066f1c;
    }
  }
  *(undefined4 *)(param_1 + 0x1ca8) = 0;
LAB_00066f2a:
  *(undefined1 *)(param_1 + 0x1cac) = 0;
  puVar2 = (undefined4 *)(operator_new(4));
  *puVar2 = 0;
  iVar8 = param_4[5];
  iVar7 = param_4[4];
  iVar6 = param_4[3];
  iVar5 = param_4[2];
  iVar4 = param_4[1];
  iVar3 = *param_4;
  local_34[0] = (int *)(operator_new(0x28));
  local_34[0][1] = iVar8;
  local_34[0][2] = iVar7;
  local_34[0][3] = iVar6;
  *local_34[0] = (int)&DAT_00463fa8;
  local_34[0][4] = iVar5;
  local_34[0][5] = iVar4;
  local_34[0][6] = iVar3;
  local_34[0][7] = param_1;
  local_34[0][8] = 0x823e9;
  local_34[0][9] = 0;
  std__thread___M_start_thread(puVar2,local_34,pthread_create);
  if (local_34[0] != (int *)0x0) {
    (**(code **)(*local_34[0] + 4))();
  }
  *(undefined4 **)(param_1 + 0x1ca8) = (undefined4 *)(puVar2);
  return 0;
}

