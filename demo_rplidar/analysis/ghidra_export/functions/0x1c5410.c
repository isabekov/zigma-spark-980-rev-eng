
undefined4 FUN_001c5410(int *param_1,int *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint in_fpscr;
  undefined4 uVar12;
  double dVar13;
  undefined4 extraout_s1;
  double dVar14;
  double dVar15;
  double dVar16;
  
  puVar11 = (uint *)((uint *)param_1[6]);
  uVar8 = *puVar11;
  if ((int)(uVar8 << 0x13) < 0) {
    return (int)*(undefined8 *)(*param_1 + 0x60);
  }
  if ((int)(uVar8 << 0x1a) < 0) {
    iVar9 = *param_1;
    dVar16 = *(double *)(iVar9 + 0x28);
  }
  else {
    uVar12 = FUN_001c48c0((int *)(param_1),(int *)(param_2));
    dVar16 = BITCAST(double, CONCAT44(extraout_s1,uVar12));
    puVar11 = (uint *)((uint *)param_1[6]);
    iVar9 = *param_1;
    uVar8 = *puVar11;
  }
  pdVar7 = (double *)((double *)*param_2);
  if ((uVar8 & 0x10) == 0) {
    iVar10 = param_2[1] - (int)pdVar7;
    iVar4 = iVar10 >> 3;
    if (iVar4 < 1) {
      dVar15 = 0.0;
    }
    else {
      if (iVar4 < 5) {
        dVar15 = 0.0;
        iVar6 = 0;
      }
      else {
        dVar15 = 0.0;
        iVar6 = 0;
        pdVar5 = (double *)(pdVar7);
        do {
          dVar14 = *pdVar5;
          iVar6 = iVar6 + 4;
          pdVar1 = (double *)(pdVar5 + 1);
          pdVar2 = (double *)(pdVar5 + 2);
          pdVar3 = (double *)(pdVar5 + 3);
          HintPreloadData(pdVar5 + 0x19);
          pdVar5 = (double *)(pdVar5 + 4);
          dVar15 = dVar15 + dVar14 + *pdVar1 + *pdVar2 + *pdVar3;
        } while (iVar6 != (iVar4 - 5U & 0xfffffffc) + 4);
      }
      pdVar5 = (double *)(pdVar7 + iVar6);
      do {
        dVar14 = *pdVar5;
        pdVar5 = (double *)(pdVar5 + 1);
        iVar6 = iVar6 + 1;
        dVar15 = dVar15 + dVar14;
      } while (iVar6 < iVar4);
    }
    uVar8 = uVar8 | 0x10;
    *puVar11 = uVar8;
    dVar14 = BITCAST(double, VCVT_U32_TO_F64(iVar4,(byte)(in_fpscr >> 0x16) & 3));
    dVar15 = dVar15 / dVar14;
    *(double *)(iVar9 + 0x20) = dVar15;
  }
  else {
    dVar15 = *(double *)(iVar9 + 0x20);
    iVar10 = param_2[1] - (int)pdVar7;
  }
  dVar14 = 0.0;
  if (7 < iVar10) {
    iVar9 = 0;
    do {
      pdVar7 = (double *)(pdVar7 + iVar9);
      iVar9 = iVar9 + 1;
      dVar13 = pow(*pdVar7 - dVar15,4.0);
      pdVar7 = (double *)((double *)*param_2);
      dVar14 = dVar14 + dVar13;
    } while (iVar9 < param_2[1] - (int)pdVar7 >> 3);
    puVar11 = (uint *)((uint *)param_1[6]);
    iVar9 = *param_1;
    uVar8 = *puVar11;
  }
  *puVar11 = uVar8 | 0x1000;
  dVar16 = pow(dVar16,4.0);
  iVar10 = *param_1;
  *(double *)(iVar9 + 0x60) = dVar14 / dVar16 - 3.0;
  return (int)*(undefined8 *)(iVar10 + 0x60);
}

