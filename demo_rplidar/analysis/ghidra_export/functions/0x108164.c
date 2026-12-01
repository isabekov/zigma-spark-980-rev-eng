
int * FUN_00108164(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0 < iVar2 >> 4) {
    iVar3 = *param_3;
    if (iVar3 == *param_1) {
      return (int *)(param_1);
    }
    if (param_1[1] == iVar3) {
      return (int *)(param_1 + 1);
    }
    if (iVar3 == param_1[2]) {
      return (int *)(param_1 + 2);
    }
    if (iVar3 == param_1[3]) {
      return (int *)(param_1 + 3);
    }
    piVar4 = (int *)(param_1 + (iVar2 >> 4) * 4);
    while (piVar1 = (int *)(param_1 + 4), piVar4 != piVar1) {
      if (iVar3 == param_1[4]) {
        return (int *)(piVar1);
      }
      if (iVar3 == param_1[5]) {
        return (int *)(param_1 + 5);
      }
      if (iVar3 == param_1[6]) {
        return (int *)(param_1 + 6);
      }
      if (iVar3 == param_1[7]) {
        return (int *)(param_1 + 7);
      }
      param_1 = (int *)(piVar1);
    }
    iVar2 = (int)param_2 - (int)piVar4;
    param_1 = (int *)(piVar4);
  }
  iVar2 = iVar2 >> 2;
  if (iVar2 == 2) {
    iVar2 = *param_3;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return (int *)(param_2);
      }
      iVar2 = *param_3;
      goto LAB_001081de;
    }
    iVar2 = *param_3;
    if (*param_1 == iVar2) {
      return (int *)(param_1);
    }
    param_1 = (int *)(param_1 + 1);
  }
  if (*param_1 == iVar2) {
    return (int *)(param_1);
  }
  param_1 = (int *)(param_1 + 1);
LAB_001081de:
  if (*param_1 != iVar2) {
    param_1 = (int *)(param_2);
  }
  return (int *)(param_1);
}

