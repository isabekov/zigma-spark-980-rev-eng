
int FUN_001ac7d4(int param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  
  iVar7 = param_3 - (int)param_2;
  uVar1 = iVar7 >> 2;
  if (0x3fffffff < uVar1 * 3) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  piVar2 = (int *)(operator_new(uVar1 * 0xc));
  iVar3 = (int)piVar2 + iVar7;
  iVar4 = *param_5;
  *(int **)(param_1 + 4) = (int *)(piVar2);
  *(uint *)(param_1 + 0x10) = uVar1;
  *(int *)(param_1 + 0x18) = iVar4;
  iVar4 = 1;
  *(int **)(param_1 + 0xc) = (int *)((int *)(iVar3 + iVar7));
  *(int *)(param_1 + 8) = iVar3;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (uVar1 != 0) {
    iVar6 = *param_4;
    *(bool *)(param_1 + 0x1c) = *param_5 == iVar6;
    if (uVar1 < 9) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      piVar5 = (int *)(piVar2);
      piVar11 = (int *)(param_2);
      do {
        param_2 = (int *)(piVar11 + 8);
        iVar9 = *piVar11;
        uVar8 = uVar10 + 9;
        HintPreloadData(piVar11 + 0x14);
        uVar10 = uVar10 + 8;
        *piVar5 = iVar9;
        iVar9 = iVar9 * iVar4;
        *(int *)(param_1 + 0x14) = iVar9;
        iVar4 = piVar11[1];
        piVar5[1] = iVar4;
        iVar4 = iVar4 * iVar9;
        *(int *)(param_1 + 0x14) = iVar4;
        iVar9 = piVar11[2];
        piVar5[2] = iVar9;
        iVar9 = iVar9 * iVar4;
        *(int *)(param_1 + 0x14) = iVar9;
        iVar4 = piVar11[3];
        piVar5[3] = iVar4;
        iVar4 = iVar4 * iVar9;
        *(int *)(param_1 + 0x14) = iVar4;
        iVar9 = piVar11[4];
        piVar5[4] = iVar9;
        iVar9 = iVar9 * iVar4;
        *(int *)(param_1 + 0x14) = iVar9;
        iVar4 = piVar11[5];
        piVar5[5] = iVar4;
        iVar4 = iVar4 * iVar9;
        *(int *)(param_1 + 0x14) = iVar4;
        iVar9 = piVar11[6];
        piVar5[6] = iVar9;
        iVar9 = iVar9 * iVar4;
        *(int *)(param_1 + 0x14) = iVar9;
        iVar4 = piVar11[7];
        piVar5[7] = iVar4;
        iVar4 = iVar4 * iVar9;
        *(int *)(param_1 + 0x14) = iVar4;
        piVar5 = (int *)(piVar5 + 8);
        piVar11 = (int *)(param_2);
      } while (uVar8 < uVar1 - 7);
    }
    piVar11 = (int *)(param_2 + -1);
    piVar5 = (int *)(piVar2 + uVar10);
    do {
      piVar11 = (int *)(piVar11 + 1);
      iVar9 = *piVar11;
      uVar10 = uVar10 + 1;
      *piVar5 = iVar9;
      iVar4 = iVar9 * iVar4;
      *(int *)(param_1 + 0x14) = iVar4;
      piVar5 = (int *)(piVar5 + 1);
    } while (uVar10 < uVar1);
    FUN_001a4530((int *)(piVar2),(int)(iVar3),(int *)((int *)(iVar3 + iVar7)),(int)(iVar6));
    FUN_001a4530((int *)(*(int **)(param_1 + 4)),(int)((int)(*(int **)(param_1 + 4) + *(int *)(param_1 + 0x10))),
                 (int *)(*(int **)(param_1 + 8)),(int)(*param_5));
  }
  return param_1;
}

