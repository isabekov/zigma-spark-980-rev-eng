
void FUN_001c7454(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  undefined4 uVar7;
  double in_d0;
  double dVar8;
  double dVar9;
  
  iVar2 = (param_3 + -1) / 2;
  if (param_2 < iVar2) {
    iVar5 = param_2;
    do {
      iVar3 = iVar5 + 1;
      iVar1 = iVar5 * 8;
      iVar5 = iVar3 * 2;
      pdVar4 = (double *)((double *)(param_1 + iVar3 * 0x10));
      dVar8 = *pdVar4;
      pdVar6 = (double *)((double *)(param_1 + (iVar5 + -1) * 8));
      dVar9 = *pdVar6;
      if (dVar8 < dVar9) {
        pdVar4 = (double *)(pdVar6);
        dVar8 = dVar9;
        iVar5 = iVar5 + -1;
      }
      *(double *)(param_1 + iVar1) = dVar8;
    } while (iVar5 < iVar2);
    pdVar6 = (double *)(pdVar4);
    if (-1 < param_3 << 0x1f) goto LAB_001c74a8;
  }
  else {
    pdVar4 = (double *)((double *)(param_1 + param_2 * 8));
    iVar5 = param_2;
    if (param_3 << 0x1f < 0) goto LAB_001c74d2;
LAB_001c74a8:
    pdVar6 = (double *)(pdVar4);
    if (iVar5 == (param_3 + -2) / 2) {
      iVar5 = iVar5 * 2 + 1;
      pdVar6 = (double *)((double *)(param_1 + iVar5 * 8));
      uVar7 = *(undefined4 *)((int)pdVar6 + 4);
      *(undefined4 *)pdVar4 = *(undefined4 *)pdVar6;
      *(undefined4 *)((int)pdVar4 + 4) = uVar7;
    }
  }
  pdVar4 = (double *)(pdVar6);
  if (param_2 < iVar5) {
    while( true ) {
      iVar2 = (iVar5 + -1) / 2;
      dVar8 = *(double *)(param_1 + iVar2 * 8);
      if (in_d0 <= dVar8) break;
      pdVar4 = (double *)((double *)(param_1 + iVar2 * 8));
      *(double *)(param_1 + iVar5 * 8) = dVar8;
      if (iVar2 <= param_2) break;
      iVar5 = iVar2;
    }
  }
LAB_001c74d2:
  *pdVar4 = in_d0;
  return;
}

