
void FUN_0002f0c8(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  void *pvVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  
  puVar8 = (undefined4 *)((undefined4 *)*param_1);
  puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar10 = (int)puVar12 - (int)puVar8;
  iVar5 = iVar10 >> 3;
  uVar13 = iVar5 * -0x55555555;
  if (uVar13 == 0) {
    uVar13 = 0x18;
  }
  else if ((CARRY4(uVar13,uVar13)) || (0xaaaaaaa < (uint)(iVar5 * 0x55555556))) {
    uVar13 = 0xfffffff0;
  }
  else {
    uVar13 = 0;
    pvVar1 = (void *)((void *)0x0);
    if (iVar5 * 0x55555556 == 0) goto LAB_0002f10c;
    uVar13 = iVar5 << 4;
  }
  pvVar1 = (void *)(operator_new(uVar13));
  puVar8 = (undefined4 *)((undefined4 *)*param_1);
  puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar10 = (int)puVar12 - (int)puVar8;
LAB_0002f10c:
  puVar2 = (uint *)((uint *)((int)pvVar1 + iVar10));
  if (puVar2 != (uint *)0x0) {
    puVar9 = (undefined1 *)((undefined1 *)*param_2);
    iVar5 = param_2[1];
    *(uint **)((int)pvVar1 + iVar10) = (uint *)(puVar2 + 2);
    FUN_000274ec((uint *)(puVar2),(undefined1 *)(puVar9),(int)((int)(puVar9 + iVar5)));
    puVar8 = (undefined4 *)((undefined4 *)*param_1);
    puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  }
  if (puVar12 == puVar8) {
    iVar5 = (int)pvVar1 + 0x18;
  }
  else {
    puVar8 = (undefined4 *)(puVar8 + 2);
    puVar3 = (undefined4 *)((undefined4 *)((int)pvVar1 + 8));
    pvVar11 = (void *)(pvVar1);
    while( true ) {
      if (pvVar11 != (void *)0x0) {
        puVar3[-2] = puVar3;
        if ((undefined4 *)puVar8[-2] == puVar8) {
          uVar14 = puVar8[1];
          uVar4 = puVar8[2];
          uVar7 = puVar8[3];
          *puVar3 = *puVar8;
          puVar3[1] = uVar14;
          puVar3[2] = uVar4;
          puVar3[3] = uVar7;
        }
        else {
          puVar3[-2] = (undefined4 *)puVar8[-2];
          *puVar3 = *puVar8;
        }
        puVar3[-1] = puVar8[-1];
        puVar8[-1] = 0;
        puVar8[-2] = puVar8;
        *(undefined1 *)puVar8 = 0;
      }
      puVar6 = (undefined4 *)(puVar8 + 4);
      puVar3 = (undefined4 *)(puVar3 + 6);
      puVar8 = (undefined4 *)(puVar8 + 6);
      if (puVar12 == puVar6) break;
      pvVar11 = (void *)((void *)((int)pvVar11 + 0x18));
    }
    puVar8 = (undefined4 *)((undefined4 *)*param_1);
    iVar5 = (int)pvVar11 + 0x30;
    puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar8 != puVar12) {
      puVar3 = (undefined4 *)(puVar8 + 2);
      do {
        if ((undefined4 *)puVar3[-2] != puVar3) {
          operator_delete((undefined4 *)puVar3[-2]);
        }
        puVar8 = (undefined4 *)(puVar8 + 6);
        puVar3 = (undefined4 *)(puVar3 + 6);
      } while (puVar12 != puVar8);
      puVar12 = (undefined4 *)((undefined4 *)*param_1);
    }
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = pvVar1;
  param_1[2] = uVar13 + (int)pvVar1;
  param_1[1] = iVar5;
  return;
}

