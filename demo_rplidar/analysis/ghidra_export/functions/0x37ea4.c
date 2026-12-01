
void FUN_00037ea4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = (param_3 + -1) / 2;
  if (param_2 < iVar5) {
    iVar6 = param_2;
    do {
      iVar2 = iVar6 + 1;
      iVar8 = iVar2 * 2;
      iVar7 = *(int *)(param_1 + iVar2 * 8);
      iVar2 = iVar2 * 8;
      iVar1 = iVar8 + -1;
      iVar4 = *(int *)(param_1 + iVar1 * 4);
      if (*(float *)(iVar4 + 0x14) < *(float *)(iVar7 + 0x14)) {
        iVar2 = iVar1 * 4;
        iVar7 = iVar4;
        iVar8 = iVar1;
      }
      piVar3 = (int *)((int *)(param_1 + iVar2));
      *(int *)(param_1 + iVar6 * 4) = iVar7;
      iVar6 = iVar8;
    } while (iVar8 < iVar5);
    if (-1 < param_3 << 0x1f) goto LAB_00037efa;
  }
  else {
    piVar3 = (int *)((int *)(param_1 + param_2 * 4));
    iVar8 = param_2;
    if (param_3 << 0x1f < 0) goto LAB_00037f64;
LAB_00037efa:
    if (iVar8 == (param_3 + -2) / 2) {
      iVar8 = iVar8 * 2 + 1;
      *piVar3 = *(int *)(param_1 + iVar8 * 4);
      piVar3 = (int *)((int *)(param_1 + iVar8 * 4));
    }
  }
  if (param_2 < iVar8) {
    fVar9 = *(float *)(param_4 + 0x14);
    iVar5 = (iVar8 + -1) / 2;
    iVar6 = *(int *)(param_1 + iVar5 * 4);
    fVar10 = *(float *)(iVar6 + 0x14);
    while (iVar2 = iVar5, fVar9 < fVar10) {
      *(int *)(param_1 + iVar8 * 4) = iVar6;
      piVar3 = (int *)((int *)(param_1 + iVar2 * 4));
      iVar5 = (iVar2 + -1) / 2;
      if (iVar2 <= param_2) break;
      iVar6 = *(int *)(param_1 + iVar5 * 4);
      iVar8 = iVar2;
      fVar10 = *(float *)(iVar6 + 0x14);
    }
  }
LAB_00037f64:
  *piVar3 = param_4;
  return;
}

