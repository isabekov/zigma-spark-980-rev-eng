
void FUN_0017ce28(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_30;
  int iStack_2c;
  
  iVar10 = (int)(param_3 - 1) / 2;
  local_30 = param_4;
  if (param_2 < iVar10) {
    iVar4 = param_2;
    do {
      iVar7 = (iVar4 + 1) * 2;
      iVar5 = (iVar4 + 1) * 0x10;
      iVar3 = iVar7 + -1;
      piVar6 = (int *)((int *)(param_1 + iVar5));
      piVar2 = (int *)((int *)(param_1 + iVar3 * 8));
      piVar9 = (int *)(piVar2);
      iVar8 = iVar3;
      if (((BITCAST(float, piVar2[1]) <= BITCAST(float, piVar6[1])) &&
          (piVar9 = (int *)(piVar6), iVar8 = iVar7, BITCAST(float, piVar6[1]) == BITCAST(float, piVar2[1]))) &&
         (*(int *)(param_1 + iVar5) < *(int *)(param_1 + iVar3 * 8))) {
        piVar9 = (int *)(piVar2);
        iVar8 = iVar3;
      }
      iVar3 = piVar9[1];
      piVar2 = (int *)((int *)(param_1 + iVar4 * 8));
      *piVar2 = *piVar9;
      piVar2[1] = iVar3;
      iVar4 = iVar8;
    } while (iVar8 < iVar10);
    piVar2 = (int *)(piVar9);
    if ((param_3 & 1) == 0) goto LAB_0017cea0;
  }
  else {
    if ((param_3 & 1) != 0) {
      piVar2 = (int *)((int *)(param_1 + param_2 * 8));
      iStack_2c = param_5;
      goto LAB_0017cebe;
    }
    piVar9 = (int *)((int *)(param_1 + param_2 * 8));
    iVar8 = param_2;
LAB_0017cea0:
    piVar2 = (int *)(piVar9);
    if (iVar8 == (int)(param_3 - 2) / 2) {
      iVar8 = iVar8 * 2 + 1;
      piVar2 = (int *)((int *)(param_1 + iVar8 * 8));
      iVar10 = piVar2[1];
      *piVar9 = *piVar2;
      piVar9[1] = iVar10;
    }
  }
  iStack_2c = param_5;
  if (param_2 < iVar8) {
    while( true ) {
      iVar10 = (iVar8 + -1) / 2;
      piVar2 = (int *)((int *)(param_1 + iVar10 * 8));
      bVar1 = FUN_0017ccdc((int *)(piVar2),(int *)(&local_30));
      if (!bVar1) break;
      iVar4 = piVar2[1];
      piVar9 = (int *)((int *)(param_1 + iVar8 * 8));
      *piVar9 = *piVar2;
      piVar9[1] = iVar4;
      if (iVar10 <= param_2) goto LAB_0017cebe;
      iVar8 = iVar10;
    }
    piVar2 = (int *)((int *)(param_1 + iVar8 * 8));
  }
LAB_0017cebe:
  *piVar2 = local_30;
  piVar2[1] = iStack_2c;
  return;
}

