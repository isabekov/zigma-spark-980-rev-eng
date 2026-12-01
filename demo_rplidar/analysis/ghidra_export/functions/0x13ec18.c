
void FUN_0013ec18(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar1 = (int)param_2 - (int)param_1;
  do {
    if (iVar1 < 0x44) {
      return;
    }
    if (param_3 == 0) {
      uVar5 = iVar1 >> 2;
      uVar7 = (int)(uVar5 - 2) >> 1;
      if (uVar7 != 7) {
        piVar3 = (int *)(param_1 + uVar7 + 0x3ffffff6);
        do {
          HintPreloadData(piVar3);
          FUN_0013eb28((int)((int)param_1),(int)(uVar7),(uint)(uVar5),(int)(piVar3[10]),(int *)(param_4));
          FUN_0013eb28((int)((int)param_1),(int)(uVar7 - 1),(uint)(uVar5),(int)(piVar3[9]),(int *)(param_4));
          FUN_0013eb28((int)((int)param_1),(int)(uVar7 - 2),(uint)(uVar5),(int)(piVar3[8]),(int *)(param_4));
          FUN_0013eb28((int)((int)param_1),(int)(uVar7 - 3),(uint)(uVar5),(int)(piVar3[7]),(int *)(param_4));
          FUN_0013eb28((int)((int)param_1),(int)(uVar7 - 4),(uint)(uVar5),(int)(piVar3[6]),(int *)(param_4));
          FUN_0013eb28((int)((int)param_1),(int)(uVar7 - 5),(uint)(uVar5),(int)(piVar3[5]),(int *)(param_4));
          FUN_0013eb28((int)((int)param_1),(int)(uVar7 - 6),(uint)(uVar5),(int)(piVar3[4]),(int *)(param_4));
          iVar1 = uVar7 - 7;
          uVar7 = uVar7 - 8;
          FUN_0013eb28((int)((int)param_1),(int)(iVar1),(uint)(uVar5),(int)(piVar3[3]),(int *)(param_4));
          piVar3 = (int *)(piVar3 + -8);
        } while (7 < uVar7);
      }
      piVar3 = (int *)(param_1 + uVar7);
      while( true ) {
        FUN_0013eb28((int)((int)param_1),(int)(uVar7),(uint)(uVar5),(int)(*piVar3),(int *)(param_4));
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        piVar3 = (int *)(piVar3 + -1);
      }
      do {
        param_2 = (int *)(param_2 + -1);
        iVar1 = *param_2;
        *param_2 = *param_1;
        FUN_0013eb28((int)((int)param_1),(int)(0),(uint)((int)param_2 - (int)param_1 >> 2),(int)(iVar1),(int *)(param_4));
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    iVar1 = *param_4;
    param_3 = param_3 + -1;
    iVar2 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    fVar9 = *(float *)(iVar1 + param_1[1] * 4);
    fVar10 = *(float *)(iVar1 + param_1[iVar2] * 4);
    fVar8 = *(float *)(iVar1 + param_2[-1] * 4);
    if (fVar9 <= fVar10) {
      if (fVar9 <= fVar8) {
        if (fVar8 < fVar10) goto LAB_0013ec90;
        goto LAB_0013ee40;
      }
LAB_0013ee58:
      iVar2 = *param_1;
      *param_1 = param_1[1];
      param_1[1] = iVar2;
      iVar2 = param_2[-1];
    }
    else if (fVar8 < fVar10) {
LAB_0013ee40:
      iVar6 = *param_1;
      *param_1 = param_1[iVar2];
      param_1[iVar2] = iVar6;
      iVar2 = param_2[-1];
      fVar9 = *(float *)(iVar1 + *param_1 * 4);
    }
    else {
      if (fVar9 <= fVar8) goto LAB_0013ee58;
LAB_0013ec90:
      iVar2 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = iVar2;
      fVar9 = *(float *)(iVar1 + *param_1 * 4);
    }
    piVar3 = (int *)(param_2);
    piVar4 = (int *)(param_1);
    while( true ) {
      do {
        piVar4 = (int *)(piVar4 + 1);
        iVar6 = *piVar4;
      } while (fVar9 < *(float *)(iVar1 + iVar6 * 4));
      piVar3 = (int *)(piVar3 + -1);
      fVar8 = *(float *)(iVar1 + iVar2 * 4);
      while (fVar8 < fVar9) {
        piVar3 = (int *)(piVar3 + -1);
        iVar2 = *piVar3;
        fVar8 = *(float *)(iVar1 + iVar2 * 4);
      }
      if (piVar3 <= piVar4) break;
      *piVar4 = iVar2;
      *piVar3 = iVar6;
      iVar2 = piVar3[-1];
      fVar9 = *(float *)(iVar1 + *param_1 * 4);
    }
    FUN_0013ec18((int *)(piVar4),(int *)(param_2),(int)(param_3),(int *)(param_4));
    iVar1 = (int)piVar4 - (int)param_1;
    param_2 = (int *)(piVar4);
  } while( true );
}

