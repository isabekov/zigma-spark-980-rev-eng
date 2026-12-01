
undefined4 * FUN_0005637c(undefined4 *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  char cVar11;
  bool bVar12;
  bool bVar13;
  
  uVar6 = param_2 + 0x1f >> 5;
  cVar11 = '\0';
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  piVar3 = (int *)(operator_new(uVar6 * 4));
  uVar10 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (cVar11 == '\0') {
    uVar10 = param_2;
  }
  uVar8 = param_2 & 0x1f;
  bVar1 = *param_3;
  if (-1 < (int)-param_2) {
    uVar8 = -(-param_2 & 0x1f);
  }
  piVar4 = (int *)(piVar3 + ((int)uVar10 >> 5));
  *param_1 = piVar3;
  piVar7 = (int *)(piVar3 + uVar6);
  if ((int)uVar8 < 0) {
    uVar8 = uVar8 + 0x20;
    piVar4 = (int *)(piVar4 + -1);
  }
  param_1[4] = piVar7;
  param_1[1] = 0;
  iVar2 = -(uint)bVar1;
  param_1[2] = piVar4;
  param_1[3] = uVar8;
  if (piVar3 != piVar7) {
    piVar9 = (int *)(piVar7 + -7);
    piVar4 = (int *)(piVar3 + 1);
    bVar13 = piVar4 <= piVar9;
    bVar12 = piVar9 == piVar4;
    if (bVar13 && !bVar12) {
      bVar13 = (int *)0x1a < piVar7;
      bVar12 = piVar7 == (int *)0x1b;
    }
    if (!bVar13 || bVar12) goto LAB_0005642c;
    do {
      piVar5 = (int *)(piVar3 + 8);
      piVar4 = (int *)(piVar3 + 9);
      HintPreloadData(piVar3 + 0x32);
      *piVar3 = iVar2;
      piVar3[1] = iVar2;
      piVar3[2] = iVar2;
      piVar3[3] = iVar2;
      piVar3[4] = iVar2;
      piVar3[5] = iVar2;
      piVar3[6] = iVar2;
      piVar3[7] = iVar2;
      piVar3 = (int *)(piVar5);
    } while (piVar4 < piVar9);
    *piVar5 = iVar2;
    piVar3 = (int *)(piVar4);
    while (piVar7 != piVar3) {
      piVar4 = (int *)(piVar3 + 1);
LAB_0005642c:
      *piVar3 = iVar2;
      piVar3 = (int *)(piVar4);
    }
  }
  return (undefined4 *)(param_1);
}

