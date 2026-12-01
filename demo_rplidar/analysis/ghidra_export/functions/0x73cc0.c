
void FUN_00073cc0(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)((int *)param_2[3]);
  piVar2 = (int *)((int *)param_3[3]);
  piVar5 = (int *)(piVar1 + 1);
  if (piVar1 + 1 < piVar2) {
    do {
      piVar1 = (int *)(piVar5 + 1);
      iVar3 = *piVar5;
      iVar4 = iVar3 + 0x200;
      do {
        if (*(code **)(iVar3 + 8) != (code *)0x0) {
          (**(code **)(iVar3 + 8))(iVar3,iVar3,3);
        }
        iVar3 = iVar3 + 0x10;
      } while (iVar4 != iVar3);
      piVar2 = (int *)((int *)param_3[3]);
      piVar5 = (int *)(piVar1);
    } while (piVar1 < piVar2);
    piVar1 = (int *)((int *)param_2[3]);
  }
  iVar3 = *param_2;
  if (piVar2 == piVar1) {
    iVar4 = *param_3;
    for (; iVar3 != iVar4; iVar3 = iVar3 + 0x10) {
      if (*(code **)(iVar3 + 8) != (code *)0x0) {
        (**(code **)(iVar3 + 8))(iVar3,iVar3,3);
      }
    }
    return;
  }
  iVar4 = param_2[2];
  for (; iVar4 != iVar3; iVar3 = iVar3 + 0x10) {
    if (*(code **)(iVar3 + 8) != (code *)0x0) {
      (**(code **)(iVar3 + 8))(iVar3,iVar3,3);
    }
  }
  iVar3 = param_3[1];
  iVar4 = *param_3;
  if (iVar3 == iVar4) {
    return;
  }
  do {
    if (*(code **)(iVar3 + 8) != (code *)0x0) {
      (**(code **)(iVar3 + 8))(iVar3,iVar3,3);
    }
    iVar3 = iVar3 + 0x10;
  } while (iVar4 != iVar3);
  return;
}

