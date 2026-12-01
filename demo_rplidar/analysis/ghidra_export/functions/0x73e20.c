
/* WARNING: Removing unreachable block (ram,0x00073f82) */

int * FUN_00073e20(int *param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  bool bVar12;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd));
  std__condition_variable__notify_all();
  iVar7 = param_1[1];
  for (iVar1 = *param_1; iVar1 != iVar7; iVar1 = iVar1 + 4) {
    std__thread__join();
  }
  if ((int *)param_1[0x22] != param_1 + 0x24) {
    operator_delete((int *)param_1[0x22]);
  }
  std__condition_variable___condition_variable((condition_variable *)(param_1 + 0x14));
  local_38 = param_1[5];
  local_34 = param_1[6];
  local_30 = param_1[7];
  local_2c = param_1[8];
  local_28 = param_1[9];
  local_24 = param_1[10];
  local_20 = param_1[0xb];
  local_1c = param_1[0xc];
  FUN_00073cc0((undefined4)(param_1 + 3),(int *)(&local_38),(int *)(&local_28));
  pvVar2 = (void *)((void *)param_1[3]);
  if (pvVar2 != (void *)0x0) {
    puVar5 = (undefined4 *)((undefined4 *)param_1[8]);
    puVar9 = (undefined4 *)((undefined4 *)(param_1[0xc] + 4));
    if (puVar5 < puVar9) {
      puVar10 = (undefined4 *)((undefined4 *)(param_1[0xc] + -0x18));
      puVar8 = (undefined4 *)(puVar5 + 1);
      bVar12 = puVar8 <= puVar10;
      bVar11 = puVar10 == puVar8;
      if (bVar12 && !bVar11) {
        bVar12 = (undefined4 *)0x1a < puVar9;
        bVar11 = puVar9 == (undefined4 *)0x1b;
      }
      if (!bVar12 || bVar11) goto LAB_00073f46;
      do {
        puVar6 = (undefined4 *)(puVar5 + 8);
        HintPreloadData(puVar5 + 0xe);
        operator_delete((void *)*puVar5);
        operator_delete((void *)puVar5[1]);
        operator_delete((void *)puVar5[2]);
        operator_delete((void *)puVar5[3]);
        operator_delete((void *)puVar5[4]);
        operator_delete((void *)puVar5[5]);
        operator_delete((void *)puVar5[6]);
        operator_delete((void *)puVar5[7]);
        puVar8 = (undefined4 *)(puVar5 + 9);
        puVar5 = (undefined4 *)(puVar6);
      } while (puVar8 < puVar10);
      operator_delete((void *)*puVar6);
      puVar5 = (undefined4 *)(puVar8);
      while (puVar5 < puVar9) {
        puVar8 = (undefined4 *)(puVar5 + 1);
LAB_00073f46:
        operator_delete((void *)*puVar5);
        puVar5 = (undefined4 *)(puVar8);
      }
      pvVar2 = (void *)((void *)param_1[3]);
    }
    operator_delete(pvVar2);
  }
  piVar3 = (int *)((int *)*param_1);
  if (piVar3 == (int *)param_1[1]) {
LAB_00073f74:
    if (piVar3 != (int *)0x0) {
      operator_delete(piVar3);
    }
    return (int *)(param_1);
  }
  if (*piVar3 == 0) {
    piVar4 = (int *)(piVar3);
    do {
      piVar4 = (int *)(piVar4 + 1);
      if ((int *)param_1[1] == piVar4) goto LAB_00073f74;
    } while (*piVar4 == 0);
  }
                    /* WARNING: Subroutine does not return */
  std__terminate();
}

