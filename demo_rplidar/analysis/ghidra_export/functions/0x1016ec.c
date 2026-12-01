
void FUN_001016ec(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  
  iVar1 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar1) {
    iVar10 = param_2;
    do {
      puVar11 = (undefined4 *)((undefined4 *)(param_1 + iVar10 * 0x10));
      iVar9 = (iVar10 + 1) * 2;
      puVar8 = (undefined4 *)((undefined4 *)(param_1 + (iVar10 + 1) * 0x20));
      iVar6 = iVar9 + -1;
      puVar3 = (undefined4 *)((undefined4 *)(param_1 + iVar6 * 0x10));
      iVar10 = iVar9;
      if ((int)puVar8[1] < (int)puVar3[1]) {
        iVar10 = iVar6;
        puVar8 = (undefined4 *)(puVar3);
      }
      uVar4 = puVar8[1];
      uVar5 = puVar8[2];
      uVar7 = puVar8[3];
      *puVar11 = *puVar8;
      puVar11[1] = uVar4;
      puVar11[2] = uVar5;
      puVar11[3] = uVar7;
    } while (iVar10 < iVar1);
    puVar3 = (undefined4 *)(puVar8);
    if ((param_3 & 1) == 0) goto LAB_00101742;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar3 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 0x10));
      goto LAB_001017ae;
    }
    puVar8 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 0x10));
    iVar10 = param_2;
LAB_00101742:
    puVar3 = (undefined4 *)(puVar8);
    if (iVar10 == (int)(param_3 - 2) / 2) {
      iVar10 = iVar10 * 2 + 1;
      puVar3 = (undefined4 *)((undefined4 *)(param_1 + iVar10 * 0x10));
      uVar4 = puVar3[1];
      uVar5 = puVar3[2];
      uVar7 = puVar3[3];
      *puVar8 = *puVar3;
      puVar8[1] = uVar4;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
    }
  }
  if (param_2 < iVar10) {
    iVar1 = (iVar10 + -1) / 2;
    iVar6 = iVar1 * 0x10;
    iVar9 = *(int *)(param_1 + iVar6 + 4);
    while (iVar2 = iVar1, iVar9 < param_5) {
      puVar3 = (undefined4 *)((undefined4 *)(param_1 + iVar6));
      uVar4 = puVar3[1];
      uVar5 = puVar3[2];
      uVar7 = puVar3[3];
      puVar8 = (undefined4 *)((undefined4 *)(param_1 + iVar10 * 0x10));
      iVar1 = (iVar2 + -1) / 2;
      iVar6 = iVar1 * 0x10;
      *puVar8 = *puVar3;
      puVar8[1] = uVar4;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
      if (iVar2 <= param_2) break;
      iVar10 = iVar2;
      iVar9 = *(int *)(param_1 + iVar6 + 4);
    }
  }
LAB_001017ae:
  *puVar3 = param_4;
  puVar3[1] = param_5;
  puVar3[2] = param_6;
  puVar3[3] = param_7;
  return;
}

