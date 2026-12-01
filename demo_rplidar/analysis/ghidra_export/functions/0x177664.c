
void FUN_00177664(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  
  pvVar10 = (void *)((void *)*param_1);
  pvVar8 = (void *)((void *)param_1[1]);
  iVar3 = (int)pvVar8 - (int)pvVar10;
  iVar6 = iVar3 >> 3;
  uVar5 = iVar6 * -0x55555555;
  if (uVar5 == 0) {
    uVar5 = 0x18;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0xaaaaaaa < (uint)(iVar6 * 0x55555556))) {
    uVar5 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)((undefined4 *)&DAT_00000018);
    iVar9 = 0;
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    if (iVar6 * 0x55555556 == 0) goto LAB_001776be;
    uVar5 = iVar6 << 4;
  }
  puVar1 = (undefined4 *)(operator_new(uVar5));
  pvVar8 = (void *)((void *)param_1[1]);
  pvVar10 = (void *)((void *)*param_1);
  iVar9 = uVar5 + (int)puVar1;
  puVar7 = (undefined4 *)(puVar1 + 6);
  iVar3 = (int)pvVar8 - (int)pvVar10;
LAB_001776be:
  puVar4 = (undefined4 *)((undefined4 *)((int)puVar1 + iVar3));
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
    uVar2 = param_2[3];
    puVar4[2] = param_2[2];
    puVar4[3] = uVar2;
    uVar2 = param_2[5];
    puVar4[4] = param_2[4];
    puVar4[5] = uVar2;
  }
  if (pvVar8 != pvVar10) {
    iVar6 = (int)pvVar10 + 0x18;
    uVar5 = (int)pvVar8 - iVar6;
    puVar7 = (undefined4 *)(puVar1);
    puVar4 = (undefined4 *)(puVar1);
    while( true ) {
      if (puVar7 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)(iVar6 + -0x14);
        *puVar4 = *(undefined4 *)(iVar6 + -0x18);
        puVar4[1] = uVar2;
        *puVar4 = *(undefined4 *)(iVar6 + -0x18);
        puVar4[1] = *(undefined4 *)(iVar6 + -0x14);
        uVar2 = *(undefined4 *)(iVar6 + -0xc);
        puVar4[2] = *(undefined4 *)(iVar6 + -0x10);
        puVar4[3] = uVar2;
        puVar4[2] = *(undefined4 *)(iVar6 + -0x10);
        puVar4[3] = *(undefined4 *)(iVar6 + -0xc);
        uVar2 = *(undefined4 *)(iVar6 + -8);
        puVar4[5] = *(undefined4 *)(iVar6 + -4);
        puVar4[4] = uVar2;
        puVar4[4] = *(undefined4 *)(iVar6 + -8);
        puVar4[5] = *(undefined4 *)(iVar6 + -4);
      }
      iVar6 = iVar6 + 0x18;
      if (puVar1 + (((uVar5 >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 6 == puVar7 + 6) break;
      puVar7 = (undefined4 *)(puVar7 + 6);
      puVar4 = (undefined4 *)(puVar4 + 6);
    }
    puVar7 = (undefined4 *)(puVar7 + 0xc);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar7;
  param_1[2] = iVar9;
  return;
}

