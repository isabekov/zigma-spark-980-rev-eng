
void FUN_00122868(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = (param_3 + -1) / 2;
  if (param_2 < iVar5) {
    iVar1 = param_2;
    do {
      iVar3 = (iVar1 + 1) * 2;
      puVar4 = (undefined4 *)((undefined4 *)(param_1 + (iVar1 + 1) * 0x10));
      iVar6 = iVar3 + -1;
      fVar9 = BITCAST(float, puVar4[1]);
      puVar8 = (undefined4 *)((undefined4 *)(param_1 + iVar6 * 8));
      fVar10 = BITCAST(float, puVar8[1]);
      if (fVar9 < fVar10) {
        iVar3 = iVar6;
        puVar4 = (undefined4 *)(puVar8);
      }
      uVar2 = *puVar4;
      if (fVar10 <= fVar9) {
        fVar10 = fVar9;
      }
      *(float *)(param_1 + iVar1 * 8 + 4) = fVar10;
      *(undefined4 *)(param_1 + iVar1 * 8) = uVar2;
      iVar1 = iVar3;
    } while (iVar3 < iVar5);
    if (-1 < param_3 << 0x1f) goto LAB_001228c2;
  }
  else {
    puVar4 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 8));
    iVar3 = param_2;
    if (param_3 << 0x1f < 0) {
      uVar2 = *param_4;
      fVar10 = BITCAST(float, param_4[1]);
      goto LAB_0012292e;
    }
LAB_001228c2:
    if (iVar3 == (param_3 + -2) / 2) {
      iVar3 = iVar3 * 2 + 1;
      puVar8 = (undefined4 *)((undefined4 *)(param_1 + iVar3 * 8));
      uVar2 = puVar8[1];
      *puVar4 = *(undefined4 *)(param_1 + iVar3 * 8);
      puVar4[1] = uVar2;
      puVar4 = (undefined4 *)(puVar8);
    }
  }
  uVar2 = *param_4;
  fVar10 = BITCAST(float, param_4[1]);
  if (param_2 < iVar3) {
    iVar5 = (iVar3 + -1) / 2;
    iVar1 = iVar5 * 8;
    fVar9 = *(float *)(param_1 + iVar1 + 4);
    while (iVar6 = iVar5, fVar9 < fVar10) {
      uVar7 = *(undefined4 *)(param_1 + iVar1);
      *(float *)(param_1 + iVar3 * 8 + 4) = fVar9;
      iVar5 = (iVar6 + -1) / 2;
      puVar4 = (undefined4 *)((undefined4 *)(param_1 + iVar1));
      *(undefined4 *)(param_1 + iVar3 * 8) = uVar7;
      iVar1 = iVar5 * 8;
      if (iVar6 <= param_2) break;
      iVar3 = iVar6;
      fVar9 = *(float *)(param_1 + iVar1 + 4);
    }
  }
LAB_0012292e:
  puVar4[1] = fVar10;
  *puVar4 = uVar2;
  return;
}

