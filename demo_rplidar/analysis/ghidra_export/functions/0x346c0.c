
void FUN_000346c0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  undefined4 uVar13;
  void *pvVar14;
  bool bVar15;
  
  pvVar12 = (void *)((void *)*param_1);
  pvVar14 = (void *)((void *)param_1[1]);
  iVar5 = (int)pvVar14 - (int)pvVar12;
  uVar10 = iVar5 >> 4;
  if (uVar10 == 0) {
    uVar10 = 0x10;
  }
  else if ((CARRY4(uVar10,uVar10)) || (0xfffffff < uVar10 * 2)) {
    uVar10 = 0xfffffff0;
  }
  else {
    puVar8 = (undefined4 *)((undefined4 *)&DAT_00000010);
    iVar11 = 0;
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    if (uVar10 * 2 == 0) goto LAB_00034706;
    uVar10 = uVar10 << 5;
  }
  puVar1 = (undefined4 *)(operator_new(uVar10));
  pvVar14 = (void *)((void *)param_1[1]);
  pvVar12 = (void *)((void *)*param_1);
  iVar11 = uVar10 + (int)puVar1;
  puVar8 = (undefined4 *)(puVar1 + 4);
  iVar5 = (int)pvVar14 - (int)pvVar12;
LAB_00034706:
  puVar6 = (undefined4 *)((undefined4 *)((int)puVar1 + iVar5));
  if (puVar6 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    uVar13 = *param_2;
    uVar9 = param_2[1];
    *puVar6 = *param_2;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    *puVar6 = uVar13;
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    puVar6[1] = uVar9;
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
  }
  if (pvVar12 != pvVar14) {
    pvVar7 = (void *)((void *)((int)pvVar12 + 0x10));
    puVar6 = (undefined4 *)(puVar1);
    puVar8 = (undefined4 *)(puVar1);
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)((int)pvVar7 + -8);
        uVar3 = *(undefined4 *)((int)pvVar7 + -0xc);
        uVar2 = *(undefined4 *)((int)pvVar7 + -0x10);
        puVar8[3] = *(undefined4 *)((int)pvVar7 + -4);
        puVar8[2] = uVar4;
        puVar8[1] = uVar3;
        *puVar8 = uVar2;
        *puVar8 = *(undefined4 *)((int)pvVar7 + -0x10);
        puVar8[1] = *(undefined4 *)((int)pvVar7 + -0xc);
        puVar8[2] = *(undefined4 *)((int)pvVar7 + -8);
        puVar8[3] = *(undefined4 *)((int)pvVar7 + -4);
      }
      bVar15 = pvVar14 != pvVar7;
      puVar6 = (undefined4 *)(puVar6 + 4);
      pvVar7 = (void *)((void *)((int)pvVar7 + 0x10));
      puVar8 = (undefined4 *)(puVar8 + 4);
    } while (bVar15);
    puVar8 = (undefined4 *)((undefined4 *)
             (((int)pvVar14 - ((int)pvVar12 + 0x10) & 0xfffffff0U) + 0x20 + (int)puVar1));
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar8;
  param_1[2] = iVar11;
  return;
}

