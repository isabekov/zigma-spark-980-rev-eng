
void FUN_000e7874(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  void *pvVar11;
  
  pvVar11 = (void *)((void *)*param_1);
  pvVar6 = (void *)((void *)param_1[1]);
  iVar4 = (int)pvVar6 - (int)pvVar11;
  uVar8 = iVar4 >> 3;
  if (uVar8 == 0) {
    uVar8 = 8;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x1fffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff8;
  }
  else {
    iVar7 = 8;
    pvVar1 = (void *)((void *)0x0);
    iVar9 = 0;
    if (uVar8 * 2 == 0) goto LAB_000e78bc;
    uVar8 = uVar8 << 4;
  }
  pvVar1 = (void *)(operator_new(uVar8));
  pvVar6 = (void *)((void *)param_1[1]);
  pvVar11 = (void *)((void *)*param_1);
  iVar9 = uVar8 + (int)pvVar1;
  iVar7 = (int)pvVar1 + 8;
  iVar4 = (int)pvVar6 - (int)pvVar11;
LAB_000e78bc:
  puVar5 = (undefined4 *)((undefined4 *)((int)pvVar1 + iVar4));
  if (puVar5 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar10 = *param_2;
    uVar3 = param_2[1];
    *puVar5 = *param_2;
    puVar5[1] = uVar2;
    *puVar5 = uVar10;
    puVar5[1] = uVar3;
  }
  if (pvVar11 != pvVar6) {
    iVar4 = (int)pvVar11 + 8;
    puVar5 = (undefined4 *)((undefined4 *)((int)pvVar1 + 4));
    uVar8 = (int)pvVar6 - iVar4;
    pvVar6 = (void *)(pvVar1);
    do {
      if (pvVar6 != (void *)0x0) {
        uVar2 = *(undefined4 *)(iVar4 + -4);
        puVar5[-1] = *(undefined4 *)(iVar4 + -8);
        *puVar5 = uVar2;
        puVar5[-1] = *(undefined4 *)(iVar4 + -8);
        *(undefined4 *)((int)pvVar6 + 4) = *(undefined4 *)(iVar4 + -4);
      }
      puVar5 = (undefined4 *)(puVar5 + 2);
      pvVar6 = (void *)((void *)((int)pvVar6 + 8));
      iVar4 = iVar4 + 8;
    } while (puVar5 != (undefined4 *)(uVar8 + 0xc + (int)pvVar1));
    iVar7 = (int)pvVar1 + (uVar8 & 0xfffffff8) + 0x10;
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = iVar7;
  param_1[2] = iVar9;
  return;
}

