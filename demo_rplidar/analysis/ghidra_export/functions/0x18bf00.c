
/* WARNING: Removing unreachable block (ram,0x0018c0d4) */
/* WARNING: Removing unreachable block (ram,0x0018c0e0) */
/* WARNING: Removing unreachable block (ram,0x0018c0ec) */
/* WARNING: Removing unreachable block (ram,0x0018c0ce) */

void FUN_0018bf00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  
  if (*(char *)(param_1 + 100) == '\0') {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  piVar8 = (int *)(*(int **)(param_1 + 0x44));
  piVar10 = (int *)(*(int **)(param_1 + 0x48));
  piVar7 = (int *)(*(int **)(param_1 + 0x4c));
  piVar5 = (int *)(*(int **)(param_1 + 0x3c));
  while (piVar7 != piVar5) {
    FUN_0018bc7c((int)(param_1),(int *)(piVar5));
    piVar5 = (int *)(piVar5 + 6);
    if (piVar8 == piVar5) {
      piVar10 = (int *)(piVar10 + 1);
      piVar5 = (int *)((int *)*piVar10);
      piVar8 = (int *)(piVar5 + 0x7e);
    }
  }
  piVar5 = (int *)(*(int **)(param_1 + 0x48));
  piVar7 = (int *)(*(int **)(param_1 + 0x58));
  iVar1 = *(int *)(param_1 + 0x3c);
  piVar10 = (int *)(piVar5 + 1);
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  if (piVar10 < piVar7) {
    piVar8 = (int *)(piVar10);
  }
  iVar12 = *(int *)(param_1 + 0x4c);
  iVar3 = *(int *)(param_1 + 0x44);
  iVar11 = *(int *)(param_1 + 0x50);
  piVar9 = (int *)(piVar10);
  while (piVar9 < piVar7) {
    piVar9 = (int *)(piVar8 + 1);
    iVar4 = *piVar8;
    pvVar6 = (void *)((void *)(iVar4 + 8));
    do {
      if (*(void **)((int)pvVar6 + -8) != pvVar6) {
        operator_delete(*(void **)((int)pvVar6 + -8));
      }
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x18));
      piVar8 = (int *)(piVar9);
    } while (pvVar6 != (void *)(iVar4 + 0x200));
  }
  if (piVar5 == piVar7) {
    if (iVar1 != iVar12) {
      pvVar6 = (void *)((void *)(iVar1 + 8));
      iVar11 = iVar1;
      do {
        if (*(void **)((int)pvVar6 + -8) != pvVar6) {
          operator_delete(*(void **)((int)pvVar6 + -8));
        }
        iVar11 = iVar11 + 0x18;
        pvVar6 = (void *)((void *)((int)pvVar6 + 0x18));
      } while (iVar12 != iVar11);
    }
  }
  else {
    if (iVar1 != iVar3) {
      pvVar6 = (void *)((void *)(iVar1 + 8));
      iVar4 = iVar1;
      do {
        if (*(void **)((int)pvVar6 + -8) != pvVar6) {
          operator_delete(*(void **)((int)pvVar6 + -8));
        }
        iVar4 = iVar4 + 0x18;
        pvVar6 = (void *)((void *)((int)pvVar6 + 0x18));
      } while (iVar3 != iVar4);
    }
    if (iVar12 != iVar11) {
      pvVar6 = (void *)((void *)(iVar11 + 8));
      do {
        if (*(void **)((int)pvVar6 + -8) != pvVar6) {
          operator_delete(*(void **)((int)pvVar6 + -8));
        }
        iVar11 = iVar11 + 0x18;
        pvVar6 = (void *)((void *)((int)pvVar6 + 0x18));
      } while (iVar12 != iVar11);
    }
  }
  piVar8 = (int *)((int *)(*(int *)(param_1 + 0x58) + 4));
  if (piVar10 < piVar8) {
    piVar7 = (int *)((int *)(*(int *)(param_1 + 0x58) + -0x18));
    if ((int *)((int)piVar5 + 5) <= piVar8 && (piVar5 + 2 < piVar7 && &DAT_0000001c <= piVar8)) {
      piVar9 = (int *)(piVar5 + 9);
      do {
        piVar10 = (int *)(piVar9);
        HintPreloadData(piVar10 + 6);
        operator_delete((void *)piVar10[-8]);
        operator_delete((void *)piVar10[-7]);
        operator_delete((void *)piVar10[-6]);
        operator_delete((void *)piVar10[-5]);
        operator_delete((void *)piVar10[-4]);
        operator_delete((void *)piVar10[-3]);
        operator_delete((void *)piVar10[-2]);
        operator_delete((void *)piVar10[-1]);
        piVar9 = (int *)(piVar10 + 8);
      } while (piVar10 + 1 < piVar7);
    }
    do {
      piVar7 = (int *)(piVar10 + 1);
      operator_delete((void *)*piVar10);
      piVar10 = (int *)(piVar7);
    } while (piVar7 < piVar8);
  }
  *(int *)(param_1 + 0x4c) = iVar1;
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  *(int *)(param_1 + 0x54) = iVar3;
  *(int **)(param_1 + 0x58) = (int *)(piVar5);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if ((*(char *)(param_1 + 100) != '\0') && (iVar1 = std____basic_file_char___is_open(), iVar1 != 0)
     ) {
    std__ostream__flush();
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c));
  return;
}

