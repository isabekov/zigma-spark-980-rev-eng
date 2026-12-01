
void FUN_000a2b80(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 uVar11;
  void *pvVar12;
  void *pvVar13;
  uint uVar14;
  undefined4 uVar15;
  
  pvVar10 = (void *)((void *)*param_1);
  pvVar13 = (void *)((void *)param_1[1]);
  iVar8 = (int)pvVar13 - (int)pvVar10;
  uVar1 = iVar8 >> 4;
  if (uVar1 == 0) {
    uVar14 = 0x10;
  }
  else if ((CARRY4(uVar1,uVar1)) || (0xfffffff < uVar1 * 2)) {
    uVar14 = 0xfffffff0;
  }
  else {
    uVar14 = 0;
    pvVar2 = (void *)((void *)0x0);
    if (uVar1 * 2 == 0) goto LAB_000a2bba;
    uVar14 = uVar1 << 5;
  }
  pvVar2 = (void *)(operator_new(uVar14));
  pvVar10 = (void *)((void *)*param_1);
  pvVar13 = (void *)((void *)param_1[1]);
  iVar8 = (int)pvVar13 - (int)pvVar10;
LAB_000a2bba:
  puVar9 = (undefined4 *)((undefined4 *)((int)pvVar2 + iVar8));
  if (puVar9 != (undefined4 *)0x0) {
    uVar3 = *param_2;
    uVar5 = param_2[1];
    uVar11 = param_2[2];
    uVar15 = puVar9[3];
    uVar4 = *puVar9;
    uVar6 = puVar9[1];
    param_2[2] = 0;
    uVar7 = param_2[3];
    *param_2 = uVar4;
    param_2[1] = uVar6;
    puVar9[2] = uVar11;
    puVar9[3] = uVar7;
    pvVar10 = (void *)((void *)*param_1);
    pvVar13 = (void *)((void *)param_1[1]);
    *puVar9 = uVar3;
    puVar9[1] = uVar5;
    param_2[3] = uVar15;
  }
  if (pvVar10 == pvVar13) {
    iVar8 = (int)pvVar2 + 0x10;
  }
  else {
    pvVar12 = (void *)(pvVar2);
    while( true ) {
      if (pvVar12 != (void *)0x0) {
        *(undefined4 *)((int)pvVar12 + 8) = 0;
        if (*(code **)((int)pvVar10 + 8) != (code *)0x0) {
          (**(code **)((int)pvVar10 + 8))(pvVar12,pvVar10,2);
          uVar3 = *(undefined4 *)((int)pvVar10 + 8);
          *(undefined4 *)((int)pvVar12 + 0xc) = *(undefined4 *)((int)pvVar10 + 0xc);
          *(undefined4 *)((int)pvVar12 + 8) = uVar3;
        }
      }
      pvVar10 = (void *)((void *)((int)pvVar10 + 0x10));
      if (pvVar10 == pvVar13) break;
      pvVar12 = (void *)((void *)((int)pvVar12 + 0x10));
    }
    pvVar10 = (void *)((void *)*param_1);
    iVar8 = (int)pvVar12 + 0x20;
    pvVar13 = (void *)((void *)param_1[1]);
    if (pvVar10 != pvVar13) {
      do {
        if (*(code **)((int)pvVar10 + 8) != (code *)0x0) {
          (**(code **)((int)pvVar10 + 8))(pvVar10,pvVar10,3);
        }
        pvVar10 = (void *)((void *)((int)pvVar10 + 0x10));
      } while (pvVar13 != pvVar10);
      pvVar13 = (void *)((void *)*param_1);
    }
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  *param_1 = (int)pvVar2;
  param_1[2] = (int)pvVar2 + uVar14;
  param_1[1] = iVar8;
  return;
}

