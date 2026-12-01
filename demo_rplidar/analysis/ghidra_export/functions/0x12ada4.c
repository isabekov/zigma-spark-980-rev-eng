
void FUN_0012ada4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  
  iVar2 = *(int *)(param_1 + 8);
  if (2 < iVar2) {
    iVar5 = *(int *)(param_1 + 0xc);
    iVar9 = 2;
    do {
      if (2 < iVar5) {
        iVar2 = 1;
        do {
          iVar5 = *(int *)(param_1 + 0x10);
          iVar12 = iVar2 + -1;
          iVar15 = iVar2 + 1;
          iVar3 = **(int **)(param_1 + 0x2c);
          iVar8 = (iVar9 + -1) * iVar3;
          iVar6 = iVar5 + iVar9 * iVar3;
          iVar4 = (iVar9 + -2) * iVar3 + iVar5;
          uVar10 = *(byte *)(iVar5 + iVar15 + iVar9 * iVar3) + 1;
          uVar16 = *(byte *)(iVar6 + iVar2) + 1;
          uVar14 = (uint)*(byte *)(iVar5 + iVar2 + iVar8);
          uVar11 = *(byte *)(iVar5 + iVar15 + iVar8) + 1;
          uVar7 = *(byte *)(iVar4 + iVar2) + 1;
          if (uVar16 <= uVar7) {
            uVar7 = uVar16;
          }
          uVar16 = *(byte *)(iVar8 + iVar5 + iVar12) + 1;
          uVar13 = *(byte *)(iVar4 + iVar12) + 1;
          if (uVar14 <= uVar7) {
            uVar7 = uVar14;
          }
          uVar14 = *(byte *)(iVar4 + iVar15) + 1;
          uVar17 = *(byte *)(iVar6 + iVar12) + 1;
          if (uVar14 <= uVar7) {
            uVar7 = uVar14;
          }
          if (uVar7 <= uVar11) {
            uVar11 = uVar7;
          }
          if (uVar11 <= uVar10) {
            uVar10 = uVar11;
          }
          if (uVar10 <= uVar13) {
            uVar13 = uVar10;
          }
          if (uVar13 <= uVar16) {
            uVar16 = uVar13;
          }
          if (uVar17 <= uVar16) {
            uVar16 = uVar17;
          }
          *(char *)(iVar5 + iVar2 + iVar8) = (char)uVar16;
          iVar5 = *(int *)(param_1 + 0xc);
          iVar2 = iVar15;
        } while (iVar15 < iVar5 + -1);
        iVar2 = *(int *)(param_1 + 8);
      }
      bVar1 = iVar9 < iVar2 + -1;
      iVar9 = iVar9 + 1;
    } while (bVar1);
  }
  if (3 < iVar2) {
    iVar2 = iVar2 + -3;
    do {
      iVar9 = *(int *)(param_1 + 0xc) + -2;
      if (1 < iVar9) {
        do {
          iVar8 = iVar9 + -1;
          iVar3 = *(int *)(param_1 + 0x10);
          iVar6 = iVar9 + 1;
          iVar4 = **(int **)(param_1 + 0x2c);
          iVar5 = (iVar2 + 1) * iVar4;
          iVar12 = iVar2 * iVar4 + iVar3;
          iVar4 = (iVar2 + 2) * iVar4;
          uVar11 = (uint)*(byte *)(iVar3 + iVar5 + iVar9);
          uVar7 = *(byte *)(iVar12 + iVar9) + 1;
          uVar14 = *(byte *)(iVar12 + iVar8) + 1;
          uVar10 = *(byte *)(iVar12 + iVar6) + 1;
          if (uVar14 <= uVar7) {
            uVar7 = uVar14;
          }
          if (uVar10 <= uVar7) {
            uVar7 = uVar10;
          }
          if (uVar11 <= uVar7) {
            uVar7 = uVar11;
          }
          uVar10 = *(byte *)(iVar3 + iVar8 + iVar5) + 1;
          iVar12 = iVar4 + iVar3;
          if (uVar7 <= uVar10) {
            uVar10 = uVar7;
          }
          uVar11 = *(byte *)(iVar5 + iVar3 + iVar6) + 1;
          uVar7 = *(byte *)(iVar3 + iVar8 + iVar4) + 1;
          if (uVar11 <= uVar10) {
            uVar10 = uVar11;
          }
          if (uVar10 <= uVar7) {
            uVar7 = uVar10;
          }
          uVar10 = *(byte *)(iVar12 + iVar9) + 1;
          if (uVar10 <= uVar7) {
            uVar7 = uVar10;
          }
          uVar10 = *(byte *)(iVar12 + iVar6) + 1;
          if (uVar10 <= uVar7) {
            uVar7 = uVar10;
          }
          *(char *)(iVar3 + iVar5 + iVar9) = (char)uVar7;
          iVar9 = iVar8;
        } while (iVar8 != 1);
      }
      bVar1 = 1 < iVar2;
      iVar2 = iVar2 + -1;
    } while (bVar1);
  }
  return;
}

