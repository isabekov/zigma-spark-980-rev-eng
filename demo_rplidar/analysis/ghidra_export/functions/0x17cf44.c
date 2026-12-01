
void FUN_0017cf44(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_30;
  int local_2c;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 2)) {
    return;
  }
  piVar6 = (int *)(param_1 + 4);
  do {
    iVar4 = piVar6[-2];
    if (iVar4 < *param_1) {
      iVar5 = piVar6[-1];
LAB_0017cfc6:
      iVar2 = (-8 - (int)param_1) + (int)piVar6 >> 3;
      if (0 < iVar2) {
        piVar3 = (int *)(piVar6);
        do {
          piVar3[-1] = piVar3[-3];
          piVar3[-2] = piVar3[-4];
          piVar3 = (int *)(piVar3 + -2);
        } while (piVar6 + iVar2 * -2 != piVar3);
      }
      *param_1 = iVar4;
      param_1[1] = iVar5;
    }
    else {
      if (iVar4 == *param_1) {
        iVar5 = piVar6[-1];
        if (iVar5 < param_1[1]) goto LAB_0017cfc6;
      }
      else {
        HintPreloadData(piVar6 + 7);
        iVar5 = piVar6[-1];
      }
      piVar3 = (int *)(piVar6 + -4);
      local_30 = iVar4;
      local_2c = iVar5;
      while( true ) {
        bVar1 = FUN_0017cd10((int *)(&local_30),(int *)(piVar3));
        if (!bVar1) break;
        piVar3[2] = *piVar3;
        piVar3[3] = piVar3[1];
        piVar3 = (int *)(piVar3 + -2);
      }
      piVar3[2] = iVar4;
      piVar3[3] = iVar5;
    }
    bVar1 = param_2 == piVar6;
    piVar6 = (int *)(piVar6 + 2);
    if (bVar1) {
      return;
    }
  } while( true );
}

