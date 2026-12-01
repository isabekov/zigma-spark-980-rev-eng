
void FUN_001abadc(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  iVar1 = (param_3 + -1) / 2;
  if (param_2 < iVar1) {
    iVar7 = param_2;
    do {
      puVar9 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      iVar8 = (iVar7 + 1) * 2;
      puVar5 = (undefined4 *)((undefined4 *)(param_1 + (iVar7 + 1) * 0x10));
      iVar7 = iVar8 + -1;
      puVar6 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      if ((uint)puVar6[1] <= (uint)puVar5[1]) {
        iVar7 = iVar8;
        puVar6 = (undefined4 *)(puVar5);
      }
      uVar3 = puVar6[1];
      *puVar9 = *puVar6;
      puVar9[1] = uVar3;
    } while (iVar7 < iVar1);
    puVar5 = (undefined4 *)(puVar6);
    if (-1 < param_3 << 0x1f) goto LAB_001abb2e;
  }
  else {
    if (param_3 << 0x1f < 0) {
      puVar5 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 8));
      goto LAB_001abb8a;
    }
    puVar6 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 8));
    iVar7 = param_2;
LAB_001abb2e:
    puVar5 = (undefined4 *)(puVar6);
    if (iVar7 == (param_3 + -2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      puVar5 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      uVar3 = puVar5[1];
      *puVar6 = *puVar5;
      puVar6[1] = uVar3;
    }
  }
  if (param_2 < iVar7) {
    iVar1 = (iVar7 + -1) / 2;
    iVar8 = iVar1 * 8;
    uVar4 = *(uint *)(param_1 + iVar8 + 4);
    while (iVar2 = iVar1, uVar4 < param_5) {
      puVar5 = (undefined4 *)((undefined4 *)(param_1 + iVar8));
      uVar3 = puVar5[1];
      puVar6 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      iVar1 = (iVar2 + -1) / 2;
      *puVar6 = *puVar5;
      puVar6[1] = uVar3;
      iVar8 = iVar1 * 8;
      if (iVar2 <= param_2) break;
      iVar7 = iVar2;
      uVar4 = *(uint *)(param_1 + iVar8 + 4);
    }
  }
LAB_001abb8a:
  *puVar5 = param_4;
  puVar5[1] = param_5;
  return;
}

