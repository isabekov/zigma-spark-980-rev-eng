
undefined4 FUN_001c4f78(int *param_1,int *param_2)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  uint uVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  
  uVar4 = *(uint *)param_1[6];
  if ((uVar4 & 0x40) != 0) {
    return (int)*(undefined8 *)(*param_1 + 0x30);
  }
  pdVar5 = (double *)((double *)*param_2);
  dVar6 = 0.0;
  iVar1 = (param_2[1] - (int)pdVar5 >> 3) + -1;
  iVar3 = 0;
  pdVar2 = (double *)(pdVar5);
  while (iVar3 < iVar1) {
    while( true ) {
      iVar3 = iVar3 + 1;
      dVar7 = *pdVar2;
      pdVar2 = (double *)(pdVar2 + 1);
      if (ABS(dVar7 - *pdVar2) <= 10.0) break;
      dVar6 = dVar6 + 1.0;
      if (iVar1 <= iVar3) goto LAB_001c4fcc;
    }
  }
LAB_001c4fcc:
  if (10.0 < ABS(pdVar5[iVar1] - *pdVar5)) {
    dVar6 = dVar6 + 1.0;
  }
  iVar3 = *param_1;
  *(uint *)param_1[6] = uVar4 | 0x40;
  *(double *)(iVar3 + 0x30) = dVar6;
  return SUB84(dVar6,0);
}

