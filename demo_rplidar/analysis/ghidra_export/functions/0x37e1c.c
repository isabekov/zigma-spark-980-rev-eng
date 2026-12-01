
void FUN_00037e1c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  piVar4 = (int *)((int *)param_1[1]);
  if (piVar4 == (int *)param_1[2]) {
    FUN_00037da0((int *)(param_1),(undefined4 *)(param_2));
    piVar4 = (int *)((int *)param_1[1]);
    iVar6 = piVar4[-1];
  }
  else {
    iVar6 = *param_2;
    if (piVar4 == (int *)0x0) {
      iVar6 = UNK_00000000;
    }
    else {
      *piVar4 = iVar6;
    }
    piVar4 = (int *)(piVar4 + 1);
    param_1[1] = (int)piVar4;
  }
  iVar2 = *param_1;
  iVar5 = (int)piVar4 - iVar2 >> 2;
  iVar7 = iVar5 + -1;
  if (0 < iVar7) {
    fVar8 = *(float *)(iVar6 + 0x14);
    iVar5 = (iVar5 + -2) / 2;
    iVar1 = *(int *)(iVar2 + iVar5 * 4);
    if (fVar8 < *(float *)(iVar1 + 0x14)) {
      do {
        iVar3 = iVar5;
        *(int *)(iVar2 + iVar7 * 4) = iVar1;
        iVar5 = iVar3 + -1 >> 1;
        if (iVar3 < 1) break;
        iVar1 = *(int *)(iVar2 + iVar5 * 4);
        iVar7 = iVar3;
      } while (fVar8 < *(float *)(iVar1 + 0x14));
      *(int *)(iVar2 + iVar3 * 4) = iVar6;
      return;
    }
  }
  *(int *)(iVar2 + iVar7 * 4) = iVar6;
  return;
}

