
void FUN_0013eb28(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  
  iVar2 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar2) {
    iVar9 = *param_5;
    iVar6 = param_2;
    do {
      iVar4 = iVar6 + 1;
      iVar7 = iVar4 * 2;
      iVar8 = *(int *)(param_1 + iVar4 * 8);
      iVar4 = iVar4 * 8;
      iVar3 = iVar7 + -1;
      iVar1 = *(int *)(param_1 + iVar3 * 4);
      if (*(float *)(iVar9 + iVar1 * 4) < *(float *)(iVar9 + iVar8 * 4)) {
        iVar4 = iVar3 * 4;
        iVar8 = iVar1;
        iVar7 = iVar3;
      }
      piVar5 = (int *)((int *)(param_1 + iVar4));
      *(int *)(param_1 + iVar6 * 4) = iVar8;
      iVar6 = iVar7;
    } while (iVar7 < iVar2);
    if ((param_3 & 1) == 0) goto LAB_0013eb92;
  }
  else {
    piVar5 = (int *)((int *)(param_1 + param_2 * 4));
    if ((param_3 & 1) != 0) goto LAB_0013ebde;
    iVar7 = param_2;
LAB_0013eb92:
    if (iVar7 == (int)(param_3 - 2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      *piVar5 = *(int *)(param_1 + iVar7 * 4);
      piVar5 = (int *)((int *)(param_1 + iVar7 * 4));
    }
  }
  if (param_2 < iVar7) {
    iVar9 = *param_5;
    iVar2 = (iVar7 + -1) / 2;
    fVar10 = *(float *)(iVar9 + param_4 * 4);
    iVar6 = *(int *)(param_1 + iVar2 * 4);
    while (iVar4 = iVar2, fVar10 < *(float *)(iVar9 + iVar6 * 4)) {
      *(int *)(param_1 + iVar7 * 4) = iVar6;
      piVar5 = (int *)((int *)(param_1 + iVar4 * 4));
      iVar2 = (iVar4 + -1) / 2;
      if (iVar4 <= param_2) break;
      iVar6 = *(int *)(param_1 + iVar2 * 4);
      iVar7 = iVar4;
    }
  }
LAB_0013ebde:
  *piVar5 = param_4;
  return;
}

