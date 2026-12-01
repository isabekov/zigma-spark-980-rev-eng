
void FUN_00100e14(int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  
  iVar1 = (param_3 + -1) / 2;
  if (param_2 < iVar1) {
    iVar7 = param_2;
    do {
      puVar8 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      iVar3 = (iVar7 + 1) * 2;
      puVar5 = (undefined4 *)((undefined4 *)(param_1 + (iVar7 + 1) * 0x10));
      iVar7 = iVar3 + -1;
      puVar6 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      if (BITCAST(float, puVar6[1]) <= BITCAST(float, puVar5[1])) {
        iVar7 = iVar3;
        puVar6 = (undefined4 *)(puVar5);
      }
      uVar4 = puVar6[1];
      *puVar8 = *puVar6;
      puVar8[1] = uVar4;
    } while (iVar7 < iVar1);
    if (-1 < param_3 << 0x1f) goto LAB_00100e6a;
  }
  else {
    puVar6 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 8));
    iVar7 = param_2;
    if (param_3 << 0x1f < 0) goto LAB_00100ed6;
LAB_00100e6a:
    if (iVar7 == (param_3 + -2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      puVar5 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      uVar4 = puVar5[1];
      *puVar6 = *puVar5;
      puVar6[1] = uVar4;
      puVar6 = (undefined4 *)(puVar5);
    }
  }
  if (param_2 < iVar7) {
    iVar1 = (iVar7 + -1) / 2;
    iVar3 = iVar1 * 8;
    fVar9 = *(float *)(param_1 + iVar3 + 4);
    while (iVar2 = iVar1, fVar9 < param_5) {
      puVar6 = (undefined4 *)((undefined4 *)(param_1 + iVar3));
      uVar4 = puVar6[1];
      puVar5 = (undefined4 *)((undefined4 *)(param_1 + iVar7 * 8));
      iVar1 = (iVar2 + -1) / 2;
      *puVar5 = *puVar6;
      puVar5[1] = uVar4;
      iVar3 = iVar1 * 8;
      if (iVar2 <= param_2) break;
      iVar7 = iVar2;
      fVar9 = *(float *)(param_1 + iVar3 + 4);
    }
  }
LAB_00100ed6:
  *puVar6 = param_4;
  puVar6[1] = param_5;
  return;
}

