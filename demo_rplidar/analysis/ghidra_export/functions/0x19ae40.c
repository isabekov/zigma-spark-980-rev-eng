
void FUN_0019ae40(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar3 = (int)param_2 - (int)param_1;
  do {
    if (iVar3 < 0x44) {
      return;
    }
    if (param_3 == 0) {
      uVar8 = iVar3 >> 2;
      uVar9 = (int)(uVar8 - 2) >> 1;
      if (uVar9 != 7) {
        piVar7 = (int *)(param_1 + uVar9 + 0x3ffffff6);
        do {
          HintPreloadData(piVar7);
          FUN_0019ad3c((int)((int)param_1),(int)(uVar9),(uint)(uVar8),(int)(piVar7[10]),(int)(param_4));
          FUN_0019ad3c((int)((int)param_1),(int)(uVar9 - 1),(uint)(uVar8),(int)(piVar7[9]),(int)(param_4));
          FUN_0019ad3c((int)((int)param_1),(int)(uVar9 - 2),(uint)(uVar8),(int)(piVar7[8]),(int)(param_4));
          FUN_0019ad3c((int)((int)param_1),(int)(uVar9 - 3),(uint)(uVar8),(int)(piVar7[7]),(int)(param_4));
          FUN_0019ad3c((int)((int)param_1),(int)(uVar9 - 4),(uint)(uVar8),(int)(piVar7[6]),(int)(param_4));
          FUN_0019ad3c((int)((int)param_1),(int)(uVar9 - 5),(uint)(uVar8),(int)(piVar7[5]),(int)(param_4));
          FUN_0019ad3c((int)((int)param_1),(int)(uVar9 - 6),(uint)(uVar8),(int)(piVar7[4]),(int)(param_4));
          iVar3 = uVar9 - 7;
          uVar9 = uVar9 - 8;
          FUN_0019ad3c((int)((int)param_1),(int)(iVar3),(uint)(uVar8),(int)(piVar7[3]),(int)(param_4));
          piVar7 = (int *)(piVar7 + -8);
        } while (7 < uVar9);
      }
      piVar7 = (int *)(param_1 + uVar9);
      while( true ) {
        FUN_0019ad3c((int)((int)param_1),(int)(uVar9),(uint)(uVar8),(int)(*piVar7),(int)(param_4));
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        piVar7 = (int *)(piVar7 + -1);
      }
      do {
        param_2 = (int *)(param_2 + -1);
        iVar3 = *param_2;
        *param_2 = *param_1;
        FUN_0019ad3c((int)((int)param_1),(int)(0),(uint)((int)param_2 - (int)param_1 >> 2),(int)(iVar3),(int)(param_4));
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    iVar10 = param_1[1];
    param_3 = param_3 + -1;
    iVar3 = *(int *)(param_4 + iVar10 * 4);
    piVar7 = (int *)((int *)(param_4 + iVar10 * 4));
    iVar6 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    iVar4 = param_1[iVar6];
    iVar5 = *(int *)(param_4 + iVar4 * 4);
    if ((iVar5 < iVar3) || (iVar10 < iVar4 && iVar3 == iVar5)) {
      iVar12 = param_2[-1];
      iVar11 = *(int *)(param_4 + iVar12 * 4);
      if ((iVar11 < iVar5) || (iVar5 == iVar11 && iVar4 < iVar12)) {
        iVar3 = *param_1;
        *param_1 = iVar4;
        param_1[iVar6] = iVar3;
        iVar10 = *param_1;
        piVar7 = (int *)((int *)(param_4 + iVar10 * 4));
      }
      else {
        if ((iVar11 < iVar3) || (iVar10 < iVar12 && iVar3 == iVar11)) goto LAB_0019b05e;
        iVar3 = *param_1;
        *param_1 = iVar10;
        param_1[1] = iVar3;
      }
    }
    else {
      iVar12 = param_2[-1];
      iVar11 = *(int *)(param_4 + iVar12 * 4);
      if ((iVar11 < iVar3) || (iVar10 < iVar12 && iVar3 == iVar11)) {
        iVar3 = *param_1;
        *param_1 = iVar10;
        param_1[1] = iVar3;
      }
      else if ((iVar11 < iVar5) || (iVar4 < iVar12 && iVar5 == iVar11)) {
LAB_0019b05e:
        iVar3 = *param_1;
        *param_1 = iVar12;
        param_2[-1] = iVar3;
        iVar10 = *param_1;
        piVar7 = (int *)((int *)(param_4 + iVar10 * 4));
      }
      else {
        iVar3 = *param_1;
        *param_1 = iVar4;
        param_1[iVar6] = iVar3;
        iVar10 = *param_1;
        piVar7 = (int *)((int *)(param_4 + iVar10 * 4));
      }
    }
    iVar3 = *piVar7;
    piVar2 = (int *)(param_2);
    piVar7 = (int *)(param_1);
    while( true ) {
      do {
        do {
          piVar7 = (int *)(piVar7 + 1);
          iVar5 = *piVar7;
          iVar4 = *(int *)(param_4 + iVar5 * 4);
        } while (iVar3 < iVar4);
      } while (iVar5 < iVar10 && iVar4 == iVar3);
      piVar1 = (int *)(piVar2 + -1);
      do {
        do {
          piVar2 = (int *)(piVar1);
          iVar6 = *piVar2;
          iVar4 = *(int *)(param_4 + iVar6 * 4);
          piVar1 = (int *)(piVar2 + -1);
        } while (iVar4 < iVar3);
      } while (iVar10 < iVar6 && iVar4 == iVar3);
      if (piVar2 <= piVar7) break;
      *piVar7 = iVar6;
      *piVar2 = iVar5;
      iVar10 = *param_1;
      iVar3 = *(int *)(param_4 + iVar10 * 4);
    }
    FUN_0019ae40((int *)(piVar7),(int *)(param_2),(int)(param_3),(int)(param_4));
    iVar3 = (int)piVar7 - (int)param_1;
    param_2 = (int *)(piVar7);
  } while( true );
}

