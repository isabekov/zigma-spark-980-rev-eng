
void FUN_001a4530(int *param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar3 = param_2 - (int)param_1 >> 2;
  if (param_4 == 0) {
    iVar5 = uVar3 + 0x3fffffff;
    iVar6 = 1;
    param_3[iVar5] = 1;
    piVar2 = (int *)(param_1 + iVar5);
    piVar4 = (int *)(param_3 + iVar5);
    if (1 < uVar3) {
      if (uVar3 < 10) {
        uVar7 = 1;
      }
      else {
        uVar7 = 1;
        piVar1 = (int *)(piVar2);
        do {
          piVar2 = (int *)(piVar1 + -8);
          iVar5 = *piVar1;
          uVar8 = uVar7 + 9;
          HintPreloadData(piVar1 + -0x19);
          uVar7 = uVar7 + 8;
          piVar4[-1] = iVar5 * iVar6;
          iVar6 = piVar1[-1] * iVar5 * iVar6;
          piVar4[-2] = iVar6;
          iVar6 = piVar1[-2] * iVar6;
          piVar4[-3] = iVar6;
          iVar6 = piVar1[-3] * iVar6;
          piVar4[-4] = iVar6;
          iVar6 = piVar1[-4] * iVar6;
          piVar4[-5] = iVar6;
          iVar6 = piVar1[-5] * iVar6;
          piVar4[-6] = iVar6;
          iVar6 = piVar1[-6] * iVar6;
          piVar4[-7] = iVar6;
          iVar6 = piVar1[-7] * iVar6;
          piVar4 = (int *)(piVar4 + -8);
          *piVar4 = iVar6;
          piVar1 = (int *)(piVar2);
        } while (uVar8 < uVar3 - 7);
      }
      piVar2 = (int *)(piVar2 + 1);
      do {
        piVar2 = (int *)(piVar2 + -1);
        uVar7 = uVar7 + 1;
        iVar6 = *piVar2 * iVar6;
        piVar4 = (int *)(piVar4 + -1);
        *piVar4 = iVar6;
      } while (uVar7 < uVar3);
      return;
    }
  }
  else {
    iVar5 = 1;
    *param_3 = 1;
    if (1 < uVar3) {
      if (uVar3 < 10) {
        uVar7 = 1;
      }
      else {
        uVar7 = 1;
        piVar2 = (int *)(param_1);
        do {
          param_1 = (int *)(piVar2 + 8);
          iVar6 = *piVar2;
          uVar8 = uVar7 + 9;
          HintPreloadData(piVar2 + 0x19);
          uVar7 = uVar7 + 8;
          param_3[1] = iVar6 * iVar5;
          iVar5 = piVar2[1] * iVar6 * iVar5;
          param_3[2] = iVar5;
          iVar5 = piVar2[2] * iVar5;
          param_3[3] = iVar5;
          iVar5 = piVar2[3] * iVar5;
          param_3[4] = iVar5;
          iVar5 = piVar2[4] * iVar5;
          param_3[5] = iVar5;
          iVar5 = piVar2[5] * iVar5;
          param_3[6] = iVar5;
          iVar5 = piVar2[6] * iVar5;
          param_3[7] = iVar5;
          iVar5 = piVar2[7] * iVar5;
          param_3 = (int *)(param_3 + 8);
          *param_3 = iVar5;
          piVar2 = (int *)(param_1);
        } while (uVar8 < uVar3 - 7);
      }
      piVar2 = (int *)(param_1 + -1);
      do {
        piVar2 = (int *)(piVar2 + 1);
        uVar7 = uVar7 + 1;
        iVar5 = *piVar2 * iVar5;
        param_3 = (int *)(param_3 + 1);
        *param_3 = iVar5;
      } while (uVar7 < uVar3);
    }
  }
  return;
}

