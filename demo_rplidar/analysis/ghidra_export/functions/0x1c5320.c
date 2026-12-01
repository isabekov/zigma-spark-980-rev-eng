
undefined4 FUN_001c5320(int *param_1,int *param_2)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  uint uVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  uVar4 = *(uint *)param_1[6];
  if ((uVar4 & 0x800) != 0) {
    return (int)*(undefined8 *)(*param_1 + 0x58);
  }
  pdVar5 = (double *)((double *)*param_2);
  dVar6 = 0.0;
  HintPreloadData(pdVar5 + 7);
  iVar3 = (param_2[1] - (int)pdVar5 >> 3) + -1;
  iVar1 = 0;
  pdVar2 = (double *)(pdVar5);
  if (0 < iVar3) {
    do {
      iVar1 = iVar1 + 1;
      dVar8 = *pdVar2;
      dVar7 = pdVar2[1];
      if (dVar7 <= dVar8) {
        dVar8 = dVar7 / dVar8;
      }
      else {
        dVar8 = dVar8 / dVar7;
      }
      if (dVar8 < 0.85) {
        dVar6 = dVar6 + 1.0;
      }
      HintPreloadData(pdVar2 + 8);
      pdVar2 = (double *)(pdVar2 + 1);
    } while (iVar1 < iVar3);
  }
  dVar8 = *pdVar5;
  dVar7 = pdVar5[iVar3];
  if (dVar7 <= dVar8) {
    dVar8 = dVar7 / dVar8;
  }
  else {
    dVar8 = dVar8 / dVar7;
  }
  if (dVar8 < 0.85) {
    dVar6 = dVar6 + 1.0;
  }
  iVar1 = *param_1;
  *(uint *)param_1[6] = uVar4 | 0x800;
  *(double *)(iVar1 + 0x58) = dVar6;
  return SUB84(dVar6,0);
}

