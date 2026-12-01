
int FUN_0019e090(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x150));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x150));
  puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x30));
  while (puVar3 != (undefined4 *)0x0) {
    pvVar2 = (void *)((void *)*puVar3);
    *(undefined4 *)(param_1 + 0x30) = puVar3[1];
    if (pvVar2 != (void *)0x0) {
      operator_delete_f71457(pvVar2);
    }
    operator_delete_ov2(puVar3,8);
    puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x30));
  }
  pvVar2 = (void *)(*(void **)(param_1 + 4));
  if (pvVar2 != (void *)0x0) {
    puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x18));
    puVar6 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x28) + 4));
    if (puVar3 < puVar6) {
      puVar7 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x28) + -0x18));
      puVar5 = (undefined4 *)(puVar3 + 1);
      bVar9 = puVar5 <= puVar7;
      bVar8 = puVar7 == puVar5;
      if (bVar9 && !bVar8) {
        bVar9 = (undefined4 *)0x1a < puVar6;
        bVar8 = puVar6 == (undefined4 *)0x1b;
      }
      if (!bVar9 || bVar8) goto LAB_0019e152;
      do {
        puVar4 = (undefined4 *)(puVar3 + 8);
        HintPreloadData(puVar3 + 0xe);
        operator_delete((void *)*puVar3);
        operator_delete((void *)puVar3[1]);
        operator_delete((void *)puVar3[2]);
        operator_delete((void *)puVar3[3]);
        operator_delete((void *)puVar3[4]);
        operator_delete((void *)puVar3[5]);
        operator_delete((void *)puVar3[6]);
        operator_delete((void *)puVar3[7]);
        puVar5 = (undefined4 *)(puVar3 + 9);
        puVar3 = (undefined4 *)(puVar4);
      } while (puVar5 < puVar7);
      operator_delete((void *)*puVar4);
      puVar3 = (undefined4 *)(puVar5);
      while (puVar3 < puVar6) {
        puVar5 = (undefined4 *)(puVar3 + 1);
LAB_0019e152:
        operator_delete((void *)*puVar3);
        puVar3 = (undefined4 *)(puVar5);
      }
      pvVar2 = (void *)(*(void **)(param_1 + 4));
    }
    operator_delete(pvVar2);
  }
  return param_1;
}

