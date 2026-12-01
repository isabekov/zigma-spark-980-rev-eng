
void FUN_000b5ac0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  bool bVar13;
  
  pvVar12 = (void *)((void *)*param_1);
  pvVar9 = (void *)((void *)param_1[1]);
  iVar4 = (int)pvVar9 - (int)pvVar12;
  uVar10 = iVar4 >> 4;
  if (uVar10 == 0) {
    uVar10 = 0x10;
  }
  else if ((CARRY4(uVar10,uVar10)) || (0xfffffff < uVar10 * 2)) {
    uVar10 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)((undefined4 *)&DAT_00000010);
    iVar11 = 0;
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    if (uVar10 * 2 == 0) goto LAB_000b5b08;
    uVar10 = uVar10 << 5;
  }
  puVar1 = (undefined4 *)(operator_new(uVar10));
  pvVar9 = (void *)((void *)param_1[1]);
  pvVar12 = (void *)((void *)*param_1);
  iVar11 = uVar10 + (int)puVar1;
  puVar7 = (undefined4 *)(puVar1 + 4);
  iVar4 = (int)pvVar9 - (int)pvVar12;
LAB_000b5b08:
  puVar3 = (undefined4 *)((undefined4 *)((int)puVar1 + iVar4));
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar8 = param_2[2];
    uVar5 = param_2[3];
    *puVar3 = *param_2;
    puVar3[1] = uVar2;
    puVar3[2] = uVar8;
    puVar3[3] = uVar5;
  }
  if (pvVar12 != pvVar9) {
    pvVar6 = (void *)((void *)((int)pvVar12 + 0x10));
    puVar3 = (undefined4 *)(puVar1);
    puVar7 = (undefined4 *)(puVar1);
    do {
      if (puVar3 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)((int)pvVar6 + -0xc);
        uVar5 = *(undefined4 *)((int)pvVar6 + -4);
        *puVar7 = *(undefined4 *)((int)pvVar6 + -0x10);
        puVar7[1] = uVar2;
        *puVar7 = *(undefined4 *)((int)pvVar6 + -0x10);
        puVar7[1] = *(undefined4 *)((int)pvVar6 + -0xc);
        uVar2 = *(undefined4 *)((int)pvVar6 + -8);
        puVar7[3] = uVar5;
        puVar7[2] = uVar2;
      }
      bVar13 = pvVar9 != pvVar6;
      puVar3 = (undefined4 *)(puVar3 + 4);
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x10));
      puVar7 = (undefined4 *)(puVar7 + 4);
    } while (bVar13);
    puVar7 = (undefined4 *)((undefined4 *)
             (((int)pvVar9 - ((int)pvVar12 + 0x10) & 0xfffffff0U) + 0x20 + (int)puVar1));
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar7;
  param_1[2] = iVar11;
  return;
}

