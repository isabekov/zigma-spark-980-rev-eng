
void FUN_0017d004(int param_1,int param_2,uint param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_30;
  int local_2c;
  
  iVar9 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar9) {
    iVar10 = param_2;
    do {
      iVar6 = (iVar10 + 1) * 2;
      iVar4 = (iVar10 + 1) * 0x10;
      iVar7 = iVar6 + -1;
      iVar8 = *(int *)(param_1 + iVar4);
      iVar2 = *(int *)(param_1 + iVar7 * 8);
      piVar3 = (int *)((int *)(param_1 + iVar7 * 8));
      piVar5 = (int *)((int *)(iVar4 + param_1));
      if (iVar8 < iVar2) {
        iVar4 = piVar3[1];
        iVar8 = iVar2;
        piVar5 = (int *)(piVar3);
        iVar6 = iVar7;
      }
      else {
        iVar4 = piVar5[1];
        if ((iVar8 == iVar2) && (iVar4 < piVar3[1])) {
          iVar4 = piVar3[1];
          piVar5 = (int *)(piVar3);
          iVar6 = iVar7;
        }
      }
      *(int *)(param_1 + iVar10 * 8) = iVar8;
      *(int *)(param_1 + iVar10 * 8 + 4) = iVar4;
      iVar10 = iVar6;
    } while (iVar6 < iVar9);
    if ((param_3 & 1) == 0) goto LAB_0017d072;
  }
  else {
    piVar5 = (int *)((int *)(param_1 + param_2 * 8));
    iVar6 = param_2;
    if ((param_3 & 1) != 0) {
      iVar10 = *param_4;
      iVar9 = param_4[1];
      goto LAB_0017d094;
    }
LAB_0017d072:
    if (iVar6 == (int)(param_3 - 2) / 2) {
      iVar6 = iVar6 * 2 + 1;
      piVar3 = (int *)((int *)(param_1 + iVar6 * 8));
      iVar9 = piVar3[1];
      *piVar5 = *(int *)(param_1 + iVar6 * 8);
      piVar5[1] = iVar9;
      piVar5 = (int *)(piVar3);
    }
  }
  iVar10 = *param_4;
  iVar9 = param_4[1];
  local_30 = iVar10;
  local_2c = iVar9;
  if (param_2 < iVar6) {
    while( true ) {
      iVar8 = (iVar6 + -1) / 2;
      piVar5 = (int *)((int *)(param_1 + iVar8 * 8));
      bVar1 = FUN_0017cd10((int *)(piVar5),(int *)(&local_30));
      if (!bVar1) {
        piVar5 = (int *)((int *)(param_1 + iVar6 * 8));
        *piVar5 = iVar10;
        piVar5[1] = iVar9;
        return;
      }
      iVar2 = piVar5[1];
      *(undefined4 *)(param_1 + iVar6 * 8) = *(undefined4 *)(param_1 + iVar8 * 8);
      *(int *)(param_1 + iVar6 * 8 + 4) = iVar2;
      if (iVar8 <= param_2) break;
      iVar6 = iVar8;
    }
  }
LAB_0017d094:
  *piVar5 = iVar10;
  piVar5[1] = iVar9;
  return;
}

