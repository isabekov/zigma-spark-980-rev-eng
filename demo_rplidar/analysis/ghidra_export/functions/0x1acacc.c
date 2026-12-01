
void FUN_001acacc(int param_1,uint param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  void *pvVar11;
  void *pvVar12;
  
  if (*(uint *)(param_1 + 0x10) != param_2) {
    if (0x3fffffff < param_2 * 3) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(param_2 * 0xc));
    pvVar12 = (void *)((void *)((int)pvVar1 + param_2 * 4));
    pvVar11 = (void *)((void *)(param_2 * 4 + (int)pvVar12));
    puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 4));
    uVar5 = *(uint *)(param_1 + 0x10);
    if (param_2 <= *(uint *)(param_1 + 0x10)) {
      uVar5 = param_2;
    }
    if (uVar5 != 0) {
      puVar3 = (undefined4 *)((undefined4 *)((int)pvVar1 + -4));
      puVar10 = (undefined4 *)((undefined4 *)((int)pvVar12 + -4));
      puVar9 = (undefined4 *)((undefined4 *)((int)pvVar11 + -4));
      puVar8 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 8) + -4));
      puVar4 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0xc) + -4));
      puVar6 = (undefined4 *)(puVar2);
      do {
        puVar7 = (undefined4 *)(puVar6 + 1);
        puVar3 = (undefined4 *)(puVar3 + 1);
        *puVar3 = *puVar6;
        puVar8 = (undefined4 *)(puVar8 + 1);
        puVar10 = (undefined4 *)(puVar10 + 1);
        *puVar10 = *puVar8;
        puVar4 = (undefined4 *)(puVar4 + 1);
        puVar9 = (undefined4 *)(puVar9 + 1);
        *puVar9 = *puVar4;
        puVar6 = (undefined4 *)(puVar7);
      } while (puVar7 != puVar2 + uVar5);
    }
    operator_delete(puVar2);
    *(void **)(param_1 + 4) = (void *)(pvVar1);
    *(void **)(param_1 + 8) = (void *)(pvVar12);
    *(void **)(param_1 + 0xc) = (void *)(pvVar11);
    *(uint *)(param_1 + 0x10) = param_2;
  }
  return;
}

