
undefined4 FUN_001c5280(int *param_1,int *param_2)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double *pdVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  double dVar9;
  
  uVar5 = *(uint *)param_1[6];
  if ((uVar5 & 0x200) != 0) {
    return (int)*(undefined8 *)(*param_1 + 0x48);
  }
  pdVar6 = (double *)((double *)*param_2);
  dVar7 = 0.0;
  iVar4 = param_2[1] - (int)pdVar6 >> 3;
  iVar3 = iVar4 + -1;
  iVar2 = 0;
  pdVar1 = (double *)(pdVar6);
  while( true ) {
    HintPreloadData(pdVar1 + 7);
    if (iVar3 <= iVar2) break;
    dVar9 = *pdVar1;
    dVar8 = pdVar1[1];
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar9 < dVar8) {
      dVar9 = dVar9 / dVar8;
    }
    else {
      dVar9 = dVar8 / dVar9;
    }
    dVar7 = dVar7 + dVar9;
    iVar2 = iVar2 + 1;
    pdVar1 = (double *)(pdVar1 + 1);
  }
  dVar8 = *pdVar6;
  iVar2 = *param_1;
  dVar9 = pdVar6[iVar3];
  *(uint *)param_1[6] = uVar5 | 0x200;
  if (dVar9 < dVar8) {
    dVar9 = dVar9 / dVar8;
  }
  else {
    dVar9 = dVar8 / dVar9;
  }
  dVar8 = BITCAST(double, VCVT_U32_TO_F64(iVar4,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3));
  dVar8 = (dVar9 + dVar7) / dVar8;
  *(double *)(iVar2 + 0x48) = dVar8;
  return SUB84(dVar8,0);
}

