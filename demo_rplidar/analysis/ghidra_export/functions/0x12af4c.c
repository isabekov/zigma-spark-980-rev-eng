
bool FUN_0012af4c(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = (int *)((int *)*param_1);
  piVar1 = (int *)((int *)param_1[1]);
  if (piVar1 == piVar2) {
    return false;
  }
  iVar4 = (int)piVar1 - (int)piVar2;
  if (0 < iVar4 >> 4) {
    if (*piVar2 == param_2) {
LAB_0012afd2:
      return piVar1 != piVar2;
    }
    if (piVar2[1] == param_2) {
      piVar2 = (int *)(piVar2 + 1);
LAB_0012afc2:
      if (piVar1 == piVar2) {
        return false;
      }
      return true;
    }
    if (param_2 == piVar2[2]) {
      piVar2 = (int *)(piVar2 + 2);
      goto LAB_0012afc2;
    }
    if (param_2 == piVar2[3]) {
      piVar2 = (int *)(piVar2 + 3);
      goto LAB_0012afc2;
    }
    piVar5 = (int *)(piVar2 + (iVar4 >> 4) * 4);
    piVar3 = (int *)(piVar2);
    while (piVar2 = (int *)(piVar3 + 4), piVar5 != piVar2) {
      if (param_2 == piVar3[4]) goto LAB_0012afd2;
      if (param_2 == piVar3[5]) {
        piVar2 = (int *)(piVar3 + 5);
        goto LAB_0012afc2;
      }
      if (param_2 == piVar3[6]) {
        piVar2 = (int *)(piVar3 + 6);
        goto LAB_0012afc2;
      }
      if (param_2 == piVar3[7]) {
        piVar2 = (int *)(piVar3 + 7);
        goto LAB_0012afc2;
      }
      piVar3 = (int *)(piVar2);
    }
    iVar4 = (int)piVar1 - (int)piVar5;
    piVar2 = (int *)(piVar5);
  }
  iVar4 = iVar4 >> 2;
  if (iVar4 == 2) {
LAB_0012aff0:
    if (param_2 == *piVar2) goto LAB_0012affe;
    piVar2 = (int *)(piVar2 + 1);
  }
  else {
    if (iVar4 == 3) {
      if (param_2 == *piVar2) goto LAB_0012affe;
      piVar2 = (int *)(piVar2 + 1);
      goto LAB_0012aff0;
    }
    if (iVar4 != 1) {
      return false;
    }
  }
  if (param_2 != *piVar2) {
    return false;
  }
LAB_0012affe:
  return piVar1 != piVar2;
}

