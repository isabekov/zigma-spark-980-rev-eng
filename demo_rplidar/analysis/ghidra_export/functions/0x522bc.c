
void FUN_000522bc(undefined4 *param_1,undefined1 *param_2,int *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  
  puVar10 = (undefined1 *)((undefined1 *)*param_1);
  puVar3 = (undefined1 *)((undefined1 *)param_1[1]);
  iVar6 = (int)puVar3 - (int)puVar10;
  uVar1 = iVar6 >> 4;
  if (uVar1 == 0) {
    uVar11 = 0x10;
  }
  else if ((CARRY4(uVar1,uVar1)) || (0xfffffff < uVar1 * 2)) {
    uVar11 = 0xfffffff0;
  }
  else {
    uVar11 = 0;
    puVar4 = (undefined1 *)((undefined1 *)0x0);
    if (uVar1 * 2 == 0) goto LAB_000522f6;
    uVar11 = uVar1 << 5;
  }
  puVar4 = (undefined1 *)(operator_new(uVar11));
  puVar10 = (undefined1 *)((undefined1 *)*param_1);
  puVar3 = (undefined1 *)((undefined1 *)param_1[1]);
  iVar6 = (int)puVar3 - (int)puVar10;
LAB_000522f6:
  if (puVar4 + iVar6 != (undefined1 *)0x0) {
    puVar4[iVar6] = *param_2;
    FUN_00051570((undefined4 *)((undefined4 *)(puVar4 + iVar6 + 4)),(int *)(param_3));
    puVar10 = (undefined1 *)((undefined1 *)*param_1);
    puVar3 = (undefined1 *)((undefined1 *)param_1[1]);
  }
  if (puVar3 == puVar10) {
    puVar7 = (undefined1 *)((undefined1 *)0x10);
  }
  else {
    puVar7 = (undefined1 *)(puVar4);
    puVar8 = (undefined1 *)(puVar10);
    do {
      if (puVar7 != (undefined1 *)0x0) {
        uVar2 = *puVar8;
        *(undefined4 *)(puVar7 + 8) = 0;
        *(undefined4 *)(puVar7 + 0xc) = 0;
        *(undefined4 *)(puVar7 + 4) = 0;
        uVar5 = *(undefined4 *)(puVar8 + 4);
        *puVar7 = uVar2;
        *(undefined4 *)(puVar7 + 4) = uVar5;
        *(undefined4 *)(puVar8 + 4) = 0;
        uVar5 = *(undefined4 *)(puVar7 + 8);
        *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(puVar8 + 8);
        *(undefined4 *)(puVar8 + 8) = uVar5;
        uVar5 = *(undefined4 *)(puVar7 + 0xc);
        *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(puVar8 + 0xc);
        *(undefined4 *)(puVar8 + 0xc) = uVar5;
      }
      puVar8 = (undefined1 *)(puVar8 + 0x10);
      puVar7 = (undefined1 *)(puVar7 + 0x10);
    } while (puVar3 != puVar8);
    puVar7 = (undefined1 *)(puVar8 + (0x20 - (int)(puVar10 + 0x10)));
    puVar3 = (undefined1 *)(puVar10 + 0x10);
    while( true ) {
      puVar9 = (undefined1 *)(puVar3);
      if (*(void **)(puVar10 + 4) != (void *)0x0) {
        operator_delete(*(void **)(puVar10 + 4));
      }
      if (puVar9 == puVar8) break;
      puVar3 = (undefined1 *)(puVar9 + 0x10);
      puVar10 = (undefined1 *)(puVar9);
    }
    puVar3 = (undefined1 *)((undefined1 *)*param_1);
  }
  if (puVar3 != (undefined1 *)0x0) {
    operator_delete(puVar3);
  }
  *param_1 = puVar4;
  param_1[2] = puVar4 + uVar11;
  param_1[1] = puVar4 + (int)puVar7;
  return;
}

