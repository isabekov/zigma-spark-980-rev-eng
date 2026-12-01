
void FUN_000b5bcc(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  
  pvVar9 = (void *)((void *)*param_1);
  pvVar5 = (void *)((void *)param_1[1]);
  iVar3 = (int)pvVar5 - (int)pvVar9;
  uVar7 = iVar3 >> 3;
  if (uVar7 == 0) {
    uVar7 = 8;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x1fffffff < uVar7 * 2)) {
    uVar7 = 0xfffffff8;
  }
  else {
    iVar6 = 8;
    pvVar1 = (void *)((void *)0x0);
    iVar8 = 0;
    if (uVar7 * 2 == 0) goto LAB_000b5c14;
    uVar7 = uVar7 << 4;
  }
  pvVar1 = (void *)(operator_new(uVar7));
  pvVar5 = (void *)((void *)param_1[1]);
  pvVar9 = (void *)((void *)*param_1);
  iVar8 = uVar7 + (int)pvVar1;
  iVar6 = (int)pvVar1 + 8;
  iVar3 = (int)pvVar5 - (int)pvVar9;
LAB_000b5c14:
  puVar4 = (undefined4 *)((undefined4 *)((int)pvVar1 + iVar3));
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
  }
  if (pvVar9 != pvVar5) {
    iVar3 = (int)pvVar9 + 8;
    puVar4 = (undefined4 *)((undefined4 *)((int)pvVar1 + 4));
    uVar7 = (int)pvVar5 - iVar3;
    pvVar5 = (void *)(pvVar1);
    do {
      if (pvVar5 != (void *)0x0) {
        uVar2 = *(undefined4 *)(iVar3 + -4);
        puVar4[-1] = *(undefined4 *)(iVar3 + -8);
        *puVar4 = uVar2;
        puVar4[-1] = *(undefined4 *)(iVar3 + -8);
        *(undefined4 *)((int)pvVar5 + 4) = *(undefined4 *)(iVar3 + -4);
      }
      puVar4 = (undefined4 *)(puVar4 + 2);
      pvVar5 = (void *)((void *)((int)pvVar5 + 8));
      iVar3 = iVar3 + 8;
    } while (puVar4 != (undefined4 *)(uVar7 + 0xc + (int)pvVar1));
    iVar6 = (int)pvVar1 + (uVar7 & 0xfffffff8) + 0x10;
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = iVar6;
  param_1[2] = iVar8;
  return;
}

