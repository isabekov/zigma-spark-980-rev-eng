
void FUN_000d0a80(int param_1,int param_2,uint param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar5) {
    iVar7 = *(int *)(param_5 + 4);
    iVar6 = param_2;
    do {
      iVar1 = iVar6 + 1;
      iVar3 = iVar1 * 2;
      iVar4 = *(int *)(param_1 + iVar1 * 8);
      iVar1 = iVar1 * 8;
      if (*(float *)(iVar7 + iVar4 * 8 + *param_6 * 4) <
          *(float *)(*param_6 * 4 + iVar7 + *(int *)(param_1 + (iVar3 + 0x3fffffff) * 4) * 8)) {
        iVar3 = iVar3 + -1;
        iVar4 = *(int *)(param_1 + iVar3 * 4);
        iVar1 = iVar3 * 4;
      }
      piVar2 = (int *)((int *)(param_1 + iVar1));
      *(int *)(param_1 + iVar6 * 4) = iVar4;
      iVar6 = iVar3;
    } while (iVar3 < iVar5);
    if (-1 < (int)(param_3 << 0x1f)) goto LAB_000d0b02;
  }
  else {
    piVar2 = (int *)((int *)(param_1 + param_2 * 4));
    if ((param_3 & 1) != 0) goto LAB_000d0b90;
    iVar3 = param_2;
LAB_000d0b02:
    if (iVar3 == (int)(param_3 - 2) / 2) {
      iVar5 = (iVar3 + 1) * 2;
      iVar3 = iVar5 + -1;
      *piVar2 = *(int *)(param_1 + (iVar5 + 0x3fffffff) * 4);
      piVar2 = (int *)((int *)(param_1 + iVar3 * 4));
    }
  }
  if (param_2 < iVar3) {
    iVar1 = *(int *)(param_5 + 4);
    iVar5 = (iVar3 + -1) / 2;
    iVar6 = *(int *)(param_1 + iVar5 * 4);
    iVar7 = iVar1 + param_4 * 8;
    if (*(float *)(*param_6 * 4 + iVar1 + iVar6 * 8) < *(float *)(iVar7 + *param_6 * 4)) {
      do {
        *(int *)(param_1 + iVar3 * 4) = iVar6;
        piVar2 = (int *)((int *)(param_1 + iVar5 * 4));
        iVar4 = (iVar5 + -1) / 2;
        if (iVar5 <= param_2) break;
        iVar6 = *(int *)(param_1 + iVar4 * 4);
        iVar3 = iVar5;
        iVar5 = iVar4;
      } while (*(float *)(iVar1 + iVar6 * 8 + *param_6 * 4) < *(float *)(*param_6 * 4 + iVar7));
    }
  }
LAB_000d0b90:
  *piVar2 = param_4;
  return;
}

