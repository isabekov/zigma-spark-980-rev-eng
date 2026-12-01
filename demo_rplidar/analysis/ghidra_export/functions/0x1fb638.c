
uint FUN_001fb638(double *param_1,int param_2)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  uint uVar4;
  double in_d0;
  double in_d1;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  if (param_2 < 1) {
    return 0;
  }
  iVar3 = 0;
  uVar4 = 0;
  pdVar2 = (double *)(param_1 + 8);
  dVar1 = 1e+50;
  dVar13 = in_d0;
  if (1e+50 < in_d0) {
    dVar1 = in_d0;
    dVar13 = 1e+50;
  }
  do {
    while( true ) {
      iVar3 = iVar3 + 1;
      dVar9 = pdVar2[-7];
      if (iVar3 < param_2) {
        HintPreloadData(pdVar2);
        dVar8 = pdVar2[-6];
        dVar11 = pdVar2[-5];
      }
      else {
        dVar8 = *param_1;
        dVar11 = param_1[1];
      }
      dVar7 = pdVar2[-8];
      dVar10 = dVar9;
      if (dVar11 < dVar9) {
        dVar7 = dVar8;
        dVar8 = pdVar2[-8];
        dVar10 = dVar11;
        dVar11 = dVar9;
      }
      if (((ABS((dVar7 - in_d0) * (dVar11 - in_d1) - (dVar8 - in_d0) * (dVar10 - in_d1)) <= 1e-08)
          && ((in_d0 - dVar7) * (in_d0 - dVar8) < 1e-08)) &&
         ((in_d1 - dVar10) * (in_d1 - dVar11) < 1e-08)) {
        return 2;
      }
      if (1e-08 < ABS(dVar10 - dVar11)) break;
LAB_001fb7ca:
      pdVar2 = (double *)(pdVar2 + 2);
      if (param_2 == iVar3) goto LAB_001fb7d4;
    }
    if ((1e-08 <= ABS(in_d1 - dVar11)) || (dVar8 + 1e-08 < in_d0)) {
      if (dVar7 <= dVar8) {
        dVar9 = dVar7;
        dVar6 = dVar8;
      }
      else {
        dVar9 = dVar8;
        dVar6 = dVar7;
      }
      if (dVar10 <= dVar11) {
        dVar5 = dVar11;
        dVar12 = dVar10;
      }
      else {
        dVar5 = dVar10;
        dVar12 = dVar11;
      }
      if (((dVar6 + 1e-08 < dVar13) || (dVar1 + 1e-08 < dVar9)) ||
         ((dVar5 + 1e-08 < in_d1 ||
          (((in_d1 + 1e-08 < dVar12 ||
            (1e-08 < ((dVar10 - in_d1) * (1e+50 - in_d0) - (dVar7 - in_d0) * (in_d1 - in_d1)) *
                     ((dVar11 - in_d1) * (1e+50 - in_d0) - (dVar8 - in_d0) * (in_d1 - in_d1)))) ||
           (dVar9 = (dVar8 - dVar7) * (in_d1 - dVar10),
           1e-08 < (dVar9 - (in_d0 - dVar7) * (dVar11 - dVar10)) *
                   (dVar9 - (1e+50 - dVar7) * (dVar11 - dVar10)))))))) goto LAB_001fb7ca;
    }
    uVar4 = uVar4 + 1;
    pdVar2 = (double *)(pdVar2 + 2);
  } while (param_2 != iVar3);
LAB_001fb7d4:
  return uVar4 & 1;
}

