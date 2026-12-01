
int * FUN_001a3774(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0 < iVar2 >> 5) {
    iVar3 = *param_3;
    piVar1 = (int *)(param_1 + (iVar2 >> 5) * 8);
    do {
      if ((iVar3 == *param_1) && (param_1[1] == param_3[1])) {
        return (int *)(param_1);
      }
      if ((iVar3 == param_1[2]) && (param_1[3] == param_3[1])) {
        return (int *)(param_1 + 2);
      }
      if ((iVar3 == param_1[4]) && (param_1[5] == param_3[1])) {
        return (int *)(param_1 + 4);
      }
      if ((iVar3 == param_1[6]) && (param_1[7] == param_3[1])) {
        return (int *)(param_1 + 6);
      }
      param_1 = (int *)(param_1 + 8);
    } while (piVar1 != param_1);
    iVar2 = (int)param_2 - (int)piVar1;
    param_1 = (int *)(piVar1);
  }
  iVar2 = iVar2 >> 3;
  if (iVar2 == 2) {
    iVar2 = *param_3;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return (int *)(param_2);
      }
      iVar2 = *param_3;
      goto LAB_001a37fc;
    }
    iVar2 = *param_3;
    if ((*param_1 == iVar2) && (param_1[1] == param_3[1])) {
      return (int *)(param_1);
    }
    param_1 = (int *)(param_1 + 2);
  }
  if ((*param_1 == iVar2) && (param_1[1] == param_3[1])) {
    return (int *)(param_1);
  }
  param_1 = (int *)(param_1 + 2);
LAB_001a37fc:
  if ((*param_1 == iVar2) && (param_1[1] == param_3[1])) {
    return (int *)(param_1);
  }
  return (int *)(param_2);
}

