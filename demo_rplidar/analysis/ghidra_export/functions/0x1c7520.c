
void FUN_001c7520(double *param_1,undefined4 param_2,double *param_3,int param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  uint uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  iVar2 = (int)param_3 - (int)param_1;
  if (iVar2 < 0x88) {
    return;
  }
  do {
    if (param_4 == 0) {
      iVar2 = iVar2 >> 3;
      uVar5 = iVar2 + -2 >> 1;
      pdVar3 = (double *)(param_1 + (int)(&DAT_1ffffff7 + uVar5));
      do {
        HintPreloadData(pdVar3);
        FUN_001c7454((int)((int)param_1),(int)(uVar5),(int)(iVar2));
        pdVar3 = (double *)(pdVar3 + -4);
        FUN_001c7454((int)((int)param_1),(int)(uVar5 - 1),(int)(iVar2));
        FUN_001c7454((int)((int)param_1),(int)(uVar5 - 2),(int)(iVar2));
        iVar1 = uVar5 - 3;
        uVar5 = uVar5 - 4;
        FUN_001c7454((int)((int)param_1),(int)(iVar1),(int)(iVar2));
      } while (3 < uVar5);
      for (; FUN_001c7454((int)((int)param_1),(int)(uVar5),(int)(iVar2)), uVar5 != 0; uVar5 = uVar5 - 1) {
      }
      do {
        uVar6 = *(undefined4 *)((int)param_1 + 4);
        HintPreloadData(param_3 + -9);
        pdVar3 = (double *)(param_3 + -1);
        *(undefined4 *)pdVar3 = *(undefined4 *)param_1;
        *(undefined4 *)((int)param_3 + -4) = uVar6;
        FUN_001c7454((int)((int)param_1),(int)(0),(int)((int)pdVar3 - (int)param_1 >> 3));
        param_3 = (double *)(pdVar3);
      } while (0xf < (int)pdVar3 - (int)param_1);
      return;
    }
    dVar8 = param_1[1];
    param_4 = param_4 + -1;
    dVar7 = param_3[-1];
    pdVar3 = (double *)(param_1 + (((int)param_3 - (int)param_1 >> 3) - ((int)param_3 - (int)param_1 >> 0x1f)
                       >> 1));
    dVar9 = *pdVar3;
    if (dVar9 <= dVar8) {
      if (dVar7 <= dVar8) {
        if (dVar9 < dVar7) goto LAB_001c7580;
        goto LAB_001c76b4;
      }
LAB_001c76ca:
      uVar6 = *(undefined4 *)param_1;
      *param_1 = dVar8;
      *(undefined4 *)(param_1 + 1) = uVar6;
      *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_1 + 4);
      dVar9 = param_3[-1];
    }
    else if (dVar9 < dVar7) {
LAB_001c76b4:
      uVar6 = *(undefined4 *)param_1;
      param_2 = *(undefined4 *)((int)param_1 + 4);
      *param_1 = dVar9;
      *(undefined4 *)pdVar3 = uVar6;
      *(undefined4 *)((int)pdVar3 + 4) = param_2;
      dVar8 = *param_1;
      dVar9 = param_3[-1];
    }
    else {
      if (dVar7 <= dVar8) goto LAB_001c76ca;
LAB_001c7580:
      dVar9 = *param_1;
      *param_1 = dVar7;
      param_3[-1] = dVar9;
      dVar8 = *param_1;
    }
    pdVar3 = (double *)(param_3);
    pdVar4 = (double *)(param_1);
    while( true ) {
      do {
        pdVar4 = (double *)(pdVar4 + 1);
        dVar7 = *pdVar4;
      } while (dVar7 < dVar8);
      pdVar3 = (double *)(pdVar3 + -1);
      while (dVar8 < dVar9) {
        pdVar3 = (double *)(pdVar3 + -1);
        dVar9 = *pdVar3;
      }
      if (pdVar3 <= pdVar4) break;
      *pdVar4 = dVar9;
      *pdVar3 = dVar7;
      dVar9 = pdVar3[-1];
      dVar8 = *param_1;
    }
    FUN_001c7520((double *)(pdVar4),(undefined4)(param_2),(double *)(param_3),(int)(param_4));
    iVar2 = (int)pdVar4 - (int)param_1;
    param_2 = extraout_r1;
    param_3 = (double *)(pdVar4);
    if (iVar2 < 0x88) {
      return;
    }
  } while( true );
}

