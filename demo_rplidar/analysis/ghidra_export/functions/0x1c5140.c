
undefined4 FUN_001c5140(int *param_1,int *param_2,int *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_58;
  double local_50;
  
  puVar7 = (uint *)((uint *)param_1[6]);
  uVar5 = *puVar7;
  if ((int)(uVar5 << 0x17) < 0) {
    return (int)*(undefined8 *)(*param_1 + 0x40);
  }
  pdVar3 = (double *)((double *)*param_2);
  pdVar1 = (double *)((double *)param_2[1]);
  pdVar2 = (double *)((double *)*param_3);
  dVar10 = *pdVar3;
  dVar11 = pdVar3[1];
  dVar8 = *pdVar2;
  dVar12 = pdVar2[1];
  if (7 < (int)pdVar1 - (int)pdVar3) {
    do {
      while( true ) {
        dVar9 = *pdVar3;
        pdVar3 = (double *)(pdVar3 + 1);
        if ((dVar10 <= dVar9) || (dVar9 <= dVar11)) break;
        dVar8 = *pdVar2;
        dVar10 = dVar9;
LAB_001c5182:
        pdVar2 = (double *)(pdVar2 + 1);
        if (pdVar1 == pdVar3) goto LAB_001c51b2;
      }
      if (dVar11 < dVar9) goto LAB_001c5182;
      dVar12 = *pdVar2;
      pdVar2 = (double *)(pdVar2 + 1);
      dVar11 = dVar9;
    } while (pdVar1 != pdVar3);
  }
LAB_001c51b2:
  sincos(dVar8 * 0.017453292500000002,&local_50,&local_58);
  dVar9 = local_50;
  dVar8 = local_58;
  sincos(dVar12 * 0.017453292500000002,&local_50,&local_58);
  dVar11 = (dVar9 * dVar10 * local_50 * dVar11 + dVar8 * dVar10 * local_58 * dVar11) /
           (dVar10 * dVar11);
  dVar10 = 1.0;
  if ((dVar11 < 1.0) && (dVar10 = -1.0, -1.0 < dVar11)) {
    dVar10 = dVar11;
  }
  *puVar7 = uVar5 | 0x100;
  iVar6 = *param_1;
  dVar10 = acos(dVar10);
  iVar4 = *param_1;
  *(double *)(iVar6 + 0x40) = (dVar10 * 180.0) / 3.14159265;
  return (int)*(undefined8 *)(iVar4 + 0x40);
}

